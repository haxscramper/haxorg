import enum
from typing import Annotated, Dict, List, Optional

from hstd_py_lib.pydantic_utils import model_update
from hstd_py_unidata.model_dsl import (
    __config__,
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Float32, Int32, Variant
from hstd_py_unidata.model_ir import (
    ClassConfig,
    CppClassConfig,
    CppEnumConfig,
    CppFieldConfig,
    CppMethodConfig,
    CppModelConfig,
    CppTypeConfig,
    CppVariantConfig,
    DuckDbTypeConfig,
    EnumConfig,
    FieldConfig,
    MethodConfig,
    ModelConfig,
    TypeAnnotation,
    TypeConfig,
)
from repo_py_orchestrate.codegen_config.codegen_type_groups import OrgTypeGroup
from repo_py_orchestrate.codegen_config.type_models.common_model import (
    USER_TIME_ANNOTATION,
    HstdModel,
)
from repo_py_orchestrate.codegen_config.type_models.org_native_model import OrgNativeModel
from repo_py_orchestrate.codegen_config.type_models.org_parse_model import OrgParseModel

OrgSharedModel = get_dsl_model(
    "org.sem.shared",
    config=ModelConfig(
        cpp=CppModelConfig(
            namespace=(
                "org",
                "sem",
            )
        )
    ),
)


_FULL_ENUM_CONFIG = EnumConfig(
    cpp=CppEnumConfig(extra=dict(org_groups=OrgTypeGroup.FULL_ENUMS))
)


class OrgSpecName(OrgSharedModel.Enum):
    __config__(config=_FULL_ENUM_CONFIG)

    Unnamed: int = enum.auto()
    Result: int = enum.auto()
    Year: int = enum.auto()
    Day: int = enum.auto()
    Clock: int = enum.auto()
    Repeater: int = enum.auto()
    Warn: int = enum.auto()
    Zone: int = enum.auto()
    Link: int = enum.auto()
    Tags: int = enum.auto()
    Tag: int = enum.auto()
    State: int = enum.auto()
    Protocol: int = enum.auto()
    Desc: int = enum.auto()
    Times: int = enum.auto()
    Drawer: int = enum.auto()
    Args: int = enum.auto()
    Name: int = enum.auto()
    Definition: int = enum.auto()
    Body: int = enum.auto()
    HeaderArgs: int = enum.auto()
    File: int = enum.auto()
    Kind: int = enum.auto()
    Lang: int = enum.auto()
    Prefix: int = enum.auto()
    Text: int = enum.auto()
    Todo: int = enum.auto()
    Importance: int = enum.auto()
    Title: int = enum.auto()
    Completion: int = enum.auto()
    Head: int = enum.auto()
    Subnodes: int = enum.auto()
    Properties: int = enum.auto()
    Logbook: int = enum.auto()
    Description: int = enum.auto()
    Logs: int = enum.auto()
    Newstate: int = enum.auto()
    Oldstate: int = enum.auto()
    Time: int = enum.auto()
    From: int = enum.auto()
    EndArgs: int = enum.auto()
    Flags: int = enum.auto()
    Value: int = enum.auto()
    Assoc: int = enum.auto()
    Main: int = enum.auto()
    Hash: int = enum.auto()
    Bullet: int = enum.auto()
    Counter: int = enum.auto()
    Checkbox: int = enum.auto()
    Header: int = enum.auto()
    To: int = enum.auto()
    Diff: int = enum.auto()
    Property: int = enum.auto()
    Subname: int = enum.auto()
    Values: int = enum.auto()
    Cells: int = enum.auto()
    Rows: int = enum.auto()
    Lines: int = enum.auto()
    Chunks: int = enum.auto()


class OrgNodeKind(OrgSharedModel.Enum):
    __config__(config=_FULL_ENUM_CONFIG)

    None_: int = OrgSharedModel.EField(
        enum.auto(), doc="Default valye for node - invalid state"
    )
    Document: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Toplevel part of the ast, not created by parser, and only used in `semorg` stage",
    )
    Empty: int = OrgSharedModel.EField(
        enum.auto(), doc="Empty node - valid state that does not contain any value"
    )
    InlineStmtList: int = enum.auto()
    StmtList: int = OrgSharedModel.EField(
        enum.auto(),
        doc="List of statements, possibly recursive. Used as toplevel part of the document, in recursive parsing of subtrees, or as regular list, in cases where multiple subnodes have to be grouped together.",
    )
    Checkbox: int = OrgSharedModel.EField(
        enum.auto(), doc="Single checkbox item like `[X]` or `[-]`"
    )
    List: int = enum.auto()
    Bullet: int = OrgSharedModel.EField(enum.auto(), doc="List item prefix")
    ListItem: int = enum.auto()
    ListTag: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Auxilliary wrapper for the paragraph placed at the start of the description list.",
    )
    Counter: int = enum.auto()
    File: int = enum.auto()
    ColonExample: int = OrgSharedModel.EField(enum.auto(), doc="Colon example block")
    TextSeparator: int = OrgSharedModel.EField(
        enum.auto(), doc="Long horizontal line `----`"
    )
    Paragraph: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Single 'paragraph' of text. Used as generic container for any place in AST where unordered sentence might be encountered (e.g. caption, link description) - not limited to actual paragraph",
    )
    TableRow: int = OrgSharedModel.EField(enum.auto(), doc="Horizontal table row")
    TableCell: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Single cell in row. Might contain anyting, including other tables, simple text paragraph etc.",
    )
    Table: int = OrgSharedModel.EField(enum.auto(), doc="Org-mode table")
    InlineFootnote: int = OrgSharedModel.EField(
        enum.auto(), doc="Inline footnote with text placed directly in the node body."
    )
    Footnote: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Footnote entry. Just as regular links - internal content is not parsed, and instead just cut out verbatim into target AST node.",
    )
    Cmd: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Undefined single-line command -- most likely custom user-provided oe",
    )
    Attrs: int = OrgSharedModel.EField(enum.auto(), doc="Arguments for the command block")
    AttrValue: int = OrgSharedModel.EField(enum.auto(), doc=":key name=value syntax")
    LispExpr: int = OrgSharedModel.EField(
        enum.auto(), doc="S-expression as an attribute value value"
    )
    LispList: int = OrgSharedModel.EField(enum.auto(), doc="`(a b c)` without quoting")
    LispVector: int = OrgSharedModel.EField(enum.auto(), doc="[1 2 3 4]` without quoting")
    LispQuoted: int = OrgSharedModel.EField(
        enum.auto(), doc="Extra wrapping node for quoted elements"
    )
    CmdTitle: int = OrgSharedModel.EField(
        enum.auto(), doc="`#+title:` - full document title"
    )
    CmdAuthor: int = OrgSharedModel.EField(enum.auto(), doc="`#+author:` Document author")
    CmdCreator: int = OrgSharedModel.EField(
        enum.auto(), doc="`#+creator:` Document creator"
    )
    CmdInclude: int = OrgSharedModel.EField(
        enum.auto(),
        doc="`#+include:` - include other org-mode document (or subsection of it), source code or backend-specific chunk.",
    )
    CmdLanguage: int = OrgSharedModel.EField(enum.auto(), doc="`#+language:`")
    CmdEmail: int = OrgSharedModel.EField(enum.auto(), doc="`#+email:`")
    CmdAttr: int = OrgSharedModel.EField(
        enum.auto(), doc="`#+attr_html:`, `#+attr_image` etc."
    )
    CmdStartup: int = OrgSharedModel.EField(enum.auto(), doc="`#+startup:`")
    CmdName: int = OrgSharedModel.EField(
        enum.auto(), doc="`#+name:` - name of the associated entry"
    )
    CmdCustomTextCommand: int = OrgSharedModel.EField(
        enum.auto(), doc="Line command with parsed text value"
    )
    CmdCustomArgsCommand: int = OrgSharedModel.EField(
        enum.auto(), doc="Line command with parsed argument list"
    )
    CmdCustomRawCommand: int = OrgSharedModel.EField(
        enum.auto(), doc="Line command with raw text argument"
    )
    CmdResults: int = OrgSharedModel.EField(
        enum.auto(), doc="`#+results:` - source code block evaluation results"
    )
    CmdHeader: int = OrgSharedModel.EField(
        enum.auto(),
        doc="`#+header:` - extended list of parameters passed to associated block",
    )
    CmdOptions: int = OrgSharedModel.EField(
        enum.auto(), doc="`#+options:` - document-wide formatting options"
    )
    CmdTblfm: int = enum.auto()
    CmdCaption: int = OrgSharedModel.EField(enum.auto(), doc="`#+caption:` command")
    CmdResult: int = OrgSharedModel.EField(enum.auto(), doc="Command evaluation result")
    CmdCallCode: int = OrgSharedModel.EField(
        enum.auto(), doc="Call to named source code block."
    )
    CmdFlag: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Flag for source code block. For example `-n`, which is used to to make source code block export with lines",
    )
    CmdLatexClass: int = enum.auto()
    CmdLatexHeader: int = enum.auto()
    CmdLatexCompiler: int = enum.auto()
    CmdLatexClassOptions: int = enum.auto()
    CmdHtmlHead: int = enum.auto()
    CmdColumns: int = OrgSharedModel.EField(
        enum.auto(),
        doc="`#+columns:` line command for specifying formatting of the org-mode clock table visualization on per-file basis.",
    )
    CmdPropertyArgs: int = OrgSharedModel.EField(enum.auto(), doc="`#+property:` command")
    CmdPropertyText: int = OrgSharedModel.EField(enum.auto(), doc="`#+property:` command")
    CmdPropertyRaw: int = OrgSharedModel.EField(enum.auto(), doc="`#+property:` command")
    CmdFiletags: int = OrgSharedModel.EField(
        enum.auto(), doc="`#+filetags:` line command"
    )
    CmdKeywords: int = enum.auto()
    BlockVerbatimMultiline: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Verbatim mulitiline block that *might* be a part of `orgMultilineCommand` (in case of `#+begin-src`), but not necessarily. Can also be a part of =quote= and =example= multiline blocks.",
    )
    CodeLine: int = OrgSharedModel.EField(enum.auto(), doc="Single line of source code")
    CodeText: int = OrgSharedModel.EField(enum.auto(), doc="Block of source code text")
    CodeTangle: int = OrgSharedModel.EField(
        enum.auto(), doc="Single tangle target in the code block"
    )
    CodeCallout: int = OrgSharedModel.EField(
        enum.auto(), doc="`(refs:` callout in the source code"
    )
    BlockCode: int = enum.auto()
    BlockQuote: int = OrgSharedModel.EField(
        enum.auto(), doc="`#+begin_quote:` block in code"
    )
    BlockComment: int = OrgSharedModel.EField(
        enum.auto(), doc="`#+begin_comment:` block in code"
    )
    BlockCenter: int = enum.auto()
    BlockVerse: int = enum.auto()
    BlockExample: int = OrgSharedModel.EField(
        enum.auto(), doc="Verbatim example text block"
    )
    BlockExport: int = enum.auto()
    BlockDetails: int = OrgSharedModel.EField(
        enum.auto(), doc="`#+begin_details`  section"
    )
    BlockSummary: int = OrgSharedModel.EField(
        enum.auto(), doc="`#+begin_summary` section"
    )
    BlockDynamicFallback: int = OrgSharedModel.EField(
        enum.auto(), doc="#+begin: <name> section"
    )
    BlockCustomText: int = OrgSharedModel.EField(
        enum.auto(), doc="#+begin_<any> section for text blocks"
    )
    BlockCustomRaw: int = OrgSharedModel.EField(
        enum.auto(), doc="#+begin_<any> section for raw content blocks"
    )
    BigIdent: int = OrgSharedModel.EField(
        enum.auto(), doc="full-uppsercase identifier such as `MUST` or `TODO`"
    )
    Bold: int = OrgSharedModel.EField(
        enum.auto(),
        doc='Region of text with formatting, which contains standalone words -\n     can itself contain subnodes, which allows to represent nested\n     formatting regions, such as `*bold /italic/*` text. Particular type\n     of identifier is stored in string form in `str` field for `OrgNode`\n     -- bold is represented as `"*"`, italic as `/` and so on. In case\n     of explicit open/close pairs only opening one is stored.\n\n     NOTE: when structured sentences are enabled, regular punctuation\n     elements like `some text (notes)` are also represented as `Word,\n     Word, Markup(str: "(", [Word])` - e.g. structure is not fully flat.',
    )
    ErrorInfoToken: int = OrgSharedModel.EField(
        enum.auto(), doc="Error leaf node inserted into the parse tree on failure"
    )
    ErrorSkipGroup: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Parent node for one or more tokens skipped during error recovery",
    )
    ErrorSkipToken: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Single token node skipped while the parser searched for recovery point",
    )
    Italic: int = enum.auto()
    Verbatim: int = enum.auto()
    Backtick: int = enum.auto()
    Underline: int = enum.auto()
    Strike: int = enum.auto()
    Quote: int = enum.auto()
    Angle: int = enum.auto()
    Monospace: int = enum.auto()
    Par: int = enum.auto()
    CriticMarkStructure: int = enum.auto()
    InlineMath: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Inline latex math. Contains latex math body - either from `$dollar-wrapped$` or `\\(paren-wrapped\\)` inline text.",
    )
    DisplayMath: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Inline display latex math from `$$double-dollar$$` or `\\[bracket-wrapped\\]` code.",
    )
    Space: int = OrgSharedModel.EField(
        enum.auto(), doc="Space or tab character in regular text"
    )
    Punctuation: int = enum.auto()
    Colon: int = enum.auto()
    Word: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Regular word - technically not different from `orgIdent`, but defined separately to disiguish between places where special syntax is required and free-form text.",
    )
    Escaped: int = OrgSharedModel.EField(
        enum.auto(), doc="Escaped formatting character in the text"
    )
    Newline: int = enum.auto()
    RawLink: int = OrgSharedModel.EField(
        enum.auto(), doc="Raw unwrapped link that was pasted in text"
    )
    Link: int = OrgSharedModel.EField(
        enum.auto(),
        doc="External or internal link. Consists of one or two elements - target\n     (url, file location etc.) and description (`orgParagraph` of text).\n     Description might be empty, and represented as empty node in this\n     case. For external links particular formatting of the address is\n     not handled by parser and instead contains raw string from input\n     text.",
    )
    Macro: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Org-mode macro replacement - during export each macro is expanded\n     and evaluated according to it's environment. Body of the macro is\n     not parsed fully during org-mode evaluation, but is checked for\n     correct parenthesis balance (as macro might contain elisp code)",
    )
    Symbol: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Special symbol that should be exported differently to various backends - greek letters (`\alpha`), mathematical notations and so on.",
    )
    StaticActiveTime: int = enum.auto()
    StaticInactiveTime: int = enum.auto()
    DynamicActiveTime: int = enum.auto()
    DiaryTime: int = enum.auto()
    DynamicInactiveTime: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Single date and time entry (active or inactive),, possibly with repeater interval. Is not parsed directly, and instead contains `orgRawText` that can be parsed later",
    )
    TimeRange: int = OrgSharedModel.EField(
        enum.auto(), doc="Date and time range format - two `orgDateTime` entries"
    )
    SimpleTime: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Result of the time range evaluation or trailing annotation a subtree",
    )
    HashTag: int = enum.auto()
    MetaSymbol: int = OrgSharedModel.EField(
        enum.auto(), doc="`\\sym{}` with explicit arguments"
    )
    AtMention: int = OrgSharedModel.EField(enum.auto(), doc="`@user`")
    Placeholder: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Placeholder entry in text, usually writte like `<text to replace>`",
    )
    RadioTarget: int = OrgSharedModel.EField(enum.auto(), doc="`<<<RADIO>>>`")
    Target: int = OrgSharedModel.EField(enum.auto(), doc="`<<TARGET>>`")
    SrcInlineCode: int = OrgSharedModel.EField(
        enum.auto(),
        doc="inline piece of code (such as `src_nim`),. Latter is different from regular monospaced text inside of `~~` pair as it contains additional internal structure, optional parameter for code evaluation etc.",
    )
    InlineCallCode: int = OrgSharedModel.EField(
        enum.auto(), doc="Call to named source code block."
    )
    InlineExport: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Passthrough block. Inline, multiline, or single-line. Syntax is `@@<backend-name>:<any-body>@@`. Has line and block syntax respectively",
    )
    InlineComment: int = enum.auto()
    RawText: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Raw string of text from input buffer. Things like particular syntax details of every single command, link formats are not handled in parser, deferring formatting to future processing layers ",
    )
    SubtreeDescription: int = OrgSharedModel.EField(
        enum.auto(), doc="`:description:` entry"
    )
    SubtreeUrgency: int = enum.auto()
    DrawerLogbook: int = OrgSharedModel.EField(
        enum.auto(), doc="`:logbook:` entry storing note information"
    )
    Drawer: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Single enclosed drawer like `:properties: ... :end:` or `:logbook: ... :end:`",
    )
    DrawerPropertyList: int = enum.auto()
    DrawerProperty: int = OrgSharedModel.EField(enum.auto(), doc="`:property:` drawer")
    Subtree: int = OrgSharedModel.EField(enum.auto(), doc="Section subtree")
    SubtreeTimes: int = OrgSharedModel.EField(
        enum.auto(), doc="Time? associated with subtree entry"
    )
    SubtreeStars: int = enum.auto()
    SubtreeCompletion: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Task compleation cookie, indicated either in percents of completion, or as `<done>/<todo>` ratio.",
    )
    SubtreeImportance: int = OrgSharedModel.EField(
        enum.auto(),
        doc="Subtree importance level, such as `[#A]` or `[#B]`. Default org-mode only allows single character for contents inside of `[]`, but this parser makes it possible to use any regular identifier, such as `[#urgent]`.",
    )


class OrgTokenKind(OrgSharedModel.Enum):
    __config__(config=_FULL_ENUM_CONFIG)

    Ampersand: int = enum.auto()
    AngleBegin: int = enum.auto()
    AngleEnd: int = enum.auto()
    AnyPunct: int = enum.auto()
    Asterisk: int = enum.auto()
    At: int = enum.auto()
    Backtick: int = enum.auto()
    BigIdent: int = enum.auto()
    BoldBegin: int = enum.auto()
    BoldEnd: int = enum.auto()
    BoldUnknown: int = enum.auto()
    BraceBegin: int = enum.auto()
    BraceEnd: int = enum.auto()
    Checkbox: int = enum.auto()
    Circumflex: int = enum.auto()
    CmdAdmonitionEnd: int = enum.auto()
    CmdAttr: int = enum.auto()
    CmdAuthor: int = enum.auto()
    CmdBindRaw: int = enum.auto()
    CmdCall: int = enum.auto()
    CmdCaption: int = enum.auto()
    CmdCategoryRaw: int = enum.auto()
    CmdCell: int = enum.auto()
    CmdCellBegin: int = enum.auto()
    CmdCellEnd: int = enum.auto()
    CmdCenterBegin: int = enum.auto()
    CmdCenterEnd: int = enum.auto()
    CmdColonIdent: int = enum.auto()
    CmdColumns: int = enum.auto()
    CmdCommentBegin: int = enum.auto()
    CmdCommentEnd: int = enum.auto()
    CmdConstants: int = enum.auto()
    CmdContentBegin: int = enum.auto()
    CmdContentEnd: int = enum.auto()
    CmdCreator: int = enum.auto()
    CmdCustomRaw: int = enum.auto()
    CmdDateRaw: int = enum.auto()
    CmdDescription: int = enum.auto()
    CmdDrawersRaw: int = enum.auto()
    CmdDynamicBlockBegin: int = OrgSharedModel.EField(
        enum.auto(), doc="`#+begin:` with the unspecified name"
    )
    CmdDynamicBlockEnd: int = OrgSharedModel.EField(
        enum.auto(), doc="`#+end:` matching with `#+begin:`"
    )
    CmdCustomTextBlockBegin: int = OrgSharedModel.EField(
        enum.auto(), doc="`#+begin_` with the text content inside"
    )
    CmdCustomTextBlockEnd: int = enum.auto()
    CmdCustomRawBlockBegin: int = OrgSharedModel.EField(
        enum.auto(), doc="`#+begin_` block with the raw string"
    )
    CmdCustomRawBlockLine: int = enum.auto()
    CmdCustomRawBlockEnd: int = enum.auto()
    CmdEmailRaw: int = enum.auto()
    CmdExampleBegin: int = enum.auto()
    CmdExampleEnd: int = enum.auto()
    CmdExampleLine: int = enum.auto()
    CmdExcludeTagsRaw: int = enum.auto()
    CmdExportBegin: int = enum.auto()
    CmdExportEnd: int = enum.auto()
    CmdExportLine: int = enum.auto()
    CmdFiletags: int = enum.auto()
    CmdFlag: int = enum.auto()
    CmdHeader: int = enum.auto()
    CmdHtmlHeadRaw: int = enum.auto()
    CmdInclude: int = enum.auto()
    CmdLanguage: int = enum.auto()
    CmdLatexClass: int = enum.auto()
    CmdLatexClassOptions: int = enum.auto()
    CmdLatexCompiler: int = enum.auto()
    CmdLatexHeader: int = enum.auto()
    CmdLatexHeaderExtraRaw: int = enum.auto()
    CmdLinkRaw: int = enum.auto()
    CmdMacroRaw: int = enum.auto()
    CmdName: int = enum.auto()
    CmdOptions: int = enum.auto()
    CmdPrefix: int = enum.auto()
    CmdPrioritiesRaw: int = enum.auto()
    CmdPropertyArgs: int = enum.auto()
    CmdPropertyRaw: int = enum.auto()
    CmdPropertyText: int = enum.auto()
    CmdQuoteBegin: int = enum.auto()
    CmdQuoteEnd: int = enum.auto()
    CmdRawArg: int = enum.auto()
    CmdResults: int = enum.auto()
    CmdRow: int = enum.auto()
    CmdRowBegin: int = enum.auto()
    CmdRowEnd: int = enum.auto()
    CmdSelectTagsRaw: int = enum.auto()
    CmdSeqTodoRaw: int = enum.auto()
    CmdKeywordsRaw: int = enum.auto()
    CmdSetupfileRaw: int = enum.auto()
    CmdSrcBegin: int = enum.auto()
    CmdSrcEnd: int = enum.auto()
    CmdStartup: int = enum.auto()
    CmdTableBegin: int = enum.auto()
    CmdTableEnd: int = enum.auto()
    CmdTagsRaw: int = enum.auto()
    CmdTblfm: int = enum.auto()
    CmdTitle: int = enum.auto()
    CmdVerseBegin: int = enum.auto()
    CmdVerseEnd: int = enum.auto()
    Colon: int = enum.auto()
    ColonArgumentsProperty: int = enum.auto()
    ColonEnd: int = enum.auto()
    ColonExampleLine: int = enum.auto()
    ColonLiteralProperty: int = enum.auto()
    ColonLogbook: int = enum.auto()
    ColonProperties: int = enum.auto()
    ColonPropertyText: int = enum.auto()
    Comma: int = enum.auto()
    Comment: int = enum.auto()
    CriticAddBegin: int = enum.auto()
    CriticAddEnd: int = enum.auto()
    CriticCommentBegin: int = enum.auto()
    CriticCommentEnd: int = enum.auto()
    CriticDeleteBegin: int = enum.auto()
    CriticDeleteEnd: int = enum.auto()
    CriticHighlightBegin: int = enum.auto()
    CriticHighlightEnd: int = enum.auto()
    CriticReplaceBegin: int = enum.auto()
    CriticReplaceEnd: int = enum.auto()
    CriticReplaceMiddle: int = enum.auto()
    CurlyBegin: int = enum.auto()
    CurlyEnd: int = enum.auto()
    Date: int = enum.auto()
    Dedent: int = enum.auto()
    Dollar: int = enum.auto()
    DoubleAngleBegin: int = enum.auto()
    DoubleAngleEnd: int = enum.auto()
    DoubleColon: int = enum.auto()
    DoubleDash: int = enum.auto()
    DoubleHash: int = enum.auto()
    DoubleQuote: int = enum.auto()
    DoubleSlash: int = enum.auto()
    ActiveDynamicTimeContent: int = enum.auto()
    InactiveDynamicTimeContent: int = enum.auto()
    AgendaDiaryTimeContent: int = OrgSharedModel.EField(
        enum.auto(),
        doc="`%%(` at the start of the line in the subtree, denoting the start of the dynamic agenda.",
    )
    EndOfFile: int = enum.auto()
    Equals: int = enum.auto()
    Escaped: int = enum.auto()
    Exclamation: int = enum.auto()
    FootnoteInlineBegin: int = OrgSharedModel.EField(
        enum.auto(), doc="`[fn::` with the inline definition"
    )
    FootnoteLinked: int = enum.auto()
    ForwardSlash: int = enum.auto()
    HashIdent: int = enum.auto()
    HashTagBegin: int = enum.auto()
    Indent: int = enum.auto()
    InlineExportBackend: int = enum.auto()
    InlineExportContent: int = enum.auto()
    ItalicBegin: int = enum.auto()
    ItalicEnd: int = enum.auto()
    ItalicUnknown: int = enum.auto()
    LatexInlineRaw: int = enum.auto()
    LatexParBegin: int = enum.auto()
    LatexParEnd: int = enum.auto()
    LatexBraceBegin: int = enum.auto()
    LatexBraceEnd: int = enum.auto()
    LatexDollar1Begin: int = enum.auto()
    LatexDollar1End: int = enum.auto()
    LatexDollar2Begin: int = enum.auto()
    LatexDollar2End: int = enum.auto()
    LeadingMinus: int = enum.auto()
    LeadingNumber: int = enum.auto()
    LeadingPipe: int = enum.auto()
    LeadingPlus: int = enum.auto()
    LeadingSpace: int = enum.auto()
    LeadingCharacter: int = OrgSharedModel.EField(enum.auto(), doc="a)")
    LineCommand: int = enum.auto()
    LinkBegin: int = enum.auto()
    LinkDescriptionBegin: int = enum.auto()
    LinkDescriptionEnd: int = enum.auto()
    LinkEnd: int = enum.auto()
    LinkFull: int = enum.auto()
    LinkProtocol: int = enum.auto()
    LinkProtocolAttachment: int = enum.auto()
    LinkProtocolCustomId: int = enum.auto()
    LinkProtocolFile: int = enum.auto()
    LinkProtocolHttp: int = enum.auto()
    LinkProtocolId: int = enum.auto()
    LinkProtocolInternal: int = enum.auto()
    LinkProtocolTitle: int = enum.auto()
    LinkSplit: int = enum.auto()
    LinkTarget: int = enum.auto()
    LinkTargetBegin: int = enum.auto()
    LinkTargetEnd: int = enum.auto()
    LinkTargetFile: int = enum.auto()
    ListBegin: int = enum.auto()
    ListEnd: int = enum.auto()
    ListItemBegin: int = enum.auto()
    ListItemEnd: int = enum.auto()
    LongNewline: int = enum.auto()
    MediumNewline: int = enum.auto()
    Minus: int = enum.auto()
    MiscUnicode: int = enum.auto()
    MonospaceBegin: int = enum.auto()
    MonospaceEnd: int = enum.auto()
    MonospaceUnknown: int = enum.auto()
    Newline: int = enum.auto()
    Number: int = enum.auto()
    ParBegin: int = enum.auto()
    ParEnd: int = enum.auto()
    Percent: int = enum.auto()
    Pipe: int = enum.auto()
    Placeholder: int = enum.auto()
    Plus: int = enum.auto()
    Punctuation: int = enum.auto()
    RawText: int = enum.auto()
    SameIndent: int = enum.auto()
    Semicolon: int = enum.auto()
    SingleQuote: int = enum.auto()
    SrcContent: int = enum.auto()
    StmtListBegin: int = enum.auto()
    StmtListEnd: int = enum.auto()
    StrikeBegin: int = enum.auto()
    StrikeEnd: int = enum.auto()
    StrikeUnknown: int = enum.auto()
    SubtreeCompletion: int = enum.auto()
    SubtreePriority: int = enum.auto()
    SubtreeStars: int = enum.auto()
    Symbol: int = enum.auto()
    TableSeparator: int = enum.auto()
    TextSeparator: int = enum.auto()
    TextSrcBegin: int = enum.auto()
    Tilda: int = enum.auto()
    Time: int = enum.auto()
    TimeArrow: int = enum.auto()
    TimeRepeaterDuration: int = enum.auto()
    TimeRepeaterSpec: int = enum.auto()
    TimeWarnPeriod: int = enum.auto()
    TrailingPipe: int = enum.auto()
    TreeClock: int = enum.auto()
    TreeTime: int = enum.auto()
    TripleAngleBegin: int = enum.auto()
    TripleAngleEnd: int = enum.auto()
    Underline: int = enum.auto()
    UnderlineBegin: int = enum.auto()
    UnderlineEnd: int = enum.auto()
    UnderlineUnknown: int = enum.auto()
    Unknown: int = enum.auto()
    VerbatimBegin: int = enum.auto()
    VerbatimEnd: int = enum.auto()
    VerbatimUnknown: int = enum.auto()
    Whitespace: int = enum.auto()
    Word: int = enum.auto()


class OrgJsonKind(OrgSharedModel.Enum):
    __config__(config=_FULL_ENUM_CONFIG)

    Null: int = enum.auto()
    Object: int = enum.auto()
    Array: int = enum.auto()
    String: int = enum.auto()
    Boolean: int = enum.auto()
    Int: int = enum.auto()
    Float: int = enum.auto()


class CheckboxState(OrgSharedModel.Enum):
    __config__(config=_FULL_ENUM_CONFIG)

    None_: int = enum.auto()
    Done: int = enum.auto()
    Empty: int = enum.auto()
    Partial: int = enum.auto()


class LinkVisibility(OrgSharedModel.Enum):
    __config__(config=_FULL_ENUM_CONFIG)

    LiteralLinks: int = enum.auto()
    DescriptiveLinks: int = enum.auto()


class BlockVisibility(OrgSharedModel.Enum):
    __config__(config=_FULL_ENUM_CONFIG)

    HideBlocks: int = enum.auto()
    NoHideBlocks: int = enum.auto()


class SubtreeTodoSource(OrgSharedModel.Enum):
    """Where to take todo completion statistics from"""

    __config__(config=_FULL_ENUM_CONFIG)

    Checkbox: int = OrgSharedModel.EField(
        enum.auto(), doc="Only count checkbox subnodes as a progress completion"
    )
    Todo: int = OrgSharedModel.EField(enum.auto(), doc="Use subtrees with todo keywords")
    Both: int = OrgSharedModel.EField(
        enum.auto(), doc="Use both subtrees and todo keywords"
    )


class ListFormattingMode(OrgSharedModel.Enum):
    __config__(config=_FULL_ENUM_CONFIG)

    None_: int = OrgSharedModel.EField(enum.auto(), doc="Default, no custom formatting")
    Table1D1Col: int = OrgSharedModel.EField(
        enum.auto(), doc="one column, each table item is an individual row"
    )
    Table1D2Col: int = OrgSharedModel.EField(
        enum.auto(), doc="for description lists, treat header row as an individual column"
    )
    Table2DColFirst: int = OrgSharedModel.EField(
        enum.auto(),
        doc="for tables tables with arbitrary column count, treat the first level of items as "
        "column names, treat all nested elements in these columns as row values",
    )
    Table2DRowFirst: int = OrgSharedModel.EField(
        enum.auto(),
        doc="for tables with arbitrary column count, each top-level list item is an individual "
        "row, then each item in the nested list is a cell on this row.",
    )


class InitialSubtreeVisibility(OrgSharedModel.Enum):
    __config__(config=_FULL_ENUM_CONFIG)

    Overview: int = enum.auto()
    Content: int = enum.auto()
    ShowAll: int = enum.auto()
    Show2Levels: int = enum.auto()
    Show3Levels: int = enum.auto()
    Show4Levels: int = enum.auto()
    Show5Levels: int = enum.auto()
    ShowEverything: int = enum.auto()


_CXX_BACKEND = ClassConfig(
    cpp=CppClassConfig(
        default_field_pass_constructor=True,
        default_eq=True,
    )
)

# Shared types with default constructor
_CXX_SHARED = ClassConfig(
    cpp=model_update(
        _CXX_BACKEND.cpp,
        extra=dict(
            org_groups=OrgTypeGroup.SHARED_TYPES,
        ),
    ),
)

# Aggregate struct types with no explicit default
# constructor
_CXX_SHARED_AGGREGATE = ClassConfig(
    cpp=CppClassConfig(
        extra=dict(
            org_groups=OrgTypeGroup.SHARED_TYPES,
        ),
        default_eq=True,
    )
)


class LispCode(OrgSharedModel.Class):
    __config__(
        config=ClassConfig(
            cpp=CppClassConfig(
                extra=dict(
                    org_groups=OrgTypeGroup.SHARED_TYPES,
                ),
                default_constructor=True,
                default_eq=True,
            )
        )
    )

    class Call(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        name: str
        args: List["LispCode"]

    class Quoted(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        items: List["LispCode"]

    class List(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        items: List["LispCode"]

    class Vector(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        items: List["LispCode"]

    class KeyValue(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        name: str
        value: List["LispCode"]

    class Number(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        value: Int32 = 0

    class Text(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        value: str

    class Ident(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        name: str

    class Boolean(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        value: bool = False

    class Real(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        value: Float32

    class Kind(OrgSharedModel.Enum): ...

    data: Variant[
        Call,
        Quoted,
        List,
        Vector,
        KeyValue,
        Number,
        Text,
        Ident,
        Boolean,
        Real,
    ] = OrgSharedModel.Field(isVariant=True, kind=Kind)


LISP_VALUE_ANNOTATION = TypeAnnotation(
    config=TypeConfig(duckdb=DuckDbTypeConfig(schema_type_override="JSON"))
)
"Annotation object for all uses of the LispCode"


class TimeValue(OrgSharedModel.Class):
    __config__(config=_CXX_SHARED_AGGREGATE)

    class FixedTime(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        time: Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION]

    class DynamicTime(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        time: Annotated[LispCode, LISP_VALUE_ANNOTATION]

    class Kind(OrgSharedModel.Enum): ...

    isActive: bool = False
    data: Variant[FixedTime, DynamicTime] = OrgSharedModel.Field(
        isVariant=True, kind=Kind
    )


class Tblfm(OrgSharedModel.Class):
    __config__(config=_CXX_SHARED_AGGREGATE)

    class Expr(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        class AxisRef(OrgSharedModel.Class):
            __config__(config=_CXX_BACKEND)

            class Position(OrgSharedModel.Class):
                __config__(config=_CXX_BACKEND)

                class Index(OrgSharedModel.Class):
                    __config__(config=_CXX_BACKEND)

                    index: Int32

                class Name(OrgSharedModel.Class):
                    __config__(config=_CXX_BACKEND)

                    name: str

                class Kind(OrgSharedModel.Enum): ...

                data: Variant[Index, Name] = OrgSharedModel.Field(
                    isVariant=True, kind=Kind
                )

            col: Position
            row: Optional[Position] = None

        class AxisName(OrgSharedModel.Class):
            __config__(config=_CXX_BACKEND)

            name: str

        class IntLiteral(OrgSharedModel.Class):
            __config__(config=_CXX_BACKEND)

            value: Int32

        class FloatLiteral(OrgSharedModel.Class):
            __config__(config=_CXX_BACKEND)

            value: Float32

        class RangeRef(OrgSharedModel.Class):
            __config__(config=_CXX_BACKEND)

            first: Optional["Tblfm.Expr.AxisRef"] = None
            last: Optional["Tblfm.Expr.AxisRef"] = None

        class Call(OrgSharedModel.Class):
            __config__(config=_CXX_BACKEND)

            name: str
            args: List["Tblfm.Expr"]

        class Elisp(OrgSharedModel.Class):
            __config__(config=_CXX_BACKEND)

            value: str

        class Kind(OrgSharedModel.Enum): ...

        data: Variant[
            AxisRef,
            AxisName,
            IntLiteral,
            FloatLiteral,
            RangeRef,
            Call,
            Elisp,
        ] = OrgSharedModel.Field(isVariant=True, kind=Kind)

    class Assign(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        class Flag(OrgSharedModel.Enum):
            """Flags for table format expression cell formulas"""

            CellLeftAlign: int = OrgSharedModel.EField(
                enum.auto(), doc="Left-align the result"
            )
            CellRightAlign: int = OrgSharedModel.EField(
                enum.auto(), doc="Right-align the result"
            )
            CellCenterAlign: int = OrgSharedModel.EField(
                enum.auto(), doc="Center-align the result"
            )
            CellNumber: int = OrgSharedModel.EField(
                enum.auto(), doc="Convert result to number/currency format"
            )
            CellExponential: int = OrgSharedModel.EField(
                enum.auto(), doc="Use exponential notation for numbers"
            )
            CellFloating: int = OrgSharedModel.EField(
                enum.auto(), doc="Use floating point format"
            )
            CellUnformat: int = OrgSharedModel.EField(
                enum.auto(), doc="Unformat values before calculating"
            )
            CellText: int = OrgSharedModel.EField(
                enum.auto(), doc="Convert result to text"
            )
            CellBool: int = OrgSharedModel.EField(
                enum.auto(), doc="Display boolean values as t/nil"
            )
            CellDecimal: int = OrgSharedModel.EField(
                enum.auto(), doc="Fixed format with specified decimal places (e.g., ;D2)"
            )
            CellPercentage: int = OrgSharedModel.EField(
                enum.auto(), doc="Percentage format"
            )
            CellHours: int = OrgSharedModel.EField(
                enum.auto(), doc="Convert to hours/minutes (HH:MM)"
            )
            CellZero: int = OrgSharedModel.EField(
                enum.auto(), doc="Display zero as empty cell"
            )
            CellMarkInvalid: int = OrgSharedModel.EField(
                enum.auto(), doc="Mark field as invalid if conversion fails"
            )
            CellQuote: int = OrgSharedModel.EField(
                enum.auto(), doc="Quote field contents"
            )

        target: "Tblfm.Expr.AxisRef"
        expr: List["Tblfm.Expr"]
        flags: List[Flag]

    exprs: List[Assign]


class AttrValue(OrgSharedModel.Class):
    __config__(config=_CXX_SHARED_AGGREGATE)

    class DimensionSpan(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        first: Int32 = 0
        last: Optional[Int32] = None

    class TextValue(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        value: str

    class FileReference(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        file: str
        reference: str

    class LispValue(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        code: Annotated[LispCode, LISP_VALUE_ANNOTATION]

    class Kind(OrgSharedModel.Enum): ...

    name: Optional[str] = None
    varname: Optional[str] = None
    span: List[DimensionSpan]
    isQuoted: bool = OrgSharedModel.Field(
        doc="If the original value was explicitly quoted in the org-mode code",
        default=False,
    )
    data: Variant[TextValue, FileReference, LispValue] = OrgSharedModel.Field(
        isVariant=True,
        kind=Kind,
        config=FieldConfig(
            cpp=CppFieldConfig(
                variant=CppVariantConfig(
                    variant_name="DataVariant",
                    default="DataVariant{}",
                ),
            ),
        ),
    )

    def getBool(self) -> Optional[bool]: ...

    def getInt(self) -> Optional[Int32]: ...

    def getString(self) -> str: ...

    def getDouble(self) -> Optional[float]: ...


class HashTagFlat(OrgSharedModel.Class):
    __config__(config=_CXX_SHARED_AGGREGATE)

    tags: List[str]

    @OrgSharedModel.Method(config=MethodConfig(cpp=CppMethodConfig(name="operator<")))
    def less(self, other: "HashTagFlat") -> bool: ...


class TodoKeyword(OrgSharedModel.Class):
    __config__(config=_CXX_SHARED_AGGREGATE)

    class Transition(OrgSharedModel.Enum):
        None_: int = enum.auto()
        NoteWithTimestamp: int = enum.auto()
        Timestamp: int = enum.auto()

    name: str
    shortcut: Optional[str] = None
    onEnter: Transition
    onLeave: Transition


class HashTagText(OrgSharedModel.Class):
    """Single or nested inline hash-tag"""

    __config__(config=_CXX_SHARED_AGGREGATE)

    head: str = OrgSharedModel.Field(doc="Main part of the tag")
    subtags: List["HashTagText"] = OrgSharedModel.Field(doc="List of nested tags")

    def prefixMatch(self, prefix: List[str]) -> bool:
        """Check if list of tag names is a prefix for either of the nested hash tags in this one"""
        ...

    def getFlatHashes(self, withIntermediate: bool = True) -> List[HashTagFlat]:
        """Get flat list of expanded hashtags"""
        ...


class SubtreePath(OrgSharedModel.Class):
    __config__(config=_CXX_SHARED_AGGREGATE)

    path: List[str]


class LinkTarget(OrgSharedModel.Class):
    __config__(config=_CXX_SHARED_AGGREGATE)

    class Raw(OrgSharedModel.Class):
        "URL/URI link that does not fit org's built-in protocols, or HTTP(s) link"

        __config__(config=_CXX_SHARED_AGGREGATE)

        text: str

    class Id(OrgSharedModel.Class):
        "Subtree `ID` target"

        __config__(config=_CXX_SHARED_AGGREGATE)

        text: str

    class CustomId(OrgSharedModel.Class):
        "Link to the `CUSTOM_ID`"

        __config__(config=_CXX_SHARED_AGGREGATE)

        text: str

    class SubtreeTitle(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        title: SubtreePath
        level: Int32

    class Person(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        name: str

    class UserProtocol(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        protocol: str
        target: str

    class Internal(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        target: str

    class Footnote(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        target: str

    class File(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        file: str

    class Attachment(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        file: str

    class Kind(OrgSharedModel.Enum): ...

    data: Variant[
        Raw,
        Id,
        CustomId,
        SubtreeTitle,
        Person,
        UserProtocol,
        Internal,
        Footnote,
        File,
        Attachment,
    ] = OrgSharedModel.Field(isVariant=True, kind=Kind)


class SubtreeLogHead(OrgSharedModel.Class):
    __config__(config=_CXX_SHARED)

    class Priority(OrgSharedModel.Class):
        """Priority added"""

        __config__(config=_CXX_SHARED_AGGREGATE)

        class Action(OrgSharedModel.Enum):
            """Priority change action"""

            Added: int = OrgSharedModel.EField(
                enum.auto(), doc="`Priority B added on [timestamp]`"
            )
            Removed: int = OrgSharedModel.EField(
                enum.auto(), doc="`Priority C removed on [timestamp]`"
            )
            Changed: int = OrgSharedModel.EField(
                enum.auto(), doc="`Priority B changed from C on [timestamp]`"
            )

        oldPriority: Optional[str] = OrgSharedModel.Field(
            doc="Previous priority for change and removal"
        )
        newPriority: Optional[str] = OrgSharedModel.Field(
            doc="New priority for change and addition"
        )
        on: Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION] = (
            OrgSharedModel.Field(doc="When priority was changed")
        )
        action: Action = OrgSharedModel.Field(doc="Which action taken")

    class Note(OrgSharedModel.Class):
        """Timestamped note"""

        __config__(config=_CXX_SHARED_AGGREGATE)

        on: Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION] = (
            OrgSharedModel.Field(doc="Where log was taken")
        )

    class Refile(OrgSharedModel.Class):
        """Refiling action"""

        __config__(config=_CXX_SHARED_AGGREGATE)

        on: Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION] = (
            OrgSharedModel.Field(doc="When the refiling happened")
        )
        from_: LinkTarget = OrgSharedModel.Field(
            doc="Link to the original subtree",
            config=FieldConfig(cpp=CppFieldConfig(name="from")),
        )

    class Clock(OrgSharedModel.Class):
        """Clock entry `CLOCK: [2023-04-30 Sun 13:29:04]--[2023-04-30 Sun 14:51:16] => 1:22`"""

        __config__(config=_CXX_SHARED_AGGREGATE)

        from_: Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION] = (
            OrgSharedModel.Field(
                doc="Clock start time",
                config=FieldConfig(cpp=CppFieldConfig(name="from")),
            )
        )
        to: Optional[
            Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION]
        ] = OrgSharedModel.Field(doc="Optional end of the clock", default=None)

    class State(OrgSharedModel.Class):
        """Change of the subtree state -- `- State "WIP" from "TODO" [2023-04-30 Sun 13:29:04]`"""

        __config__(config=_CXX_SHARED_AGGREGATE)

        from_: str = OrgSharedModel.Field(
            config=FieldConfig(cpp=CppFieldConfig(name="from"))
        )
        to: str
        on: Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION]

    class Deadline(OrgSharedModel.Class):
        """Change of the subtree deadline"""

        __config__(config=_CXX_SHARED_AGGREGATE)

        from_: Optional[
            Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION]
        ] = OrgSharedModel.Field(
            default=None,
            config=FieldConfig(cpp=CppFieldConfig(name="from")),
        )
        to: Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION]
        on: Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION]

    class Schedule(OrgSharedModel.Class):
        """Change of the subtree Schedule"""

        __config__(config=_CXX_SHARED_AGGREGATE)

        from_: Optional[
            Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION]
        ] = OrgSharedModel.Field(
            default=None,
            config=FieldConfig(cpp=CppFieldConfig(name="from")),
        )
        to: Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION]
        on: Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION]

    class Tag(OrgSharedModel.Class):
        """Assign tag to the subtree `- Tag "project##haxorg" Added on [2023-04-30 Sun 13:29:06]`"""

        __config__(config=_CXX_SHARED_AGGREGATE)

        on: Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION] = (
            OrgSharedModel.Field(doc="When the log was assigned")
        )
        tag: Annotated[
            HashTagText,
            TypeAnnotation(
                config=TypeConfig(duckdb=DuckDbTypeConfig(schema_type_override="INTEGER"))
            ),
        ] = OrgSharedModel.Field(doc="Tag in question")
        added: bool = OrgSharedModel.Field(doc="Added/removed?", default=False)

    class Unknown(OrgSharedModel.Class):
        """Unknown subtree log entry kind"""

        __config__(config=_CXX_SHARED_AGGREGATE)

    class Kind(OrgSharedModel.Enum): ...

    log: Variant[
        Priority,
        Note,
        Refile,
        Clock,
        State,
        Deadline,
        Schedule,
        Tag,
        Unknown,
    ] = OrgSharedModel.Field(
        isVariant=True,
        kind=Kind,
        config=FieldConfig(
            cpp=CppFieldConfig(
                variant=CppVariantConfig(
                    variant_name="LogEntry",
                    kind_getter="getLogKind",
                    default="Note{}",
                ),
            ),
        ),
    )


class SubtreeCompletion(OrgSharedModel.Class):
    """Completion status of the subtree list element; Non-recursive"""

    __config__(config=_CXX_SHARED_AGGREGATE)

    done: Int32 = OrgSharedModel.Field(doc="Number of completed tasks", default=0)
    full: Int32 = OrgSharedModel.Field(doc="Full number of tasks", default=0)
    isPercent: bool = OrgSharedModel.Field(
        doc="Use fraction or percent to display completion", default=False
    )


class AttrList(OrgSharedModel.Class):
    __config__(config=_CXX_SHARED_AGGREGATE)

    items: List[AttrValue]


class AttrGroup(OrgSharedModel.Class):
    __config__(config=_CXX_SHARED_AGGREGATE)

    positional: AttrList = OrgSharedModel.Field(doc="Positional arguments with no keys")
    named: Dict[str, AttrList] = OrgSharedModel.Field(doc="Stored key-value mapping")

    def getFlatArgs(self) -> List[AttrValue]: ...

    def getAttrs(self, key: Optional[str] = None) -> List[AttrValue]: ...

    @OrgSharedModel.Method(config=MethodConfig(cpp=CppMethodConfig(is_const=False)))
    def setNamedAttr(self, key: str, attrs: List[AttrValue]) -> None: ...

    @OrgSharedModel.Method(config=MethodConfig(cpp=CppMethodConfig(is_const=False)))
    def setPositionalAttr(self, items: List[AttrValue]) -> None: ...

    def getPositionalSize(self) -> Int32: ...

    def getNamedSize(self) -> Int32: ...

    def isEmpty(self) -> bool: ...

    def getAll(self) -> AttrList: ...

    @OrgSharedModel.Method(
        config=MethodConfig(cpp=CppMethodConfig(return_const_ref=True))
    )
    def atPositional(self, index: Int32) -> AttrValue: ...

    def getPositional(self, index: Int32) -> Optional[AttrValue]: ...

    @OrgSharedModel.Method(
        config=MethodConfig(cpp=CppMethodConfig(return_const_ref=True))
    )
    def atNamed(self, index: str) -> AttrList: ...

    def getNamed(self, index: str) -> Optional[AttrList]: ...

    def atVarNamed(self, index: str) -> AttrList: ...

    def getVarNamed(self, index: str) -> Optional[AttrList]: ...

    def atFirstVarNamed(self, index: str) -> AttrValue: ...

    def getFirstVarNamed(self, index: str) -> Optional[AttrValue]: ...

    def atFirstNamed(
        self, index: str
    ) -> Annotated[
        AttrValue, TypeAnnotation(config=TypeConfig(cpp=CppTypeConfig(is_ref=True)))
    ]: ...

    def getFirstNamed(self, index: str) -> Optional[AttrValue]: ...


class OrgCodeEvalInput(OrgSharedModel.Class):
    __config__(config=_CXX_SHARED_AGGREGATE)

    class Var(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        name: str
        value: Annotated[object, OrgNativeModel._T["OrgJson"], LISP_VALUE_ANNOTATION]

    class ResultType(OrgSharedModel.Enum):
        """What context to use for results"""

        None_: int = enum.auto()
        Table: int = OrgSharedModel.EField(
            enum.auto(),
            doc="Interpret the results as an Org table. If the result is a single value, create a table with one row and one column.",
        )
        List: int = OrgSharedModel.EField(
            enum.auto(),
            doc="Interpret the results as an Org list. If the result is a single value, create a list of one element.",
        )
        Scalar: int = OrgSharedModel.EField(
            enum.auto(),
            doc="Interpret literally and insert as quoted text. Do not create a table.",
        )
        SaveFile: int = OrgSharedModel.EField(
            enum.auto(),
            doc="Interpret as a filename. Save the results of execution of the code block to that file, then insert a link to it.",
        )

    class ResultFormat(OrgSharedModel.Enum):
        """How to interpret output from the script"""

        None_: int = enum.auto()
        Raw: int = OrgSharedModel.EField(
            enum.auto(),
            doc="Interpreted as raw Org mode. Inserted directly into the buffer.",
        )
        Code: int = OrgSharedModel.EField(
            enum.auto(), doc="Result enclosed in a code block."
        )
        Drawer: int = OrgSharedModel.EField(
            enum.auto(),
            doc="Results are added directly to the Org file as with ‘raw’, but are wrapped in a ‘RESULTS’ drawer or results macro (for inline code blocks), for later scripting and automated processing.",
        )
        ExportType: int = OrgSharedModel.EField(
            enum.auto(), doc="Results enclosed in a ‘BEGIN_EXPORT’ block."
        )
        Link: int = enum.auto()

    class ResultHandling(OrgSharedModel.Enum):
        """What to do with the final evaluation results"""

        None_: int = enum.auto()
        Replace: int = enum.auto()
        Silent: int = enum.auto()
        Discard: int = enum.auto()
        Append: int = enum.auto()
        Prepend: int = enum.auto()

    blockAttrs: AttrGroup
    tangledCode: str
    exportType: Optional[str] = None
    resultType: ResultType = OrgSharedModel.Field(
        config=FieldConfig(cpp=CppFieldConfig(default="ResultType::None"))
    )
    resultFormat: ResultFormat = OrgSharedModel.Field(
        config=FieldConfig(cpp=CppFieldConfig(default="ResultFormat::None"))
    )
    resultHandling: ResultHandling = OrgSharedModel.Field(
        config=FieldConfig(cpp=CppFieldConfig(default="ResultHandling::None"))
    )
    language: str
    argList: List[Var]

    def getVariable(self, name: str) -> Optional["OrgCodeEvalInput.Var"]: ...


class OrgCodeEvalOutput(OrgSharedModel.Class):
    """Single command/subprocess executed to evaluate org babel code entry"""

    __config__(config=_CXX_SHARED_AGGREGATE)

    stdoutText: str
    stderrText: str
    code: Int32 = 0
    cmd: Optional[str] = OrgSharedModel.Field(
        doc="Command evaluated, if none then eval output did not run CLI subprocess",
        default=None,
    )
    args: List[str] = OrgSharedModel.Field(
        doc="Command line arguments provided for execution"
    )
    cwd: str = OrgSharedModel.Field(doc="Working directory where command was executed")
    appliedHeaderArg: AttrGroup = OrgSharedModel.Field(
        doc="Final set of header arguments applied during evaluation"
    )


class ColumnView(OrgSharedModel.Class):
    __config__(config=_CXX_SHARED_AGGREGATE)

    class Summary(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        class CheckboxAggregate(OrgSharedModel.Class):
            __config__(config=_CXX_SHARED_AGGREGATE)

            class Kind(OrgSharedModel.Enum):
                IfAllNested: int = enum.auto()
                AggregateFractionRec: int = enum.auto()
                AggregatePercentRec: int = enum.auto()

            kind: Kind

        class MathAggregate(OrgSharedModel.Class):
            __config__(config=_CXX_SHARED_AGGREGATE)

            class Kind(OrgSharedModel.Enum):
                Min: int = enum.auto()
                Max: int = enum.auto()
                Mean: int = enum.auto()
                Sum: int = enum.auto()
                LowHighEst: int = enum.auto()

            kind: Kind
            formatDigits: Optional[Int32] = None
            formatPrecision: Optional[Int32] = None

        class Kind(OrgSharedModel.Enum): ...

        data: Variant[CheckboxAggregate, MathAggregate] = OrgSharedModel.Field(
            isVariant=True,
            kind=Kind,
        )

    class Column(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        summary: Optional["ColumnView.Summary"] = None
        width: Optional[Int32] = None
        property: Optional[str] = None
        propertyTitle: Optional[str] = None

    columns: List[Column]


class BlockCodeLine(OrgSharedModel.Class):
    __config__(config=_CXX_SHARED_AGGREGATE)

    class Part(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        class Raw(OrgSharedModel.Class):
            __config__(config=_CXX_SHARED_AGGREGATE)
            code: str

        class Callout(OrgSharedModel.Class):
            __config__(config=_CXX_SHARED_AGGREGATE)
            name: str

        class Tangle(OrgSharedModel.Class):
            __config__(config=_CXX_SHARED_AGGREGATE)
            target: str

        class Kind(OrgSharedModel.Enum): ...

        data: Variant[Raw, Callout, Tangle] = OrgSharedModel.Field(
            isVariant=True, kind=Kind
        )

    parts: List[Part] = OrgSharedModel.Field(doc="parts of the single line")


class DocumentExportConfig(OrgSharedModel.Class):
    __config__(config=_CXX_SHARED)

    class TaskExport(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        taskWhitelist: List[str]

    class TagExport(OrgSharedModel.Enum):
        None_: int = enum.auto()
        All: int = enum.auto()
        NotInToc: int = OrgSharedModel.EField(
            enum.auto(),
            doc="Export tags in subtree titles but not in the table of content",
        )

    class TaskFiltering(OrgSharedModel.Enum):
        Whitelist: int = OrgSharedModel.EField(
            enum.auto(), doc="Include tasks from the whitelist"
        )
        Done: int = OrgSharedModel.EField(enum.auto(), doc="Include tasks marked as done")
        None_: int = OrgSharedModel.EField(
            enum.auto(), doc="Exclude all task subtrees from export"
        )
        All: int = OrgSharedModel.EField(
            enum.auto(), doc="Add all task subtrees to export"
        )

    class BrokenLinks(OrgSharedModel.Enum):
        None_: int = enum.auto()
        Mark: int = enum.auto()
        Raise: int = enum.auto()
        Ignore: int = enum.auto()

    class ArchivedTrees(OrgSharedModel.Enum):
        """Configure how archived trees are exported"""

        Skip: int = OrgSharedModel.EField(enum.auto(), doc="Skip archived trees entirely")
        Headline: int = OrgSharedModel.EField(
            enum.auto(), doc="Export only headlines of archived trees"
        )
        All: int = OrgSharedModel.EField(
            enum.auto(), doc="Export archived trees with full content"
        )

    class DoExport(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)
        exportToc: bool

    class ExportFixed(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)
        exportLevels: Int32

    inlinetasks: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle inclusion of inlinetasks", default=None
    )
    footnotes: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle the inclusion of footnotes", default=None
    )
    clock: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle inclusion of 'CLOCK' keywords", default=None
    )
    author: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle inclusion of author name into exported file", default=None
    )
    emphasis: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle emphasized text", default=None
    )
    specialStrings: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle conversion of special strings", default=None
    )
    propertyDrawers: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle inclusion of property drawers", default=None
    )
    statisticsCookies: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle inclusion of statistics cookies", default=None
    )
    todoText: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle inclusion of TODO keywords into exported text", default=None
    )
    smartQuotes: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle smart quotes", default=None
    )
    fixedWidth: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle fixed-width sections", default=None
    )
    timestamps: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle inclusion of time/date active/inactive stamps", default=None
    )
    preserveBreaks: Optional[bool] = OrgSharedModel.Field(
        doc="Toggles whether to preserve line breaks", default=None
    )
    subSuperscripts: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle TeX-like syntax for sub- and superscripts", default=None
    )
    expandLinks: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle expansion of environment variables in file paths", default=None
    )
    creator: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle inclusion of creator information in the exported file", default=None
    )
    drawers: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle inclusion of drawers", default=None
    )
    date: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle inclusion of a date into exported file", default=None
    )
    entities: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle inclusion of entities", default=None
    )
    email: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle inclusion of the author's e-mail into exported file", default=None
    )
    sectionNumbers: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle section-numbers", default=None
    )
    planning: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle export of planning information", default=None
    )
    priority: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle inclusion of priority cookies", default=None
    )
    latex: Optional[bool] = OrgSharedModel.Field(doc="Toggle LaTeX export", default=None)
    timestamp: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle inclusion of the creation time in the exported file", default=None
    )
    title: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle inclusion of title", default=None
    )
    tables: Optional[bool] = OrgSharedModel.Field(
        doc="Toggle inclusion of tables", default=None
    )
    headlineLevels: Optional[Int32] = OrgSharedModel.Field(
        doc="Set the number of headline levels for export", default=None
    )
    brokenLinks: BrokenLinks
    tagExport: TagExport = OrgSharedModel.Field(
        config=FieldConfig(cpp=CppFieldConfig(default="TagExport::NotInToc"))
    )
    taskFiltering: TaskFiltering = OrgSharedModel.Field(
        config=FieldConfig(cpp=CppFieldConfig(default="TaskFiltering::All"))
    )
    archivedTrees: ArchivedTrees = OrgSharedModel.Field(
        config=FieldConfig(cpp=CppFieldConfig(default="ArchivedTrees::Headline"))
    )

    class TocExportKind(OrgSharedModel.Enum): ...

    tocExport: Variant[DoExport, ExportFixed] = OrgSharedModel.Field(
        isVariant=True,
        kind=TocExportKind,
        config=FieldConfig(
            cpp=CppFieldConfig(
                variant=CppVariantConfig(
                    variant_name="TocExport",
                    kind_getter="getTocExportKind",
                    default="TocExport{}",
                ),
            ),
        ),
    )


class SubtreePeriod(OrgSharedModel.Class):
    """Type of the subtree associated time periods"""

    __config__(config=_CXX_SHARED)

    class Kind(OrgSharedModel.Enum):
        """Period kind"""

        Clocked: int = OrgSharedModel.EField(
            enum.auto(), doc="Time period of the task execution."
        )
        Closed: int = OrgSharedModel.EField(enum.auto(), doc="Task marked as closed")
        Scheduled: int = OrgSharedModel.EField(
            enum.auto(),
            doc="Date of task execution start plus it's estimated effort duration. If the latter one is missing then only a single time point is returned",
        )
        Titled: int = OrgSharedModel.EField(
            enum.auto(),
            doc="Single point or time range used in title. Single point can also be a simple time, such as `12:20`",
        )
        Deadline: int = OrgSharedModel.EField(
            enum.auto(), doc="Date of task completion. Must be a single time point"
        )
        Created: int = OrgSharedModel.EField(
            enum.auto(), doc="When the subtree was created"
        )
        Repeated: int = OrgSharedModel.EField(
            enum.auto(), doc="Last repeat time of the recurring tasks"
        )

    kind: Kind = OrgSharedModel.Field(
        doc="Time period kind -- not associated with point/range distinction"
    )
    from_: Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION] = (
        OrgSharedModel.Field(
            doc="Clock start time",
            config=FieldConfig(cpp=CppFieldConfig(name="from")),
        )
    )
    to: Optional[Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION]] = (
        OrgSharedModel.Field(doc="Optional end of the clock", default=None)
    )


class NamedProperty(OrgSharedModel.Class):
    """Single subtree property"""

    __config__(config=_CXX_SHARED)

    class Nonblocking(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        isBlocking: bool

    class ArchiveTime(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        time: Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION]

    class ArchiveFile(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        file: str

    class ArchiveOlpath(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        path: SubtreePath

    class ArchiveTarget(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        path: SubtreePath
        pattern: str

    class ArchiveCategory(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        category: str

    class ArchiveTodo(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        todo: str

    class Trigger(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)
        pass

    class ExportLatexClass(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        latexClass: str

    class CookieData(OrgSharedModel.Class):
        """`:COOKIE_DATA:` for the subtree completion calculation"""

        __config__(config=_CXX_SHARED_AGGREGATE)

        isRecursive: bool
        source: SubtreeTodoSource = OrgSharedModel.Field(
            default=SubtreeTodoSource.Checkbox
        )

    class ExportLatexClassOptions(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        options: List[str]

    class ExportLatexHeader(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        header: str

    class ExportLatexCompiler(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        compiler: str

    class Ordered(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        isOrdered: bool

    class Effort(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        hours: Int32 = 0
        minutes: Int32 = 0

    class Visibility(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)

        class Level(OrgSharedModel.Enum):
            Folded: int = enum.auto()
            Children: int = enum.auto()
            Content: int = enum.auto()
            All: int = enum.auto()

        level: Level

    class ExportOptions(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        backend: str
        values: Dict[str, str]

    class Blocker(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        blockers: List[str]

    class Unnumbered(OrgSharedModel.Class):
        __config__(config=_CXX_SHARED_AGGREGATE)
        pass

    class Created(OrgSharedModel.Class):
        __config__(config=_CXX_BACKEND)

        time: TimeValue

    class RadioId(OrgSharedModel.Class):
        """Radio target ID"""

        __config__(config=_CXX_BACKEND)

        words: List[str]

    class HashtagDef(OrgSharedModel.Class):
        """Definition of a hashtag entry"""

        __config__(config=_CXX_BACKEND)

        hashtag: Annotated[
            HashTagText,
            TypeAnnotation(
                config=TypeConfig(
                    duckdb=DuckDbTypeConfig(schema_type_override="INTEGER[]")
                )
            ),
        ]

    class CustomArgs(OrgSharedModel.Class):
        """Custom property with unparsed arguments"""

        __config__(config=_CXX_BACKEND)

        name: str = OrgSharedModel.Field(doc="Original name of the property")
        sub: Optional[str] = OrgSharedModel.Field(
            doc="Property target specialization", default=None
        )
        attrs: AttrGroup = OrgSharedModel.Field(doc="Property parameters")

    class CustomRaw(OrgSharedModel.Class):
        """Custom property with unparsed arguments"""

        __config__(config=_CXX_BACKEND)

        name: str = OrgSharedModel.Field(doc="Original name of the property")
        value: str = OrgSharedModel.Field(doc="Property value")

    class CustomId(OrgSharedModel.Class):
        """Custom property with unparsed arguments"""

        __config__(config=_CXX_BACKEND)

        value: str = OrgSharedModel.Field(doc="Property value")

    class CustomSubtreeJson(OrgSharedModel.Class):
        """Free-form JSON"""

        __config__(config=_CXX_BACKEND)

        name: str
        value: Annotated[object, OrgNativeModel._T["OrgJson"], LISP_VALUE_ANNOTATION]

    class CustomSubtreeFlags(OrgSharedModel.Class):
        """Free-form flags"""

        __config__(config=_CXX_BACKEND)

        name: str
        value: AttrGroup

    class Kind(OrgSharedModel.Enum): ...

    data: Variant[
        Nonblocking,
        ArchiveTime,
        ArchiveFile,
        ArchiveOlpath,
        ArchiveTarget,
        ArchiveCategory,
        ArchiveTodo,
        Trigger,
        ExportLatexClass,
        CookieData,
        ExportLatexClassOptions,
        ExportLatexHeader,
        ExportLatexCompiler,
        Ordered,
        Effort,
        Visibility,
        ExportOptions,
        Blocker,
        Unnumbered,
        Created,
        RadioId,
        HashtagDef,
        CustomArgs,
        CustomRaw,
        CustomId,
        CustomSubtreeJson,
        CustomSubtreeFlags,
    ] = OrgSharedModel.Field(isVariant=True, kind=Kind)

    def isMatching(self, kind: str, subKind: Optional[str] = None) -> bool:
        """Check if property matches specified kind and optional subkind. Built-in property checking is also done with this function -- 'created' etc."""
        ...

    def getName(self) -> str:
        """Get non-normalized name of the property (for built-in and user)"""
        ...

    def getSubKind(self) -> Optional[str]:
        """Get non-normalized sub-kind for the property."""
        ...


class OrgDiagnostics(OrgSharedModel.Class):
    """Structure to store all diagnostics data collected by the parser, sem, eval etc."""

    __config__(config=_CXX_SHARED)

    class ParseTokenError(OrgSharedModel.Class):
        """Parser errors for situations when failure can be attributed to specific token"""

        __config__(config=_CXX_BACKEND)

        brief: str
        detail: str
        parserFunction: str
        parserLine: Int32
        tokenKind: Annotated[object, OrgSharedModel._T["OrgTokenKind"]]
        tokenText: str
        loc: Optional[Annotated[object, OrgParseModel._T["SourceLoc"]]] = None
        errName: str
        errCode: str

    class ParseError(OrgSharedModel.Class):
        """General parser errors"""

        __config__(config=_CXX_BACKEND)

        brief: str
        detail: str
        parserFunction: str
        parserLine: Int32
        errName: str
        errCode: str
        loc: Optional[Annotated[object, OrgParseModel._T["SourceLoc"]]] = None

    class IncludeError(OrgSharedModel.Class):
        """Cannot convert parsed tree into"""

        __config__(config=_CXX_BACKEND)

        brief: str
        targetPath: str
        workingFile: str

    class ConvertError(OrgSharedModel.Class):
        """Cannot convert parsed tree into"""

        __config__(config=_CXX_BACKEND)

        brief: str
        detail: str
        convertFunction: str
        convertLine: Int32
        convertFile: str
        errName: str
        errCode: str
        loc: Optional[Annotated[object, OrgParseModel._T["SourceLoc"]]] = None

    class InternalError(OrgSharedModel.Class):
        """Internal implementation error: should not be visible to the end-user."""

        __config__(config=_CXX_BACKEND)

        message: str
        function: str
        line: Int32
        file: str
        loc: Optional[Annotated[object, OrgParseModel._T["SourceLoc"]]] = None

    class Kind(OrgSharedModel.Enum): ...

    data: Variant[
        ParseTokenError,
        ParseError,
        IncludeError,
        ConvertError,
        InternalError,
    ] = OrgSharedModel.Field(isVariant=True, kind=Kind)
