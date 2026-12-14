#pragma once

#include <duckdb.hpp>

#include <stdexcept>
#include <string>
#include <vector>

namespace org::cli {

/// \brief DDL statements for the document database.
///
/// The schema is intentionally split into individual statements so that a
/// failure points at the exact table definition that could not be created.
inline std::vector<std::string> const& dbSchemaStatements() {
    static std::vector<std::string> const statements = {
        R"sql(
CREATE TABLE Nodes (
    id INTEGER PRIMARY KEY,
    kind VARCHAR NOT NULL
))sql",
        R"sql(
CREATE TABLE Nesting (
    from_id INTEGER NOT NULL,
    to_id INTEGER NOT NULL,
    PRIMARY KEY (from_id, to_id)
))sql",
        R"sql(
CREATE TABLE hashtag (
    id INTEGER PRIMARY KEY,
    tags VARCHAR[] NOT NULL
))sql",
        R"sql(
CREATE TABLE hashtag_node (
    node_id INTEGER NOT NULL,
    hashtag_id INTEGER NOT NULL,
    PRIMARY KEY (node_id, hashtag_id)
))sql",
        R"sql(
CREATE TABLE subtree (
    node_id INTEGER PRIMARY KEY,
    level INTEGER NOT NULL,
    tree_id VARCHAR,
    todo VARCHAR,
    priority VARCHAR,
    title VARCHAR NOT NULL,
    description VARCHAR,
    is_comment BOOLEAN NOT NULL,
    is_archived BOOLEAN NOT NULL,
    completion_done INTEGER,
    completion_full INTEGER,
    completion_is_percent BOOLEAN,
    closed_time_id INTEGER,
    deadline_time_id INTEGER,
    scheduled_time_id INTEGER,
    tag_ids INTEGER[]
))sql",
        R"sql(
CREATE TABLE subtree_logbook (
    subtree_id INTEGER NOT NULL,
    item_index INTEGER NOT NULL,
    kind VARCHAR NOT NULL,
    timestamp VARCHAR,
    description VARCHAR,
    PRIMARY KEY (subtree_id, item_index)
))sql",
        R"sql(
CREATE TABLE subtree_property (
    subtree_id INTEGER NOT NULL,
    item_index INTEGER NOT NULL,
    kind VARCHAR NOT NULL,
    name VARCHAR NOT NULL,
    subkind VARCHAR,
    value VARCHAR NOT NULL,
    PRIMARY KEY (subtree_id, item_index)
))sql",
        R"sql(
CREATE TABLE paragraph (
    node_id INTEGER PRIMARY KEY,
    text VARCHAR NOT NULL,
    timestamp_id INTEGER,
    admonition VARCHAR,
    tag_ids INTEGER[]
))sql",
        R"sql(
CREATE TABLE "table" (
    node_id INTEGER PRIMARY KEY,
    is_block BOOLEAN NOT NULL
))sql",
        R"sql(
CREATE TABLE "row" (
    node_id INTEGER PRIMARY KEY,
    table_id INTEGER NOT NULL,
    row_index INTEGER NOT NULL,
    is_block BOOLEAN NOT NULL
))sql",
        R"sql(
CREATE TABLE cell (
    node_id INTEGER PRIMARY KEY,
    row_id INTEGER NOT NULL,
    cell_index INTEGER NOT NULL,
    is_block BOOLEAN NOT NULL,
    text VARCHAR NOT NULL
))sql",
        R"sql(
CREATE TABLE "list" (
    node_id INTEGER PRIMARY KEY,
    is_description BOOLEAN NOT NULL,
    is_numbered BOOLEAN NOT NULL
))sql",
        R"sql(
CREATE TABLE list_item (
    node_id INTEGER PRIMARY KEY,
    list_id INTEGER NOT NULL,
    item_index INTEGER NOT NULL,
    checkbox VARCHAR NOT NULL,
    bullet VARCHAR,
    header VARCHAR
))sql",
        R"sql(
CREATE TABLE time_static (
    node_id INTEGER PRIMARY KEY,
    is_active BOOLEAN NOT NULL,
    year INTEGER,
    month INTEGER,
    day INTEGER,
    hour INTEGER,
    minute INTEGER,
    second INTEGER,
    zone VARCHAR,
    formatted VARCHAR NOT NULL,
    repeat VARCHAR
))sql",
        R"sql(
CREATE TABLE time_dynamic (
    node_id INTEGER PRIMARY KEY,
    is_active BOOLEAN NOT NULL,
    expr VARCHAR NOT NULL
))sql",
        R"sql(
CREATE TABLE attached (
    owner_id INTEGER NOT NULL,
    node_id INTEGER NOT NULL,
    kind VARCHAR NOT NULL,
    text VARCHAR,
    PRIMARY KEY (owner_id, node_id)
))sql",
    };
    return statements;
}

/// \brief Create all document tables in the target connection.
inline void createDbSchema(duckdb::Connection& conn) {
    for (auto const& statement : dbSchemaStatements()) {
        auto result = conn.Query(statement);
        if (result->HasError()) {
            throw std::runtime_error(
                "Failed to create DuckDB schema: " + result->GetError() + "\nStatement:\n"
                + statement);
        }
    }
}

} // namespace org::cli
