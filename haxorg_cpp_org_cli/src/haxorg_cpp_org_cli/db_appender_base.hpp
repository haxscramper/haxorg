#pragma once

#include <duckdb.hpp>
#include <fmt/format.h>
#include <fmt/ranges.h>

#include <concepts>
#include <cstdint>
#include <filesystem>
#include <format>
#include <memory>
#include <ranges>
#include <stdexcept>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <unordered_map>
#include <utility>
#include <vector>

namespace hstd::ext::db {

/// Owns the database, connection, and registered appenders.
struct DbAppenderStorage {
    /// Ordered target columns and their resolved DuckDB types.
    struct AppenderState {
        /// Appender owned by this registry entry.
        std::unique_ptr<duckdb::Appender> appender;

        /// Table and column names included in insertion diagnostics.
        std::string target;

        /// Expected SQL types in the appender's explicit column order.
        std::vector<duckdb::LogicalType> types;
    };

    /// Database opened at construction.
    duckdb::DuckDB db;

    /// Connection used for schema creation and appending.
    duckdb::Connection conn;

    /// Registry order preserves generated table dependency order.
    std::vector<AppenderState> appenders;

    /// Maps non-owning appender pointers to registry positions.
    std::unordered_map<duckdb::Appender*, int> appenderIndices;

    /// Open the database and execute the supplied schema file.
    explicit DbAppenderStorage(
        std::filesystem::path const& databasePath,
        std::filesystem::path const& schemaPath);

    DbAppenderStorage(DbAppenderStorage const&)            = delete;
    DbAppenderStorage& operator=(DbAppenderStorage const&) = delete;
    DbAppenderStorage(DbAppenderStorage&&)                 = delete;
    DbAppenderStorage& operator=(DbAppenderStorage&&)      = delete;

    /// Create an owned appender and resolve its ordered SQL column types.
    duckdb::Appender* createAppender(
        std::string const&              table,
        std::vector<std::string> const& columns);

    /// Flush and close registered appenders before committing a transaction.
    void closeAppenders();

    /// Obtain metadata for an appender created by this storage object.
    AppenderState& getAppenderState(duckdb::Appender& appender);

    /// Validate the physical representation expected by a record converter.
    void requireStruct(
        duckdb::LogicalType const& type,
        int                        expectedFields,
        std::string_view           context);
};

/// Converts values through Derived and appends rows with target-aware diagnostics.
template <typename Derived>
struct DbAppenderBase : DbAppenderStorage {
    /// Initialize shared database and appender storage.
    explicit DbAppenderBase(
        std::filesystem::path const& databasePath,
        std::filesystem::path const& schemaPath)
        : DbAppenderStorage{databasePath, schemaPath} {}

    /// Convert all arguments to their destination types before appending a row.
    template <typename... Args>
    void execute(duckdb::Appender& appender, Args const&... args) {
        auto& state = getAppenderState(appender);

        if (static_cast<int>(sizeof...(Args)) != static_cast<int>(state.types.size())) {
            throw std::invalid_argument{fmt::format(
                "Cannot append to {}: expected {} values, received {}",
                state.target,
                state.types.size(),
                sizeof...(Args))};
        }

        try {
            int  index  = 0;
            auto values = std::tuple{
                static_cast<Derived&>(*this).toValue(args, state.types.at(index++))...};

            std::apply(
                [&](auto const&... value) { appender.AppendRow(value...); }, values);
        } catch (duckdb::Exception const& error) {
            std::throw_with_nested(
                std::runtime_error{fmt::format(
                    "DuckDB append failed for {}: {}", state.target, error.what())});
        }
    }

    /// Convert a scalar, optional, range, map, or tuple to an expected SQL type.
    template <typename T>
    duckdb::Value toValue(T const& value, duckdb::LogicalType const& type) {
        using ValueType = std::remove_cvref_t<T>;

        auto convert = [&]<typename Item>(
                           Item const& item, duckdb::LogicalType const& expected) {
            return static_cast<Derived&>(*this).toValue(item, expected);
        };

        if constexpr (std::same_as<ValueType, duckdb::Value>) {
            return value.DefaultCastAs(type);
        } else if constexpr (std::same_as<ValueType, std::filesystem::path>) {
            return duckdb::Value{value.string()}.DefaultCastAs(type);
        } else if constexpr (std::convertible_to<T const&, std::string_view>) {
            return duckdb::Value{std::string{std::string_view{value}}}.DefaultCastAs(
                type);
        } else if constexpr (requires { value.toBase(); }) {
            return convert(value.toBase(), type);
        } else if constexpr (std::is_arithmetic_v<ValueType>) {
            return duckdb::Value{value}.DefaultCastAs(type);
        } else if constexpr (requires {
                                 { value.has_value() } -> std::convertible_to<bool>;
                                 *value;
                             }) {
            if (value.has_value()) {
                return convert(*value, type);
            } else {
                return duckdb::Value{type};
            }
        } else if constexpr (requires {
                                 typename ValueType::key_type;
                                 typename ValueType::mapped_type;
                             } && std::ranges::input_range<T const>) {
            if (type.id() != duckdb::LogicalTypeId::MAP) {
                throw std::invalid_argument{fmt::format(
                    "Cannot convert a C++ map to SQL type {}; expected MAP",
                    type.ToString())};
            }

            duckdb::vector<duckdb::Value> keys;
            duckdb::vector<duckdb::Value> values;

            for (auto const& [key, item] : value) {
                keys.push_back(convert(key, duckdb::MapType::KeyType(type)));
                values.push_back(convert(item, duckdb::MapType::ValueType(type)));
            }

            return duckdb::Value::MAP(
                duckdb::MapType::KeyType(type),
                duckdb::MapType::ValueType(type),
                std::move(keys),
                std::move(values));
        } else if constexpr (requires {
                                 std::tuple_size<ValueType>::value;
                             } && !std::ranges::input_range<T const>) {
            requireStruct(
                type, static_cast<int>(std::tuple_size_v<ValueType>), "C++ tuple");

            return std::apply(
                [&](auto const&... item) {
                    int index = 0;
                    return duckdb::Value::STRUCT(
                        type,
                        duckdb::vector<duckdb::Value>{convert(
                            item, duckdb::StructType::GetChildType(type, index++))...});
                },
                value);
        } else if constexpr (std::ranges::input_range<T const>) {
            duckdb::vector<duckdb::Value> values;

            switch (type.id()) {
                case duckdb::LogicalTypeId::LIST: {
                    auto const& elementType = duckdb::ListType::GetChildType(type);

                    for (auto const& item : value) {
                        values.push_back(convert(item, elementType));
                    }

                    return duckdb::Value::LIST(elementType, std::move(values));
                }

                case duckdb::LogicalTypeId::ARRAY: {
                    auto const& elementType = duckdb::ArrayType::GetChildType(type);

                    for (auto const& item : value) {
                        values.push_back(convert(item, elementType));
                    }

                    if (values.size() != duckdb::ArrayType::GetSize(type)) {
                        throw std::invalid_argument{fmt::format(
                            "Cannot convert a C++ range to {}: "
                            "expected {} elements, received {}",
                            type.ToString(),
                            duckdb::ArrayType::GetSize(type),
                            values.size())};
                    }

                    return duckdb::Value::ARRAY(elementType, std::move(values));
                }

                default: {
                    throw std::invalid_argument{fmt::format(
                        "Cannot convert a C++ range to SQL type {}; "
                        "expected LIST or ARRAY",
                        type.ToString())};
                }
            }
        } else {
            static_assert(
                std::is_same_v<ValueType, void>,
                "No DuckDB conversion exists for this C++ type. "
                "Provide a non-static accessor overload "
                "toValue(T const&, duckdb::LogicalType const&).");
        }
    }
};

} // namespace hstd::ext::db
