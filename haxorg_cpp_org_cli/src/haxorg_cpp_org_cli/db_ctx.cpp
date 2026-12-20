#include "hstd_cpp_lib/stdlib/formatting/Debug.hpp"
#include <haxorg_cpp_org_cli/db_ctx.hpp>
#include <haxorg_cpp_org_cli/db_sem_appender.hpp>
#include <haxorg_cpp_org_lib/exporters/ExporterUltraplain.hpp>
#include <haxorg_cpp_org_lib/sem/SemOrgFormat.hpp>
#include <hstd_cpp_lib/stdlib/Filesystem.hpp>
#include <hstd_cpp_lib/stdlib/containers/MapSerde.hpp>
#include <hstd_cpp_lib/stdlib/containers/VariantSerde.hpp>
#include <hstd_cpp_lib/stdlib/formatting/Formatter.hpp>
#include <hstd_cpp_lib/stdlib/serde/JsonSerde.hpp>

#include <map>
#include <type_traits>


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

hstd::Str format_to_str(org::sem::OrgArg node) {
    return org::algo::ExporterUltraplain::toStr(node);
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

/// Mutable export state; the accessor owns all database resources.
struct DbContext {
    /// Generated database API responsible for conversion and appender lifetime.
    DbAccessor accessor;

    /// Next identifier assigned to a semantic node.
    int nextNodeId = 0;

    /// Link identifiers whose database records have already been inserted.
    hstd::UnorderedSet<int> insertedLinkIds;

    /// Stable identifiers shared by all references to the same semantic node.
    hstd::UnorderedMap<sem::Org const*, int> nodeIds;

    /// Stable identifiers for flattened hashtag paths.
    hstd::UnorderedMap<sem::HashTagFlat, int> hashtagIds;

    /// Next identifier assigned to a flattened hashtag.
    int nextHashtagId = 0;

    explicit DbContext(hstd::fs::path const& path)
        : accessor{path, __CURRENT_FILE_DIR__ / "db_schema.sql"} {}

    /// Return the stable identifier assigned to a semantic node.
    template <typename T>
    int getOrCreateNodeId(sem::SemId<T> const& node) {
        return getOrCreateNodeIdCheckCreated(node).first;
    }

    template <typename T>
    hstd::Pair<int, bool> getOrCreateNodeIdCheckCreated(sem::SemId<T> const& node) {
        auto* pointer       = node.get();
        auto [it, inserted] = nodeIds.try_emplace(pointer, nextNodeId);
        if (inserted) { ++nextNodeId; }
        return {it->second, inserted};
    }

    /// Resolve an optional semantic reference without introducing a NULL value.
    template <typename T>
    hstd::Opt<int> getOptionalNodeId(hstd::Opt<sem::SemId<T>> const& node) {
        if (node) {
            return getOrCreateNodeId(*node);
        } else {
            return std::nullopt;
        }
    }

    /// Return the hashtag identifier, inserting its value on first use.
    int getOrCreateHashtagId(sem::HashTagFlat const& flat) {
        auto [it, inserted] = hashtagIds.try_emplace(flat, nextHashtagId);
        if (inserted) {
            ++nextHashtagId;
            accessor.insert_HashTagFlat(it->second, flat.tags);
        }
        return it->second;
    }

    /// Insert the common node record with optional source coordinates.
    void insertNode(
        int                                     id,
        hstd::Str const&                        kind,
        hstd::Opt<org::parse::SourceLoc> const& loc) {
        hstd::Opt<int> line;
        hstd::Opt<int> column;
        hstd::Opt<int> fileId;

        if (loc) {
            line   = loc->line;
            column = loc->column;
            fileId = loc->file_id.getUnmasked();
        }

        accessor.insert_Node(id, kind, line, column, fileId);
    }
};

/// Shared visit logic for statement-attached semantic nodes.
struct DbStmtVisitImpl {
    /// Record attached nodes using their stable identifiers and formatted text.
    static void visitAttached(sem::SemId<sem::Stmt> const& node, DbContext& ctx, int id) {
        for (auto const& attached : node->attached) {
            ctx.accessor.insert_Attached(
                id,
                ctx.getOrCreateNodeId(attached),
                hstd::Str{hstd::fmt1(attached->getKind())},
                format_to_str(attached));
        }
    }
};

/// Type-specific database population for non-node AST values.
template <typename T>
struct DbValueVisitImpl {
    /// Values without dedicated database records require no insertion.
    static void visit(T const&, DbContext&, int) {}
};

template <>
struct DbValueVisitImpl<sem::HashTagText> {
    static void visit(sem::HashTagText const& value, DbContext& ctx, int ownerId) {
        hstd::UnorderedSet<int> visitedTags;
        for (auto const& flat : value.getFlatHashes()) {
            int tagId = ctx.getOrCreateHashtagId(flat);
            if (!visitedTags.contains(tagId)) {
                // Guard against `#head##[same, same, same]`
                ctx.accessor.insert_HashTagNode(ownerId, tagId);
                visitedTags.incl(tagId);
            }
        }
    }
};

/// Type-specific database population for a single AST node.
template <typename T>
struct DbNodeVisitImpl {
    /// Nodes without dedicated records only receive common node metadata.
    static void visit(sem::SemId<T> const&, DbContext&, int, int) {}
};

template <>
struct DbNodeVisitImpl<sem::HashTag> {
    static void visit(sem::SemId<sem::HashTag> const& node, DbContext& ctx, int id, int) {
        DbValueVisitImpl<sem::HashTagText>::visit(node->text, ctx, id);
    }
};

template <>
struct DbNodeVisitImpl<sem::Subtree> {
    static void visit(sem::SemId<sem::Subtree> const& node, DbContext& ctx, int id, int) {
        hstd::Vec<int> tagIds;
        for (auto const& tag : node->tags) {
            for (auto const& flat : tag->text.getFlatHashes()) {
                tagIds.push_back(ctx.getOrCreateHashtagId(flat));
            }
        }

        ctx.accessor.insert_Subtree(
            id,
            node->level,
            node->treeId,
            node->todo,
            node->completion,
            ctx.getOptionalNodeId(node->description),
            tagIds,
            ctx.getOrCreateNodeId(node->title),
            ctx.getOptionalNodeId(node->closed),
            ctx.getOptionalNodeId(node->deadline),
            ctx.getOptionalNodeId(node->scheduled),
            node->isComment,
            node->isArchived,
            node->priority);

        for (int i = 0; i < node->logbook.size(); ++i) {
            auto const& log  = node->logbook.at(i);
            auto        time = logEntryTime(log->head);

            hstd::Opt<hstd::Str> description;
            if (log->desc) { description = format_to_str(log->desc->asOrg()); }

            hstd::Opt<hstd::UserTime> timeTo;
            if (log->head.isClock()) { timeTo = log->head.getClock().to; }

            ctx.accessor.insert_SubtreeLogHead(
                id, i, log->head.getLogKind(), time, timeTo, description);
        }

        for (int i = 0; i < node->properties.size(); ++i) {
            auto const& property = node->properties.at(i);
            ctx.accessor.insert_SubtreeProperties(id, i, property.getKind(), property);
        }
    }
};

template <>
struct DbNodeVisitImpl<sem::Paragraph> : DbStmtVisitImpl {
    static void visit(
        sem::SemId<sem::Paragraph> const& node,
        DbContext&                        ctx,
        int                               paragraph_id,
        int) {
        visitAttached(node.as<sem::Stmt>(), ctx, paragraph_id);

        bool leading = true;

        hstd::Opt<int64_t>   timestampId;
        hstd::Opt<hstd::Str> admonition;
        hstd::Vec<int>       tagIds;
        hstd::Vec<int>       linkIds;

        hstd::Str                     res;
        org::algo::ExporterUltraplain exp;

        for (auto const& sub : node) {
            if (leading) {
                switch (sub->getKind()) {
                    case sem::OrgSemKind::HashTag: {
                        for (auto const& flat :
                             sub.as<sem::HashTag>()->text.getFlatHashes()) {
                            tagIds.push_back(ctx.getOrCreateHashtagId(flat));
                        }
                        break;
                    }

                    case sem::OrgSemKind::Time: {
                        timestampId = ctx.getOrCreateNodeId(sub.as<sem::Time>());
                        break;
                    }

                    case sem::OrgSemKind::BigIdent: {
                        auto bi = sub.as<sem::BigIdent>()->text;
                        if (1 < bi.size()) { // "I" at the start of the paragraph
                            admonition = bi;
                        }
                        break;
                    }

                    case sem::OrgSemKind::Space: break;

                    default: leading = false;
                }
            }

            if (!leading) {
                exp.visit(res, sub);
                org::eachSubnodeRec(
                    sub,
                    org::sem::OrgSemKind::Link,
                    [&](sem::SemId<sem::Org> const& node) {
                        auto link    = node.as<org::sem::Link>();
                        int  link_id = ctx.getOrCreateNodeId(node);

                        if (!ctx.insertedLinkIds.contains(link_id)) {
                            // [[https://something.com][https://something.com]]` will be
                            // walked over multiple times, since the description paragraph
                            // itself is a valid paragraph.
                            hstd::Opt<int> description_paragraph;
                            if (link->description) {
                                description_paragraph = ctx.getOrCreateNodeId(
                                    link->description.value());
                            }

                            ctx.accessor.insert_Link(
                                link_id,
                                paragraph_id,
                                description_paragraph,
                                link->target.getKind(),
                                link->target);

                            ctx.insertedLinkIds.incl(link_id);
                        }

                        linkIds.push_back(link_id);
                    });
            }
        }

        ctx.accessor.insert_Paragraph(
            paragraph_id, res, timestampId, admonition, tagIds, linkIds);
    }
};

template <>
struct DbNodeVisitImpl<sem::Time> {
    static void visit(sem::SemId<sem::Time> const& node, DbContext& ctx, int id, int) {
        hstd::logic_assertion_check_not_nil(node);
        ctx.accessor.insert_Time(id, node->isActive);

        if (node->isStatic()) {
            auto const& staticTime = node->getStatic();
            ctx.accessor.insert_TimeStatic(
                id,
                staticTime.time,
                hstd::Str{hstd::to_json_eval(staticTime.repeat).dump()});
        } else {
            auto const& dynamicTime = node->getDynamic();
            ctx.accessor.insert_TimeDynamic(
                id, hstd::Str{hstd::to_json_eval(dynamicTime.expr).dump()});
        }
    }
};

template <>
struct DbNodeVisitImpl<sem::Table> {
    static void visit(sem::SemId<sem::Table> const& node, DbContext& ctx, int id, int) {
        ctx.accessor.insert_Table(id, node->isBlock);

        for (int i = 0; i < node->rows.size(); ++i) {
            auto const& row = node->rows.at(i);
            ctx.accessor.insert_Row(ctx.getOrCreateNodeId(row), i);
        }
    }
};

template <>
struct DbNodeVisitImpl<sem::Row> {
    static void visit(sem::SemId<sem::Row> const& node, DbContext& ctx, int, int) {
        for (int i = 0; i < node->cells.size(); ++i) {
            auto const& cell = node->cells.at(i);
            ctx.accessor.insert_Cell(
                ctx.getOrCreateNodeId(cell), i, format_to_str(cell.asOrg()));
        }
    }
};

template <>
struct DbNodeVisitImpl<sem::List> : DbStmtVisitImpl {
    static void visit(sem::SemId<sem::List> const& node, DbContext& ctx, int id, int) {
        visitAttached(node.as<sem::Stmt>(), ctx, id);

        ctx.accessor.insert_List(id, node->isDescriptionList(), node->isNumberedList());

        int itemIndex = 0;
        for (auto const& sub : node->subnodes) {
            if (auto item = sub.asOpt<sem::ListItem>()) {
                ctx.accessor.insert_ListItem(
                    ctx.getOrCreateNodeId(item),
                    itemIndex,
                    hstd::Str{hstd::fmt1(item->checkbox)},
                    item->bullet,
                    ctx.getOptionalNodeId(item->header));
                ++itemIndex;
            }
        }
    }
};

template <>
struct DbNodeVisitImpl<sem::Link> : DbStmtVisitImpl {
    static void visit(sem::SemId<sem::Link> const& node, DbContext& ctx, int id, int) {
        visitAttached(node.as<sem::Stmt>(), ctx, id);
    }
};

template <>
struct DbNodeVisitImpl<sem::File> {
    static void visit(sem::SemId<sem::File> const& node, DbContext& ctx, int id, int) {
        ctx.accessor.insert_File(
            id, node->relPath, node->absPath, hstd::Str{hstd::fmt1(node->getFileKind())});
    }
};

template <>
struct DbNodeVisitImpl<sem::Directory> {
    static void visit(
        sem::SemId<sem::Directory> const& node,
        DbContext&                        ctx,
        int                               id,
        int) {
        ctx.accessor.insert_Directory(id, node->relPath, node->absPath);
    }
};

template <typename T>
void dbVisitNodeImpl(sem::SemId<T> const& node, DbContext& ctx, int parentId);

void dbVisitNode(sem::SemId<sem::Org> const& node, DbContext& ctx, int parentId) {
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
void dbVisitNodeImpl(sem::SemId<T> const& node, DbContext& ctx, int parentId) {
    if (node.isNil()) { return; }

    if constexpr (std::is_base_of_v<sem::Leaf, T> || std::is_base_of_v<sem::Markup, T>) {
        hstd::for_each_field_with_bases<T>([&](auto const& field) {
            dbVisitField(node.get()->*field.pointer, ctx, parentId);
        });
    } else {
        int id = ctx.getOrCreateNodeId(node);
        ctx.insertNode(id, hstd::Str{hstd::fmt1(node->getKind())}, node.asOrg()->loc);

        if (0 <= parentId) { ctx.accessor.insert_Nesting(parentId, id); }

        hstd::for_each_field_with_bases<T>([&](auto const& field) {
            dbVisitField(node.get()->*field.pointer, ctx, id);
        });

        DbNodeVisitImpl<T>::visit(node, ctx, id, parentId);
    }
}

} // namespace


void org::cli::DbCommandContext::run(SharedContext& shared) {
    if (cmd.output.empty()) {
        throw hstd::runtime_error::init(
            "The `db` subcommand requires an `--output` path "
            "for the DuckDB database");
    }

    auto input           = hstd::fs::absolute(hstd::fs::path{cmd.input});
    auto directoryParams = org::parse::OrgDirectoryParseParameters::shared();
    auto params          = org::parse::OrgParseParameters::shared();

    sem::SemId<sem::Org> node;
    if (hstd::fs::is_directory(input)) {
        auto parsed = shared.parseContext->parseDirectoryOpts(input, directoryParams);
        if (!parsed) {
            throw hstd::runtime_error::init(
                fmt::format("Failed to parse directory '{}'", input.native()));
        }
        node = *parsed;
    } else if (shared.opts.withIncludes) {
        node = shared.parseContext->parseFileWithIncludes(input, directoryParams);
    } else {
        node = shared.parseContext->parseFileOpts(input, params);
    }

    auto output = hstd::fs::absolute(hstd::fs::path{cmd.output});
    if (hstd::fs::exists(output)) { hstd::fs::remove(output); }

    DbContext ctx{output};
    ctx.accessor.conn.BeginTransaction();

    for (auto const& [id, sourceFile] : shared.parseContext->source->store.pairs()) {
        ctx.accessor.insert_Source(id.getUnmasked(), sourceFile->path);
    }

    dbVisitNode(node, ctx, -1);

    ctx.accessor.closeAppenders();
    ctx.accessor.conn.Commit();
}
