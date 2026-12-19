#include "hstd_cpp_lib/stdlib/Time.hpp"
#include <cctz/time_zone.h>
#include <duckdb.hpp>
#include <haxorg_cpp_org_cli/db_ctx.hpp>
#include <haxorg_cpp_org_lib/exporters/ExporterUltraplain.hpp>
#include <haxorg_cpp_org_lib/sem/SemOrgFormat.hpp>
#include <hstd_cpp_lib/stdlib/Filesystem.hpp>
#include <hstd_cpp_lib/stdlib/containers/MapSerde.hpp>
#include <hstd_cpp_lib/stdlib/containers/VariantSerde.hpp>
#include <hstd_cpp_lib/stdlib/formatting/Formatter.hpp>
#include <hstd_cpp_lib/stdlib/serde/JsonSerde.hpp>
#include <type_traits>
#include <utility>

#include <fstream>
#include <functional>
#include <hstd_cpp_lib/stdlib/formatting/specializations/VecFormatter.hpp>
#include <map>
#include <sstream>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <vector>


[[maybe_unused]] fmt::formatter<hstd::Vec<std::string>, char> vecFormatterProbe{};

using DO = org::cli::CliOpts::DbOpts;

namespace sem = org::sem;

namespace hstd {

template <>
struct JsonSerde<cctz::civil_second> {
    static json to_json(cctz::civil_second const& it) {
        return json(
            cctz::format(
                "%Y-%m-%dT%H:%M:%S",
                cctz::convert(it, cctz::utc_time_zone()),
                cctz::utc_time_zone()));
    }

    static cctz::civil_second from_json(json const& j) {
        std::string const               value = j.get<std::string>();
        cctz::time_point<cctz::seconds> tp;

        if (!cctz::parse("%Y-%m-%dT%H:%M:%S", value, cctz::utc_time_zone(), &tp)) {
            throw json::type_error::create(
                302,
                "Could not parse civil time <" + value + "> from json value <" + j.dump()
                    + ">",
                nullptr);
        }

        return cctz::convert(tp, cctz::utc_time_zone());
    }
};

template <>
struct JsonSerde<cctz::time_zone> {
    static json to_json(cctz::time_zone const& it) { return json(it.name()); }

    static cctz::time_zone from_json(json const& j) {
        std::string const name = j.get<std::string>();
        cctz::time_zone   result;

        if (!cctz::load_time_zone(name, &result)) {
            throw json::type_error::create(
                302,
                "Could not load time zone <" + name + "> from json value <" + j.dump()
                    + ">",
                nullptr);
        }

        return result;
    }
};

} // namespace hstd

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

hstd::Str format_to_str(org::sem::OrgArg node) {
    return org::algo::Formatter::format(node);
}

duckdb::Value toValue(hstd::Opt<hstd::Str> const& value) {
    return value ? duckdb::Value{value->toBase()} : duckdb::Value{};
}

duckdb::Value toValue(hstd::Str const& value) { return duckdb::Value{value}; }
duckdb::Value toValue(std::string const& value) { return duckdb::Value{value}; }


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

void createDbSchema(duckdb::Connection& conn) {
    auto schemaPath = __CURRENT_FILE_DIR__ / "db_schema.sql";
    if (!hstd::fs::exists(schemaPath)) {
        throw hstd::runtime_error::init(
            hstd::fmt("DuckDB schema file '{}' does not exist", schemaPath.native()));
    }

    std::ifstream file{schemaPath};
    if (!file.is_open()) {
        throw hstd::runtime_error::init(
            hstd::fmt("Failed to open DuckDB schema file '{}'", schemaPath.native()));
    }

    std::stringstream buffer;
    buffer << file.rdbuf();

    auto result = conn.Query(buffer.str());
    if (result->HasError()) {
        throw std::runtime_error("Failed to create DuckDB schema: " + result->GetError());
    }
}

struct DbContext;

template <typename T>
struct DbNodeVisitImpl;

template <typename T>
struct DbValueVisitImpl;

using DbNodeVisitor = std::move_only_function<
    void(sem::SemId<sem::Org>, DbContext&, int, int)>;

/// \brief Mutable state shared by the whole database export run.
struct DbContext {
    duckdb::DuckDB     db;
    duckdb::Connection conn;

    /// \brief Node-kind dispatch table holding the stateful visit objects.
    std::unordered_map<sem::OrgSemKind, DbNodeVisitor> visitors;

    /// \brief Non-owning registry used to close all appenders before committing.
    std::vector<duckdb::Appender*> appenders;

    /// \brief Table and ordered columns used to contextualize appender failures.
    std::unordered_map<duckdb::Appender*, std::string> appenderTargets;

    int nextNodeId = 0;

    std::map<sem::HashTagFlat, int> hashtagIds;
    int                             nextHashtagId = 0;

    std::unique_ptr<duckdb::Appender> stmtSourceFiles;
    std::unique_ptr<duckdb::Appender> stmtInsertNode;
    std::unique_ptr<duckdb::Appender> stmtInsertNesting;
    std::unique_ptr<duckdb::Appender> stmtInsertHashtag;

    explicit DbContext(std::string const& path) : db{path}, conn{db} {
        createDbSchema(conn);

        stmtInsertNode = createAppender(
            "Nodes", {"id", "kind", "line", "col", "file_id"});
        stmtInsertNesting = createAppender("Nesting", {"from_id", "to_id"});
        stmtInsertHashtag = createAppender("hashtag", {"id", "tags"});
        stmtSourceFiles   = createAppender("SourceFiles", {"id", "path"});

        registerVisitors();
    }

    /// \brief Create an appender with an explicit column order.
    std::unique_ptr<duckdb::Appender> createAppender(
        std::string const&            table,
        hstd::Vec<std::string> const& columns) {
        auto appender = std::make_unique<duckdb::Appender>(
            conn, duckdb::Identifier{table});
        for (auto const& column : columns) {
            appender->AddColumn(duckdb::Identifier{column});
        }

        appenderTargets.insert_or_assign(
            appender.get(), hstd::fmt("{} ({})", table, hstd::fmt1(columns)));
        appenders.push_back(appender.get());
        return appender;
    }

    template <typename... Args>
    void execute(duckdb::Appender& appender, Args&&... args) {
        auto normalize = []<typename T>(T&& value) -> decltype(auto) {
            if constexpr (std::is_same_v<std::remove_cvref_t<T>, std::string>) {
                return duckdb::Value{std::forward<T>(value)};
            } else {
                return std::forward<T>(value);
            }
        };

        try {
            appender.AppendRow(normalize(std::forward<Args>(args))...);
        } catch (duckdb::Exception const& error) {
            std::throw_with_nested(
                std::runtime_error{fmt::format(
                    "DuckDB append failed for {}: {}",
                    appenderTargets.at(&appender),
                    error.what())});
        }
    }


    /// \brief Flush buffered rows and surface insertion errors before commit.
    void closeAppenders() {
        for (auto* appender : appenders) {
            try {
                appender->Close();
            } catch (duckdb::Exception const& error) {
                std::throw_with_nested(
                    std::runtime_error{fmt::format(
                        "DuckDB appender close failed for {}: {}",
                        appenderTargets.at(appender),
                        error.what())});
            }
        }
    }

    hstd::UnorderedMap<sem::Org*, int> id_cache;

    int getOrCreateNodeId(sem::SemId<sem::Org> node) {
        if (!id_cache.contains(node.get())) {
            int id = nextNodeId++;
            id_cache.insert_or_assign(node.get(), id);
        }
        return id_cache.at(node.get());
    }

    /// \brief Return the id of the hashtag, registering it on the first usage.
    int getOrCreateHashtagId(sem::HashTagFlat const& flat) {
        auto it = hashtagIds.find(flat);
        if (it != hashtagIds.end()) { return it->second; }

        int id = nextHashtagId++;
        hashtagIds.insert_or_assign(flat, id);

        duckdb::vector<duckdb::Value> tags;
        for (auto const& tag : flat.tags) { tags.push_back(duckdb::Value{tag.toBase()}); }

        execute(
            *stmtInsertHashtag,
            id,
            duckdb::Value::LIST(duckdb::LogicalType::VARCHAR, tags));
        return id;
    }

    void insertNode(
        int                                     id,
        std::string const&                      kind,
        hstd::Opt<org::parse::SourceLoc> const& loc) {
        if (loc) {
            execute(
                *stmtInsertNode,
                id,
                kind,
                loc->line,
                loc->column,
                loc->file_id.getUnmasked());
        } else {
            execute(
                *stmtInsertNode,
                id,
                kind,
                duckdb::Value{},
                duckdb::Value{},
                duckdb::Value{});
        }
    }

    void insertNesting(int fromId, int toId) {
        execute(*stmtInsertNesting, fromId, toId);
    }

    template <typename T>
    void registerVisitor() {
        visitors.insert_or_assign(
            T::staticKind,
            [impl = DbNodeVisitImpl<T>{*this}](
                sem::SemId<sem::Org> node, DbContext& ctx, int id, int parentId) mutable {
                impl.visit(node.as<T>(), ctx, id, parentId);
            });
    }

    void registerVisitors();
};

/// \brief Shared visit logic for `Stmt`-derived nodes with `attached` children.
struct DbStmtVisitImpl {
    std::unique_ptr<duckdb::Appender> stmtInsertAttached;

    explicit DbStmtVisitImpl(DbContext& ctx) {
        stmtInsertAttached = ctx.createAppender(
            "attached", {"owner_id", "node_id", "kind", "text"});
    }

    void visitAttached(sem::SemId<sem::Stmt> node, DbContext& ctx, int id) {
        for (auto const& attached : node->attached) {
            int attachedId = ctx.getOrCreateNodeId(attached);
            ctx.execute(
                *stmtInsertAttached,
                id,
                attachedId,
                hstd::fmt1(attached->getKind()),
                toValue(format_to_str(attached)));
        }
    }
};

/// \brief Type-specific database population for non-node AST values.
template <typename T>
struct DbValueVisitImpl {
    explicit DbValueVisitImpl(DbContext&) {}
    void visit(T const&, DbContext&, int) {}
};

template <>
struct DbValueVisitImpl<sem::HashTagText> {
    std::unique_ptr<duckdb::Appender> stmtInsertHashtagNode;

    explicit DbValueVisitImpl(DbContext& ctx) {
        stmtInsertHashtagNode = ctx.createAppender(
            "hashtag_node", {"node_id", "hashtag_id"});
    }

    void visit(sem::HashTagText const& value, DbContext& ctx, int ownerId) {
        hstd::UnorderedSet<int> visited_tags;
        for (auto const& flat : value.getFlatHashes()) {
            int tagId = ctx.getOrCreateHashtagId(flat);
            if (!visited_tags.contains(tagId)) {
                // Guard against `#head##[same, same, same]`
                ctx.execute(*stmtInsertHashtagNode, ownerId, tagId);
            }
            visited_tags.incl(tagId);
        }
    }
};

/// \brief Type-specific database population for a single AST node.
///
/// The default implementation does nothing; specializations hold the prepared
/// statements for the dedicated tables of the node kind they handle.
template <typename T>
struct DbNodeVisitImpl {
    explicit DbNodeVisitImpl(DbContext&) {}
    void visit(sem::SemId<T>, DbContext&, int, int) {}
};

template <>
struct DbNodeVisitImpl<sem::HashTag> {
    DbValueVisitImpl<sem::HashTagText> hashtags;

    explicit DbNodeVisitImpl(DbContext& ctx) : hashtags{ctx} {}

    void visit(sem::SemId<sem::HashTag> node, DbContext& ctx, int id, int) {
        hashtags.visit(node->text, ctx, id);
    }
};

hstd::Pair<duckdb::Value, duckdb::Value> split_user_time(
    hstd::Opt<hstd::UserTime> const& time) {
    if (time) {
        auto breakdown = time->getBreakdown();
        return {
            toValue(breakdown.zone),
            duckdb::Value::TIMESTAMPSEC(duckdb::timestamp_sec_t{time->toUnixTimestamp()}),
        };
    } else {
        return {duckdb::Value{}, duckdb::Value{}};
    }
}

template <>
struct DbNodeVisitImpl<sem::Subtree> {
    std::unique_ptr<duckdb::Appender> stmtInsertSubtree;
    std::unique_ptr<duckdb::Appender> stmtInsertSubtreeLogbook;
    std::unique_ptr<duckdb::Appender> stmtInsertSubtreeProperty;

    explicit DbNodeVisitImpl(DbContext& ctx) {
        // REFACTOR: Instead of using this unreadable drivel, create a wrapper utility
        // that will allow the user to define a boost-described enum and use it to assign
        // the fields in the query. Define a nested enum type, then create a query by
        // simply passing the enum as a template type parameter to the factory function;
        // the enum indices and field names can be retrieved automatically, and boost
        // described enum does not have gap. It would also allow the execute operation to
        // be written as a key-value JSON- `{{Query::field, toValue(...)}}` operation, or
        // `queryObject.value(...)`.
        //
        // If duckdb::Value is easy to move, the queryObject might have API like
        // `obj.setField(Query::field, toValue())`, making explicit NULL/std::nullopt
        // assign unnecessary -- missing values are simply not assigned instead of having
        // to introduce all variables in form of `closedId` in scope.
        stmtInsertSubtree = ctx.createAppender(
            "subtree",
            {
                "node_id",
                "level",
                "tree_id",
                "todo",
                "priority",
                "title",
                "description",
                "is_comment",
                "is_archived",
                "completion_done",
                "completion_full",
                "completion_is_percent",
                "closed_time_id",
                "deadline_time_id",
                "scheduled_time_id",
                "tag_ids",
            });

        stmtInsertSubtreeLogbook = ctx.createAppender(
            "subtree_logbook",
            {
                "subtree_id",
                "item_index",
                "kind",
                "time_from",
                "time_from_zone",
                "time_to",
                "time_to_zone",
                "description",
            });

        stmtInsertSubtreeProperty = ctx.createAppender(
            "subtree_property",
            {"subtree_id", "item_index", "kind", "name", "subkind", "value"});
    }

    void visit(sem::SemId<sem::Subtree> node, DbContext& ctx, int id, int) {
        duckdb::vector<duckdb::Value> tagIds;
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
                                      ? duckdb::Value{format_to_str(*node->description)}
                                      : duckdb::Value{};

        ctx.execute(
            *stmtInsertSubtree,
            id,
            node->level,
            toValue(node->treeId),
            toValue(node->todo),
            toValue(node->priority),
            toValue(node->getCleanTitle()),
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

            duckdb::Value logDescription = log->desc ? duckdb::Value{format_to_str(
                                                           log->desc->asOrg())}
                                                     : duckdb::Value{};


            auto const& [from_zone, from_time] = split_user_time(time);
            auto const& [to_zone, to_time]     = split_user_time(
                log->head.isClock() ? log->head.getClock().to : std::nullopt);

            ctx.execute(
                *stmtInsertSubtreeLogbook,
                id,
                i,
                hstd::fmt1(log->head.getLogKind()),
                from_time,
                from_zone,
                to_time,
                to_zone,
                logDescription);
        }

        for (int i = 0; i < node->properties.size(); ++i) {
            auto const& prop = node->properties.at(i);
            ctx.execute(
                *stmtInsertSubtreeProperty,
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
struct DbNodeVisitImpl<sem::Paragraph> : DbStmtVisitImpl {
    std::unique_ptr<duckdb::Appender> stmtInsertParagraph;

    explicit DbNodeVisitImpl(DbContext& ctx) : DbStmtVisitImpl{ctx} {
        stmtInsertParagraph = ctx.createAppender(
            "paragraph", {"node_id", "text", "timestamp_id", "admonition", "tag_ids"});
    }

    void visit(sem::SemId<sem::Paragraph> node, DbContext& ctx, int id, int) {
        visitAttached(node.as<org::sem::Stmt>(), ctx, id);

        hstd::Opt<int> timestampId;
        auto           timestamps = node->getTimestampNodes();
        if (!timestamps.empty()) {
            timestampId = ctx.getOrCreateNodeId(timestamps.at(0));
        }

        hstd::Opt<hstd::Str> admonition;
        auto                 admonitions = node->getAdmonitions();
        if (!admonitions.empty()) { admonition = admonitions.at(0); }

        duckdb::vector<duckdb::Value> tagIds;
        for (auto const& tag : node->getLeadHashtags()) {
            for (auto const& flat : tag->text.getFlatHashes()) {
                tagIds.push_back(duckdb::Value{ctx.getOrCreateHashtagId(flat)});
            }
        }

        ctx.execute(
            *stmtInsertParagraph,
            id,
            toValue(format_to_str(node.asOrg())),
            toValue(timestampId),
            toValue(admonition),
            duckdb::Value::LIST(duckdb::LogicalType::INTEGER, tagIds));
    }
};

template <>
struct DbNodeVisitImpl<sem::Time> {
    std::unique_ptr<duckdb::Appender> stmtInsertTimeStatic;
    std::unique_ptr<duckdb::Appender> stmtInsertTimeDynamic;

    explicit DbNodeVisitImpl(DbContext& ctx) {
        stmtInsertTimeStatic = ctx.createAppender(
            "time_static",
            {
                "node_id",
                "is_active",
                "year",
                "month",
                "day",
                "hour",
                "minute",
                "second",
                "zone",
                "timestamp",
                "repeat",
            });
        stmtInsertTimeDynamic = ctx.createAppender(
            "time_dynamic", {"node_id", "is_active", "expr"});
    }

    void visit(sem::SemId<sem::Time> node, DbContext& ctx, int id, int) {
        if (node->isStatic()) {
            auto const& staticTime        = node->getStatic();
            auto        breakdown         = staticTime.time.getBreakdown();
            auto const& [zone, timestamp] = split_user_time(staticTime.time);
            ctx.execute(
                *stmtInsertTimeStatic,
                id,
                node->isActive,
                toValue(breakdown.year),
                toValue(breakdown.month),
                toValue(breakdown.day),
                toValue(breakdown.hour),
                toValue(breakdown.minute),
                toValue(breakdown.second),
                zone,
                timestamp,
                hstd::to_json_eval(staticTime.repeat).dump());
        } else {
            auto const& dynamicTime = node->getDynamic();
            ctx.execute(
                *stmtInsertTimeDynamic,
                id,
                node->isActive,
                hstd::to_json_eval(dynamicTime.expr).dump());
        }
    }
};

template <>
struct DbNodeVisitImpl<sem::Table> {
    std::unique_ptr<duckdb::Appender> stmtInsertTable;
    std::unique_ptr<duckdb::Appender> stmtInsertRow;

    explicit DbNodeVisitImpl(DbContext& ctx) {
        stmtInsertTable = ctx.createAppender("table", {"node_id", "is_block"});
        stmtInsertRow   = ctx.createAppender(
            "row", {"node_id", "table_id", "row_index", "is_block"});
    }

    void visit(sem::SemId<sem::Table> node, DbContext& ctx, int id, int) {
        ctx.execute(*stmtInsertTable, id, node->isBlock);
        for (int i = 0; i < node->rows.size(); ++i) {
            auto const& row   = node->rows.at(i);
            int         rowId = ctx.getOrCreateNodeId(row.asOrg());
            ctx.execute(*stmtInsertRow, rowId, id, i, row->isBlock);
        }
    }
};

template <>
struct DbNodeVisitImpl<sem::Row> {
    std::unique_ptr<duckdb::Appender> stmtInsertCell;

    explicit DbNodeVisitImpl(DbContext& ctx) {
        stmtInsertCell = ctx.createAppender(
            "cell", {"node_id", "row_id", "cell_index", "is_block", "text"});
    }

    void visit(sem::SemId<sem::Row> node, DbContext& ctx, int id, int) {
        for (int i = 0; i < node->cells.size(); ++i) {
            auto const& cell   = node->cells.at(i);
            int         cellId = ctx.getOrCreateNodeId(cell.asOrg());
            ctx.execute(
                *stmtInsertCell,
                cellId,
                id,
                i,
                cell->isBlock,
                toValue(format_to_str(cell.asOrg())));
        }
    }
};

template <>
struct DbNodeVisitImpl<sem::List> : DbStmtVisitImpl {
    std::unique_ptr<duckdb::Appender> stmtInsertList;
    std::unique_ptr<duckdb::Appender> stmtInsertListItem;

    explicit DbNodeVisitImpl(DbContext& ctx) : DbStmtVisitImpl{ctx} {
        stmtInsertList = ctx.createAppender(
            "list", {"node_id", "is_description", "is_numbered"});
        stmtInsertListItem = ctx.createAppender(
            "list_item",
            {"node_id", "list_id", "item_index", "checkbox", "bullet", "header"});
    }

    void visit(sem::SemId<sem::List> node, DbContext& ctx, int id, int) {
        visitAttached(node.as<org::sem::Stmt>(), ctx, id);

        ctx.execute(
            *stmtInsertList, id, node->isDescriptionList(), node->isNumberedList());

        int itemIndex = 0;
        for (auto const& sub : node->subnodes) {
            if (auto item = sub.asOpt<sem::ListItem>()) {
                int itemId = ctx.getOrCreateNodeId(item);

                duckdb::Value header = item->header
                                         ? duckdb::Value{format_to_str(*item->header)}
                                         : duckdb::Value{};

                ctx.execute(
                    *stmtInsertListItem,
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

template <>
struct DbNodeVisitImpl<sem::Link> : DbStmtVisitImpl {
    explicit DbNodeVisitImpl(DbContext& ctx) : DbStmtVisitImpl{ctx} {}

    void visit(sem::SemId<sem::Link> node, DbContext& ctx, int id, int) {
        visitAttached(node.as<org::sem::Stmt>(), ctx, id);
    }
};

template <>
struct DbNodeVisitImpl<sem::File> {
    std::unique_ptr<duckdb::Appender> stmtInsertFile;

    explicit DbNodeVisitImpl(DbContext& ctx) {
        stmtInsertFile = ctx.createAppender(
            "file", {"node_id", "rel_path", "abs_path", "kind"});
    }

    void visit(sem::SemId<sem::File> node, DbContext& ctx, int id, int) {
        ctx.execute(
            *stmtInsertFile,
            id,
            node->relPath.toBase(),
            node->absPath.toBase(),
            hstd::fmt1(node->getFileKind()));
    }
};

template <>
struct DbNodeVisitImpl<sem::Directory> {
    std::unique_ptr<duckdb::Appender> stmtInsertDirectory;

    explicit DbNodeVisitImpl(DbContext& ctx) {
        stmtInsertDirectory = ctx.createAppender(
            "directory", {"node_id", "rel_path", "abs_path"});
    }

    void visit(sem::SemId<sem::Directory> node, DbContext& ctx, int id, int) {
        ctx.execute(
            *stmtInsertDirectory, id, node->relPath.toBase(), node->absPath.toBase());
    }
};

void DbContext::registerVisitors() {
    registerVisitor<sem::Subtree>();
    registerVisitor<sem::Paragraph>();
    registerVisitor<sem::Time>();
    registerVisitor<sem::Table>();
    registerVisitor<sem::Row>();
    registerVisitor<sem::List>();
    registerVisitor<sem::HashTag>();
    registerVisitor<sem::Link>();
    registerVisitor<sem::File>();
    registerVisitor<sem::Directory>();
}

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
void dbVisitField(T const&, DbContext&, int) {}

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
    ctx.insertNode(id, hstd::fmt1(node->getKind()), node.asOrg()->loc);
    // node.asOrg()->loc.has_value()
    if (0 <= parentId) { ctx.insertNesting(parentId, id); }

    hstd::for_each_field_with_bases<T>(
        [&](auto const& field) { dbVisitField(node.get()->*field.pointer, ctx, id); });

    auto it = ctx.visitors.find(node->getKind());
    if (it != ctx.visitors.end()) { it->second(node.asOrg(), ctx, id, parentId); }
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
            throw hstd::runtime_error::init(
                hstd::fmt("Failed to parse directory {}", input.native()));
        }
        node = *parsed;
    } else if (shared.opts.withIncludes) {
        node = shared.parseContext->parseFileWithIncludes(input, directoryParams);
    } else {
        node = shared.parseContext->parseFileOpts(input, params);
    }

    if (cmd.output.empty()) {
        throw std::runtime_error(
            "The `db` subcommand requires an `--output` path for the DuckDB database");
    }

    auto output = hstd::fs::absolute(hstd::fs::path{cmd.output});
    if (hstd::fs::exists(output)) { hstd::fs::remove(output); }

    DbContext ctx{output.native()};
    ctx.conn.BeginTransaction();

    for (auto const& [id, source_file] : shared.parseContext->source->store.pairs()) {
        ctx.execute(*ctx.stmtSourceFiles, id.getUnmasked(), toValue(source_file->path));
    }

    dbVisitNode(node, ctx, -1);
    ctx.closeAppenders();
    ctx.conn.Commit();
}
