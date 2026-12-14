#include <haxorg_cpp_org_cli/db_ctx.hpp>
#include <haxorg_cpp_org_cli/db_schema.hpp>
#include <haxorg_cpp_org_lib/exporters/ExporterUltraplain.hpp>
#include <hstd_cpp_lib/stdlib/Filesystem.hpp>
#include <hstd_cpp_lib/stdlib/containers/MapSerde.hpp>
#include <hstd_cpp_lib/stdlib/containers/VariantSerde.hpp>
#include <hstd_cpp_lib/stdlib/formatting/Formatter.hpp>
#include <hstd_cpp_lib/stdlib/serde/JsonSerde.hpp>

#include <map>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <vector>

using DO = org::cli::CliOpts::DbOpts;

namespace sem = org::sem;

org::cli::CliOpts::DbOpts org::cli::DbCommandContext::parseCommand(
    argparse::ArgumentParser& diagram_cmd) {
    CliOpts::DbOpts opts;
    OPT_GET_CONV_PATH(diagram_cmd, opts, input);
    OPT_GET_CONV_PATH(diagram_cmd, opts, output);
    return opts;
}

void org::cli::DbCommandContext::getSubcommand(argparse::ArgumentParser& diagram_cmd) {
    diagram_cmd.add_argument(DO::input_opt).help("input protobuf diagram file");
    diagram_cmd.add_argument(DO::output_opt).help("output diagram file");
}

namespace {

duckdb::Value toValue(hstd::Opt<hstd::Str> const& value) {
    return value ? duckdb::Value{value->toBase()} : duckdb::Value{};
}

duckdb::Value toValue(hstd::Opt<std::string> const& value) {
    return value ? duckdb::Value{*value} : duckdb::Value{};
}

duckdb::Value toValue(hstd::Opt<int> const& value) {
    return value ? duckdb::Value{*value} : duckdb::Value{};
}

duckdb::Value toValue(hstd::Opt<bool> const& value) {
    return value ? duckdb::Value{*value} : duckdb::Value{};
}

hstd::Opt<hstd::UserTime> logEntryTime(sem::SubtreeLogHead const& head) {
    using K = sem::SubtreeLogHead::Kind;
    switch (head.getLogKind()) {
        case K::Priority: return head.getPriority().on;
        case K::Note: return head.getNote().on;
        case K::Refile: return head.getRefile().on;
        case K::Clock: return head.getClock().from;
        case K::State: return head.getState().on;
        case K::Deadline: return head.getDeadline().on;
        case K::Schedule: return head.getSchedule().on;
        case K::Tag: return head.getTag().on;
        case K::Unknown: return std::nullopt;
    }
    return std::nullopt;
}

/// \brief Mutable state shared by the whole database export run.
struct DbContext {
    duckdb::DuckDB     db;
    duckdb::Connection conn;

    std::unique_ptr<duckdb::PreparedStatement> stmtInsertNode;
    std::unique_ptr<duckdb::PreparedStatement> stmtInsertNesting;
    std::unique_ptr<duckdb::PreparedStatement> stmtInsertHashtag;
    std::unique_ptr<duckdb::PreparedStatement> stmtInsertHashtagNode;
    std::unique_ptr<duckdb::PreparedStatement> stmtInsertSubtree;
    std::unique_ptr<duckdb::PreparedStatement> stmtInsertSubtreeLogbook;
    std::unique_ptr<duckdb::PreparedStatement> stmtInsertSubtreeProperty;
    std::unique_ptr<duckdb::PreparedStatement> stmtInsertParagraph;
    std::unique_ptr<duckdb::PreparedStatement> stmtInsertTable;
    std::unique_ptr<duckdb::PreparedStatement> stmtInsertRow;
    std::unique_ptr<duckdb::PreparedStatement> stmtInsertCell;
    std::unique_ptr<duckdb::PreparedStatement> stmtInsertList;
    std::unique_ptr<duckdb::PreparedStatement> stmtInsertListItem;
    std::unique_ptr<duckdb::PreparedStatement> stmtInsertTimeStatic;
    std::unique_ptr<duckdb::PreparedStatement> stmtInsertTimeDynamic;
    std::unique_ptr<duckdb::PreparedStatement> stmtInsertAttached;

    std::unordered_map<sem::Org const*, int> nodeIds;
    int                                      nextNodeId = 0;

    std::map<sem::HashTagFlat, int> hashtagIds;
    int                             nextHashtagId = 0;

    explicit DbContext(std::string const& path) : db{path}, conn{db} {
        createDbSchema(conn);

        stmtInsertNode    = conn.Prepare("INSERT INTO Nodes (id, kind) VALUES (?, ?)");
        stmtInsertNesting = conn.Prepare(
            "INSERT INTO Nesting (from_id, to_id) VALUES (?, ?)");
        stmtInsertHashtag = conn.Prepare("INSERT INTO hashtag (id, tags) VALUES (?, ?)");
        stmtInsertHashtagNode = conn.Prepare(
            "INSERT INTO hashtag_node (node_id, hashtag_id) VALUES (?, ?)");
        stmtInsertSubtree = conn.Prepare(
            "INSERT INTO subtree (node_id, level, tree_id, todo, priority, "
            "title, description, is_comment, is_archived, completion_done, "
            "completion_full, completion_is_percent, closed_time_id, "
            "deadline_time_id, scheduled_time_id, tag_ids) "
            "VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?)");
        stmtInsertSubtreeLogbook = conn.Prepare(
            "INSERT INTO subtree_logbook (subtree_id, item_index, kind, "
            "timestamp, description) VALUES (?, ?, ?, ?, ?)");
        stmtInsertSubtreeProperty = conn.Prepare(
            "INSERT INTO subtree_property (subtree_id, item_index, kind, "
            "name, subkind, value) VALUES (?, ?, ?, ?, ?, ?)");
        stmtInsertParagraph = conn.Prepare(
            "INSERT INTO paragraph (node_id, text, timestamp_id, admonition, "
            "tag_ids) VALUES (?, ?, ?, ?, ?)");
        stmtInsertTable = conn.Prepare(
            "INSERT INTO \"table\" (node_id, is_block) VALUES (?, ?)");
        stmtInsertRow = conn.Prepare(
            "INSERT INTO \"row\" (node_id, table_id, row_index, is_block) "
            "VALUES (?, ?, ?, ?)");
        stmtInsertCell = conn.Prepare(
            "INSERT INTO cell (node_id, row_id, cell_index, is_block, text) "
            "VALUES (?, ?, ?, ?, ?)");
        stmtInsertList = conn.Prepare(
            "INSERT INTO \"list\" (node_id, is_description, is_numbered) "
            "VALUES (?, ?, ?)");
        stmtInsertListItem = conn.Prepare(
            "INSERT INTO list_item (node_id, list_id, item_index, checkbox, "
            "bullet, header) VALUES (?, ?, ?, ?, ?, ?)");
        stmtInsertTimeStatic = conn.Prepare(
            "INSERT INTO time_static (node_id, is_active, year, month, day, "
            "hour, minute, second, zone, formatted, repeat) "
            "VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?)");
        stmtInsertTimeDynamic = conn.Prepare(
            "INSERT INTO time_dynamic (node_id, is_active, expr) "
            "VALUES (?, ?, ?)");
        stmtInsertAttached = conn.Prepare(
            "INSERT INTO attached (owner_id, node_id, kind, text) "
            "VALUES (?, ?, ?, ?)");
    }

    template <typename... Args>
    void execute(duckdb::PreparedStatement& stmt, Args&&... args) {
        auto result = stmt.Execute(std::forward<Args>(args)...);
        if (result->HasError()) {
            throw std::runtime_error("DuckDB statement failed: " + result->GetError());
        }
    }

    int getOrCreateNodeId(sem::SemId<sem::Org> node) {
        auto ptr = node.get();
        auto it  = nodeIds.find(ptr);
        if (it != nodeIds.end()) { return it->second; }
        int id = nextNodeId++;
        nodeIds.insert_or_assign(ptr, id);
        return id;
    }

    void insertNode(int id, std::string const& kind) {
        execute(*stmtInsertNode, id, kind);
    }

    void insertNesting(int fromId, int toId) {
        execute(*stmtInsertNesting, fromId, toId);
    }

    int getOrCreateHashtagId(sem::HashTagFlat const& flat) {
        auto it = hashtagIds.find(flat);
        if (it != hashtagIds.end()) { return it->second; }
        int id = nextHashtagId++;
        hashtagIds.insert_or_assign(flat, id);

        std::vector<duckdb::Value> tags;
        for (auto const& tag : flat.tags) { tags.push_back(duckdb::Value{tag.toBase()}); }

        execute(
            *stmtInsertHashtag,
            id,
            duckdb::Value::LIST(duckdb::LogicalType::VARCHAR, tags));
        return id;
    }

    void insertHashtagNode(int nodeId, int hashtagId) {
        execute(*stmtInsertHashtagNode, nodeId, hashtagId);
    }

    void insertAttached(
        int                ownerId,
        int                nodeId,
        std::string const& kind,
        std::string const& text) {
        execute(*stmtInsertAttached, ownerId, nodeId, kind, text);
    }
};

/// \brief Type-specific database population for a single AST node.
///
/// The default implementation does nothing; specializations add rows to the
/// dedicated tables for the node kinds that carry semantic information.
template <typename T>
struct DbNodeVisitImpl {
    DbContext& ctx;
    explicit DbNodeVisitImpl(DbContext& ctx) : ctx{ctx} {}
    void visit(sem::SemId<T> node, int id, int parentId) {}
};

/// \brief Type-specific database population for non-node AST values.
template <typename T>
struct DbValueVisitImpl {
    DbContext& ctx;
    explicit DbValueVisitImpl(DbContext& ctx) : ctx{ctx} {}
    void visit(T const& value, int ownerId) {}
};

template <>
struct DbValueVisitImpl<sem::HashTagText> {
    DbContext& ctx;
    explicit DbValueVisitImpl(DbContext& ctx) : ctx{ctx} {}

    void visit(sem::HashTagText const& value, int ownerId) {
        for (auto const& flat : value.getFlatHashes()) {
            int tagId = ctx.getOrCreateHashtagId(flat);
            ctx.insertHashtagNode(ownerId, tagId);
        }
    }
};

template <>
struct DbNodeVisitImpl<sem::HashTag> {
    DbContext& ctx;
    explicit DbNodeVisitImpl(DbContext& ctx) : ctx{ctx} {}

    void visit(sem::SemId<sem::HashTag> node, int id, int parentId) {
        DbValueVisitImpl<sem::HashTagText>{ctx}.visit(node->text, id);
    }
};

template <>
struct DbNodeVisitImpl<sem::Subtree> {
    DbContext& ctx;
    explicit DbNodeVisitImpl(DbContext& ctx) : ctx{ctx} {}

    void visit(sem::SemId<sem::Subtree> node, int id, int parentId) {
        std::vector<duckdb::Value> tagIds;
        for (auto const& tag : node->tags) {
            for (auto const& flat : tag->text.getFlatHashes()) {
                tagIds.push_back(duckdb::Value{ctx.getOrCreateHashtagId(flat)});
            }
        }

        hstd::Opt<int> closedId;
        if (node->closed) { closedId = ctx.getOrCreateNodeId(*node->closed); }

        hstd::Opt<int> deadlineId;
        if (node->deadline) { deadlineId = ctx.getOrCreateNodeId(*node->deadline); }

        hstd::Opt<int> scheduledId;
        if (node->scheduled) { scheduledId = ctx.getOrCreateNodeId(*node->scheduled); }

        hstd::Opt<int>  completionDone;
        hstd::Opt<int>  completionFull;
        hstd::Opt<bool> completionIsPercent;
        if (node->completion) {
            completionDone      = node->completion->done;
            completionFull      = node->completion->full;
            completionIsPercent = node->completion->isPercent;
        }

        duckdb::Value description = node->description
                                      ? duckdb::Value{ExporterUltraplain::toStr(
                                            *node->description)}
                                      : duckdb::Value{};

        ctx.execute(
            *ctx.stmtInsertSubtree,
            id,
            node->level,
            toValue(node->treeId),
            toValue(node->todo),
            toValue(node->priority),
            node->getCleanTitle().toBase(),
            description,
            node->isComment,
            node->isArchived,
            toValue(completionDone),
            toValue(completionFull),
            toValue(completionIsPercent),
            toValue(closedId),
            toValue(deadlineId),
            toValue(scheduledId),
            duckdb::Value::LIST(duckdb::LogicalType::INTEGER, tagIds));

        for (int i = 0; i < node->logbook.size(); ++i) {
            auto const& log  = node->logbook.at(i);
            auto        time = logEntryTime(log->head);

            duckdb::Value logDescription = log->desc
                                             ? duckdb::Value{ExporterUltraplain::toStr(
                                                   *log->desc)}
                                             : duckdb::Value{};

            ctx.execute(
                *ctx.stmtInsertSubtreeLogbook,
                id,
                i,
                hstd::fmt1(log->head.getLogKind()),
                time ? duckdb::Value{time->format()} : duckdb::Value{},
                logDescription);
        }

        for (int i = 0; i < node->properties.size(); ++i) {
            auto const& prop = node->properties.at(i);
            ctx.execute(
                *ctx.stmtInsertSubtreeProperty,
                id,
                i,
                hstd::fmt1(prop.getKind()),
                prop.getName().toBase(),
                toValue(prop.getSubKind()),
                hstd::to_json_eval(prop.data).dump());
        }
    }
};

template <>
struct DbNodeVisitImpl<sem::Paragraph> {
    DbContext& ctx;
    explicit DbNodeVisitImpl(DbContext& ctx) : ctx{ctx} {}

    void visit(sem::SemId<sem::Paragraph> node, int id, int parentId) {
        hstd::Opt<int> timestampId;
        auto           timestamps = node->getTimestampNodes();
        if (!timestamps.empty()) {
            timestampId = ctx.getOrCreateNodeId(timestamps.at(0));
        }

        hstd::Opt<hstd::Str> admonition;
        auto                 admonitions = node->getAdmonitions();
        if (!admonitions.empty()) { admonition = admonitions.at(0); }

        std::vector<duckdb::Value> tagIds;
        for (auto const& tag : node->getLeadHashtags()) {
            for (auto const& flat : tag->text.getFlatHashes()) {
                tagIds.push_back(duckdb::Value{ctx.getOrCreateHashtagId(flat)});
            }
        }

        ctx.execute(
            *ctx.stmtInsertParagraph,
            id,
            ExporterUltraplain::toStr(node.asOrg()),
            toValue(timestampId),
            toValue(admonition),
            duckdb::Value::LIST(duckdb::LogicalType::INTEGER, tagIds));
    }
};

template <>
struct DbNodeVisitImpl<sem::Time> {
    DbContext& ctx;
    explicit DbNodeVisitImpl(DbContext& ctx) : ctx{ctx} {}

    void visit(sem::SemId<sem::Time> node, int id, int parentId) {
        if (node->isStatic()) {
            auto const& staticTime = node->getStatic();
            auto        breakdown  = staticTime.time.getBreakdown();
            ctx.execute(
                *ctx.stmtInsertTimeStatic,
                id,
                node->isActive,
                toValue(breakdown.year),
                toValue(breakdown.month),
                toValue(breakdown.day),
                toValue(breakdown.hour),
                toValue(breakdown.minute),
                toValue(breakdown.second),
                toValue(breakdown.zone),
                staticTime.time.format(),
                hstd::to_json_eval(staticTime.repeat).dump());
        } else {
            auto const& dynamicTime = node->getDynamic();
            ctx.execute(
                *ctx.stmtInsertTimeDynamic,
                id,
                node->isActive,
                hstd::to_json_eval(dynamicTime.expr).dump());
        }
    }
};

template <>
struct DbNodeVisitImpl<sem::Table> {
    DbContext& ctx;
    explicit DbNodeVisitImpl(DbContext& ctx) : ctx{ctx} {}

    void visit(sem::SemId<sem::Table> node, int id, int parentId) {
        ctx.execute(*ctx.stmtInsertTable, id, node->isBlock);
        for (int i = 0; i < node->rows.size(); ++i) {
            auto const& row   = node->rows.at(i);
            int         rowId = ctx.getOrCreateNodeId(row);
            ctx.execute(*ctx.stmtInsertRow, rowId, id, i, row->isBlock);
        }
    }
};

template <>
struct DbNodeVisitImpl<sem::Row> {
    DbContext& ctx;
    explicit DbNodeVisitImpl(DbContext& ctx) : ctx{ctx} {}

    void visit(sem::SemId<sem::Row> node, int id, int parentId) {
        for (int i = 0; i < node->cells.size(); ++i) {
            auto const& cell   = node->cells.at(i);
            int         cellId = ctx.getOrCreateNodeId(cell);
            ctx.execute(
                *ctx.stmtInsertCell,
                cellId,
                id,
                i,
                cell->isBlock,
                ExporterUltraplain::toStr(cell.asOrg()));
        }
    }
};

template <>
struct DbNodeVisitImpl<sem::List> {
    DbContext& ctx;
    explicit DbNodeVisitImpl(DbContext& ctx) : ctx{ctx} {}

    void visit(sem::SemId<sem::List> node, int id, int parentId) {
        ctx.execute(
            *ctx.stmtInsertList, id, node->isDescriptionList(), node->isNumberedList());

        int itemIndex = 0;
        for (auto const& sub : node->subnodes) {
            if (auto item = sub.asOpt<sem::ListItem>()) {
                int itemId = ctx.getOrCreateNodeId(item);

                duckdb::Value header = item->header
                                         ? duckdb::Value{ExporterUltraplain::toStr(
                                               *item->header)}
                                         : duckdb::Value{};

                ctx.execute(
                    *ctx.stmtInsertListItem,
                    itemId,
                    id,
                    itemIndex,
                    hstd::fmt1(item->checkbox),
                    toValue(item->bullet),
                    header);
                ++itemIndex;
            }
        }
    }
};

template <typename T>
void dbVisitNodeImpl(sem::SemId<T> node, DbContext& ctx, int parentId);

void dbVisitNode(sem::SemId<sem::Org> node, DbContext& ctx, int parentId) {
    if (node.isNil()) { return; }

#define _case(__Kind)                                                                    \
    case sem::OrgSemKind::__Kind:                                                        \
        return dbVisitNodeImpl<sem::__Kind>(node.as<sem::__Kind>(), ctx, parentId);

    switch (node->getKind()) { EACH_SEM_ORG_KIND(_case) }
#undef _case
}

template <sem::NotOrg T>
void dbVisitField(T const& value, DbContext& ctx, int parentId) {}

template <sem::IsOrg T>
void dbVisitField(sem::SemId<T> const& value, DbContext& ctx, int parentId) {
    if (!value.isNil()) { dbVisitNode(value.asOrg(), ctx, parentId); }
}

template <typename T>
void dbVisitField(hstd::Vec<T> const& value, DbContext& ctx, int parentId) {
    for (auto const& it : value) { dbVisitField(it, ctx, parentId); }
}

template <typename T>
void dbVisitField(hstd::Opt<T> const& value, DbContext& ctx, int parentId) {
    if (value) { dbVisitField(*value, ctx, parentId); }
}

template <typename T>
void dbVisitNodeImpl(sem::SemId<T> node, DbContext& ctx, int parentId) {
    if (node.isNil()) { return; }

    if constexpr (std::is_base_of_v<sem::Leaf, T> || std::is_base_of_v<sem::Markup, T>) {
        hstd::for_each_field_with_bases<T>([&](auto const& field) {
            dbVisitField(node.get()->*field.pointer, ctx, parentId);
        });
        return;
    }

    int id = ctx.getOrCreateNodeId(node.asOrg());
    ctx.insertNode(id, hstd::fmt1(node->getKind()));
    if (0 <= parentId) { ctx.insertNesting(parentId, id); }

    DbNodeVisitImpl<T>{ctx}.visit(node, id, parentId);

    if constexpr (std::is_base_of_v<sem::Stmt, T>) {
        for (auto const& attached : node->attached) {
            int attachedId = ctx.getOrCreateNodeId(attached);
            ctx.insertAttached(
                id,
                attachedId,
                hstd::fmt1(attached->getKind()),
                ExporterUltraplain::toStr(attached));
        }
    }

    hstd::for_each_field_with_bases<T>(
        [&](auto const& field) { dbVisitField(node.get()->*field.pointer, ctx, id); });
}

} // namespace

void org::cli::DbCommandContext::run(SharedContext& shared) {
    auto input           = hstd::fs::absolute(hstd::fs::path{cmd.input});
    auto directoryParams = org::parse::OrgDirectoryParseParameters::shared();
    auto params          = org::parse::OrgParseParameters::shared();

    sem::SemId<sem::Org> node;
    if (hstd::fs::is_directory(input)) {
        auto parsed = shared.parseContext->parseDirectoryOpts(input, directoryParams);
        if (!parsed) {
            throw std::runtime_error(
                hstd::fmt("Failed to parse directory {}", input.native()));
        }
        node = *parsed;
    } else if (shared.opts.withIncludes) {
        node = shared.parseContext->parseFileWithIncludes(input, directoryParams);
    } else {
        node = shared.parseContext->parseFileOpts(input, params);
    }

    auto output = hstd::fs::absolute(hstd::fs::path{cmd.output});
    if (cmd.output.empty()) {
        throw std::runtime_error(
            "The `db` subcommand requires an `--output` path for the DuckDB database");
    }
    if (hstd::fs::exists(output)) { hstd::fs::remove(output); }

    DbContext ctx{output.native()};
    dbVisitNode(node, ctx, -1);
}
