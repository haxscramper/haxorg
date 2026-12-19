#pragma once

#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Map.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>

#include <duckdb.hpp>
#include <fmt/format.h>
#include <fmt/ranges.h>

#include <array>
#include <concepts>
#include <cstdint>
#include <exception>
#include <filesystem>
#include <map>
#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <unordered_map>
#include <utility>
#include <vector>

#include <hstd_cpp_lib/system/reflection.hpp>


namespace hstd::ext::db {

/// Detect an explicit appender conversion overload for T.
template <typename T, typename Appender>
concept DuckConvertibleByAppender = requires(
    Appender&                  appender,
    T const&                   value,
    duckdb::LogicalType const& type) {
    { appender.toValue(value, type) } -> std::same_as<duckdb::Value>;
};

/// Specialize explicitly for each supported C++ type.
template <typename T>
struct DuckDbConverter {
    HSTD_BASE_TEMPLATE_CLASS_ERR(DuckDbConverter);
};

/// Delegate conversion to the selected appender's explicit overloads.
template <typename Appender>
struct DuckDbConverterViaAppender {
    /// Invoke the registered appender's conversion overload.
    template <DuckConvertibleByAppender<Appender> T>
    static duckdb::Value convert(
        Appender&                  appender,
        T const&                   value,
        duckdb::LogicalType const& type) {
        return appender.toValue(value, type);
    }
};

/// Construct a DuckDB value directly and cast it to the destination type.
template <typename T>
struct DuckDbConverterViaScalar {
    /// Convert an explicitly registered scalar type.
    template <typename Appender>
    static duckdb::Value convert(
        Appender&,
        T const&                   value,
        duckdb::LogicalType const& type) {
        return duckdb::Value{value}.DefaultCastAs(type);
    }
};

/// Convert explicitly registered string representations to SQL values.
struct DuckDbConverterViaString {
    /// Copy the string contents before casting to the destination type.
    template <typename Appender, typename T>
    static duckdb::Value convert(
        Appender&,
        T const&                   value,
        duckdb::LogicalType const& type) {
        return duckdb::Value{std::string{std::string_view{value}}}.DefaultCastAs(type);
    }
};

/// Convert explicitly registered optional representations.
template <typename Optional>
struct DuckDbConverterViaOptional {
    /// Convert a present value or construct a typed SQL NULL.
    template <typename Appender>
    static duckdb::Value convert(
        Appender&                  appender,
        Optional const&            value,
        duckdb::LogicalType const& type) {
        if (value.has_value()) {
            return appender.convertValue(*value, type);
        } else {
            return duckdb::Value{type};
        }
    }
};

/// Convert explicitly registered associative containers to SQL MAP values.
template <typename Map>
struct DuckDbConverterViaMap {
    /// Convert keys and values using the destination map's metadata.
    template <typename Appender>
    static duckdb::Value convert(
        Appender&                  appender,
        Map const&                 value,
        duckdb::LogicalType const& type) {
        if (type.id() != duckdb::LogicalTypeId::MAP) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot convert a C++ map to SQL type {}; expected MAP",
                    type.ToString()));
        }

        auto const& keyType   = duckdb::MapType::KeyType(type);
        auto const& valueType = duckdb::MapType::ValueType(type);

        duckdb::vector<duckdb::Value> keys;
        duckdb::vector<duckdb::Value> values;

        for (auto const& [key, item] : value) {
            keys.push_back(appender.convertValue(key, keyType));
            values.push_back(appender.convertValue(item, valueType));
        }

        return duckdb::Value::MAP(keyType, valueType, std::move(keys), std::move(values));
    }
};

/// Convert explicitly registered tuple representations to SQL STRUCT values.
template <typename Tuple>
struct DuckDbConverterViaTuple {
    /// Convert tuple elements in their destination struct field order.
    template <typename Appender>
    static duckdb::Value convert(
        Appender&                  appender,
        Tuple const&               value,
        duckdb::LogicalType const& type) {
        appender.requireStruct(
            type, static_cast<int>(std::tuple_size_v<Tuple>), "C++ tuple");

        return std::apply(
            [&](auto const&... item) {
                int index = 0;

                return duckdb::Value::STRUCT(
                    type,
                    duckdb::vector<duckdb::Value>{appender.convertValue(
                        item, duckdb::StructType::GetChildType(type, index++))...});
            },
            value);
    }
};

/// Convert explicitly registered containers to SQL LIST or ARRAY values.
template <typename Container>
struct DuckDbConverterViaRange {
    /// Convert elements using the destination collection's element type.
    template <typename Appender>
    static duckdb::Value convert(
        Appender&                  appender,
        Container const&           value,
        duckdb::LogicalType const& type) {
        auto convertElements = [&](duckdb::LogicalType const& elementType) {
            duckdb::vector<duckdb::Value> values;

            for (auto const& item : value) {
                values.push_back(appender.convertValue(item, elementType));
            }

            return values;
        };

        switch (type.id()) {
            case duckdb::LogicalTypeId::LIST: {
                auto const& elementType = duckdb::ListType::GetChildType(type);

                return duckdb::Value::LIST(elementType, convertElements(elementType));
            }

            case duckdb::LogicalTypeId::ARRAY: {
                auto const& elementType = duckdb::ArrayType::GetChildType(type);
                auto        values      = convertElements(elementType);

                if (values.size() != duckdb::ArrayType::GetSize(type)) {
                    throw hstd::invalid_argument::init(
                        hstd::fmt(
                            "Cannot convert a C++ range to {}: "
                            "expected {} elements, received {}",
                            type.ToString(),
                            duckdb::ArrayType::GetSize(type),
                            values.size()));
                }

                return duckdb::Value::ARRAY(elementType, std::move(values));
            }

            default: {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "Cannot convert a C++ range to SQL type {}; "
                        "expected LIST or ARRAY",
                        type.ToString()));
            }
        }
    }
};

template <>
struct DuckDbConverter<duckdb::Value> : DuckDbConverterViaScalar<duckdb::Value> {};

template <>
struct DuckDbConverter<bool> : DuckDbConverterViaScalar<bool> {};

template <>
struct DuckDbConverter<char> : DuckDbConverterViaScalar<char> {};

template <>
struct DuckDbConverter<signed char> : DuckDbConverterViaScalar<signed char> {};

template <>
struct DuckDbConverter<unsigned char> : DuckDbConverterViaScalar<unsigned char> {};

template <>
struct DuckDbConverter<short> : DuckDbConverterViaScalar<short> {};

template <>
struct DuckDbConverter<unsigned short> : DuckDbConverterViaScalar<unsigned short> {};

template <>
struct DuckDbConverter<int> : DuckDbConverterViaScalar<int> {};

template <>
struct DuckDbConverter<unsigned int> : DuckDbConverterViaScalar<unsigned int> {};

template <>
struct DuckDbConverter<long> : DuckDbConverterViaScalar<long> {};

template <>
struct DuckDbConverter<unsigned long> : DuckDbConverterViaScalar<unsigned long> {};

template <>
struct DuckDbConverter<long long> : DuckDbConverterViaScalar<long long> {};

template <>
struct DuckDbConverter<unsigned long long>
    : DuckDbConverterViaScalar<unsigned long long> {};

template <>
struct DuckDbConverter<float> : DuckDbConverterViaScalar<float> {};

template <>
struct DuckDbConverter<double> : DuckDbConverterViaScalar<double> {};

template <>
struct DuckDbConverter<std::string> : DuckDbConverterViaString {};

template <>
struct DuckDbConverter<hstd::Str> : DuckDbConverterViaString {};


template <>
struct DuckDbConverter<std::string_view> : DuckDbConverterViaString {};

template <>
struct DuckDbConverter<char*> : DuckDbConverterViaString {};

template <>
struct DuckDbConverter<char const*> : DuckDbConverterViaString {};

template <int Size>
struct DuckDbConverter<char[Size]> : DuckDbConverterViaString {};

template <>
struct DuckDbConverter<std::filesystem::path> {
    /// Convert a filesystem path through its native string representation.
    template <typename Appender>
    static duckdb::Value convert(
        Appender&,
        std::filesystem::path const& value,
        duckdb::LogicalType const&   type) {
        return duckdb::Value{value.string()}.DefaultCastAs(type);
    }
};

template <typename T>
struct DuckDbConverter<std::optional<T>>
    : DuckDbConverterViaOptional<std::optional<T>> {};

template <typename Key, typename Value, typename Compare, typename Allocator>
struct DuckDbConverter<std::map<Key, Value, Compare, Allocator>>
    : DuckDbConverterViaMap<std::map<Key, Value, Compare, Allocator>> {};

template <typename Key, typename Value, typename Hash, typename Equal, typename Allocator>
struct DuckDbConverter<std::unordered_map<Key, Value, Hash, Equal, Allocator>>
    : DuckDbConverterViaMap<std::unordered_map<Key, Value, Hash, Equal, Allocator>> {};

template <typename Key, typename Value, typename Hash>
struct DuckDbConverter<hstd::UnorderedMap<Key, Value, Hash>>
    : DuckDbConverterViaMap<hstd::UnorderedMap<Key, Value, Hash>> {};

template <typename... Items>
struct DuckDbConverter<std::variant<Items...>> {
    using Members = duckdb::vector<duckdb::pair<duckdb::Identifier, duckdb::LogicalType>>;

    static Members const& getMembers(duckdb::LogicalType const& target_type) {

        static Members const members{[&target_type]() -> Members {
            Members result{};
            result.reserve(sizeof...(Items));

            for (int index{0}; index < static_cast<int>(sizeof...(Items)); ++index) {
                result.emplace_back(
                    duckdb::UnionType::GetMemberName(target_type, index),
                    duckdb::UnionType::GetMemberType(target_type, index));
            }

            return result;
        }()};

        return members;
    }

    template <typename Appender>
    static duckdb::Value convert(
        Appender&                     appender,
        std::variant<Items...> const& value,
        duckdb::LogicalType const&    target_type) {

        auto const& members{getMembers(target_type)};

        return std::visit(
            [&](auto const& active_value) -> duckdb::Value {
                auto const tag{static_cast<uint8_t>(value.index())};

                return duckdb::Value::UNION(
                    members,
                    tag,
                    appender.convertValue(
                        active_value,
                        duckdb::UnionType::GetMemberType(target_type, tag)));
            },
            value);
    }
};


template <typename... Items>
struct DuckDbConverter<std::tuple<Items...>>
    : DuckDbConverterViaTuple<std::tuple<Items...>> {};

template <typename First, typename Second>
struct DuckDbConverter<std::pair<First, Second>>
    : DuckDbConverterViaTuple<std::pair<First, Second>> {};

template <typename T, typename Allocator>
struct DuckDbConverter<std::vector<T, Allocator>>
    : DuckDbConverterViaRange<std::vector<T, Allocator>> {};

template <typename T>
struct DuckDbConverter<hstd::Vec<T>> : DuckDbConverterViaRange<hstd::Vec<T>> {};

template <hstd::DescribedEnum E>
struct DuckDbConverter<E> {
    template <typename Appender>
    static duckdb::Value convert(
        Appender&                  appender,
        E const&                   value,
        duckdb::LogicalType const& type) {
        return hstd::ext::db::DuckDbConverterViaString::convert(
            appender, hstd::fmt1(value), type);
    }
};

template <typename T, auto Size>
struct DuckDbConverter<std::array<T, Size>>
    : DuckDbConverterViaRange<std::array<T, Size>> {};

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

        /// \brief appenders that need to be flushed before the main one
        /// is finished.
        std::vector<int> dependencies;

        int counter = 0;
    };


    /// Single-threaded configuration: the appender path is serial, and idle
    /// worker threads otherwise spin in the task scheduler semaphore.
    ///
    std::unique_ptr<duckdb::DBConfig>        config;
    static std::unique_ptr<duckdb::DBConfig> getConfig() {
        auto result                     = std::make_unique<duckdb::DBConfig>();
        result->options.maximum_threads = 1;
        return result;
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

    int getAppenderIndex(std::string const& target) {
        for (int i = 0; i < appenders.size(); ++i) {
            if (appenders.at(i).target == target) { return i; }
        }
        throw hstd::invalid_argument::init(hstd::fmt("Cannot get appender '{}'", target));
    }

    /// \brief Make `target` flush before the `source`
    void addDependency(std::string const& source, std::string const& target) {
        getAppenderState(source).dependencies.push_back(getAppenderIndex(target));
    }
    void flushAppender(duckdb::Appender& appender) {
        auto position = appenderIndices.find(&appender);
        if (position == appenderIndices.end()) {
            throw std::invalid_argument{
                "Cannot flush an unregistered DuckDB appender; "
                "create the appender through this accessor's createAppender()"};
        }

        // Appenders are registered in table dependency order, so flushing
        // every appender up to the target flushes all referenced tables first.
        for (int i = 0; i <= position->second; ++i) { appenders.at(i).appender->Flush(); }
    }

    template <typename... ARGS>
    void executeAppendRow(AppenderState& state, ARGS... args) {
        if (duckdb::Appender::DEFAULT_FLUSH_COUNT <= ++state.counter) {
            flushAppender(*state.appender);
            state.counter = 0;
        }

        state.appender->AppendRow(std::forward<ARGS>(args)...);
    }

    /// Create an owned appender and resolve its ordered SQL column types.
    duckdb::Appender* createAppender(
        std::string const&              table,
        std::vector<std::string> const& columns);

    /// Flush and close registered appenders before committing a transaction.
    void closeAppenders();

    /// Obtain metadata for an appender created by this storage object.
    AppenderState& getAppenderState(duckdb::Appender& appender);
    AppenderState& getAppenderState(std::string const& target) {
        return appenders.at(getAppenderIndex(target));
    }

    /// Validate the physical representation expected by a record converter.
    void requireStruct(
        duckdb::LogicalType const& type,
        int                        expectedFields,
        std::string_view           context);
};

/// Converts values through specialized converters and appends rows with diagnostics.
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
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot append to {}: expected {} values, received {}",
                    state.target,
                    state.types.size(),
                    sizeof...(Args)));
        }

        int  index  = 0;
        auto values = std::tuple{convertValue(args, state.types.at(index++))...};

        std::apply(
            [&](auto const&... value) { executeAppendRow(state, value...); }, values);
    }

    /// Convert a value through its explicitly registered specialization.
    template <typename T>
    duckdb::Value convertValue(T const& value, duckdb::LogicalType const& type) {
        return DuckDbConverter<std::remove_cvref_t<T>>::convert(
            static_cast<Derived&>(*this), value, type);
    }
};

} // namespace hstd::ext::db
