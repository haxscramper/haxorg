#include "haxorg_cpp_org_lib/exporters/ExporterJson.hpp"
#include <haxorg_cpp_org_lib/lexbase/TraceStructured.hpp>
#include <haxorg_cpp_org_lib/parse/OrgTypesFormatter.hpp>
#include <haxorg_cpp_org_lib/sem/SemConvert.hpp>
#include <hstd_cpp_lib/stdlib/Func.hpp>
#include <hstd_cpp_lib/stdlib/formatting/specializations/OptFormatter.hpp>
#include <hstd_cpp_lib/stdlib/formatting/specializations/VariantFormatter.hpp>


using namespace org::sem;
using namespace hstd;


using onk = org::sem::OrgNodeKind;
using otk = OrgTokenKind;
using Err = OrgConverter::Errors;

org::sem::OrgDiagnostics OrgConverter::MakeInternal(
    std::string const& message,
    int                line,
    char const*        function,
    char const*        file) {
    org::sem::OrgDiagnostics::InternalError ice;
    ice.message  = message;
    ice.function = function;
    ice.line     = line;
    ice.file     = file;
    return org::sem::OrgDiagnostics{ice};
}

org::sem::OrgDiagnostics OrgConverter::MakeConvert(
    org::parse::OrgAdapter const&                 a,
    org::sem::OrgDiagnostics::ConvertError const& conv,
    hstd::Opt<hstd::Str> const&                   extraDetail,
    int                                           line,
    char const*                                   function,
    char const*                                   file) {
    org::sem::OrgDiagnostics::ConvertError res = conv;

    res.convertFile     = file;
    res.convertFunction = function;
    res.convertLine     = line;
    if (extraDetail) { res.detail += extraDetail.value(); }
    res.loc = MakeSourceLocation(a);
    return org::sem::OrgDiagnostics{res};
}

hstd::Opt<org::parse::SourceLoc> OrgConverter::MakeSourceLocation(
    org::parse::OrgAdapter const& a) {
    return getLoc(a);
}

OrgConverter::ConvertError OrgConverter::wrapError(
    Error const&             err,
    parse::OrgAdapter const& adapter) {
    ConvertError result{err};
    auto         loc = getLoc(adapter);

    if (!result.getAdapter().has_value()) { result.setAdapter(adapter); }

    if (loc.has_value()) { result.setLoc(loc.value()); }

    return result;
}

Opt<org::parse::SourceLoc> OrgConverter::getLoc(parse::OrgAdapter const& adapter) {
    if (adapter.isTerminal()) {
        if (adapter.val().loc) {
            return adapter.val().loc.value();
        } else {
            return std::nullopt;
        }
    } else if (adapter.isMono()) {
        return std::nullopt;

    } else if (auto nested = adapter.get().nestedNodes(adapter.id); nested) {
        for (org::parse::OrgId const& id : nested.value()) {
            parse::OrgAdapter sub{adapter.group, id};
            if (sub.isTerminal() && !sub.val().isFake()) { return sub.val().loc; }
        }
    }

    return std::nullopt;
}

std::string OrgConverter::getLocMsg(parse::OrgAdapter const& adapter) {
    Opt<parse::SourceLoc>  loc = getLoc(adapter);
    Opt<parse::OrgTokenId> tok;
    if (adapter.get().isTerminal()) { tok = adapter.get().getToken(); }

    return hstd::fmt(
        "{}:{} (node {}, token {}, pos {})",
        loc ? loc->line : -1,
        loc ? loc->column : -1,
        adapter.id.getIndex(),
        tok ? fmt1(tok->getIndex()) : fmt1("<none>"),
        loc ? loc->pos : -1);
}

void OrgConverter::report(OrgConverter::Report const& in) {
    using fg = TermColorFg8Bit;

    if (!canTrace()) { return; }

    auto getLoc = [&]() -> std::string {
        std::string res;
        if (in.node.has_value()) {
            Opt<parse::SourceLoc> loc = this->getLoc(in.node.value());
            if (loc.has_value()) { res = hstd::fmt("{}:{} ", loc->line, loc->column); }
        }
        return res;
    };

    if (in.kind == ReportKind::Enter || in.kind == ReportKind::EnterField) { incLevel(); }

    ColStream os = getStream();
    if (traceStructured) {
        using namespace org::report;
        EntrySem res;
        res.indent = getLevel();
#define __kind(K)                                                                        \
    case ReportKind::K: {                                                                \
        res.kind = EntrySem::Kind::K;                                                    \
        break;                                                                           \
    }
        switch (in.kind) {
            __kind(EnterField);
            __kind(LeaveField);
            __kind(Leave);
            __kind(Print);
            __kind(Enter);
            __kind(Json);
        }

        if (in.node && !in.node->isNil()) {
            ValueOrgNode node;
            node.kind = fmt1(in.node->kind());
            node.id   = fmt1(in.node->id);
            if (in.node->isTerminal()) { node.value = Str{in.node->val().text()}; }
            res.node = node;
        }

        if (in.msg) { res.message = in.msg; }
        if (in.function) { res.codeFunction = in.function; }
        if (in.line) { res.codeLine = in.line; }

        os << to_json_eval(res).dump();
    } else {
        int start_pos = os.position;
        os << repeat("  ", getLevel());


        switch (in.kind) {
            case ReportKind::EnterField: {
                os << "{ " << fmt1(in.field.value()) << hstd::fmt(" @{}", in.line) << " "
                   << getLoc();
                if (in.msg) { os << " " << *in.msg; }
                break;
            }

            case ReportKind::LeaveField: {
                os << "} " << fmt1(in.field.value()) << " " << getLoc();
                break;
            }

            case ReportKind::Json: {
                if (in.semResult.isNil()) {
                    os << "JSON: null";
                } else {
                    os << "JSON: " << algo::ExporterJson::toJson(in.semResult).dump();
                }
                break;
            }

            case ReportKind::Enter: {
                os << "> " << (in.function ? in.function : "")
                   << hstd::fmt(" @{}", in.line);
                if (in.node.has_value() && in.node->isValid()) {
                    os << " " << fmt1(in.node->kind())
                       << " ID:" << fmt1(in.node->id.getUnmasked());
                }

                os << " " << getLoc();
                if (in.msg) { os << " " << *in.msg; }
                if (in.node.has_value() && in.node->isValid()
                    && in.node->get().isTerminal()) {
                    os << " " << escape_literal(in.node->val().text());
                }
                break;
            }
            case ReportKind::Leave: {
                os << "< " << (in.function ? in.function : "") << " " << getLoc();
                break;
            }

            case ReportKind::Print: {
                os << "  " << (in.function ? in.function : "")
                   << hstd::fmt(" @{}", in.line);
                if (in.msg) {
                    os << " ";
                    int prefix_end = os.position;
                    os.write_indented_after_first(
                        hstd::Str{*in.msg}, prefix_end - start_pos);
                }
            }
        }
    }


    endStream(os);


    if (in.kind == ReportKind::Leave || in.kind == ReportKind::LeaveField) { decLevel(); }
}


struct Builder : OperationsMsgBulder<Builder, OrgConverter::Report> {
    Builder& with_sem(SemId<Org> sem) {
        report.semResult = sem;
        return *this;
    }

    Builder& with_node(Opt<org::parse::OrgAdapter> const& node) {
        report.node = node;
        return *this;
    }

    Builder& with_field(OrgSpecName field) {
        report.field = field;
        return *this;
    }

    Builder(
        OrgConverter::ReportKind kind,
        char const*              file     = __builtin_FILE_NAME(),
        int                      line     = __builtin_LINE(),
        char const*              function = __builtin_FUNCTION()) {
        this->report = OrgConverter::Report{
            OperationsMsg{
                .file     = file,
                .line     = line,
                .function = function,
            },
            .kind = kind,
        };
    }
};

finally_std OrgConverter::trace(
    Opt<In> const&  adapter,
    Opt<Str> const& subname,
    int             line,
    char const*     function) {
    if (canTrace()) {
        report(Builder(OrgConverter::ReportKind::Enter, nullptr, line, function)
                   .with_node(adapter)
                   .with_msg(subname)
                   .report);

        return finally_std{[this, line, function, adapter, subname]() {
            report(Builder(OrgConverter::ReportKind::Leave, nullptr, line, function)
                       .with_node(adapter)
                       .with_msg(subname)
                       .report);
        }};

    } else {
        return finally_std::nop();
    }
}


finally_std OrgConverter::field(
    OrgSpecName name,
    In          adapter,
    Opt<Str>    subname,
    int         line,
    char const* function) {
    if (canTrace()) {
        report(Builder(OrgConverter::ReportKind::EnterField, nullptr, line, function)
                   .with_node(adapter)
                   .with_msg(subname)
                   .with_field(name)
                   .report);

        return finally_std{[this, line, function, adapter, name, subname]() {
            report(Builder(OrgConverter::ReportKind::LeaveField, nullptr, line, function)
                       .with_node(adapter)
                       .with_msg(subname)
                       .with_field(name)
                       .report);
        }};

    } else {
        return finally_std::nop();
    }
}

void OrgConverter::print_json(SemId<Org> semResult, int line, char const* function) {
    if (canTrace()) {
        report(Builder(OrgConverter::ReportKind::Json, nullptr, line, function)
                   .with_sem(semResult)
                   .report);
    }
}

void OrgConverter::print(std::string msg, int line, char const* function) {
    if (canTrace()) {
        report(Builder(OrgConverter::ReportKind::Print, nullptr, line, function)
                   .with_msg(msg)
                   .report);
    }
}
