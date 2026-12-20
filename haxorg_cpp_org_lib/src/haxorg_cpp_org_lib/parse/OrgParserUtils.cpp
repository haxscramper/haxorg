#include <haxorg_cpp_org_lib/parse/OrgParser.hpp>
#include <hstd_cpp_lib/extra/error_format/error_write.hpp>
#include <hstd_cpp_lib/stdlib/formatting/Debug.hpp>
#include <hstd_cpp_lib/stdlib/formatting/specializations/OptFormatter.hpp>
#include <hstd_cpp_lib/stdlib/formatting/specializations/VariantFormatter.hpp>
#include <hstd_cpp_lib/stdlib/formatting/specializations/VecFormatter.hpp>

using namespace hstd;
using namespace org::parse;

// TODO: Split into the "get token" and "format" parts, so it would be possible to dump
// the lexer location state without string formatting.
std::string OrgParser::getLocMsg(OrgLexer const& lex) {
    std::string result;
    std::string pos = lex.pos.isNil() ? "<nil>" : fmt1(lex.pos.getIndex());

    if (auto token = lex.getLocToken()) {
        auto loc = token.value()->loc.value();
        result = hstd::fmt("{}:{} (tok {}, pos {})", loc.line, loc.column, pos, loc.pos);
    } else {
        result = hstd::fmt("(tok {})", pos);
    }

    return result;
}


struct Builder : OperationsMsgBulder<Builder, OrgParser::Report> {
    Builder& with_node(OrgId const& node) {
        report.node = node;
        return *this;
    }

    Builder& with_kind(OrgParser::ReportKind const& kind) {
        report.kind = kind;
        return *this;
    }

    Builder& with_lex(OrgLexer const& lex) {
        report.lex = &lex;
        return *this;
    }

    Builder(
        OrgParser::ReportKind kind,
        char const*           file     = __builtin_FILE_NAME(),
        int                   line     = __builtin_LINE(),
        char const*           function = __builtin_FUNCTION()) {
        this->report = OrgParser::Report{
            OperationsMsg{
                .file     = file,
                .function = function,
                .line     = line,
            },
            .kind = kind,
        };
    }
};


std::unique_ptr<org::parse::OrgParser::NodeGuard> OrgParser::start(
    org::sem::OrgNodeKind kind,
    int                   line,
    char const*           function) {
    int const startingDepth = treeDepth();
    auto      res           = group->startTree(kind);
    if (canTrace()) {
        report(Builder(OrgParser::ReportKind::StartNode, nullptr, line, function)
                   .with_node(res)
                   .report);
    }
    auto tmp = std::make_unique<NodeGuard>(startingDepth, this, res);
    if (canTrace()) { tmp->debug = hstd::fmt("line:{}", line); }
    return tmp;
}

void OrgParser::start_no_guard(
    org::sem::OrgNodeKind kind,
    int                   line,
    char const*           function) {
    auto res = group->startTree(kind);
    if (canTrace()) {
        report(Builder(OrgParser::ReportKind::StartNode, nullptr, line, function)
                   .with_node(res)
                   .report);
    }
}


OrgId OrgParser::end_impl(std::string const& desc, int line, char const* function) {
    LOGIC_ASSERTION_CHECK(0 <= group->treeDepth(), "");
    auto res = group->endTree();
    if (canTrace()) {
        report(Builder(OrgParser::ReportKind::EndNode, nullptr, line, function)
                   .with_node(res)
                   .with_msg(desc)
                   .report);
    }
    return res;
}

OrgNodeMono::Error OrgParser::error_value(
    std::string const&                                msg,
    hstd::Opt<sem::OrgDiagnostics::ParseError> const& message,
    OrgLexer const&                                   lex,
    int                                               line,
    char const*                                       function) {
    org::sem::OrgDiagnostics::ParseError err;
    if (message) { err = message.value(); }

    if (err.detail.empty()) {
        err.detail = msg;
    } else {
        err.detail += "\n\n" + msg;
    }

    if (canTrace()) {
        report(Builder(OrgParser::ReportKind::Error, nullptr, line, function)
                   .with_msg(msg)
                   .report);
    }

    return error_value(err, lex, line, function);
}

OrgNodeMono::Error OrgParser::error_value(
    org::sem::OrgDiagnostics::ParseError const& message,
    OrgLexer const&                             lex,
    int                                         line,
    char const*                                 function) {
    auto box = std::make_shared<OrgNodeMono::Error::Box>();
    org::parse::OrgNodeMono::Error::Box::ParseTokenFail fail;
    fail.err.brief          = message.brief;
    fail.err.detail         = message.detail;
    fail.err.parserFunction = function;
    fail.err.parserLine     = line;
    fail.err.errCode        = message.errCode;
    fail.err.errName        = message.errName;

    auto failToken = lex.getLocToken();

    if (failToken) {
        fail.err.loc       = failToken->value.loc.value();
        fail.err.tokenText = Str{failToken->value.text()};
        LOGIC_ASSERTION_CHECK_FMT(manager != nullptr, "");

        if (manager) {
            int size = manager->getSourceContent(activeFileId).size();
            LOGIC_ASSERTION_CHECK_FMT(fail.err.loc->pos < size, "");
            LOGIC_ASSERTION_CHECK_FMT(
                fail.err.loc->pos + fail.err.tokenText.size() <= size,
                "fail.err.loc->pos:{}, fail.err.tokenText.size():{}, size:{}",
                fail.err.loc->pos,
                fail.err.tokenText.size(),
                size);
        }
    }

    box->data = fail;

    return OrgNodeMono::Error{.box = box};
}

OrgParser::ParseResult OrgParser::error_end(
    OrgNodeMono::Error const& err,
    int                       line,
    char const*               function) {
    error_token(err, line, function);
    return ParseFail{};
}


void OrgParser::fail(
    OrgLexer const& lex,
    OrgNode const&  replace,
    int             line,
    char const*     function) {
    LOGIC_ASSERTION_CHECK(0 <= group->treeDepth(), "");
    auto res = group->failTree(replace);
    if (canTrace()) {
        report(Builder(OrgParser::ReportKind::FailTree, nullptr, line, function)
                   .with_node(res)
                   .report);
    }
}


OrgId OrgParser::fake(org::sem::OrgNodeKind kind, int line, char const* function) {
    auto res = group->token(
        kind, group->tokens->add(OrgToken(org::sem::OrgTokenKind::Unknown)));
    if (canTrace()) {
        report(Builder(OrgParser::ReportKind::AddToken, nullptr, line, function)
                   .with_node(res)
                   .report);
    }
    return res;
}


OrgId OrgParser::token(OrgNode const& node, int line, char const* function) {
    auto res = group->token(node);
    if (canTrace()) {
        std::string msg;
        if (node.isMono()) {
            if (node.getMono().isError()) {
                msg = hstd::fmt("{}", *node.getMono().getError().box);
            }
        }
        report(Builder(OrgParser::ReportKind::AddToken, nullptr, line, function)
                   .with_node(res)
                   .with_msg(msg)
                   .report);
    }
    return res;
}

OrgId OrgParser::token(
    org::sem::OrgNodeKind kind,
    OrgTokenId            tok,
    int                   line,
    char const*           function) {
    auto res = group->token(kind, tok);

    if (canTrace()) {
        report(Builder(OrgParser::ReportKind::AddToken, nullptr, line, function)
                   .with_node(res)
                   .report);
    }
    return res;
}


OrgId OrgParser::error_token(
    OrgNodeMono::Error const& err,
    int                       line,
    char const*               function) {
    OrgNodeMono mono;
    mono.data     = err;
    OrgNode error = OrgNode{org::sem::OrgNodeKind::ErrorInfoToken, mono};
    return token(error);
}

OrgParser::ParseResult OrgParser::maybe_recursive_error_no_propagate(
    ParseResult const& res,
    OrgLexer&          lex,
    int                line,
    char const*        function) {
    if (res.has_value()) {
        return res;
    } else {
        return ParseFail{};
    }
}

OrgParser::ParseResult OrgParser::maybe_recursive_error_end(
    ParseResult const&                          res,
    org::sem::OrgDiagnostics::ParseError const& on_fail_message,
    OrgLexer&                                   lex,
    int                                         line,
    char const*                                 function) {
    if (res.has_value()) {
        return res;
    } else {
        return error_end(on_fail_message, lex, line, function);
    }
}

OrgParser::ParseResult OrgParser::maybe_error_end(
    MaybeTokenFail const& err,
    int                   line,
    char const*           function) {
    if (err.has_error()) {
        return error_end(err.assume_error(), line, function);
    } else {
        return ParseOk{};
    }
}

OrgParser::ParseResult OrgParser::expect(
    OrgLexer const&                                        lex,
    OrgExpectable const&                                   item,
    hstd::Opt<org::sem::OrgDiagnostics::ParseError> const& message,
    int                                                    line,
    char const*                                            function) {

    if (at(lex, item)) {
        return ParseOk{};
    } else {
        auto msg = hstd::fmt(
            "{}: Expected token {} {} but got '{}' while parsing {}",
            line,
            item,
            getLocMsg(lex),
            lex.formatState(),
            group->formatState());

        return error_end(error_value(msg, message, lex, line, function));
    }
}

OrgParser::LexResult OrgParser::pop(
    OrgLexer&          lex,
    Opt<OrgExpectable> tok,
    int                line,
    char const*        function) {
    if (tok) { BOOST_OUTCOME_TRY(expect(lex, *tok, std::nullopt, line, function)); }
    if (canTrace()) { print(hstd::fmt("pop {}", lex.tok()), &lex, line, function); }
    return lex.pop();
}


OrgParser::ParseResult OrgParser::skip(
    OrgLexer&                                              lex,
    Opt<OrgExpectable>                                     item,
    hstd::Opt<org::sem::OrgDiagnostics::ParseError> const& message,
    int                                                    line,
    char const*                                            function) {

    if (item) { BOOST_OUTCOME_TRY(expect(lex, *item, message, line, function)); }

    if (canTrace()) { print(hstd::fmt("skip {}", lex.tok()), &lex, line, function); }

    lex.next();
    return ParseOk{};
}


OrgParser::org_parser_trace_state::~org_parser_trace_state() {
    if (parser != nullptr) {
        parser->report(Builder(OrgParser::ReportKind::LeaveParse, nullptr, line, function)
                           .with_lex(*lexer)
                           .report);
    }
}


OrgParser::org_parser_trace_state OrgParser::trace(
    OrgLexer&        lex,
    Opt<std::string> msg,
    int              line,
    char const*      function) {
    if (canTrace()) {
        report(Builder(OrgParser::ReportKind::EnterParse, nullptr, line, function)
                   .with_lex(lex)
                   .report);

        return org_parser_trace_state{
            .parser   = this,
            .lexer    = &lex,
            .line     = line,
            .function = function,
        };

    } else {
        return org_parser_trace_state{};
    }
}

void OrgParser::print(
    std::string const& msg,
    OrgLexer*          lexer,
    int                line,
    char const*        function) {
    if (canTrace()) {
        auto build = Builder(OrgParser::ReportKind::Print, nullptr, line, function)
                         .with_msg(msg);

        if (lexer) { build.with_lex(*lexer); }
        report(build.report);
    }
}

parse_error OrgParser::fatalError(
    OrgLexer const& lex,
    Str const&      msg,
    int             line,
    char const*     function) {
    if (canTrace()) {
        auto build = Builder(OrgParser::ReportKind::Error, nullptr, line, function)
                         .with_msg(msg)
                         .with_lex(lex);
        report(build.report);
    }

    Opt<OrgToken> tok = lex.hasNext(-1) ? Opt<OrgToken>{lex.tok(-1)} : std::nullopt;

    return parse_error::init(
        hstd::fmt(
            "{} {} at {} in (prev: {}) {}",
            msg,
            lex.finished()
                ? (lex.lastToken ? fmt1(lex.lastToken.value()) : "<lexer-finished>")
                : fmt1(lex.tok()),
            getLocMsg(lex),
            tok,
            lex.printToString([](ColStream& os, OrgToken const& t) {
                os << os.yellow() << escape_for_write(t.value.text()) << os.end()
                   << fmt1(t.value);
            })),
        line,
        function);
}
