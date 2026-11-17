/* clang-format off */
#if HAXORG_CPP_BUILD_WITH_PROTOBUF && !ORG_BUILD_EMCC
#pragma once
#include <haxorg_cpp_org_lib/serde/SemOrgSerde.hpp>
#define EACH_ANY_NODE_PROTO_FIELD(__MAP) \
        __MAP(kNonode, nonode, NoNode)  \
        __MAP(kErroritem, erroritem, ErrorItem)  \
        __MAP(kErrorgroup, errorgroup, ErrorGroup)  \
        __MAP(kStmtlist, stmtlist, StmtList)  \
        __MAP(kEmpty, empty, Empty)  \
        __MAP(kCmdcaption, cmdcaption, CmdCaption)  \
        __MAP(kCmdcreator, cmdcreator, CmdCreator)  \
        __MAP(kCmdauthor, cmdauthor, CmdAuthor)  \
        __MAP(kCmdemail, cmdemail, CmdEmail)  \
        __MAP(kCmdlanguage, cmdlanguage, CmdLanguage)  \
        __MAP(kCmdcolumns, cmdcolumns, CmdColumns)  \
        __MAP(kCmdname, cmdname, CmdName)  \
        __MAP(kCmdcustomargs, cmdcustomargs, CmdCustomArgs)  \
        __MAP(kCmdcustomraw, cmdcustomraw, CmdCustomRaw)  \
        __MAP(kCmdcustomtext, cmdcustomtext, CmdCustomText)  \
        __MAP(kCmdcall, cmdcall, CmdCall)  \
        __MAP(kCmdtblfm, cmdtblfm, CmdTblfm)  \
        __MAP(kBlockcenter, blockcenter, BlockCenter)  \
        __MAP(kBlockquote, blockquote, BlockQuote)  \
        __MAP(kBlockcomment, blockcomment, BlockComment)  \
        __MAP(kBlockverse, blockverse, BlockVerse)  \
        __MAP(kBlockdynamicfallback, blockdynamicfallback, BlockDynamicFallback)  \
        __MAP(kBlockexample, blockexample, BlockExample)  \
        __MAP(kBlockexport, blockexport, BlockExport)  \
        __MAP(kBlockadmonition, blockadmonition, BlockAdmonition)  \
        __MAP(kBlockcodeevalresult, blockcodeevalresult, BlockCodeEvalResult)  \
        __MAP(kBlockcode, blockcode, BlockCode)  \
        __MAP(kHashtag, hashtag, HashTag)  \
        __MAP(kInlinefootnote, inlinefootnote, InlineFootnote)  \
        __MAP(kInlineexport, inlineexport, InlineExport)  \
        __MAP(kTime, time, Time)  \
        __MAP(kTimerange, timerange, TimeRange)  \
        __MAP(kMacro, macro, Macro)  \
        __MAP(kSymbol, symbol, Symbol)  \
        __MAP(kEscaped, escaped, Escaped)  \
        __MAP(kNewline, newline, Newline)  \
        __MAP(kSpace, space, Space)  \
        __MAP(kWord, word, Word)  \
        __MAP(kAtmention, atmention, AtMention)  \
        __MAP(kRawtext, rawtext, RawText)  \
        __MAP(kPunctuation, punctuation, Punctuation)  \
        __MAP(kPlaceholder, placeholder, Placeholder)  \
        __MAP(kBigident, bigident, BigIdent)  \
        __MAP(kTexttarget, texttarget, TextTarget)  \
        __MAP(kErrorskiptoken, errorskiptoken, ErrorSkipToken)  \
        __MAP(kErrorskipgroup, errorskipgroup, ErrorSkipGroup)  \
        __MAP(kBold, bold, Bold)  \
        __MAP(kUnderline, underline, Underline)  \
        __MAP(kMonospace, monospace, Monospace)  \
        __MAP(kMarkquote, markquote, MarkQuote)  \
        __MAP(kVerbatim, verbatim, Verbatim)  \
        __MAP(kItalic, italic, Italic)  \
        __MAP(kStrike, strike, Strike)  \
        __MAP(kPar, par, Par)  \
        __MAP(kRadiotarget, radiotarget, RadioTarget)  \
        __MAP(kLatex, latex, Latex)  \
        __MAP(kLink, link, Link)  \
        __MAP(kSubtreelog, subtreelog, SubtreeLog)  \
        __MAP(kSubtree, subtree, Subtree)  \
        __MAP(kCell, cell, Cell)  \
        __MAP(kRow, row, Row)  \
        __MAP(kTable, table, Table)  \
        __MAP(kParagraph, paragraph, Paragraph)  \
        __MAP(kColonexample, colonexample, ColonExample)  \
        __MAP(kCmdattr, cmdattr, CmdAttr)  \
        __MAP(kCmdexport, cmdexport, CmdExport)  \
        __MAP(kCall, call, Call)  \
        __MAP(kList, list, List)  \
        __MAP(kListitem, listitem, ListItem)  \
        __MAP(kDocumentoptions, documentoptions, DocumentOptions)  \
        __MAP(kDocumentfragment, documentfragment, DocumentFragment)  \
        __MAP(kCriticmarkup, criticmarkup, CriticMarkup)  \
        __MAP(kDocument, document, Document)  \
        __MAP(kFiletarget, filetarget, FileTarget)  \
        __MAP(kTextseparator, textseparator, TextSeparator)  \
        __MAP(kDocumentgroup, documentgroup, DocumentGroup)  \
        __MAP(kFile, file, File)  \
        __MAP(kDirectory, directory, Directory)  \
        __MAP(kSymlink, symlink, Symlink)  \
        __MAP(kCmdinclude, cmdinclude, CmdInclude)  \

template <>
struct hstd::serde::proto_serde<::orgproto::LispCode::Call, org::sem::LispCode::Call> {
  static void write(::orgproto::LispCode::Call* out, org::sem::LispCode::Call const& in);
  static void read_fields(::orgproto::LispCode::Call const& out, proto_write_accessor<org::sem::LispCode::Call> in);
  static void read(::orgproto::LispCode::Call const& out, proto_write_accessor<org::sem::LispCode::Call> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LispCode::Quoted, org::sem::LispCode::Quoted> {
  static void write(::orgproto::LispCode::Quoted* out, org::sem::LispCode::Quoted const& in);
  static void read_fields(::orgproto::LispCode::Quoted const& out, proto_write_accessor<org::sem::LispCode::Quoted> in);
  static void read(::orgproto::LispCode::Quoted const& out, proto_write_accessor<org::sem::LispCode::Quoted> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LispCode::List, org::sem::LispCode::List> {
  static void write(::orgproto::LispCode::List* out, org::sem::LispCode::List const& in);
  static void read_fields(::orgproto::LispCode::List const& out, proto_write_accessor<org::sem::LispCode::List> in);
  static void read(::orgproto::LispCode::List const& out, proto_write_accessor<org::sem::LispCode::List> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LispCode::Vector, org::sem::LispCode::Vector> {
  static void write(::orgproto::LispCode::Vector* out, org::sem::LispCode::Vector const& in);
  static void read_fields(::orgproto::LispCode::Vector const& out, proto_write_accessor<org::sem::LispCode::Vector> in);
  static void read(::orgproto::LispCode::Vector const& out, proto_write_accessor<org::sem::LispCode::Vector> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LispCode::KeyValue, org::sem::LispCode::KeyValue> {
  static void write(::orgproto::LispCode::KeyValue* out, org::sem::LispCode::KeyValue const& in);
  static void read_fields(::orgproto::LispCode::KeyValue const& out, proto_write_accessor<org::sem::LispCode::KeyValue> in);
  static void read(::orgproto::LispCode::KeyValue const& out, proto_write_accessor<org::sem::LispCode::KeyValue> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LispCode::Number, org::sem::LispCode::Number> {
  static void write(::orgproto::LispCode::Number* out, org::sem::LispCode::Number const& in);
  static void read_fields(::orgproto::LispCode::Number const& out, proto_write_accessor<org::sem::LispCode::Number> in);
  static void read(::orgproto::LispCode::Number const& out, proto_write_accessor<org::sem::LispCode::Number> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LispCode::Text, org::sem::LispCode::Text> {
  static void write(::orgproto::LispCode::Text* out, org::sem::LispCode::Text const& in);
  static void read_fields(::orgproto::LispCode::Text const& out, proto_write_accessor<org::sem::LispCode::Text> in);
  static void read(::orgproto::LispCode::Text const& out, proto_write_accessor<org::sem::LispCode::Text> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LispCode::Ident, org::sem::LispCode::Ident> {
  static void write(::orgproto::LispCode::Ident* out, org::sem::LispCode::Ident const& in);
  static void read_fields(::orgproto::LispCode::Ident const& out, proto_write_accessor<org::sem::LispCode::Ident> in);
  static void read(::orgproto::LispCode::Ident const& out, proto_write_accessor<org::sem::LispCode::Ident> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LispCode::Boolean, org::sem::LispCode::Boolean> {
  static void write(::orgproto::LispCode::Boolean* out, org::sem::LispCode::Boolean const& in);
  static void read_fields(::orgproto::LispCode::Boolean const& out, proto_write_accessor<org::sem::LispCode::Boolean> in);
  static void read(::orgproto::LispCode::Boolean const& out, proto_write_accessor<org::sem::LispCode::Boolean> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LispCode::Real, org::sem::LispCode::Real> {
  static void write(::orgproto::LispCode::Real* out, org::sem::LispCode::Real const& in);
  static void read_fields(::orgproto::LispCode::Real const& out, proto_write_accessor<org::sem::LispCode::Real> in);
  static void read(::orgproto::LispCode::Real const& out, proto_write_accessor<org::sem::LispCode::Real> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LispCode, org::sem::LispCode> {
  static void write(::orgproto::LispCode* out, org::sem::LispCode const& in);
  static void read_fields(::orgproto::LispCode const& out, proto_write_accessor<org::sem::LispCode> in);
  static void read(::orgproto::LispCode const& out, proto_write_accessor<org::sem::LispCode> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::TimeValue::FixedTime, org::sem::TimeValue::FixedTime> {
  static void write(::orgproto::TimeValue::FixedTime* out, org::sem::TimeValue::FixedTime const& in);
  static void read_fields(::orgproto::TimeValue::FixedTime const& out, proto_write_accessor<org::sem::TimeValue::FixedTime> in);
  static void read(::orgproto::TimeValue::FixedTime const& out, proto_write_accessor<org::sem::TimeValue::FixedTime> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::TimeValue::DynamicTime, org::sem::TimeValue::DynamicTime> {
  static void write(::orgproto::TimeValue::DynamicTime* out, org::sem::TimeValue::DynamicTime const& in);
  static void read_fields(::orgproto::TimeValue::DynamicTime const& out, proto_write_accessor<org::sem::TimeValue::DynamicTime> in);
  static void read(::orgproto::TimeValue::DynamicTime const& out, proto_write_accessor<org::sem::TimeValue::DynamicTime> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::TimeValue, org::sem::TimeValue> {
  static void write(::orgproto::TimeValue* out, org::sem::TimeValue const& in);
  static void read_fields(::orgproto::TimeValue const& out, proto_write_accessor<org::sem::TimeValue> in);
  static void read(::orgproto::TimeValue const& out, proto_write_accessor<org::sem::TimeValue> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisRef::Position::Index, org::sem::Tblfm::Expr::AxisRef::Position::Index> {
  static void write(::orgproto::Tblfm::Expr::AxisRef::Position::Index* out, org::sem::Tblfm::Expr::AxisRef::Position::Index const& in);
  static void read_fields(::orgproto::Tblfm::Expr::AxisRef::Position::Index const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisRef::Position::Index> in);
  static void read(::orgproto::Tblfm::Expr::AxisRef::Position::Index const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisRef::Position::Index> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisRef::Position::Name, org::sem::Tblfm::Expr::AxisRef::Position::Name> {
  static void write(::orgproto::Tblfm::Expr::AxisRef::Position::Name* out, org::sem::Tblfm::Expr::AxisRef::Position::Name const& in);
  static void read_fields(::orgproto::Tblfm::Expr::AxisRef::Position::Name const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisRef::Position::Name> in);
  static void read(::orgproto::Tblfm::Expr::AxisRef::Position::Name const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisRef::Position::Name> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisRef::Position, org::sem::Tblfm::Expr::AxisRef::Position> {
  static void write(::orgproto::Tblfm::Expr::AxisRef::Position* out, org::sem::Tblfm::Expr::AxisRef::Position const& in);
  static void read_fields(::orgproto::Tblfm::Expr::AxisRef::Position const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisRef::Position> in);
  static void read(::orgproto::Tblfm::Expr::AxisRef::Position const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisRef::Position> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisRef, org::sem::Tblfm::Expr::AxisRef> {
  static void write(::orgproto::Tblfm::Expr::AxisRef* out, org::sem::Tblfm::Expr::AxisRef const& in);
  static void read_fields(::orgproto::Tblfm::Expr::AxisRef const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisRef> in);
  static void read(::orgproto::Tblfm::Expr::AxisRef const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisRef> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisName, org::sem::Tblfm::Expr::AxisName> {
  static void write(::orgproto::Tblfm::Expr::AxisName* out, org::sem::Tblfm::Expr::AxisName const& in);
  static void read_fields(::orgproto::Tblfm::Expr::AxisName const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisName> in);
  static void read(::orgproto::Tblfm::Expr::AxisName const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisName> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Tblfm::Expr::IntLiteral, org::sem::Tblfm::Expr::IntLiteral> {
  static void write(::orgproto::Tblfm::Expr::IntLiteral* out, org::sem::Tblfm::Expr::IntLiteral const& in);
  static void read_fields(::orgproto::Tblfm::Expr::IntLiteral const& out, proto_write_accessor<org::sem::Tblfm::Expr::IntLiteral> in);
  static void read(::orgproto::Tblfm::Expr::IntLiteral const& out, proto_write_accessor<org::sem::Tblfm::Expr::IntLiteral> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Tblfm::Expr::FloatLiteral, org::sem::Tblfm::Expr::FloatLiteral> {
  static void write(::orgproto::Tblfm::Expr::FloatLiteral* out, org::sem::Tblfm::Expr::FloatLiteral const& in);
  static void read_fields(::orgproto::Tblfm::Expr::FloatLiteral const& out, proto_write_accessor<org::sem::Tblfm::Expr::FloatLiteral> in);
  static void read(::orgproto::Tblfm::Expr::FloatLiteral const& out, proto_write_accessor<org::sem::Tblfm::Expr::FloatLiteral> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Tblfm::Expr::RangeRef, org::sem::Tblfm::Expr::RangeRef> {
  static void write(::orgproto::Tblfm::Expr::RangeRef* out, org::sem::Tblfm::Expr::RangeRef const& in);
  static void read_fields(::orgproto::Tblfm::Expr::RangeRef const& out, proto_write_accessor<org::sem::Tblfm::Expr::RangeRef> in);
  static void read(::orgproto::Tblfm::Expr::RangeRef const& out, proto_write_accessor<org::sem::Tblfm::Expr::RangeRef> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Tblfm::Expr::Call, org::sem::Tblfm::Expr::Call> {
  static void write(::orgproto::Tblfm::Expr::Call* out, org::sem::Tblfm::Expr::Call const& in);
  static void read_fields(::orgproto::Tblfm::Expr::Call const& out, proto_write_accessor<org::sem::Tblfm::Expr::Call> in);
  static void read(::orgproto::Tblfm::Expr::Call const& out, proto_write_accessor<org::sem::Tblfm::Expr::Call> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Tblfm::Expr::Elisp, org::sem::Tblfm::Expr::Elisp> {
  static void write(::orgproto::Tblfm::Expr::Elisp* out, org::sem::Tblfm::Expr::Elisp const& in);
  static void read_fields(::orgproto::Tblfm::Expr::Elisp const& out, proto_write_accessor<org::sem::Tblfm::Expr::Elisp> in);
  static void read(::orgproto::Tblfm::Expr::Elisp const& out, proto_write_accessor<org::sem::Tblfm::Expr::Elisp> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Tblfm::Expr, org::sem::Tblfm::Expr> {
  static void write(::orgproto::Tblfm::Expr* out, org::sem::Tblfm::Expr const& in);
  static void read_fields(::orgproto::Tblfm::Expr const& out, proto_write_accessor<org::sem::Tblfm::Expr> in);
  static void read(::orgproto::Tblfm::Expr const& out, proto_write_accessor<org::sem::Tblfm::Expr> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Tblfm::Assign, org::sem::Tblfm::Assign> {
  static void write(::orgproto::Tblfm::Assign* out, org::sem::Tblfm::Assign const& in);
  static void read_fields(::orgproto::Tblfm::Assign const& out, proto_write_accessor<org::sem::Tblfm::Assign> in);
  static void read(::orgproto::Tblfm::Assign const& out, proto_write_accessor<org::sem::Tblfm::Assign> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Tblfm, org::sem::Tblfm> {
  static void write(::orgproto::Tblfm* out, org::sem::Tblfm const& in);
  static void read_fields(::orgproto::Tblfm const& out, proto_write_accessor<org::sem::Tblfm> in);
  static void read(::orgproto::Tblfm const& out, proto_write_accessor<org::sem::Tblfm> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::AttrValue::DimensionSpan, org::sem::AttrValue::DimensionSpan> {
  static void write(::orgproto::AttrValue::DimensionSpan* out, org::sem::AttrValue::DimensionSpan const& in);
  static void read_fields(::orgproto::AttrValue::DimensionSpan const& out, proto_write_accessor<org::sem::AttrValue::DimensionSpan> in);
  static void read(::orgproto::AttrValue::DimensionSpan const& out, proto_write_accessor<org::sem::AttrValue::DimensionSpan> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::AttrValue::TextValue, org::sem::AttrValue::TextValue> {
  static void write(::orgproto::AttrValue::TextValue* out, org::sem::AttrValue::TextValue const& in);
  static void read_fields(::orgproto::AttrValue::TextValue const& out, proto_write_accessor<org::sem::AttrValue::TextValue> in);
  static void read(::orgproto::AttrValue::TextValue const& out, proto_write_accessor<org::sem::AttrValue::TextValue> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::AttrValue::FileReference, org::sem::AttrValue::FileReference> {
  static void write(::orgproto::AttrValue::FileReference* out, org::sem::AttrValue::FileReference const& in);
  static void read_fields(::orgproto::AttrValue::FileReference const& out, proto_write_accessor<org::sem::AttrValue::FileReference> in);
  static void read(::orgproto::AttrValue::FileReference const& out, proto_write_accessor<org::sem::AttrValue::FileReference> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::AttrValue::LispValue, org::sem::AttrValue::LispValue> {
  static void write(::orgproto::AttrValue::LispValue* out, org::sem::AttrValue::LispValue const& in);
  static void read_fields(::orgproto::AttrValue::LispValue const& out, proto_write_accessor<org::sem::AttrValue::LispValue> in);
  static void read(::orgproto::AttrValue::LispValue const& out, proto_write_accessor<org::sem::AttrValue::LispValue> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::AttrValue, org::sem::AttrValue> {
  static void write(::orgproto::AttrValue* out, org::sem::AttrValue const& in);
  static void read_fields(::orgproto::AttrValue const& out, proto_write_accessor<org::sem::AttrValue> in);
  static void read(::orgproto::AttrValue const& out, proto_write_accessor<org::sem::AttrValue> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::HashTagFlat, org::sem::HashTagFlat> {
  static void write(::orgproto::HashTagFlat* out, org::sem::HashTagFlat const& in);
  static void read_fields(::orgproto::HashTagFlat const& out, proto_write_accessor<org::sem::HashTagFlat> in);
  static void read(::orgproto::HashTagFlat const& out, proto_write_accessor<org::sem::HashTagFlat> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::TodoKeyword, org::sem::TodoKeyword> {
  static void write(::orgproto::TodoKeyword* out, org::sem::TodoKeyword const& in);
  static void read_fields(::orgproto::TodoKeyword const& out, proto_write_accessor<org::sem::TodoKeyword> in);
  static void read(::orgproto::TodoKeyword const& out, proto_write_accessor<org::sem::TodoKeyword> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::HashTagText, org::sem::HashTagText> {
  static void write(::orgproto::HashTagText* out, org::sem::HashTagText const& in);
  static void read_fields(::orgproto::HashTagText const& out, proto_write_accessor<org::sem::HashTagText> in);
  static void read(::orgproto::HashTagText const& out, proto_write_accessor<org::sem::HashTagText> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::SubtreePath, org::sem::SubtreePath> {
  static void write(::orgproto::SubtreePath* out, org::sem::SubtreePath const& in);
  static void read_fields(::orgproto::SubtreePath const& out, proto_write_accessor<org::sem::SubtreePath> in);
  static void read(::orgproto::SubtreePath const& out, proto_write_accessor<org::sem::SubtreePath> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LinkTarget::Raw, org::sem::LinkTarget::Raw> {
  static void write(::orgproto::LinkTarget::Raw* out, org::sem::LinkTarget::Raw const& in);
  static void read_fields(::orgproto::LinkTarget::Raw const& out, proto_write_accessor<org::sem::LinkTarget::Raw> in);
  static void read(::orgproto::LinkTarget::Raw const& out, proto_write_accessor<org::sem::LinkTarget::Raw> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LinkTarget::Id, org::sem::LinkTarget::Id> {
  static void write(::orgproto::LinkTarget::Id* out, org::sem::LinkTarget::Id const& in);
  static void read_fields(::orgproto::LinkTarget::Id const& out, proto_write_accessor<org::sem::LinkTarget::Id> in);
  static void read(::orgproto::LinkTarget::Id const& out, proto_write_accessor<org::sem::LinkTarget::Id> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LinkTarget::CustomId, org::sem::LinkTarget::CustomId> {
  static void write(::orgproto::LinkTarget::CustomId* out, org::sem::LinkTarget::CustomId const& in);
  static void read_fields(::orgproto::LinkTarget::CustomId const& out, proto_write_accessor<org::sem::LinkTarget::CustomId> in);
  static void read(::orgproto::LinkTarget::CustomId const& out, proto_write_accessor<org::sem::LinkTarget::CustomId> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LinkTarget::SubtreeTitle, org::sem::LinkTarget::SubtreeTitle> {
  static void write(::orgproto::LinkTarget::SubtreeTitle* out, org::sem::LinkTarget::SubtreeTitle const& in);
  static void read_fields(::orgproto::LinkTarget::SubtreeTitle const& out, proto_write_accessor<org::sem::LinkTarget::SubtreeTitle> in);
  static void read(::orgproto::LinkTarget::SubtreeTitle const& out, proto_write_accessor<org::sem::LinkTarget::SubtreeTitle> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LinkTarget::Person, org::sem::LinkTarget::Person> {
  static void write(::orgproto::LinkTarget::Person* out, org::sem::LinkTarget::Person const& in);
  static void read_fields(::orgproto::LinkTarget::Person const& out, proto_write_accessor<org::sem::LinkTarget::Person> in);
  static void read(::orgproto::LinkTarget::Person const& out, proto_write_accessor<org::sem::LinkTarget::Person> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LinkTarget::UserProtocol, org::sem::LinkTarget::UserProtocol> {
  static void write(::orgproto::LinkTarget::UserProtocol* out, org::sem::LinkTarget::UserProtocol const& in);
  static void read_fields(::orgproto::LinkTarget::UserProtocol const& out, proto_write_accessor<org::sem::LinkTarget::UserProtocol> in);
  static void read(::orgproto::LinkTarget::UserProtocol const& out, proto_write_accessor<org::sem::LinkTarget::UserProtocol> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LinkTarget::Internal, org::sem::LinkTarget::Internal> {
  static void write(::orgproto::LinkTarget::Internal* out, org::sem::LinkTarget::Internal const& in);
  static void read_fields(::orgproto::LinkTarget::Internal const& out, proto_write_accessor<org::sem::LinkTarget::Internal> in);
  static void read(::orgproto::LinkTarget::Internal const& out, proto_write_accessor<org::sem::LinkTarget::Internal> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LinkTarget::Footnote, org::sem::LinkTarget::Footnote> {
  static void write(::orgproto::LinkTarget::Footnote* out, org::sem::LinkTarget::Footnote const& in);
  static void read_fields(::orgproto::LinkTarget::Footnote const& out, proto_write_accessor<org::sem::LinkTarget::Footnote> in);
  static void read(::orgproto::LinkTarget::Footnote const& out, proto_write_accessor<org::sem::LinkTarget::Footnote> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LinkTarget::File, org::sem::LinkTarget::File> {
  static void write(::orgproto::LinkTarget::File* out, org::sem::LinkTarget::File const& in);
  static void read_fields(::orgproto::LinkTarget::File const& out, proto_write_accessor<org::sem::LinkTarget::File> in);
  static void read(::orgproto::LinkTarget::File const& out, proto_write_accessor<org::sem::LinkTarget::File> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LinkTarget::Attachment, org::sem::LinkTarget::Attachment> {
  static void write(::orgproto::LinkTarget::Attachment* out, org::sem::LinkTarget::Attachment const& in);
  static void read_fields(::orgproto::LinkTarget::Attachment const& out, proto_write_accessor<org::sem::LinkTarget::Attachment> in);
  static void read(::orgproto::LinkTarget::Attachment const& out, proto_write_accessor<org::sem::LinkTarget::Attachment> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::LinkTarget, org::sem::LinkTarget> {
  static void write(::orgproto::LinkTarget* out, org::sem::LinkTarget const& in);
  static void read_fields(::orgproto::LinkTarget const& out, proto_write_accessor<org::sem::LinkTarget> in);
  static void read(::orgproto::LinkTarget const& out, proto_write_accessor<org::sem::LinkTarget> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Priority, org::sem::SubtreeLogHead::Priority> {
  static void write(::orgproto::SubtreeLogHead::Priority* out, org::sem::SubtreeLogHead::Priority const& in);
  static void read_fields(::orgproto::SubtreeLogHead::Priority const& out, proto_write_accessor<org::sem::SubtreeLogHead::Priority> in);
  static void read(::orgproto::SubtreeLogHead::Priority const& out, proto_write_accessor<org::sem::SubtreeLogHead::Priority> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Note, org::sem::SubtreeLogHead::Note> {
  static void write(::orgproto::SubtreeLogHead::Note* out, org::sem::SubtreeLogHead::Note const& in);
  static void read_fields(::orgproto::SubtreeLogHead::Note const& out, proto_write_accessor<org::sem::SubtreeLogHead::Note> in);
  static void read(::orgproto::SubtreeLogHead::Note const& out, proto_write_accessor<org::sem::SubtreeLogHead::Note> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Refile, org::sem::SubtreeLogHead::Refile> {
  static void write(::orgproto::SubtreeLogHead::Refile* out, org::sem::SubtreeLogHead::Refile const& in);
  static void read_fields(::orgproto::SubtreeLogHead::Refile const& out, proto_write_accessor<org::sem::SubtreeLogHead::Refile> in);
  static void read(::orgproto::SubtreeLogHead::Refile const& out, proto_write_accessor<org::sem::SubtreeLogHead::Refile> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Clock, org::sem::SubtreeLogHead::Clock> {
  static void write(::orgproto::SubtreeLogHead::Clock* out, org::sem::SubtreeLogHead::Clock const& in);
  static void read_fields(::orgproto::SubtreeLogHead::Clock const& out, proto_write_accessor<org::sem::SubtreeLogHead::Clock> in);
  static void read(::orgproto::SubtreeLogHead::Clock const& out, proto_write_accessor<org::sem::SubtreeLogHead::Clock> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::SubtreeLogHead::State, org::sem::SubtreeLogHead::State> {
  static void write(::orgproto::SubtreeLogHead::State* out, org::sem::SubtreeLogHead::State const& in);
  static void read_fields(::orgproto::SubtreeLogHead::State const& out, proto_write_accessor<org::sem::SubtreeLogHead::State> in);
  static void read(::orgproto::SubtreeLogHead::State const& out, proto_write_accessor<org::sem::SubtreeLogHead::State> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Deadline, org::sem::SubtreeLogHead::Deadline> {
  static void write(::orgproto::SubtreeLogHead::Deadline* out, org::sem::SubtreeLogHead::Deadline const& in);
  static void read_fields(::orgproto::SubtreeLogHead::Deadline const& out, proto_write_accessor<org::sem::SubtreeLogHead::Deadline> in);
  static void read(::orgproto::SubtreeLogHead::Deadline const& out, proto_write_accessor<org::sem::SubtreeLogHead::Deadline> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Schedule, org::sem::SubtreeLogHead::Schedule> {
  static void write(::orgproto::SubtreeLogHead::Schedule* out, org::sem::SubtreeLogHead::Schedule const& in);
  static void read_fields(::orgproto::SubtreeLogHead::Schedule const& out, proto_write_accessor<org::sem::SubtreeLogHead::Schedule> in);
  static void read(::orgproto::SubtreeLogHead::Schedule const& out, proto_write_accessor<org::sem::SubtreeLogHead::Schedule> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Tag, org::sem::SubtreeLogHead::Tag> {
  static void write(::orgproto::SubtreeLogHead::Tag* out, org::sem::SubtreeLogHead::Tag const& in);
  static void read_fields(::orgproto::SubtreeLogHead::Tag const& out, proto_write_accessor<org::sem::SubtreeLogHead::Tag> in);
  static void read(::orgproto::SubtreeLogHead::Tag const& out, proto_write_accessor<org::sem::SubtreeLogHead::Tag> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Unknown, org::sem::SubtreeLogHead::Unknown> {
  static void write(::orgproto::SubtreeLogHead::Unknown* out, org::sem::SubtreeLogHead::Unknown const& in);
  static void read_fields(::orgproto::SubtreeLogHead::Unknown const& out, proto_write_accessor<org::sem::SubtreeLogHead::Unknown> in);
  static void read(::orgproto::SubtreeLogHead::Unknown const& out, proto_write_accessor<org::sem::SubtreeLogHead::Unknown> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::SubtreeLogHead, org::sem::SubtreeLogHead> {
  static void write(::orgproto::SubtreeLogHead* out, org::sem::SubtreeLogHead const& in);
  static void read_fields(::orgproto::SubtreeLogHead const& out, proto_write_accessor<org::sem::SubtreeLogHead> in);
  static void read(::orgproto::SubtreeLogHead const& out, proto_write_accessor<org::sem::SubtreeLogHead> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::SubtreeCompletion, org::sem::SubtreeCompletion> {
  static void write(::orgproto::SubtreeCompletion* out, org::sem::SubtreeCompletion const& in);
  static void read_fields(::orgproto::SubtreeCompletion const& out, proto_write_accessor<org::sem::SubtreeCompletion> in);
  static void read(::orgproto::SubtreeCompletion const& out, proto_write_accessor<org::sem::SubtreeCompletion> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::AttrList, org::sem::AttrList> {
  static void write(::orgproto::AttrList* out, org::sem::AttrList const& in);
  static void read_fields(::orgproto::AttrList const& out, proto_write_accessor<org::sem::AttrList> in);
  static void read(::orgproto::AttrList const& out, proto_write_accessor<org::sem::AttrList> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::AttrGroup, org::sem::AttrGroup> {
  static void write(::orgproto::AttrGroup* out, org::sem::AttrGroup const& in);
  static void read_fields(::orgproto::AttrGroup const& out, proto_write_accessor<org::sem::AttrGroup> in);
  static void read(::orgproto::AttrGroup const& out, proto_write_accessor<org::sem::AttrGroup> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::OrgCodeEvalInput::Var, org::sem::OrgCodeEvalInput::Var> {
  static void write(::orgproto::OrgCodeEvalInput::Var* out, org::sem::OrgCodeEvalInput::Var const& in);
  static void read_fields(::orgproto::OrgCodeEvalInput::Var const& out, proto_write_accessor<org::sem::OrgCodeEvalInput::Var> in);
  static void read(::orgproto::OrgCodeEvalInput::Var const& out, proto_write_accessor<org::sem::OrgCodeEvalInput::Var> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::OrgCodeEvalInput, org::sem::OrgCodeEvalInput> {
  static void write(::orgproto::OrgCodeEvalInput* out, org::sem::OrgCodeEvalInput const& in);
  static void read_fields(::orgproto::OrgCodeEvalInput const& out, proto_write_accessor<org::sem::OrgCodeEvalInput> in);
  static void read(::orgproto::OrgCodeEvalInput const& out, proto_write_accessor<org::sem::OrgCodeEvalInput> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::OrgCodeEvalOutput, org::sem::OrgCodeEvalOutput> {
  static void write(::orgproto::OrgCodeEvalOutput* out, org::sem::OrgCodeEvalOutput const& in);
  static void read_fields(::orgproto::OrgCodeEvalOutput const& out, proto_write_accessor<org::sem::OrgCodeEvalOutput> in);
  static void read(::orgproto::OrgCodeEvalOutput const& out, proto_write_accessor<org::sem::OrgCodeEvalOutput> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::ColumnView::Summary::CheckboxAggregate, org::sem::ColumnView::Summary::CheckboxAggregate> {
  static void write(::orgproto::ColumnView::Summary::CheckboxAggregate* out, org::sem::ColumnView::Summary::CheckboxAggregate const& in);
  static void read_fields(::orgproto::ColumnView::Summary::CheckboxAggregate const& out, proto_write_accessor<org::sem::ColumnView::Summary::CheckboxAggregate> in);
  static void read(::orgproto::ColumnView::Summary::CheckboxAggregate const& out, proto_write_accessor<org::sem::ColumnView::Summary::CheckboxAggregate> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::ColumnView::Summary::MathAggregate, org::sem::ColumnView::Summary::MathAggregate> {
  static void write(::orgproto::ColumnView::Summary::MathAggregate* out, org::sem::ColumnView::Summary::MathAggregate const& in);
  static void read_fields(::orgproto::ColumnView::Summary::MathAggregate const& out, proto_write_accessor<org::sem::ColumnView::Summary::MathAggregate> in);
  static void read(::orgproto::ColumnView::Summary::MathAggregate const& out, proto_write_accessor<org::sem::ColumnView::Summary::MathAggregate> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::ColumnView::Summary, org::sem::ColumnView::Summary> {
  static void write(::orgproto::ColumnView::Summary* out, org::sem::ColumnView::Summary const& in);
  static void read_fields(::orgproto::ColumnView::Summary const& out, proto_write_accessor<org::sem::ColumnView::Summary> in);
  static void read(::orgproto::ColumnView::Summary const& out, proto_write_accessor<org::sem::ColumnView::Summary> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::ColumnView::Column, org::sem::ColumnView::Column> {
  static void write(::orgproto::ColumnView::Column* out, org::sem::ColumnView::Column const& in);
  static void read_fields(::orgproto::ColumnView::Column const& out, proto_write_accessor<org::sem::ColumnView::Column> in);
  static void read(::orgproto::ColumnView::Column const& out, proto_write_accessor<org::sem::ColumnView::Column> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::ColumnView, org::sem::ColumnView> {
  static void write(::orgproto::ColumnView* out, org::sem::ColumnView const& in);
  static void read_fields(::orgproto::ColumnView const& out, proto_write_accessor<org::sem::ColumnView> in);
  static void read(::orgproto::ColumnView const& out, proto_write_accessor<org::sem::ColumnView> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::BlockCodeLine::Part::Raw, org::sem::BlockCodeLine::Part::Raw> {
  static void write(::orgproto::BlockCodeLine::Part::Raw* out, org::sem::BlockCodeLine::Part::Raw const& in);
  static void read_fields(::orgproto::BlockCodeLine::Part::Raw const& out, proto_write_accessor<org::sem::BlockCodeLine::Part::Raw> in);
  static void read(::orgproto::BlockCodeLine::Part::Raw const& out, proto_write_accessor<org::sem::BlockCodeLine::Part::Raw> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::BlockCodeLine::Part::Callout, org::sem::BlockCodeLine::Part::Callout> {
  static void write(::orgproto::BlockCodeLine::Part::Callout* out, org::sem::BlockCodeLine::Part::Callout const& in);
  static void read_fields(::orgproto::BlockCodeLine::Part::Callout const& out, proto_write_accessor<org::sem::BlockCodeLine::Part::Callout> in);
  static void read(::orgproto::BlockCodeLine::Part::Callout const& out, proto_write_accessor<org::sem::BlockCodeLine::Part::Callout> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::BlockCodeLine::Part::Tangle, org::sem::BlockCodeLine::Part::Tangle> {
  static void write(::orgproto::BlockCodeLine::Part::Tangle* out, org::sem::BlockCodeLine::Part::Tangle const& in);
  static void read_fields(::orgproto::BlockCodeLine::Part::Tangle const& out, proto_write_accessor<org::sem::BlockCodeLine::Part::Tangle> in);
  static void read(::orgproto::BlockCodeLine::Part::Tangle const& out, proto_write_accessor<org::sem::BlockCodeLine::Part::Tangle> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::BlockCodeLine::Part, org::sem::BlockCodeLine::Part> {
  static void write(::orgproto::BlockCodeLine::Part* out, org::sem::BlockCodeLine::Part const& in);
  static void read_fields(::orgproto::BlockCodeLine::Part const& out, proto_write_accessor<org::sem::BlockCodeLine::Part> in);
  static void read(::orgproto::BlockCodeLine::Part const& out, proto_write_accessor<org::sem::BlockCodeLine::Part> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::BlockCodeLine, org::sem::BlockCodeLine> {
  static void write(::orgproto::BlockCodeLine* out, org::sem::BlockCodeLine const& in);
  static void read_fields(::orgproto::BlockCodeLine const& out, proto_write_accessor<org::sem::BlockCodeLine> in);
  static void read(::orgproto::BlockCodeLine const& out, proto_write_accessor<org::sem::BlockCodeLine> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::DocumentExportConfig::TaskExport, org::sem::DocumentExportConfig::TaskExport> {
  static void write(::orgproto::DocumentExportConfig::TaskExport* out, org::sem::DocumentExportConfig::TaskExport const& in);
  static void read_fields(::orgproto::DocumentExportConfig::TaskExport const& out, proto_write_accessor<org::sem::DocumentExportConfig::TaskExport> in);
  static void read(::orgproto::DocumentExportConfig::TaskExport const& out, proto_write_accessor<org::sem::DocumentExportConfig::TaskExport> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::DocumentExportConfig::DoExport, org::sem::DocumentExportConfig::DoExport> {
  static void write(::orgproto::DocumentExportConfig::DoExport* out, org::sem::DocumentExportConfig::DoExport const& in);
  static void read_fields(::orgproto::DocumentExportConfig::DoExport const& out, proto_write_accessor<org::sem::DocumentExportConfig::DoExport> in);
  static void read(::orgproto::DocumentExportConfig::DoExport const& out, proto_write_accessor<org::sem::DocumentExportConfig::DoExport> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::DocumentExportConfig::ExportFixed, org::sem::DocumentExportConfig::ExportFixed> {
  static void write(::orgproto::DocumentExportConfig::ExportFixed* out, org::sem::DocumentExportConfig::ExportFixed const& in);
  static void read_fields(::orgproto::DocumentExportConfig::ExportFixed const& out, proto_write_accessor<org::sem::DocumentExportConfig::ExportFixed> in);
  static void read(::orgproto::DocumentExportConfig::ExportFixed const& out, proto_write_accessor<org::sem::DocumentExportConfig::ExportFixed> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::DocumentExportConfig, org::sem::DocumentExportConfig> {
  static void write(::orgproto::DocumentExportConfig* out, org::sem::DocumentExportConfig const& in);
  static void read_fields(::orgproto::DocumentExportConfig const& out, proto_write_accessor<org::sem::DocumentExportConfig> in);
  static void read(::orgproto::DocumentExportConfig const& out, proto_write_accessor<org::sem::DocumentExportConfig> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::SubtreePeriod, org::sem::SubtreePeriod> {
  static void write(::orgproto::SubtreePeriod* out, org::sem::SubtreePeriod const& in);
  static void read_fields(::orgproto::SubtreePeriod const& out, proto_write_accessor<org::sem::SubtreePeriod> in);
  static void read(::orgproto::SubtreePeriod const& out, proto_write_accessor<org::sem::SubtreePeriod> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::Nonblocking, org::sem::NamedProperty::Nonblocking> {
  static void write(::orgproto::NamedProperty::Nonblocking* out, org::sem::NamedProperty::Nonblocking const& in);
  static void read_fields(::orgproto::NamedProperty::Nonblocking const& out, proto_write_accessor<org::sem::NamedProperty::Nonblocking> in);
  static void read(::orgproto::NamedProperty::Nonblocking const& out, proto_write_accessor<org::sem::NamedProperty::Nonblocking> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveTime, org::sem::NamedProperty::ArchiveTime> {
  static void write(::orgproto::NamedProperty::ArchiveTime* out, org::sem::NamedProperty::ArchiveTime const& in);
  static void read_fields(::orgproto::NamedProperty::ArchiveTime const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveTime> in);
  static void read(::orgproto::NamedProperty::ArchiveTime const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveTime> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveFile, org::sem::NamedProperty::ArchiveFile> {
  static void write(::orgproto::NamedProperty::ArchiveFile* out, org::sem::NamedProperty::ArchiveFile const& in);
  static void read_fields(::orgproto::NamedProperty::ArchiveFile const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveFile> in);
  static void read(::orgproto::NamedProperty::ArchiveFile const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveFile> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveOlpath, org::sem::NamedProperty::ArchiveOlpath> {
  static void write(::orgproto::NamedProperty::ArchiveOlpath* out, org::sem::NamedProperty::ArchiveOlpath const& in);
  static void read_fields(::orgproto::NamedProperty::ArchiveOlpath const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveOlpath> in);
  static void read(::orgproto::NamedProperty::ArchiveOlpath const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveOlpath> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveTarget, org::sem::NamedProperty::ArchiveTarget> {
  static void write(::orgproto::NamedProperty::ArchiveTarget* out, org::sem::NamedProperty::ArchiveTarget const& in);
  static void read_fields(::orgproto::NamedProperty::ArchiveTarget const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveTarget> in);
  static void read(::orgproto::NamedProperty::ArchiveTarget const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveTarget> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveCategory, org::sem::NamedProperty::ArchiveCategory> {
  static void write(::orgproto::NamedProperty::ArchiveCategory* out, org::sem::NamedProperty::ArchiveCategory const& in);
  static void read_fields(::orgproto::NamedProperty::ArchiveCategory const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveCategory> in);
  static void read(::orgproto::NamedProperty::ArchiveCategory const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveCategory> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveTodo, org::sem::NamedProperty::ArchiveTodo> {
  static void write(::orgproto::NamedProperty::ArchiveTodo* out, org::sem::NamedProperty::ArchiveTodo const& in);
  static void read_fields(::orgproto::NamedProperty::ArchiveTodo const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveTodo> in);
  static void read(::orgproto::NamedProperty::ArchiveTodo const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveTodo> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::Trigger, org::sem::NamedProperty::Trigger> {
  static void write(::orgproto::NamedProperty::Trigger* out, org::sem::NamedProperty::Trigger const& in);
  static void read_fields(::orgproto::NamedProperty::Trigger const& out, proto_write_accessor<org::sem::NamedProperty::Trigger> in);
  static void read(::orgproto::NamedProperty::Trigger const& out, proto_write_accessor<org::sem::NamedProperty::Trigger> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::ExportLatexClass, org::sem::NamedProperty::ExportLatexClass> {
  static void write(::orgproto::NamedProperty::ExportLatexClass* out, org::sem::NamedProperty::ExportLatexClass const& in);
  static void read_fields(::orgproto::NamedProperty::ExportLatexClass const& out, proto_write_accessor<org::sem::NamedProperty::ExportLatexClass> in);
  static void read(::orgproto::NamedProperty::ExportLatexClass const& out, proto_write_accessor<org::sem::NamedProperty::ExportLatexClass> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::CookieData, org::sem::NamedProperty::CookieData> {
  static void write(::orgproto::NamedProperty::CookieData* out, org::sem::NamedProperty::CookieData const& in);
  static void read_fields(::orgproto::NamedProperty::CookieData const& out, proto_write_accessor<org::sem::NamedProperty::CookieData> in);
  static void read(::orgproto::NamedProperty::CookieData const& out, proto_write_accessor<org::sem::NamedProperty::CookieData> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::ExportLatexClassOptions, org::sem::NamedProperty::ExportLatexClassOptions> {
  static void write(::orgproto::NamedProperty::ExportLatexClassOptions* out, org::sem::NamedProperty::ExportLatexClassOptions const& in);
  static void read_fields(::orgproto::NamedProperty::ExportLatexClassOptions const& out, proto_write_accessor<org::sem::NamedProperty::ExportLatexClassOptions> in);
  static void read(::orgproto::NamedProperty::ExportLatexClassOptions const& out, proto_write_accessor<org::sem::NamedProperty::ExportLatexClassOptions> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::ExportLatexHeader, org::sem::NamedProperty::ExportLatexHeader> {
  static void write(::orgproto::NamedProperty::ExportLatexHeader* out, org::sem::NamedProperty::ExportLatexHeader const& in);
  static void read_fields(::orgproto::NamedProperty::ExportLatexHeader const& out, proto_write_accessor<org::sem::NamedProperty::ExportLatexHeader> in);
  static void read(::orgproto::NamedProperty::ExportLatexHeader const& out, proto_write_accessor<org::sem::NamedProperty::ExportLatexHeader> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::ExportLatexCompiler, org::sem::NamedProperty::ExportLatexCompiler> {
  static void write(::orgproto::NamedProperty::ExportLatexCompiler* out, org::sem::NamedProperty::ExportLatexCompiler const& in);
  static void read_fields(::orgproto::NamedProperty::ExportLatexCompiler const& out, proto_write_accessor<org::sem::NamedProperty::ExportLatexCompiler> in);
  static void read(::orgproto::NamedProperty::ExportLatexCompiler const& out, proto_write_accessor<org::sem::NamedProperty::ExportLatexCompiler> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::Ordered, org::sem::NamedProperty::Ordered> {
  static void write(::orgproto::NamedProperty::Ordered* out, org::sem::NamedProperty::Ordered const& in);
  static void read_fields(::orgproto::NamedProperty::Ordered const& out, proto_write_accessor<org::sem::NamedProperty::Ordered> in);
  static void read(::orgproto::NamedProperty::Ordered const& out, proto_write_accessor<org::sem::NamedProperty::Ordered> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::Effort, org::sem::NamedProperty::Effort> {
  static void write(::orgproto::NamedProperty::Effort* out, org::sem::NamedProperty::Effort const& in);
  static void read_fields(::orgproto::NamedProperty::Effort const& out, proto_write_accessor<org::sem::NamedProperty::Effort> in);
  static void read(::orgproto::NamedProperty::Effort const& out, proto_write_accessor<org::sem::NamedProperty::Effort> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::Visibility, org::sem::NamedProperty::Visibility> {
  static void write(::orgproto::NamedProperty::Visibility* out, org::sem::NamedProperty::Visibility const& in);
  static void read_fields(::orgproto::NamedProperty::Visibility const& out, proto_write_accessor<org::sem::NamedProperty::Visibility> in);
  static void read(::orgproto::NamedProperty::Visibility const& out, proto_write_accessor<org::sem::NamedProperty::Visibility> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::ExportOptions, org::sem::NamedProperty::ExportOptions> {
  static void write(::orgproto::NamedProperty::ExportOptions* out, org::sem::NamedProperty::ExportOptions const& in);
  static void read_fields(::orgproto::NamedProperty::ExportOptions const& out, proto_write_accessor<org::sem::NamedProperty::ExportOptions> in);
  static void read(::orgproto::NamedProperty::ExportOptions const& out, proto_write_accessor<org::sem::NamedProperty::ExportOptions> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::Blocker, org::sem::NamedProperty::Blocker> {
  static void write(::orgproto::NamedProperty::Blocker* out, org::sem::NamedProperty::Blocker const& in);
  static void read_fields(::orgproto::NamedProperty::Blocker const& out, proto_write_accessor<org::sem::NamedProperty::Blocker> in);
  static void read(::orgproto::NamedProperty::Blocker const& out, proto_write_accessor<org::sem::NamedProperty::Blocker> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::Unnumbered, org::sem::NamedProperty::Unnumbered> {
  static void write(::orgproto::NamedProperty::Unnumbered* out, org::sem::NamedProperty::Unnumbered const& in);
  static void read_fields(::orgproto::NamedProperty::Unnumbered const& out, proto_write_accessor<org::sem::NamedProperty::Unnumbered> in);
  static void read(::orgproto::NamedProperty::Unnumbered const& out, proto_write_accessor<org::sem::NamedProperty::Unnumbered> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::Created, org::sem::NamedProperty::Created> {
  static void write(::orgproto::NamedProperty::Created* out, org::sem::NamedProperty::Created const& in);
  static void read_fields(::orgproto::NamedProperty::Created const& out, proto_write_accessor<org::sem::NamedProperty::Created> in);
  static void read(::orgproto::NamedProperty::Created const& out, proto_write_accessor<org::sem::NamedProperty::Created> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::RadioId, org::sem::NamedProperty::RadioId> {
  static void write(::orgproto::NamedProperty::RadioId* out, org::sem::NamedProperty::RadioId const& in);
  static void read_fields(::orgproto::NamedProperty::RadioId const& out, proto_write_accessor<org::sem::NamedProperty::RadioId> in);
  static void read(::orgproto::NamedProperty::RadioId const& out, proto_write_accessor<org::sem::NamedProperty::RadioId> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::HashtagDef, org::sem::NamedProperty::HashtagDef> {
  static void write(::orgproto::NamedProperty::HashtagDef* out, org::sem::NamedProperty::HashtagDef const& in);
  static void read_fields(::orgproto::NamedProperty::HashtagDef const& out, proto_write_accessor<org::sem::NamedProperty::HashtagDef> in);
  static void read(::orgproto::NamedProperty::HashtagDef const& out, proto_write_accessor<org::sem::NamedProperty::HashtagDef> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::CustomArgs, org::sem::NamedProperty::CustomArgs> {
  static void write(::orgproto::NamedProperty::CustomArgs* out, org::sem::NamedProperty::CustomArgs const& in);
  static void read_fields(::orgproto::NamedProperty::CustomArgs const& out, proto_write_accessor<org::sem::NamedProperty::CustomArgs> in);
  static void read(::orgproto::NamedProperty::CustomArgs const& out, proto_write_accessor<org::sem::NamedProperty::CustomArgs> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::CustomRaw, org::sem::NamedProperty::CustomRaw> {
  static void write(::orgproto::NamedProperty::CustomRaw* out, org::sem::NamedProperty::CustomRaw const& in);
  static void read_fields(::orgproto::NamedProperty::CustomRaw const& out, proto_write_accessor<org::sem::NamedProperty::CustomRaw> in);
  static void read(::orgproto::NamedProperty::CustomRaw const& out, proto_write_accessor<org::sem::NamedProperty::CustomRaw> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::CustomId, org::sem::NamedProperty::CustomId> {
  static void write(::orgproto::NamedProperty::CustomId* out, org::sem::NamedProperty::CustomId const& in);
  static void read_fields(::orgproto::NamedProperty::CustomId const& out, proto_write_accessor<org::sem::NamedProperty::CustomId> in);
  static void read(::orgproto::NamedProperty::CustomId const& out, proto_write_accessor<org::sem::NamedProperty::CustomId> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::CustomSubtreeJson, org::sem::NamedProperty::CustomSubtreeJson> {
  static void write(::orgproto::NamedProperty::CustomSubtreeJson* out, org::sem::NamedProperty::CustomSubtreeJson const& in);
  static void read_fields(::orgproto::NamedProperty::CustomSubtreeJson const& out, proto_write_accessor<org::sem::NamedProperty::CustomSubtreeJson> in);
  static void read(::orgproto::NamedProperty::CustomSubtreeJson const& out, proto_write_accessor<org::sem::NamedProperty::CustomSubtreeJson> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty::CustomSubtreeFlags, org::sem::NamedProperty::CustomSubtreeFlags> {
  static void write(::orgproto::NamedProperty::CustomSubtreeFlags* out, org::sem::NamedProperty::CustomSubtreeFlags const& in);
  static void read_fields(::orgproto::NamedProperty::CustomSubtreeFlags const& out, proto_write_accessor<org::sem::NamedProperty::CustomSubtreeFlags> in);
  static void read(::orgproto::NamedProperty::CustomSubtreeFlags const& out, proto_write_accessor<org::sem::NamedProperty::CustomSubtreeFlags> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NamedProperty, org::sem::NamedProperty> {
  static void write(::orgproto::NamedProperty* out, org::sem::NamedProperty const& in);
  static void read_fields(::orgproto::NamedProperty const& out, proto_write_accessor<org::sem::NamedProperty> in);
  static void read(::orgproto::NamedProperty const& out, proto_write_accessor<org::sem::NamedProperty> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::OrgDiagnostics::ParseTokenError, org::sem::OrgDiagnostics::ParseTokenError> {
  static void write(::orgproto::OrgDiagnostics::ParseTokenError* out, org::sem::OrgDiagnostics::ParseTokenError const& in);
  static void read_fields(::orgproto::OrgDiagnostics::ParseTokenError const& out, proto_write_accessor<org::sem::OrgDiagnostics::ParseTokenError> in);
  static void read(::orgproto::OrgDiagnostics::ParseTokenError const& out, proto_write_accessor<org::sem::OrgDiagnostics::ParseTokenError> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::OrgDiagnostics::ParseError, org::sem::OrgDiagnostics::ParseError> {
  static void write(::orgproto::OrgDiagnostics::ParseError* out, org::sem::OrgDiagnostics::ParseError const& in);
  static void read_fields(::orgproto::OrgDiagnostics::ParseError const& out, proto_write_accessor<org::sem::OrgDiagnostics::ParseError> in);
  static void read(::orgproto::OrgDiagnostics::ParseError const& out, proto_write_accessor<org::sem::OrgDiagnostics::ParseError> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::OrgDiagnostics::IncludeError, org::sem::OrgDiagnostics::IncludeError> {
  static void write(::orgproto::OrgDiagnostics::IncludeError* out, org::sem::OrgDiagnostics::IncludeError const& in);
  static void read_fields(::orgproto::OrgDiagnostics::IncludeError const& out, proto_write_accessor<org::sem::OrgDiagnostics::IncludeError> in);
  static void read(::orgproto::OrgDiagnostics::IncludeError const& out, proto_write_accessor<org::sem::OrgDiagnostics::IncludeError> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::OrgDiagnostics::ConvertError, org::sem::OrgDiagnostics::ConvertError> {
  static void write(::orgproto::OrgDiagnostics::ConvertError* out, org::sem::OrgDiagnostics::ConvertError const& in);
  static void read_fields(::orgproto::OrgDiagnostics::ConvertError const& out, proto_write_accessor<org::sem::OrgDiagnostics::ConvertError> in);
  static void read(::orgproto::OrgDiagnostics::ConvertError const& out, proto_write_accessor<org::sem::OrgDiagnostics::ConvertError> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::OrgDiagnostics::InternalError, org::sem::OrgDiagnostics::InternalError> {
  static void write(::orgproto::OrgDiagnostics::InternalError* out, org::sem::OrgDiagnostics::InternalError const& in);
  static void read_fields(::orgproto::OrgDiagnostics::InternalError const& out, proto_write_accessor<org::sem::OrgDiagnostics::InternalError> in);
  static void read(::orgproto::OrgDiagnostics::InternalError const& out, proto_write_accessor<org::sem::OrgDiagnostics::InternalError> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::OrgDiagnostics, org::sem::OrgDiagnostics> {
  static void write(::orgproto::OrgDiagnostics* out, org::sem::OrgDiagnostics const& in);
  static void read_fields(::orgproto::OrgDiagnostics const& out, proto_write_accessor<org::sem::OrgDiagnostics> in);
  static void read(::orgproto::OrgDiagnostics const& out, proto_write_accessor<org::sem::OrgDiagnostics> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::NoNode, org::sem::NoNode> {
  static void write(::orgproto::NoNode* out, org::sem::NoNode const& in);
  static void read_fields(::orgproto::NoNode const& out, proto_write_accessor<org::sem::NoNode> in);
  static void read(::orgproto::NoNode const& out, proto_write_accessor<org::sem::NoNode> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::ErrorItem, org::sem::ErrorItem> {
  static void write(::orgproto::ErrorItem* out, org::sem::ErrorItem const& in);
  static void read_fields(::orgproto::ErrorItem const& out, proto_write_accessor<org::sem::ErrorItem> in);
  static void read(::orgproto::ErrorItem const& out, proto_write_accessor<org::sem::ErrorItem> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::ErrorGroup, org::sem::ErrorGroup> {
  static void write(::orgproto::ErrorGroup* out, org::sem::ErrorGroup const& in);
  static void read_fields(::orgproto::ErrorGroup const& out, proto_write_accessor<org::sem::ErrorGroup> in);
  static void read(::orgproto::ErrorGroup const& out, proto_write_accessor<org::sem::ErrorGroup> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::StmtList, org::sem::StmtList> {
  static void write(::orgproto::StmtList* out, org::sem::StmtList const& in);
  static void read_fields(::orgproto::StmtList const& out, proto_write_accessor<org::sem::StmtList> in);
  static void read(::orgproto::StmtList const& out, proto_write_accessor<org::sem::StmtList> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Empty, org::sem::Empty> {
  static void write(::orgproto::Empty* out, org::sem::Empty const& in);
  static void read_fields(::orgproto::Empty const& out, proto_write_accessor<org::sem::Empty> in);
  static void read(::orgproto::Empty const& out, proto_write_accessor<org::sem::Empty> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdCaption, org::sem::CmdCaption> {
  static void write(::orgproto::CmdCaption* out, org::sem::CmdCaption const& in);
  static void read_fields(::orgproto::CmdCaption const& out, proto_write_accessor<org::sem::CmdCaption> in);
  static void read(::orgproto::CmdCaption const& out, proto_write_accessor<org::sem::CmdCaption> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdCreator, org::sem::CmdCreator> {
  static void write(::orgproto::CmdCreator* out, org::sem::CmdCreator const& in);
  static void read_fields(::orgproto::CmdCreator const& out, proto_write_accessor<org::sem::CmdCreator> in);
  static void read(::orgproto::CmdCreator const& out, proto_write_accessor<org::sem::CmdCreator> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdAuthor, org::sem::CmdAuthor> {
  static void write(::orgproto::CmdAuthor* out, org::sem::CmdAuthor const& in);
  static void read_fields(::orgproto::CmdAuthor const& out, proto_write_accessor<org::sem::CmdAuthor> in);
  static void read(::orgproto::CmdAuthor const& out, proto_write_accessor<org::sem::CmdAuthor> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdEmail, org::sem::CmdEmail> {
  static void write(::orgproto::CmdEmail* out, org::sem::CmdEmail const& in);
  static void read_fields(::orgproto::CmdEmail const& out, proto_write_accessor<org::sem::CmdEmail> in);
  static void read(::orgproto::CmdEmail const& out, proto_write_accessor<org::sem::CmdEmail> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdLanguage, org::sem::CmdLanguage> {
  static void write(::orgproto::CmdLanguage* out, org::sem::CmdLanguage const& in);
  static void read_fields(::orgproto::CmdLanguage const& out, proto_write_accessor<org::sem::CmdLanguage> in);
  static void read(::orgproto::CmdLanguage const& out, proto_write_accessor<org::sem::CmdLanguage> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdColumns, org::sem::CmdColumns> {
  static void write(::orgproto::CmdColumns* out, org::sem::CmdColumns const& in);
  static void read_fields(::orgproto::CmdColumns const& out, proto_write_accessor<org::sem::CmdColumns> in);
  static void read(::orgproto::CmdColumns const& out, proto_write_accessor<org::sem::CmdColumns> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdName, org::sem::CmdName> {
  static void write(::orgproto::CmdName* out, org::sem::CmdName const& in);
  static void read_fields(::orgproto::CmdName const& out, proto_write_accessor<org::sem::CmdName> in);
  static void read(::orgproto::CmdName const& out, proto_write_accessor<org::sem::CmdName> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdCustomArgs, org::sem::CmdCustomArgs> {
  static void write(::orgproto::CmdCustomArgs* out, org::sem::CmdCustomArgs const& in);
  static void read_fields(::orgproto::CmdCustomArgs const& out, proto_write_accessor<org::sem::CmdCustomArgs> in);
  static void read(::orgproto::CmdCustomArgs const& out, proto_write_accessor<org::sem::CmdCustomArgs> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdCustomRaw, org::sem::CmdCustomRaw> {
  static void write(::orgproto::CmdCustomRaw* out, org::sem::CmdCustomRaw const& in);
  static void read_fields(::orgproto::CmdCustomRaw const& out, proto_write_accessor<org::sem::CmdCustomRaw> in);
  static void read(::orgproto::CmdCustomRaw const& out, proto_write_accessor<org::sem::CmdCustomRaw> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdCustomText, org::sem::CmdCustomText> {
  static void write(::orgproto::CmdCustomText* out, org::sem::CmdCustomText const& in);
  static void read_fields(::orgproto::CmdCustomText const& out, proto_write_accessor<org::sem::CmdCustomText> in);
  static void read(::orgproto::CmdCustomText const& out, proto_write_accessor<org::sem::CmdCustomText> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdCall, org::sem::CmdCall> {
  static void write(::orgproto::CmdCall* out, org::sem::CmdCall const& in);
  static void read_fields(::orgproto::CmdCall const& out, proto_write_accessor<org::sem::CmdCall> in);
  static void read(::orgproto::CmdCall const& out, proto_write_accessor<org::sem::CmdCall> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdTblfm, org::sem::CmdTblfm> {
  static void write(::orgproto::CmdTblfm* out, org::sem::CmdTblfm const& in);
  static void read_fields(::orgproto::CmdTblfm const& out, proto_write_accessor<org::sem::CmdTblfm> in);
  static void read(::orgproto::CmdTblfm const& out, proto_write_accessor<org::sem::CmdTblfm> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::BlockCenter, org::sem::BlockCenter> {
  static void write(::orgproto::BlockCenter* out, org::sem::BlockCenter const& in);
  static void read_fields(::orgproto::BlockCenter const& out, proto_write_accessor<org::sem::BlockCenter> in);
  static void read(::orgproto::BlockCenter const& out, proto_write_accessor<org::sem::BlockCenter> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::BlockQuote, org::sem::BlockQuote> {
  static void write(::orgproto::BlockQuote* out, org::sem::BlockQuote const& in);
  static void read_fields(::orgproto::BlockQuote const& out, proto_write_accessor<org::sem::BlockQuote> in);
  static void read(::orgproto::BlockQuote const& out, proto_write_accessor<org::sem::BlockQuote> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::BlockComment, org::sem::BlockComment> {
  static void write(::orgproto::BlockComment* out, org::sem::BlockComment const& in);
  static void read_fields(::orgproto::BlockComment const& out, proto_write_accessor<org::sem::BlockComment> in);
  static void read(::orgproto::BlockComment const& out, proto_write_accessor<org::sem::BlockComment> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::BlockVerse, org::sem::BlockVerse> {
  static void write(::orgproto::BlockVerse* out, org::sem::BlockVerse const& in);
  static void read_fields(::orgproto::BlockVerse const& out, proto_write_accessor<org::sem::BlockVerse> in);
  static void read(::orgproto::BlockVerse const& out, proto_write_accessor<org::sem::BlockVerse> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::BlockDynamicFallback, org::sem::BlockDynamicFallback> {
  static void write(::orgproto::BlockDynamicFallback* out, org::sem::BlockDynamicFallback const& in);
  static void read_fields(::orgproto::BlockDynamicFallback const& out, proto_write_accessor<org::sem::BlockDynamicFallback> in);
  static void read(::orgproto::BlockDynamicFallback const& out, proto_write_accessor<org::sem::BlockDynamicFallback> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::BlockExample, org::sem::BlockExample> {
  static void write(::orgproto::BlockExample* out, org::sem::BlockExample const& in);
  static void read_fields(::orgproto::BlockExample const& out, proto_write_accessor<org::sem::BlockExample> in);
  static void read(::orgproto::BlockExample const& out, proto_write_accessor<org::sem::BlockExample> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::BlockExport, org::sem::BlockExport> {
  static void write(::orgproto::BlockExport* out, org::sem::BlockExport const& in);
  static void read_fields(::orgproto::BlockExport const& out, proto_write_accessor<org::sem::BlockExport> in);
  static void read(::orgproto::BlockExport const& out, proto_write_accessor<org::sem::BlockExport> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::BlockAdmonition, org::sem::BlockAdmonition> {
  static void write(::orgproto::BlockAdmonition* out, org::sem::BlockAdmonition const& in);
  static void read_fields(::orgproto::BlockAdmonition const& out, proto_write_accessor<org::sem::BlockAdmonition> in);
  static void read(::orgproto::BlockAdmonition const& out, proto_write_accessor<org::sem::BlockAdmonition> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::BlockCodeEvalResult, org::sem::BlockCodeEvalResult> {
  static void write(::orgproto::BlockCodeEvalResult* out, org::sem::BlockCodeEvalResult const& in);
  static void read_fields(::orgproto::BlockCodeEvalResult const& out, proto_write_accessor<org::sem::BlockCodeEvalResult> in);
  static void read(::orgproto::BlockCodeEvalResult const& out, proto_write_accessor<org::sem::BlockCodeEvalResult> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::BlockCode, org::sem::BlockCode> {
  static void write(::orgproto::BlockCode* out, org::sem::BlockCode const& in);
  static void read_fields(::orgproto::BlockCode const& out, proto_write_accessor<org::sem::BlockCode> in);
  static void read(::orgproto::BlockCode const& out, proto_write_accessor<org::sem::BlockCode> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::HashTag, org::sem::HashTag> {
  static void write(::orgproto::HashTag* out, org::sem::HashTag const& in);
  static void read_fields(::orgproto::HashTag const& out, proto_write_accessor<org::sem::HashTag> in);
  static void read(::orgproto::HashTag const& out, proto_write_accessor<org::sem::HashTag> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::InlineFootnote, org::sem::InlineFootnote> {
  static void write(::orgproto::InlineFootnote* out, org::sem::InlineFootnote const& in);
  static void read_fields(::orgproto::InlineFootnote const& out, proto_write_accessor<org::sem::InlineFootnote> in);
  static void read(::orgproto::InlineFootnote const& out, proto_write_accessor<org::sem::InlineFootnote> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::InlineExport, org::sem::InlineExport> {
  static void write(::orgproto::InlineExport* out, org::sem::InlineExport const& in);
  static void read_fields(::orgproto::InlineExport const& out, proto_write_accessor<org::sem::InlineExport> in);
  static void read(::orgproto::InlineExport const& out, proto_write_accessor<org::sem::InlineExport> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Time::Repeat, org::sem::Time::Repeat> {
  static void write(::orgproto::Time::Repeat* out, org::sem::Time::Repeat const& in);
  static void read_fields(::orgproto::Time::Repeat const& out, proto_write_accessor<org::sem::Time::Repeat> in);
  static void read(::orgproto::Time::Repeat const& out, proto_write_accessor<org::sem::Time::Repeat> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Time::Static, org::sem::Time::Static> {
  static void write(::orgproto::Time::Static* out, org::sem::Time::Static const& in);
  static void read_fields(::orgproto::Time::Static const& out, proto_write_accessor<org::sem::Time::Static> in);
  static void read(::orgproto::Time::Static const& out, proto_write_accessor<org::sem::Time::Static> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Time::Dynamic, org::sem::Time::Dynamic> {
  static void write(::orgproto::Time::Dynamic* out, org::sem::Time::Dynamic const& in);
  static void read_fields(::orgproto::Time::Dynamic const& out, proto_write_accessor<org::sem::Time::Dynamic> in);
  static void read(::orgproto::Time::Dynamic const& out, proto_write_accessor<org::sem::Time::Dynamic> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Time, org::sem::Time> {
  static void write(::orgproto::Time* out, org::sem::Time const& in);
  static void read_fields(::orgproto::Time const& out, proto_write_accessor<org::sem::Time> in);
  static void read(::orgproto::Time const& out, proto_write_accessor<org::sem::Time> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::TimeRange, org::sem::TimeRange> {
  static void write(::orgproto::TimeRange* out, org::sem::TimeRange const& in);
  static void read_fields(::orgproto::TimeRange const& out, proto_write_accessor<org::sem::TimeRange> in);
  static void read(::orgproto::TimeRange const& out, proto_write_accessor<org::sem::TimeRange> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Macro, org::sem::Macro> {
  static void write(::orgproto::Macro* out, org::sem::Macro const& in);
  static void read_fields(::orgproto::Macro const& out, proto_write_accessor<org::sem::Macro> in);
  static void read(::orgproto::Macro const& out, proto_write_accessor<org::sem::Macro> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Symbol::Param, org::sem::Symbol::Param> {
  static void write(::orgproto::Symbol::Param* out, org::sem::Symbol::Param const& in);
  static void read_fields(::orgproto::Symbol::Param const& out, proto_write_accessor<org::sem::Symbol::Param> in);
  static void read(::orgproto::Symbol::Param const& out, proto_write_accessor<org::sem::Symbol::Param> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Symbol, org::sem::Symbol> {
  static void write(::orgproto::Symbol* out, org::sem::Symbol const& in);
  static void read_fields(::orgproto::Symbol const& out, proto_write_accessor<org::sem::Symbol> in);
  static void read(::orgproto::Symbol const& out, proto_write_accessor<org::sem::Symbol> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Escaped, org::sem::Escaped> {
  static void write(::orgproto::Escaped* out, org::sem::Escaped const& in);
  static void read_fields(::orgproto::Escaped const& out, proto_write_accessor<org::sem::Escaped> in);
  static void read(::orgproto::Escaped const& out, proto_write_accessor<org::sem::Escaped> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Newline, org::sem::Newline> {
  static void write(::orgproto::Newline* out, org::sem::Newline const& in);
  static void read_fields(::orgproto::Newline const& out, proto_write_accessor<org::sem::Newline> in);
  static void read(::orgproto::Newline const& out, proto_write_accessor<org::sem::Newline> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Space, org::sem::Space> {
  static void write(::orgproto::Space* out, org::sem::Space const& in);
  static void read_fields(::orgproto::Space const& out, proto_write_accessor<org::sem::Space> in);
  static void read(::orgproto::Space const& out, proto_write_accessor<org::sem::Space> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Word, org::sem::Word> {
  static void write(::orgproto::Word* out, org::sem::Word const& in);
  static void read_fields(::orgproto::Word const& out, proto_write_accessor<org::sem::Word> in);
  static void read(::orgproto::Word const& out, proto_write_accessor<org::sem::Word> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::AtMention, org::sem::AtMention> {
  static void write(::orgproto::AtMention* out, org::sem::AtMention const& in);
  static void read_fields(::orgproto::AtMention const& out, proto_write_accessor<org::sem::AtMention> in);
  static void read(::orgproto::AtMention const& out, proto_write_accessor<org::sem::AtMention> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::RawText, org::sem::RawText> {
  static void write(::orgproto::RawText* out, org::sem::RawText const& in);
  static void read_fields(::orgproto::RawText const& out, proto_write_accessor<org::sem::RawText> in);
  static void read(::orgproto::RawText const& out, proto_write_accessor<org::sem::RawText> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Punctuation, org::sem::Punctuation> {
  static void write(::orgproto::Punctuation* out, org::sem::Punctuation const& in);
  static void read_fields(::orgproto::Punctuation const& out, proto_write_accessor<org::sem::Punctuation> in);
  static void read(::orgproto::Punctuation const& out, proto_write_accessor<org::sem::Punctuation> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Placeholder, org::sem::Placeholder> {
  static void write(::orgproto::Placeholder* out, org::sem::Placeholder const& in);
  static void read_fields(::orgproto::Placeholder const& out, proto_write_accessor<org::sem::Placeholder> in);
  static void read(::orgproto::Placeholder const& out, proto_write_accessor<org::sem::Placeholder> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::BigIdent, org::sem::BigIdent> {
  static void write(::orgproto::BigIdent* out, org::sem::BigIdent const& in);
  static void read_fields(::orgproto::BigIdent const& out, proto_write_accessor<org::sem::BigIdent> in);
  static void read(::orgproto::BigIdent const& out, proto_write_accessor<org::sem::BigIdent> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::TextTarget, org::sem::TextTarget> {
  static void write(::orgproto::TextTarget* out, org::sem::TextTarget const& in);
  static void read_fields(::orgproto::TextTarget const& out, proto_write_accessor<org::sem::TextTarget> in);
  static void read(::orgproto::TextTarget const& out, proto_write_accessor<org::sem::TextTarget> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::ErrorSkipToken, org::sem::ErrorSkipToken> {
  static void write(::orgproto::ErrorSkipToken* out, org::sem::ErrorSkipToken const& in);
  static void read_fields(::orgproto::ErrorSkipToken const& out, proto_write_accessor<org::sem::ErrorSkipToken> in);
  static void read(::orgproto::ErrorSkipToken const& out, proto_write_accessor<org::sem::ErrorSkipToken> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::ErrorSkipGroup, org::sem::ErrorSkipGroup> {
  static void write(::orgproto::ErrorSkipGroup* out, org::sem::ErrorSkipGroup const& in);
  static void read_fields(::orgproto::ErrorSkipGroup const& out, proto_write_accessor<org::sem::ErrorSkipGroup> in);
  static void read(::orgproto::ErrorSkipGroup const& out, proto_write_accessor<org::sem::ErrorSkipGroup> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Bold, org::sem::Bold> {
  static void write(::orgproto::Bold* out, org::sem::Bold const& in);
  static void read_fields(::orgproto::Bold const& out, proto_write_accessor<org::sem::Bold> in);
  static void read(::orgproto::Bold const& out, proto_write_accessor<org::sem::Bold> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Underline, org::sem::Underline> {
  static void write(::orgproto::Underline* out, org::sem::Underline const& in);
  static void read_fields(::orgproto::Underline const& out, proto_write_accessor<org::sem::Underline> in);
  static void read(::orgproto::Underline const& out, proto_write_accessor<org::sem::Underline> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Monospace, org::sem::Monospace> {
  static void write(::orgproto::Monospace* out, org::sem::Monospace const& in);
  static void read_fields(::orgproto::Monospace const& out, proto_write_accessor<org::sem::Monospace> in);
  static void read(::orgproto::Monospace const& out, proto_write_accessor<org::sem::Monospace> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::MarkQuote, org::sem::MarkQuote> {
  static void write(::orgproto::MarkQuote* out, org::sem::MarkQuote const& in);
  static void read_fields(::orgproto::MarkQuote const& out, proto_write_accessor<org::sem::MarkQuote> in);
  static void read(::orgproto::MarkQuote const& out, proto_write_accessor<org::sem::MarkQuote> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Verbatim, org::sem::Verbatim> {
  static void write(::orgproto::Verbatim* out, org::sem::Verbatim const& in);
  static void read_fields(::orgproto::Verbatim const& out, proto_write_accessor<org::sem::Verbatim> in);
  static void read(::orgproto::Verbatim const& out, proto_write_accessor<org::sem::Verbatim> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Italic, org::sem::Italic> {
  static void write(::orgproto::Italic* out, org::sem::Italic const& in);
  static void read_fields(::orgproto::Italic const& out, proto_write_accessor<org::sem::Italic> in);
  static void read(::orgproto::Italic const& out, proto_write_accessor<org::sem::Italic> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Strike, org::sem::Strike> {
  static void write(::orgproto::Strike* out, org::sem::Strike const& in);
  static void read_fields(::orgproto::Strike const& out, proto_write_accessor<org::sem::Strike> in);
  static void read(::orgproto::Strike const& out, proto_write_accessor<org::sem::Strike> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Par, org::sem::Par> {
  static void write(::orgproto::Par* out, org::sem::Par const& in);
  static void read_fields(::orgproto::Par const& out, proto_write_accessor<org::sem::Par> in);
  static void read(::orgproto::Par const& out, proto_write_accessor<org::sem::Par> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::RadioTarget, org::sem::RadioTarget> {
  static void write(::orgproto::RadioTarget* out, org::sem::RadioTarget const& in);
  static void read_fields(::orgproto::RadioTarget const& out, proto_write_accessor<org::sem::RadioTarget> in);
  static void read(::orgproto::RadioTarget const& out, proto_write_accessor<org::sem::RadioTarget> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Latex, org::sem::Latex> {
  static void write(::orgproto::Latex* out, org::sem::Latex const& in);
  static void read_fields(::orgproto::Latex const& out, proto_write_accessor<org::sem::Latex> in);
  static void read(::orgproto::Latex const& out, proto_write_accessor<org::sem::Latex> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Link, org::sem::Link> {
  static void write(::orgproto::Link* out, org::sem::Link const& in);
  static void read_fields(::orgproto::Link const& out, proto_write_accessor<org::sem::Link> in);
  static void read(::orgproto::Link const& out, proto_write_accessor<org::sem::Link> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::SubtreeLog, org::sem::SubtreeLog> {
  static void write(::orgproto::SubtreeLog* out, org::sem::SubtreeLog const& in);
  static void read_fields(::orgproto::SubtreeLog const& out, proto_write_accessor<org::sem::SubtreeLog> in);
  static void read(::orgproto::SubtreeLog const& out, proto_write_accessor<org::sem::SubtreeLog> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Subtree, org::sem::Subtree> {
  static void write(::orgproto::Subtree* out, org::sem::Subtree const& in);
  static void read_fields(::orgproto::Subtree const& out, proto_write_accessor<org::sem::Subtree> in);
  static void read(::orgproto::Subtree const& out, proto_write_accessor<org::sem::Subtree> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Cell, org::sem::Cell> {
  static void write(::orgproto::Cell* out, org::sem::Cell const& in);
  static void read_fields(::orgproto::Cell const& out, proto_write_accessor<org::sem::Cell> in);
  static void read(::orgproto::Cell const& out, proto_write_accessor<org::sem::Cell> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Row, org::sem::Row> {
  static void write(::orgproto::Row* out, org::sem::Row const& in);
  static void read_fields(::orgproto::Row const& out, proto_write_accessor<org::sem::Row> in);
  static void read(::orgproto::Row const& out, proto_write_accessor<org::sem::Row> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Table, org::sem::Table> {
  static void write(::orgproto::Table* out, org::sem::Table const& in);
  static void read_fields(::orgproto::Table const& out, proto_write_accessor<org::sem::Table> in);
  static void read(::orgproto::Table const& out, proto_write_accessor<org::sem::Table> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Paragraph, org::sem::Paragraph> {
  static void write(::orgproto::Paragraph* out, org::sem::Paragraph const& in);
  static void read_fields(::orgproto::Paragraph const& out, proto_write_accessor<org::sem::Paragraph> in);
  static void read(::orgproto::Paragraph const& out, proto_write_accessor<org::sem::Paragraph> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::ColonExample, org::sem::ColonExample> {
  static void write(::orgproto::ColonExample* out, org::sem::ColonExample const& in);
  static void read_fields(::orgproto::ColonExample const& out, proto_write_accessor<org::sem::ColonExample> in);
  static void read(::orgproto::ColonExample const& out, proto_write_accessor<org::sem::ColonExample> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdAttr, org::sem::CmdAttr> {
  static void write(::orgproto::CmdAttr* out, org::sem::CmdAttr const& in);
  static void read_fields(::orgproto::CmdAttr const& out, proto_write_accessor<org::sem::CmdAttr> in);
  static void read(::orgproto::CmdAttr const& out, proto_write_accessor<org::sem::CmdAttr> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdExport, org::sem::CmdExport> {
  static void write(::orgproto::CmdExport* out, org::sem::CmdExport const& in);
  static void read_fields(::orgproto::CmdExport const& out, proto_write_accessor<org::sem::CmdExport> in);
  static void read(::orgproto::CmdExport const& out, proto_write_accessor<org::sem::CmdExport> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Call, org::sem::Call> {
  static void write(::orgproto::Call* out, org::sem::Call const& in);
  static void read_fields(::orgproto::Call const& out, proto_write_accessor<org::sem::Call> in);
  static void read(::orgproto::Call const& out, proto_write_accessor<org::sem::Call> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::List, org::sem::List> {
  static void write(::orgproto::List* out, org::sem::List const& in);
  static void read_fields(::orgproto::List const& out, proto_write_accessor<org::sem::List> in);
  static void read(::orgproto::List const& out, proto_write_accessor<org::sem::List> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::ListItem, org::sem::ListItem> {
  static void write(::orgproto::ListItem* out, org::sem::ListItem const& in);
  static void read_fields(::orgproto::ListItem const& out, proto_write_accessor<org::sem::ListItem> in);
  static void read(::orgproto::ListItem const& out, proto_write_accessor<org::sem::ListItem> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::DocumentOptions, org::sem::DocumentOptions> {
  static void write(::orgproto::DocumentOptions* out, org::sem::DocumentOptions const& in);
  static void read_fields(::orgproto::DocumentOptions const& out, proto_write_accessor<org::sem::DocumentOptions> in);
  static void read(::orgproto::DocumentOptions const& out, proto_write_accessor<org::sem::DocumentOptions> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::DocumentFragment, org::sem::DocumentFragment> {
  static void write(::orgproto::DocumentFragment* out, org::sem::DocumentFragment const& in);
  static void read_fields(::orgproto::DocumentFragment const& out, proto_write_accessor<org::sem::DocumentFragment> in);
  static void read(::orgproto::DocumentFragment const& out, proto_write_accessor<org::sem::DocumentFragment> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CriticMarkup, org::sem::CriticMarkup> {
  static void write(::orgproto::CriticMarkup* out, org::sem::CriticMarkup const& in);
  static void read_fields(::orgproto::CriticMarkup const& out, proto_write_accessor<org::sem::CriticMarkup> in);
  static void read(::orgproto::CriticMarkup const& out, proto_write_accessor<org::sem::CriticMarkup> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Document, org::sem::Document> {
  static void write(::orgproto::Document* out, org::sem::Document const& in);
  static void read_fields(::orgproto::Document const& out, proto_write_accessor<org::sem::Document> in);
  static void read(::orgproto::Document const& out, proto_write_accessor<org::sem::Document> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::FileTarget, org::sem::FileTarget> {
  static void write(::orgproto::FileTarget* out, org::sem::FileTarget const& in);
  static void read_fields(::orgproto::FileTarget const& out, proto_write_accessor<org::sem::FileTarget> in);
  static void read(::orgproto::FileTarget const& out, proto_write_accessor<org::sem::FileTarget> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::TextSeparator, org::sem::TextSeparator> {
  static void write(::orgproto::TextSeparator* out, org::sem::TextSeparator const& in);
  static void read_fields(::orgproto::TextSeparator const& out, proto_write_accessor<org::sem::TextSeparator> in);
  static void read(::orgproto::TextSeparator const& out, proto_write_accessor<org::sem::TextSeparator> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::DocumentGroup, org::sem::DocumentGroup> {
  static void write(::orgproto::DocumentGroup* out, org::sem::DocumentGroup const& in);
  static void read_fields(::orgproto::DocumentGroup const& out, proto_write_accessor<org::sem::DocumentGroup> in);
  static void read(::orgproto::DocumentGroup const& out, proto_write_accessor<org::sem::DocumentGroup> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::File::Document, org::sem::File::Document> {
  static void write(::orgproto::File::Document* out, org::sem::File::Document const& in);
  static void read_fields(::orgproto::File::Document const& out, proto_write_accessor<org::sem::File::Document> in);
  static void read(::orgproto::File::Document const& out, proto_write_accessor<org::sem::File::Document> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::File::Attachment, org::sem::File::Attachment> {
  static void write(::orgproto::File::Attachment* out, org::sem::File::Attachment const& in);
  static void read_fields(::orgproto::File::Attachment const& out, proto_write_accessor<org::sem::File::Attachment> in);
  static void read(::orgproto::File::Attachment const& out, proto_write_accessor<org::sem::File::Attachment> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::File::Source, org::sem::File::Source> {
  static void write(::orgproto::File::Source* out, org::sem::File::Source const& in);
  static void read_fields(::orgproto::File::Source const& out, proto_write_accessor<org::sem::File::Source> in);
  static void read(::orgproto::File::Source const& out, proto_write_accessor<org::sem::File::Source> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::File, org::sem::File> {
  static void write(::orgproto::File* out, org::sem::File const& in);
  static void read_fields(::orgproto::File const& out, proto_write_accessor<org::sem::File> in);
  static void read(::orgproto::File const& out, proto_write_accessor<org::sem::File> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Directory, org::sem::Directory> {
  static void write(::orgproto::Directory* out, org::sem::Directory const& in);
  static void read_fields(::orgproto::Directory const& out, proto_write_accessor<org::sem::Directory> in);
  static void read(::orgproto::Directory const& out, proto_write_accessor<org::sem::Directory> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::Symlink, org::sem::Symlink> {
  static void write(::orgproto::Symlink* out, org::sem::Symlink const& in);
  static void read_fields(::orgproto::Symlink const& out, proto_write_accessor<org::sem::Symlink> in);
  static void read(::orgproto::Symlink const& out, proto_write_accessor<org::sem::Symlink> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdInclude::IncludeBase, org::sem::CmdInclude::IncludeBase> {
  static void write(::orgproto::CmdInclude::IncludeBase* out, org::sem::CmdInclude::IncludeBase const& in);
  static void read_fields(::orgproto::CmdInclude::IncludeBase const& out, proto_write_accessor<org::sem::CmdInclude::IncludeBase> in);
  static void read(::orgproto::CmdInclude::IncludeBase const& out, proto_write_accessor<org::sem::CmdInclude::IncludeBase> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdInclude::Example, org::sem::CmdInclude::Example> {
  static void write(::orgproto::CmdInclude::Example* out, org::sem::CmdInclude::Example const& in);
  static void read_fields(::orgproto::CmdInclude::Example const& out, proto_write_accessor<org::sem::CmdInclude::Example> in);
  static void read(::orgproto::CmdInclude::Example const& out, proto_write_accessor<org::sem::CmdInclude::Example> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdInclude::Export, org::sem::CmdInclude::Export> {
  static void write(::orgproto::CmdInclude::Export* out, org::sem::CmdInclude::Export const& in);
  static void read_fields(::orgproto::CmdInclude::Export const& out, proto_write_accessor<org::sem::CmdInclude::Export> in);
  static void read(::orgproto::CmdInclude::Export const& out, proto_write_accessor<org::sem::CmdInclude::Export> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdInclude::Custom, org::sem::CmdInclude::Custom> {
  static void write(::orgproto::CmdInclude::Custom* out, org::sem::CmdInclude::Custom const& in);
  static void read_fields(::orgproto::CmdInclude::Custom const& out, proto_write_accessor<org::sem::CmdInclude::Custom> in);
  static void read(::orgproto::CmdInclude::Custom const& out, proto_write_accessor<org::sem::CmdInclude::Custom> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdInclude::Src, org::sem::CmdInclude::Src> {
  static void write(::orgproto::CmdInclude::Src* out, org::sem::CmdInclude::Src const& in);
  static void read_fields(::orgproto::CmdInclude::Src const& out, proto_write_accessor<org::sem::CmdInclude::Src> in);
  static void read(::orgproto::CmdInclude::Src const& out, proto_write_accessor<org::sem::CmdInclude::Src> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdInclude::OrgDocument, org::sem::CmdInclude::OrgDocument> {
  static void write(::orgproto::CmdInclude::OrgDocument* out, org::sem::CmdInclude::OrgDocument const& in);
  static void read_fields(::orgproto::CmdInclude::OrgDocument const& out, proto_write_accessor<org::sem::CmdInclude::OrgDocument> in);
  static void read(::orgproto::CmdInclude::OrgDocument const& out, proto_write_accessor<org::sem::CmdInclude::OrgDocument> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::CmdInclude, org::sem::CmdInclude> {
  static void write(::orgproto::CmdInclude* out, org::sem::CmdInclude const& in);
  static void read_fields(::orgproto::CmdInclude const& out, proto_write_accessor<org::sem::CmdInclude> in);
  static void read(::orgproto::CmdInclude const& out, proto_write_accessor<org::sem::CmdInclude> in);
};


#endif
/* clang-format on */