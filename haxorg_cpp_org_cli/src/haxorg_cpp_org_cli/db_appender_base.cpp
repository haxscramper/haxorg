#include "db_appender_base.hpp"

#include <fmt/ranges.h>
#include <fstream>
#include <iterator>


namespace hstd::ext::db {

namespace {

std::string quoteIdentifier(std::string const& value) {
    if (value.empty() || value.find('\0') != std::string::npos) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Invalid DuckDB identifier {:?}: identifiers must be "
                "nonempty and cannot contain NUL characters",
                value));
    }

    std::string result{"\""};
    for (char character : value) {
        if (character == '"') {
            result += "\"\"";
        } else {
            result += character;
        }
    }
    result += '"';
    return result;
}

} // namespace

DbAppenderStorage::DbAppenderStorage(
    std::filesystem::path const& databasePath,
    std::filesystem::path const& schemaPath)
    : config{getConfig()}, db{databasePath.string(), config.get()}, conn{db} {
    std::ifstream input{schemaPath, std::ios::binary};
    if (!input) {
        throw hstd::runtime_error::init(
            hstd::fmt(
                "Cannot open DuckDB schema file {:?}; provide a readable "
                "SQL schema file",
                schemaPath.string()));
    }

    std::string schema{
        std::istreambuf_iterator<char>{input}, std::istreambuf_iterator<char>{}};

    if (input.bad()) {
        throw hstd::runtime_error::init(
            hstd::fmt(
                "Failed while reading DuckDB schema file {:?}", schemaPath.string()));
    }

    auto result = conn.Query(schema);
    if (result->HasError()) {
        throw hstd::runtime_error::init(
            hstd::fmt(
                "Cannot initialize DuckDB database {:?} using schema {:?}: {}",
                databasePath.string(),
                schemaPath.string(),
                result->GetError()));
    }
}

/// Keeps automatic row-count flushing outside practical batch sizes.
struct ScheduledAppender : duckdb::Appender {
    ScheduledAppender(duckdb::Connection& connection, duckdb::Identifier const& table)
        : duckdb::Appender{connection, table} {
        flush_count = std::numeric_limits<duckdb::idx_t>::max();
    }
};


duckdb::Appender* DbAppenderStorage::createAppender(
    std::string const&              table,
    std::vector<std::string> const& columns) {
    if (columns.empty()) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot create an appender for table {:?}: "
                "the ordered column list is empty",
                table));
    }

    std::vector<std::string> quotedColumns;
    quotedColumns.reserve(columns.size());
    for (auto const& column : columns) {
        quotedColumns.push_back(quoteIdentifier(column));
    }

    auto query = fmt::format(
        "SELECT {} FROM {} LIMIT 0",
        hstd::join(", "_str_view, quotedColumns),
        quoteIdentifier(table));

    auto result = conn.Query(query);
    if (result->HasError()) {
        throw hstd::runtime_error::init(
            hstd::fmt(
                "Cannot resolve appender columns for {} ({}): {}",
                table,
                hstd::join(", "_str_view, columns),
                result->GetError()));
    }

    auto const&                      resultTypes = result->GetTypes();
    std::vector<duckdb::LogicalType> types{resultTypes.begin(), resultTypes.end()};

    auto appender = std::make_unique<ScheduledAppender>(conn, duckdb::Identifier{table});

    for (auto const& column : columns) {
        appender->AddColumn(duckdb::Identifier{column});
    }

    auto* pointer = appender.get();
    int   index   = static_cast<int>(appenders.size());

    appenders.push_back(
        AppenderState{
            .appender = std::move(appender),
            .target   = fmt::format("{} ({})", table, hstd::join(", ", columns)),
            .types    = std::move(types),
        });
    appenderIndices.insert_or_assign(pointer, index);
    return pointer;
}

DbAppenderStorage::AppenderState& DbAppenderStorage::getAppenderState(
    duckdb::Appender& appender) {
    auto position = appenderIndices.find(&appender);
    if (position == appenderIndices.end()) {
        throw std::invalid_argument{
            "Cannot append using an unregistered DuckDB appender; "
            "create the appender through this accessor's createAppender()"};
    }

    return appenders.at(position->second);
}

void DbAppenderStorage::closeAppenders() {
    for (auto& state : appenders) {
        try {
            flushAppender(*state.appender);
            state.appender->Close();
        } catch (duckdb::Exception const& error) {
            std::throw_with_nested(
                std::runtime_error{fmt::format(
                    "DuckDB appender close failed for {}: {}",
                    state.target,
                    error.what())});
        }
    }
}

void DbAppenderStorage::requireStruct(
    duckdb::LogicalType const& type,
    int                        expectedFields,
    std::string_view           context) {
    if (type.id() != duckdb::LogicalTypeId::STRUCT) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot convert {} to SQL type {}; expected STRUCT "
                "with {} fields",
                context,
                type.ToString(),
                expectedFields));
    }

    int actualFields = static_cast<int>(duckdb::StructType::GetChildCount(type));

    if (actualFields != expectedFields) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot convert {} to {}: expected {} struct fields, "
                "received {}",
                context,
                type.ToString(),
                expectedFields,
                actualFields));
    }
}

} // namespace hstd::ext::db
