#include <haxorg_cpp_org_lib/sem/SemOrgFormat.hpp>
#include <hstd_cpp_lib/stdlib/Ranges.hpp>
#include <hstd_cpp_lib/stdlib/algorithms/Enumerate.hpp>
#include <hstd_cpp_lib/stdlib/algorithms/strutils.hpp>
#include <hstd_cpp_lib/stdlib/containers/algorithms.hpp>
#include <hstd_cpp_lib/stdlib/formatting/Formatter.hpp>
#include <hstd_cpp_lib/stdlib/formatting/specializations/OptFormatter.hpp>
#include <hstd_cpp_lib/stdlib/formatting/specializations/VariantFormatter.hpp>
#include <hstd_cpp_lib/stdlib/formatting/specializations/VecFormatter.hpp>

using namespace org::sem;
using namespace hstd;
using namespace org::algo;

#pragma clang diagnostic error "-Wswitch"


namespace {
long GetTimeDelta(UserTime const& from, UserTime const& to) {
    auto from_utc = cctz::convert(
        from.time, from.zone ? *from.zone : cctz::utc_time_zone());
    auto to_utc = cctz::convert(to.time, to.zone ? *to.zone : cctz::utc_time_zone());
    return (to_utc - from_utc).count();
}

std::string FormatTimeDelta(long delta_seconds) {
    long delta   = delta_seconds / 60;
    long hours   = delta / 60;
    long minutes = delta % 60;
    return fmt::format("{}:{:02}", hours, minutes);
}

std::string FormatPath(org::sem::SubtreePath const& path) {
    return join("/"_str_view, path.path);
}

} // namespace

auto Formatter::toString(org::sem::OrgArg id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    if (id.isNil()) {
        return str("");
    } else {
        switch (id->getKind()) {
#define _case(__Kind)                                                                    \
    case org::sem::OrgSemKind::__Kind: return toString(id.as<__Kind>(), ctx);
            EACH_SEM_ORG_KIND(_case)
#undef _case
        }
    }
}

void Formatter::add(Res id, Res other) {
    auto const& bl = b.at(other);
    if (bl.size() == 0 && (bl.isLine() || bl.isStack())) {
        return;
    } else {
        b.add_at(id, other);
    }
}

Formatter::Res Formatter::toString(sem::AttrList const& args, Context const& ctx) {
    Res res = b.stack();
    for (auto const& it : enumerator(args.items)) {
        if (!it.is_first()) { b.add_at(res, str(" ")); }
        b.add_at(res, toString(it.value(), ctx));
    }
    return res;
}

Formatter::Res Formatter::toString(sem::TodoKeyword const& id, Context const& ctx) {
    auto res = b.line();
    b.add_at(res, str(id.name));
    using T = sem::TodoKeyword::Transition;
    if (id.onEnter != T::None || id.onLeave != T::None || id.shortcut) {
        b.add_at(res, str(")"));
        if (id.shortcut) { b.add_at(res, str(id.shortcut.value())); }

        auto write = [&](T t) {
            switch (t) {
                case T::None: break;
                case T::NoteWithTimestamp: b.add_at(res, str("@")); break;
                case T::Timestamp: b.add_at(res, str("!")); break;
            }
        };

        if (id.onEnter != T::None) { write(id.onEnter); }

        if (id.onLeave != T::None) {
            b.add_at(res, str("/"));
            write(id.onLeave);
        }

        b.add_at(res, str("("));
    }
    return res;
}


void Formatter::add_subnodes(Res result, SemId<Org> id, Context const& ctx) {
    for (auto const& it : id->subnodes) { add(result, toString(it, ctx)); }
}

auto Formatter::toString(SemId<RadioTarget> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line(
        Vec<Res>::Splice(
            str("<<<"),
            rv::transform(
                id->words | rv::intersperse(" ") | rv::join,
                [&](Str const& word) { return this->str(word.toBase()); })
                | rs::to<Vec>(),
            str(">>>")));
}

auto Formatter::toString(SemId<TextTarget> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str("<<"_ss + id->text + ">>"_ss);
}

auto Formatter::toString(SemId<Word> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(id->text);
}


auto Formatter::toString(SemId<Macro> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    Vec<Res> parameters;

    for (auto const& it : id->attrs.getAll().items) {
        parameters.push_back(toString(it, ctx));
    }

    if (parameters.empty()) {
        return str(Str("{{{") + id->name + Str("}}}"));
    } else {
        return b.line(
            Vec<Res>::Splice(
                str(Str("{{{") + id->name + Str("(")),
                b.join(parameters, str(", ")),
                str(")}}}") //
                ));
    }
}

std::string nestedHashtag(org::sem::HashTagText const& hash) {
    std::string res = hash.head;
    if (hash.subtags.empty()) {
        // pass
    } else if (hash.subtags.size() == 1) {
        res += "##";
        res += nestedHashtag(hash.subtags.at(0));
    } else {
        res += "##[";
        res += hash.subtags                 //
             | rv::transform(nestedHashtag) //
             | rv::intersperse(",")         //
             | rv::join                     //
             | rs::to<std::string>();       //
        res += "]";
    }
    return res;
}


auto Formatter::toString(sem::HashTagText const& hash, Context const& ctx) -> Res {
    return str(nestedHashtag(hash));
}

Formatter::Res colonHashtags(Formatter* f, CVec<SemId<HashTag>> tags) {
    return f->b.join(
        Vec<Formatter::Res>::Splice(
            tags | rv::transform([&](SemId<HashTag> const& tag) -> Formatter::Res {
                return f->str(nestedHashtag(tag->text));
            })),
        f->str(":"));
}

auto Formatter::toString(SemId<Document> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    Res result = b.stack();

    bool hadDocumentProperties = false;

    if (id->title) {
        add(result, b.line({str("#+title: "), toString(*id->title, ctx)}));
        hadDocumentProperties = true;
    }

    if (id->options) {
        Vec<Res> buf;
        if (id->options->initialVisibility != InitialSubtreeVisibility::ShowEverything) {
            switch (id->options->initialVisibility) {
                case InitialSubtreeVisibility::ShowEverything:
                    buf.push_back(str("showeverything"));
                    break;
                case InitialSubtreeVisibility::Content:
                    buf.push_back(str("content"));
                    break;
                case InitialSubtreeVisibility::Overview:
                    buf.push_back(str("overview"));
                    break;
                case InitialSubtreeVisibility::ShowAll:
                    buf.push_back(str("showall"));
                    break;
                case InitialSubtreeVisibility::Show2Levels:
                    buf.push_back(str("show2levels"));
                    break;
                case InitialSubtreeVisibility::Show3Levels:
                    buf.push_back(str("show3levels"));
                    break;
                case InitialSubtreeVisibility::Show4Levels:
                    buf.push_back(str("show4levels"));
                    break;
                case InitialSubtreeVisibility::Show5Levels:
                    buf.push_back(str("show5levels"));
                    break;
            }
        }

        if (id->options->linkVisibility) {
            switch (id->options->linkVisibility.value()) {
                case LinkVisibility::LiteralLinks:
                    buf.push_back(str("literallinks"));
                    break;
                case LinkVisibility::DescriptiveLinks:
                    buf.push_back(str("descriptivelinks"));
                    break;
            }
        }

        if (!buf.empty()) { add(result, b.line({str("#+startup: "), b.line(buf)})); }
    }


    if (id->options && id->options->columns) {
        Vec<Res> buf;
        buf.push_back(str("#+columns:"));

        for (auto const& col : id->options->columns.value().columns) {
            Str res;
            res += "%";
            if (col.width) { res += fmt1(col.width.value()); }

            if (col.property) { res += col.property.value(); }

            if (col.propertyTitle) {
                res += hstd::fmt("({})", col.propertyTitle.value());
            }
            using type = sem::ColumnView::Summary;

            if (col.summary) {
                auto const& s = col.summary.value();
                res += "[";
                if (s.isCheckboxAggregate()) {
                    auto const& check = s.getCheckboxAggregate();
                    switch (check.kind) {
                        case type::CheckboxAggregate::Kind::AggregateFractionRec: {
                            res += "x/";
                            break;
                        }
                        case type::CheckboxAggregate::Kind::AggregatePercentRec: {
                            res += "x%";
                            break;
                        }
                        case type::CheckboxAggregate::Kind::IfAllNested: {
                            res += "x";
                            break;
                        }
                    }
                } else {
                    auto const& math = s.getMathAggregate();
                    switch (math.kind) {
                        case type::MathAggregate::Kind::Max: {
                            res += "min";
                            break;
                        }
                        case type::MathAggregate::Kind::LowHighEst: {
                            res += "est+";
                            break;
                        }
                        case type::MathAggregate::Kind::Mean: {
                            res += "avg";
                            break;
                        }
                        case type::MathAggregate::Kind::Min: {
                            res += "min";
                            break;
                        }
                        case type::MathAggregate::Kind::Sum: {
                            res += "sum";
                            break;
                        }
                    }
                }
                res += "]";
            }

            buf.push_back(str(res));
        }

        add(result, b.join(buf, str(" ")));
    }

    if (!id->filetags.empty()) {
        add(result,
            b.line({str("#+filetags: :"), colonHashtags(this, id->filetags), str(":")}));
        hadDocumentProperties = true;
    }

    if (!id->options->todoKeywords.empty() || !id->options->doneKeywords.empty()) {
        auto keywords = b.line();
        b.add_at(keywords, str("#+keywords"));

        Vec<Res> tmp;
        for (auto const& k : id->options->todoKeywords) {
            tmp.push_back(toString(k, ctx));
        }

        if (id->options->doneKeywords.empty()) {
            tmp.push_back(str("|"));
            for (auto const& k : id->options->doneKeywords) {
                tmp.push_back(toString(k, ctx));
            }
        }

        b.add_at(keywords, b.join(tmp, str(" ")));

        add(result, keywords);
    }

    if (id->author) {
        add(result, b.line({str("#+author: "), toString(*id->author, ctx)}));
        hadDocumentProperties = true;
    }

    Vec<Res> exp;

    {
        auto const& ec = id->options->exportConfig;
        using BL       = sem::DocumentExportConfig::BrokenLinks;
        switch (ec.brokenLinks) {
            case BL::None: break;
            case BL::Ignore: exp.push_back(str("broken-links:ignore")); break;
            case BL::Mark: exp.push_back(str("broken-links:mark")); break;
            case BL::Raise: exp.push_back(str("broken-links:raise")); break;
        }
    }

    if (!exp.empty()) {
        add(result,
            b.line({
                str("#+options: "),
                b.join(exp, str(" ")),
            }));
    }

    if (!id->options.isNil()) {
        for (auto const& prop : id->options->properties) {
            using P = sem::NamedProperty;
            switch (prop.getKind()) {
                case P::Kind::CustomRaw: {
                    add(result,
                        b.line({
                            str("#+property: "),
                            str(prop.getCustomRaw().name),
                            str(" "),
                            str(prop.getCustomRaw().value),
                        }));
                    break;
                }
                case P::Kind::CustomArgs: {
                    Vec<Res> tmp;
                    tmp.push_back(str("#+property: "));
                    tmp.push_back(str(prop.getCustomArgs().name));
                    for (auto const& it : prop.getCustomArgs().attrs.getFlatArgs()) {
                        tmp.push_back(str(" "));
                        tmp.push_back(toString(it, ctx));
                    }
                    add(result, b.line(tmp));
                    break;
                }
                case P::Kind::ExportLatexHeader: {
                    add(result,
                        str(hstd::fmt(
                            "#+latex_header: {}", prop.getExportLatexHeader().header)));
                    break;
                }
                case P::Kind::ExportLatexClass: {
                    add(result,
                        str(hstd::fmt(
                            "#+latex_header: {}",
                            prop.getExportLatexClass().latexClass)));
                    break;
                }
                case P::Kind::ExportLatexClassOptions: {
                    add(result,
                        str(hstd::fmt(
                            "#+latex_class_options: {}",
                            prop.getExportLatexClassOptions().options.at(0))));
                    break;
                }
                default: {
                    throw hstd::logic_error::init(
                        hstd::fmt(
                            "Unexpected document-level property: {}", prop.getKind()));
                }
            }
        }
    }

    if (hadDocumentProperties) { add(result, str("")); }

    for (auto const& sub : id->subnodes) { add(result, toString(sub, ctx)); }

    if (b.at(result).size() == 0) { add(result, str("")); }

    return result;
}

auto Formatter::toString(SemId<RawText> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(id->text);
}

auto Formatter::toString(SemId<DocumentFragment> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    Res result = b.stack();
    for (auto const& it : id->subnodes) { add(result, toString(it, ctx)); }
    return result;
}

auto Formatter::toString(SemId<CriticMarkup> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    using K = CriticMarkup::Kind;
    switch (id->kind) {
        case K::Deletion: {
            return b.line({str("{--"), toString(id.at(0), ctx), str("--}")});
        }
        case K::Addition: {
            return b.line({str("{++"), toString(id.at(0), ctx), str("++}")});
        }
        case K::Substitution: {
            return b.line(
                {str("{~~"),
                 toString(id.at(0), ctx),
                 str("~>"),
                 toString(id.at(1), ctx),
                 str("~~}")});
        }
        case K::Highlighting: {
            return b.line({str("{=="), toString(id.at(0), ctx), str("==}")});
        }
        case K::Comment: {
            return b.line({str("{>>"), toString(id.at(0), ctx), str("<<}")});
        }
    }
}

auto Formatter::toString(SemId<InlineFootnote> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    if (id->definition) {
        return b.line({
            str("[fn::"),
            toString(id->definition.value(), ctx),
            str("]"),
        });
    } else {
        return str(hstd::fmt("[fn:{}]", id->tag));
    }
}

Formatter::Res Formatter::toString(sem::LispCode const& id, Context const& ctx) {
    using C = sem::LispCode;

    return std::visit(
        overloaded{
            [&](C::Boolean const& b) -> Res { return str(b.value ? "t" : "nil"); },
            [&](C::Quoted const& l) -> Res {
                auto res = b.line({str("'")});
                for (auto const& it : enumerator(l.items)) {
                    if (!it.is_first()) { b.add_at(res, str(" ")); }
                    b.add_at(res, toString(it.value(), ctx));
                }
                return res;
            },
            [&](C::Vector const& l) -> Res {
                auto res = b.line({str("[")});
                for (auto const& it : enumerator(l.items)) {
                    if (!it.is_first()) { b.add_at(res, str(" ")); }
                    b.add_at(res, toString(it.value(), ctx));
                }
                b.add_at(res, str("]"));
                return res;
            },
            [&](C::List const& l) -> Res {
                auto res = b.line({str("(")});
                for (auto const& it : enumerator(l.items)) {
                    if (!it.is_first()) { b.add_at(res, str(" ")); }
                    b.add_at(res, toString(it.value(), ctx));
                }
                b.add_at(res, str(")"));
                return res;
            },
            [&](C::Call const& c) -> Res {
                auto res = b.line({str("("), str(c.name)});
                for (auto const& arg : c.args) {
                    b.add_at(res, str(" "));
                    b.add_at(res, toString(arg, ctx));
                }
                b.add_at(res, str(")"));
                return res;
            },
            [&](C::KeyValue const& kv) {
                return b.line({
                    str(hstd::fmt(":{} ", kv.name)),
                    toString(kv.value.front(), ctx),
                });
            },
            [&](C::Ident const& i) -> Res { return str(i.name); },
            [&](C::Real const& r) -> Res { return str(fmt1(r.value)); },
            [&](C::Number const& r) -> Res { return str(fmt1(r.value)); },
            [&](C::Text const& r) -> Res { return str(hstd::fmt("\"{}\"", r.value)); },
        },
        id.data);
}

auto Formatter::toString(sem::AttrValue const& id, Context const& ctx) -> Res {
    auto result = b.line();
    if (id.name) { b.add_at(result, str(":"_ss + id.name.value() + " "_ss)); }

    if (id.varname) {
        b.add_at(result, str(id.varname.value()));
        b.add_at(result, str("="));
    }

    if (id.isTextValue()) {
        Str value = id.getString().replaceAll("\"", "\\\"");
        if (id.isQuoted) { value = escape_for_write(value, true); }
        b.add_at(result, str(value));
    } else if (id.isFileReference()) {
        b.add_at(result, str(id.getFileReference().file));
        b.add_at(result, str(":"));
        b.add_at(result, str(id.getFileReference().reference));
    } else {
        b.add_at(result, toString(id.getLispValue().code, ctx));
    }

    return result;
}

auto Formatter::toString(SemId<BlockCodeEvalResult> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str("TODO");
}

auto Formatter::toString(SemId<BlockCode> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    bool isInline = ctx.isInline;

    auto     result = isInline ? b.line() : b.stack();
    Vec<Res> parameters;
    if (!id->attrs.isEmpty()) { parameters.push_back(toString(id->attrs, ctx)); }

    auto head = isInline ? b.line({str("src_")}) : b.line({str("#+begin_src")});

    if (id->lang) { add(head, str((isInline ? "" : " ") + *id->lang)); }

    if (!parameters.empty()) {
        if (isInline) {
            add(head, str("["));
        } else {
            add(head, str(" "));
        }

        add(head, b.join(parameters, str(" ")));

        if (isInline) { add(head, str("]")); }
    }

    add(result, head);
    if (isInline) { add(result, str("{")); }
    for (auto const& it : id->lines) {
        auto line = b.line();
        for (auto const& part : it.parts) {
            switch (part.getKind()) {
                case BlockCodeLine::Part::Kind::Raw: {
                    add(line, str(part.getRaw().code));
                    break;
                }
                case BlockCodeLine::Part::Kind::Callout: {
                    add(line, str(part.getCallout().name));
                    break;
                }
                case BlockCodeLine::Part::Kind::Tangle: {
                    add(line, str("<<"));
                    add(line, str(part.getTangle().target));
                    add(line, str(">>"));
                    break;
                }
            }
        }

        if (it.parts.empty()) { add(line, str("")); }

        add(result, line);
    }

    if (isInline) {
        add(result, str("}"));
    } else {
        add(result, str("#+end_src"));
    }

    for (auto const& res : id->result) {
        add(result, str("#+results:"));
        add(result, toString(res->node, ctx));
    }

    auto out = stackAttached(result, id.as<sem::Stmt>(), ctx);
    return out;
}

auto Formatter::toString(SemId<CmdTblfm> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(__PRETTY_FUNCTION__);
}

auto Formatter::toString(SemId<List> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    Res result = b.stack();
    for (auto const& it : id->subnodes) { add(result, toString(it, ctx)); }

    return stackAttached(result, id.as<sem::Stmt>(), ctx);
}

auto Formatter::toString(SemId<SubtreeLog> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(__PRETTY_FUNCTION__);
}

auto Formatter::toString(SemId<Empty> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str("");
}

auto Formatter::toString(SemId<NoNode> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str("");
}

auto Formatter::toString(SemId<Newline> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    auto result = b.stack();

    for (int i = 1; i < id->text.size(); ++i) { add(result, str("")); }

    return result;
}

auto Formatter::toString(SemId<Monospace> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line(Vec<Res>::Splice(str("~"), toSubnodes(id, ctx), str("~")));
}

auto Formatter::toString(sem::LinkTarget const& t, Context const& ctx) -> Res {

    Res head = str("");
    switch (t.getKind()) {
        case LinkTarget::Kind::Person: {
            head = str("person:" + t.getPerson().name);
            break;
        }

        case LinkTarget::Kind::Attachment: {
            head = str("attachment:" + t.getAttachment().file);
            break;
        }

        case LinkTarget::Kind::File: {
            head = str("file:" + t.getFile().file);
            break;
        }

        case LinkTarget::Kind::Id: {
            head = str("id:" + t.getId().text);
            break;
        }

        case LinkTarget::Kind::Internal: {
            head = str(t.getInternal().target);
            break;
        }

        case LinkTarget::Kind::Raw: {
            head = str(t.getRaw().text);
            break;
        }

        case LinkTarget::Kind::CustomId: {
            head = str("#" + t.getCustomId().text);
            break;
        }

        case LinkTarget::Kind::SubtreeTitle: {
            head = str("*" + FormatPath(t.getSubtreeTitle().title));
            break;
        }

        case LinkTarget::Kind::Footnote: {
            head = str("fn:"_ss + t.getFootnote().target);
            break;
        }

        case LinkTarget::Kind::UserProtocol: {
            head = str(
                t.getUserProtocol().protocol + ":"_ss + t.getUserProtocol().target);
        }
    }

    return head;
}

Formatter::Res Formatter::toString(sem::TimeValue const& args, Context const& ctx) {
    if (args.isFixedTime()) {
        return b.line({
            str(args.isActive ? "<" : "["),
            str(args.getFixedTime().time.format(UserTime::Format::OrgFormat)),
            str(args.isActive ? ">" : "]"),
        });
    } else {
        return b.line({
            str(args.isActive ? "<%%" : "[%%"),
            toString(args.getDynamicTime().time, ctx),
            str(args.isActive ? ">" : "]"),
        });
    }
}

auto Formatter::toString(SemId<Link> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    auto const& t = id->target;
    if (t.getKind() == LinkTarget::Kind::Raw && !id->description) {
        return str(t.getRaw().text);
    } else {
        Res head = toString(t, ctx);
        if (t.getKind() == LinkTarget::Kind::Footnote && !id->description.has_value()) {
            return b.line({
                str("["),
                head,
                str("]"),
            });
        } else if (id->description) {
            return b.line({
                str("[["),
                head,
                str("]["),
                toString(id->description.value(), ctx),
                str("]]"),
            });
        } else {
            return b.line({
                str("[["),
                head,
                str("]]"),
            });
        }
    }
}

auto Formatter::toString(SemId<Symbol> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    Res result = b.line({str("\\" + id->name)});
    for (auto const& [key, value] : id->parameters) {
        if (key) {
            add(result,
                b.line({
                    str("["),
                    str(*key),
                    str("="),
                    str(value),
                    str("]"),
                }));
        } else {
            add(result, b.line({str("["), str(value), str("]")}));
        }
    }

    for (auto const& it : id->positional) {
        add(result, b.line({str("{"), toString(it, ctx), str("}")}));
    }

    return result;
}

auto Formatter::toString(SemId<CmdCaption> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line({str("#+caption: "), toString(id->text, ctx)});
}

auto Formatter::toString(SemId<CmdCreator> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line({str("#+creator: "), toString(id->text, ctx)});
}

auto Formatter::toString(SemId<CmdAuthor> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line({str("#+author: "), toString(id->text, ctx)});
}

auto Formatter::toString(SemId<CmdEmail> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line({str("#+email: "), str(id->text)});
}

auto Formatter::toString(SemId<CmdLanguage> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line({str("#+language: "), str(id->text)});
}

auto Formatter::toString(SemId<CmdColumns> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line({str("#+columns: ")});
}

auto Formatter::toString(SemId<CmdCall> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    auto res = b.line({str("#+call: ")});

    b.add_at(res, str(id->name));

    if (!id->insideHeaderAttrs.isEmpty()) {
        b.add_at(res, str("["));
        b.add_at(res, toString(id->insideHeaderAttrs, ctx));
        b.add_at(res, str("]"));
    }

    if (!id->callAttrs.isEmpty()) {
        b.add_at(res, str("("));
        bool isFirst = true;
        for (auto const& it : id->callAttrs.getAll().items) {
            if (!isFirst) { b.add_at(res, str(", ")); }
            isFirst = false;
            b.add_at(res, toString(it, ctx));
        }

        b.add_at(res, str(")"));
    }

    if (!id->insideHeaderAttrs.isEmpty()) {
        b.add_at(res, str(" "));
        b.add_at(res, toString(id->insideHeaderAttrs, ctx));
    }

    return res;
}

auto Formatter::toString(SemId<CmdCustomRaw> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line({str(hstd::fmt("#+{}: {}", id->name, id->text))});
}

auto Formatter::toString(SemId<CmdCustomArgs> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line({str(hstd::fmt("#+{}:", id->name)), toString(id->attrs, ctx)});
}

auto Formatter::toString(SemId<CmdCustomText> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line({str(hstd::fmt("#+{}: ", id->name)), toString(id->text, ctx)});
}

auto Formatter::toString(SemId<CmdName> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line({str("#+name: " + id->name)});
}

auto Formatter::toString(SemId<ErrorGroup> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    auto result = b.line({});
    for (auto const& sub : id->diagnostics) { add(result, toString(sub, ctx)); }
    return result;
}

auto Formatter::toString(SemId<ErrorItem> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line({str(hstd::fmt1(id->diag))});
}

auto Formatter::toString(SemId<ErrorSkipToken> id, Context const& ctx) -> Res {
    if (id.isNil()) {
        return str("<nil>");
    } else {
        return str(id->text);
    }
}

auto Formatter::toString(SemId<ErrorSkipGroup> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    Res res = b.line();
    for (auto const& it : id->skipped) { b.add_at(res, toString(it, ctx)); }
    return res;
}

auto Formatter::toString(SemId<Call> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    auto result = b.line({
        str("#+call: "),
        str(id->name),
    });

    Vec<Res> parameters;


    for (auto const& it : id->attrs.positional.items) {
        if (it.getString().contains(",")) {
            parameters.push_back(str(hstd::fmt("={}=", it.getString())));
        } else {
            parameters.push_back(str(it.getString()));
        }
    }

    for (auto const& key : sorted(id->attrs.named.keys())) {
        for (auto const& it : id->attrs.named.at(key).items) {
            parameters.push_back(
                str(hstd::fmt("{}={}", it.name.value(), it.getString())));
        }
    }

    add(result, str("("));
    if (!parameters.empty()) { add(result, b.join(parameters, str(", "))); }
    add(result, str(")"));

    return result;
}

auto Formatter::toString(SemId<DocumentGroup> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(__PRETTY_FUNCTION__);
}

auto Formatter::toString(SemId<Escaped> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str("\\" + id->text);
}

auto Formatter::toString(SemId<Par> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(__PRETTY_FUNCTION__);
}

auto Formatter::toString(SemId<Placeholder> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line(Vec<Res>::Splice(str("<"), str(id->text), str(">")));
}

auto Formatter::toString(SemId<BigIdent> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(id->text);
}


auto Formatter::toString(SemId<HashTag> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str("#" + nestedHashtag(id->text));
}

auto Formatter::toString(SemId<MarkQuote> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(__PRETTY_FUNCTION__);
}

auto Formatter::toString(SemId<TextSeparator> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str("------------");
}

auto Formatter::toString(SemId<Time> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    Res result = b.line();

    add(result, str(id->isActive ? "<" : "["));
    if (id->isStatic()) {
        auto const&     s    = id->getStatic();
        UserTime const& time = s.time;
        add(result, str(time.format(UserTime::Format::OrgFormat)));
        using M = Time::Repeat::Mode;
        using P = Time::Repeat::Period;

        auto fmt_period = [](P p) {
            switch (p) {
                case P::Day: return "d";
                case P::Month: return "m";
                case P::Hour: return "h";
                case P::Week: return "w";
                case P::Year: return "y";
                case P::Minute: return "M";
            }
        };

        for (auto const& r : s.repeat) {
            switch (r.mode) {
                case M::None: break;
                case M::Exact: add(result, str("+")); break;
                case M::FirstMatch: add(result, str("++")); break;
                case M::SameDay: add(result, str(".+")); break;
            }

            add(result, str(fmt1(r.count)));
            add(result, str(fmt_period(r.period)));
        }

        if (s.warn) {
            add(result, str(fmt1(s.warn->count)));
            add(result, str(fmt_period(s.warn->period)));
        }

    } else {
        add(result, str("%%"));
        add(result, toString(id->getDynamic().expr, ctx));
    }
    add(result, str(id->isActive ? ">" : "]"));

    return result;
}

auto Formatter::toString(SemId<StmtList> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line(toSubnodes(id, ctx));
}

auto Formatter::toString(SemId<TimeRange> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line({toString(id->from, ctx), str("--"), toString(id->to, ctx)});
}

auto Formatter::toString(SemId<Row> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(__PRETTY_FUNCTION__);
}

auto Formatter::toString(SemId<Cell> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(__PRETTY_FUNCTION__);
}


auto Formatter::toString(sem::SubtreeCompletion const& id, Context const& ctx) -> Res {
    if (id.isPercent) {
        return str(hstd::fmt("[{}%]", id.done));
    } else {
        return str(hstd::fmt("[{}/{}]", id.done, id.full));
    }
}

auto Formatter::toString(SemId<BlockCenter> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.stack(
        Vec<Res>::Splice(
            str("#+begin_center"), toSubnodes(id, ctx), str("#+end_center")));
}

auto Formatter::toString(SemId<Bold> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line(Vec<Res>::Splice(str("*"), toSubnodes(id, ctx), str("*")));
}

auto Formatter::toString(SemId<Space> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(id->text);
}

auto Formatter::toString(SemId<ListItem> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    Res body = b.stack();
    if (id->header) {
        Res head = b.line();
        add(head, toString(*id->header, ctx));
        add(head, str(" :: "));
        if (id->subnodes.has(0)) {
            add(head, toString(id->at(0), ctx));
            add(body, head);
            add(body, str(""));

            for (auto const& sub : id->subnodes | rv::drop(1)) {
                add(body, toString(sub, ctx));
            }
        }
    } else {
        for (auto const& sub : id->subnodes) { add(body, toString(sub, ctx)); }
    }

    Str checkbox;
    switch (id->checkbox) {
        case CheckboxState::Empty: checkbox = "[ ] "; break;
        case CheckboxState::Done: checkbox = "[x] "; break;
        case CheckboxState::Partial: checkbox = "[-] "; break;
        case CheckboxState::None: checkbox = ""; break;
    }


    return b.line({
        str((id->bullet ? id->bullet.value() + " "_ss : "- ") + checkbox),
        body,
    });
}

auto Formatter::toString(SemId<AtMention> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str("@" + id->text);
}

auto Formatter::toString(SemId<Italic> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line(Vec<Res>::Splice(str("/"), toSubnodes(id, ctx), str("/")));
}

auto Formatter::toString(SemId<Table> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    Res result = b.stack();
    if (id->isBlock) {
        add(result,
            b.line({
                str("#+begin_table"),
                toString(id->attrs, ctx),
            }));
    }

    for (auto const& in_row : id->rows) {
        if (in_row->isBlock) {
            Res row = b.stack({b.line({
                str("#+row:"),
                toString(in_row->attrs, ctx),
            })});

            for (auto const& in_cell : in_row->cells) {
                if (in_cell->isBlock) {
                    Res cell = b.stack({b.line({
                        str("#+cell:"),
                        toString(in_cell->attrs, ctx),
                    })});
                    for (auto const& item : in_cell) { add(cell, toString(item, ctx)); }
                    add(row, cell);
                } else {
                    Res cell = b.line({str("| ")});
                    for (auto const& item : in_cell) { add(cell, toString(item, ctx)); }
                    add(row, cell);
                }
            }
            add(result, row);
        } else {
            Res row = b.line({str("| ")});
            for (auto const& in_cell : in_row->cells) {
                Res cell = b.line();
                for (auto const& item : in_cell->subnodes) {
                    add(cell, str(" "));
                    add(cell, toString(item, ctx));
                    add(cell, str(" "));
                }

                add(row, cell);
                add(row, str("|"));
            }


            add(result, row);
        }
    }

    if (id->isBlock) { add(result, str("#+end_table")); }

    return stackAttached(result, id.as<sem::Stmt>(), ctx);
}

auto Formatter::toString(SemId<BlockAdmonition> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(__PRETTY_FUNCTION__);
}

auto Formatter::toString(SemId<CmdAttr> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line({
        str("#+attr_"_ss + id->target + ": "_ss),
        toString(id->attrs, ctx),
    });
}

auto Formatter::toString(SemId<Strike> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line(Vec<Res>::Splice(str("+"), toSubnodes(id, ctx), str("+")));
}


auto Formatter::toString(AttrGroup const& id, Context const& ctx) -> Res {
    Vec<Res> result;
    for (auto const& pos : id.positional.items) { result.push_back(toString(pos, ctx)); }

    Vec<Str> its;
    for (auto const& k : id.named.keys()) { its.push_back(k); }

    rs::sort(its, [](Str const& lhs, Str const& rhs) -> bool {
        return lhs.toBase() < rhs.toBase();
    });

    for (auto const& key : its) { result.push_back(toString(id.named.at(key), ctx)); }

    if (result.empty()) {
        return str("");
    } else {
        return b.join(result, str(" "));
    }
}

auto Formatter::toString(SemId<Latex> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    if (id->subnodes.size() == 0) {
        return str("\\(\\)");
    } else {
        return b.line({str("\\("), toString(id->at(0), ctx), str("\\)")});
    }
}

auto Formatter::toString(SemId<Subtree> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    Res title = b.line({});
    {
        Vec<Res> lead;
        Vec<Res> tags;

        if (id->todo) { lead.push_back(str(id->todo.value())); }
        if (id->isComment) { lead.push_back(str("COMMENT")); }
        if (id->priority) {
            lead.push_back(str(hstd::fmt("[#{}]", id->priority.value())));
        }
        if (id->isArchived) { tags.push_back(str("ARCHIVE")); }

        if (!id->title->subnodes.empty()) { lead.push_back(toString(id->title, ctx)); }

        if (id->completion) { lead.push_back(toString(id->completion.value(), ctx)); }

        if (!id->tags.empty()) { tags.push_back(colonHashtags(this, id->tags)); }

        if (!tags.empty()) {
            lead.push_back(b.line({
                str(":"),
                b.join(tags, str(":")),
                str(":"),
            }));
        }

        if (!lead.empty()) { add(title, b.join(lead, str(" "))); }
    }

    Res head = b.at(title).size() == 0 ? b.stack() : b.stack({title});

    if (id->scheduled) {
        add(head, b.line({str("SCHEDULED: "), toString(*id->scheduled, ctx)}));
    }

    if (id->deadline) {
        add(head, b.line({str("DEADLINE: "), toString(*id->deadline, ctx)}));
    }

    if (id->closed) { add(head, b.line({str("CLOSED: "), toString(*id->closed, ctx)})); }

    if (!id->properties.empty() || id->treeId) {
        add(head, str(":PROPERTIES:"));
        if (id->treeId) { add(head, str(hstd::fmt(":ID: {}", *id->treeId))); }

        for (auto const& prop : id->properties) {
            using P = sem::NamedProperty;
            switch (prop.getKind()) {
                case P::Kind::CustomSubtreeFlags: {
                    add(head,
                        b.line({
                            str(hstd::fmt(
                                ":prop_args:{}:", prop.getCustomSubtreeFlags().name)),
                            toString(prop.getCustomSubtreeFlags().value, ctx),
                        }));
                    break;
                }
                case P::Kind::CustomSubtreeJson: {
                    add(head,
                        str(hstd::fmt(
                            ":prop_json:{}: {}",
                            prop.getCustomSubtreeJson().name,
                            prop.getCustomSubtreeJson().value.dump(0))));
                    break;
                }
                case P::Kind::ExportLatexCompiler: {
                    add(head,
                        str(hstd::fmt(
                            ":latex_compiler: {}",
                            prop.getExportLatexCompiler().compiler)));
                    break;
                }
                case P::Kind::ExportOptions: {
                    add(head,
                        str(hstd::fmt(
                            ":export_options:{}: {}",
                            prop.getExportOptions().backend,
                            prop.getExportOptions().values
                                | rv::transform([](Pair<Str, Str> const& pair) {
                                      return hstd::fmt("{}:{}", pair.first, pair.second);
                                  })
                                | rv::intersperse(" ") //
                                | rv::join             //
                                | rs::to<std::string>())));
                    break;
                }
                case P::Kind::ExportLatexClassOptions: {
                    add(head,
                        str(hstd::fmt(
                            ":latex_class_options: {}",
                            prop.getExportLatexClassOptions().options)));
                    break;
                }
                case P::Kind::CookieData: {
                    add(head,
                        str(hstd::fmt(
                            ":cookie: {}{}",
                            prop.getCookieData().source,
                            prop.getCookieData().isRecursive ? " recursive" : "")));
                    break;
                }
                case P::Kind::ExportLatexHeader: {
                    add(head,
                        str(hstd::fmt(
                            ":latex_header: {}", prop.getExportLatexHeader().header)));
                    break;
                }
                case P::Kind::CustomId: {
                    add(head, str(hstd::fmt(":custom_id: {}", prop.getCustomId().value)));
                    break;
                }
                case P::Kind::ExportLatexClass: {
                    add(head,
                        str(hstd::fmt(
                            ":latex_class: {}", prop.getExportLatexClass().latexClass)));
                    break;
                }
                case P::Kind::Trigger: {
                    add(head, str(hstd::fmt(":trigger:")));
                    break;
                }
                case P::Kind::ArchiveTodo: {
                    add(head,
                        str(hstd::fmt(":archive_todo: {}", prop.getArchiveTodo().todo)));
                    break;
                }
                case P::Kind::ArchiveTarget: {
                    add(head,
                        str(hstd::fmt(
                            ":archive: {}::* {}",
                            prop.getArchiveTarget().pattern,
                            FormatPath(prop.getArchiveTarget().path))));
                    break;
                }
                case P::Kind::ArchiveOlpath: {
                    add(head,
                        str(hstd::fmt(
                            ":archive_olpath: {}",
                            FormatPath(prop.getArchiveOlpath().path))));
                    break;
                }
                case P::Kind::ArchiveTime: {
                    add(head,
                        str(hstd::fmt(
                            ":archive_time: [{}]",
                            prop.getArchiveTime().time.format(
                                UserTime::Format::OrgFormat))));
                    break;
                }
                case P::Kind::Ordered: {
                    add(head,
                        str(hstd::fmt(
                            ":ordered: {}", prop.getOrdered().isOrdered ? "t" : "nil")));
                    break;
                }
                case P::Kind::Nonblocking: {
                    add(head,
                        str(hstd::fmt(
                            ":nonblocking: {}",
                            prop.getNonblocking().isBlocking ? "t" : "nil")));
                    break;
                }
                case P::Kind::HashtagDef: {
                    add(head,
                        str(hstd::fmt(
                            ":hashtag_def: {}",
                            nestedHashtag(prop.getHashtagDef().hashtag))));
                    break;
                }
                case P::Kind::CustomArgs: {
                    auto const& ca   = prop.getCustomArgs();
                    auto        line = b.line();
                    add(line,
                        str(hstd::fmt(
                            ":{}:{}{} ",
                            ca.name,
                            ca.sub.value_or(""),
                            ca.sub ? ":" : "")));

                    add(line, toString(ca.attrs, ctx));
                    add(head, line);
                    break;
                }
                case P::Kind::RadioId: {
                    add(head,
                        str(hstd::fmt(
                            ":radio_id: {}",
                            join(" "_str_view, prop.getRadioId().words))));
                    break;
                }
                case P::Kind::Unnumbered: {
                    add(head, str(hstd::fmt(":unnumbered:")));
                    break;
                }
                case P::Kind::Blocker: {
                    add(head, str(hstd::fmt(":blocker: {}", prop.getBlocker().blockers)));
                    break;
                }
                case P::Kind::ArchiveCategory: {
                    add(head,
                        str(hstd::fmt(
                            ":archive_category: {}",
                            prop.getArchiveCategory().category)));
                    break;
                }
                case P::Kind::Created: {
                    add(head,
                        b.line({
                            str(":CREATED: "),
                            toString(prop.getCreated().time, ctx),
                        }));
                    break;
                }
                case P::Kind::CustomRaw: {
                    add(head,
                        b.line({
                            str(":"_ss + prop.getCustomRaw().name + ": "_ss),
                            str(prop.getCustomRaw().value),
                        }));
                    break;
                }
                case P::Kind::Effort: {
                    add(head,
                        b.line(
                            {str(":EFFORT: "),
                             str(hstd::fmt(
                                 "{}:{}",
                                 prop.getEffort().hours,
                                 prop.getEffort().minutes))}));
                    break;
                }
                case P::Kind::Visibility: {
                    add(head,
                        str(hstd::fmt(":visibility: {}", prop.getVisibility().level)));
                    break;
                }
                case P::Kind::ArchiveFile: {
                    add(head,
                        str(hstd::fmt(":archive_file: {}", prop.getArchiveFile().file)));
                    break;
                }
            }
        }

        add(head, str(":END:"));
    }

    if (!id->logbook.empty()) {
        add(head, str(":LOGBOOK:"));
        for (auto const& log : id->logbook) {
            using Log    = sem::SubtreeLogHead;
            Res log_head = str("");
            switch (log->head.getLogKind()) {
                case Log::Kind::Tag: {
                    auto const& tag = log->head.getTag();

                    log_head = b.line({
                        str("- Tag \"#"),
                        toString(tag.tag, ctx),
                        str("\""),
                        str(tag.added ? " Added" : " Removed"),
                        str(" on "),
                        toString(tag.on, ctx),
                    });

                    break;
                }

                case Log::Kind::Refile: {
                    auto const& refile = log->head.getRefile();

                    log_head = b.line({
                        str("- Refiled on "),
                        toString(refile.on, ctx),
                        str(" from [["),
                        toString(refile.from, ctx),
                        str("]]"),
                    });

                    break;
                }

                case Log::Kind::State: {
                    auto const& state = log->head.getState();

                    log_head = b.line({
                        str(hstd::fmt(
                            "- State \"{}\" from \"{}\" ", state.to, state.from)),
                        toString(state.on, ctx),
                    });

                    break;
                }

                case Log::Kind::Note: {
                    auto const& note = log->head.getNote();
                    log_head         = b.line({
                        str("- Note taken on "),
                        toString(note.on, ctx),
                    });

                    break;
                }

                case Log::Kind::Clock: {
                    auto const& clock = log->head.getClock();

                    if (clock.to) {
                        log_head = b.line({
                            str("CLOCK: "),
                            toString(clock.from, ctx),
                            str("--"),
                            toString(clock.to.value(), ctx),
                            str(hstd::fmt(
                                " => {}",
                                FormatTimeDelta(
                                    GetTimeDelta(clock.from, clock.to.value())))),
                        });
                    } else {
                        log_head = b.line({
                            str("CLOCK: "),
                            toString(clock.from, ctx),
                        });
                    }


                    break;
                }

                case Log::Kind::Priority: {
                    auto const& priority = log->head.getPriority();
                    switch (priority.action) {
                        case Log::Priority::Action::Added: {
                            log_head = b.line({
                                str("- Priority "),
                                str(priority.newPriority.value()),
                                str(" added on "),
                                toString(priority.on, ctx),
                            });
                            break;
                        }
                        case Log::Priority::Action::Changed: {
                            log_head = b.line({
                                str("- Priority "),
                                str(priority.newPriority.value()),
                                str(" changed from "),
                                str(priority.oldPriority.value()),
                                str(" on "),
                                toString(priority.on, ctx),
                            });
                            break;
                        }
                        case Log::Priority::Action::Removed: {
                            log_head = b.line({
                                str("- Priority "),
                                str(priority.oldPriority.value()),
                                str(" removed on "),
                                toString(priority.on, ctx),
                            });
                            break;
                        }
                    }

                    break;
                }

                default: {
                    log_head = b.line({
                        str("- "),
                        toString(log->desc.value(), ctx),
                    });
                }
            }

            if (log->desc) {
                add(log_head, str(" \\\\"));
                LOGIC_ASSERTION_CHECK_FMT(
                    !log->desc.value().isNil(), "{}", log->head.getLogKind());

                add(head, log_head);
                add(head,
                    b.indent(2, b.stack(toSubnodes(log->desc.value().asOrg(), ctx))));
            } else {
                add(head, log_head);
            }
        }
        add(head, str(":END:"));
    }

    Res result = b.stack();

    add(result, b.line({str(std::string(id->level, '*')), str(" "), head}));

    if (!id->subnodes.empty()) {
        add(result, str(""));
        add_subnodes(result, id.asOrg(), ctx);
    }

    return result;
}

auto Formatter::toString(SemId<DocumentOptions> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(__PRETTY_FUNCTION__);
}

auto Formatter::toString(SemId<Verbatim> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line(Vec<Res>::Splice(str("="), toSubnodes(id, ctx), str("=")));
}

auto Formatter::toString(SemId<BlockQuote> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return stackAttached(
        b.stack(
            Vec<Res>::Splice(
                b.line({str("#+begin_quote "), toString(id->attrs, ctx)}),
                toSubnodes(id, ctx),
                str("#+end_quote"))),
        id.as<sem::Stmt>(),
        ctx);
}

auto Formatter::toString(SemId<BlockComment> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.stack(
        Vec<Res>::Splice(
            str("#+begin_comment"), toSubnodes(id, ctx), str("#+end_comment")));
}

auto Formatter::toString(SemId<BlockVerse> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.stack(
        Vec<Res>::Splice(str("#+begin_verse"), toSubnodes(id, ctx), str("#+end_verse")));
}


auto Formatter::toString(SemId<CmdInclude> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(__PRETTY_FUNCTION__);
}

auto Formatter::toString(SemId<File> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(__PRETTY_FUNCTION__);
}

auto Formatter::toString(SemId<Directory> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(__PRETTY_FUNCTION__);
}

auto Formatter::toString(SemId<Symlink> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(__PRETTY_FUNCTION__);
}

auto Formatter::toString(SemId<Punctuation> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(id->text);
}

auto Formatter::toString(SemId<FileTarget> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return str(__PRETTY_FUNCTION__);
}

template <typename T>
Vec<T> OptVec(Opt<T> const& value) {
    if (value) {
        return Vec<T>{*value};
    } else {
        return Vec<T>{};
    }
}

auto Formatter::toString(SemId<BlockExport> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    Res head = b.line();
    add(head, str("#+begin_export " + id->exporter));
    if (!id->attrs.isEmpty()) {
        add(head, str(" "));
        add(head, toString(id->attrs, ctx));
    }

    return b.stack(Vec<Res>::Splice(head, str(id->content), str("#+end_export")));
}

auto Formatter::toString(SemId<InlineExport> id, Context const& ctx) -> Res {
    return str(hstd::fmt("@@{}:{}@@", id->exporter, id->content));
}

auto Formatter::toString(SemId<CmdExport> id, Context const& ctx) -> Res {
    return str(hstd::fmt("#+export_{}: {}", id->exporter, id->content));
}

auto Formatter::toString(SemId<BlockExample> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.stack(
        Vec<Res>::Splice(
            str("#+begin_example"), toSubnodes(id, ctx), str("#+end_example")));
}

auto Formatter::toString(SemId<BlockDynamicFallback> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.stack(
        Vec<Res>::Splice(
            str("#+begin_" + id->name), toSubnodes(id, ctx), str("#+end_" + id->name)));
}

auto Formatter::toString(SemId<ColonExample> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.stack(Vec<Res>::Splice(id->subnodes | rv::transform([&](OrgArg sub) {
                                        return b.line({str(": "), toString(sub, ctx)});
                                    })));
}


auto Formatter::toString(SemId<Paragraph> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    Res     result = b.stack();
    Context ctx2   = ctx;
    ctx2.isInline  = true;
    for (auto const& line : id->subnodes | rv::split_when([](sem::SemId<sem::Org> id) {
                                return id->getKind() == org::sem::OrgSemKind::Newline;
                            })) {
        Res line_out = b.line();
        for (auto const& item : line) { add(line_out, toString(item, ctx2)); }
        add(result, line_out);
    }

    if (id.size() == 1 && id.at(0)->is(org::sem::OrgSemKind::Link)) {
        return stackAttached(result, id.at(0).as<sem::Stmt>(), ctx);
    } else {
        return stackAttached(result, id.as<sem::Stmt>(), ctx);
    }
}

auto Formatter::toString(SemId<Underline> id, Context const& ctx) -> Res {
    if (id.isNil()) { return str("<nil>"); }
    return b.line(Vec<Res>::Splice(str("_"), toSubnodes(id, ctx), str("_")));
}


Formatter::Res Formatter::stackAttached(Res prev, SemId<Stmt> stmt, Context const& ctx) {
    if (stmt->attached.empty()) {
        return prev;
    } else {
        auto res = b.stack();
        for (auto const& attach : stmt->attached) { add(res, toString(attach, ctx)); }
        add(res, prev);
        return res;
    }
}
