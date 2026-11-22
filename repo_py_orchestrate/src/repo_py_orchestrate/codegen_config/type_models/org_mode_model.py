import enum
from typing import Annotated, Optional
from typing import List as ListType

from hstd_py_unidata.model_dsl import (
    ClassConfig,
    __config__,
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Int32, Int64, Variant
from hstd_py_unidata.model_ir import (
    CppArgConfig,
    CppClassConfig,
    CppFieldConfig,
    CppMethodConfig,
    CppModelConfig,
    CppSectionCode,
    CppVariantConfig,
    FieldConfig,
    MethodConfig,
    ModelConfig,
    ModelDef,
)
from repo_py_orchestrate.codegen_config.codegen_type_groups import OrgTypeGroup

from .org_shared_model import M as Shared

M = get_dsl_model(
    "org.sem.model",
    config=ModelConfig(
        cpp=CppModelConfig(
            namespace=(
                "org",
                "sem",
            )
        )
    ),
)
H = get_dsl_model("hstd")
P = get_dsl_model(
    "org.parse", config=ModelConfig(cpp=CppModelConfig(namespace=("org", "parse")))
)

_SEM_NODE_CONFIG = ClassConfig(
    cpp=CppClassConfig(extra=dict(org_groups=OrgTypeGroup.SEM_NODE_DEFINITIONS))
)

_SEM_NODE_ABSTRACT_CONFIG = ClassConfig(
    cpp=CppClassConfig(extra=_SEM_NODE_CONFIG.cpp.extra, abstract=True)
)


class Org(M.Class):
    """Root semantic AST node."""

    loc: Optional[Annotated[object, P._T["SourceLoc"]]] = None
    subnodes: ListType["Org"]

    __config__(
        config=ClassConfig(
            dynamic_subtyping=True,
            cpp=CppClassConfig(
                extra=dict(
                    org_groups=OrgTypeGroup.AST_ROOT,
                    ast_root=True,
                ),
                abstract=True,
            ),
        ),
    )


class NoNode(Org, M.Class):
    """No node"""

    __config__(config=_SEM_NODE_CONFIG)


class ErrorItem(Org, M.Class):
    diag: Annotated[object, Shared._T["OrgDiagnostics"]]

    __config__(config=_SEM_NODE_CONFIG)


class ErrorGroup(Org, M.Class):
    """Group of value conversion errors"""

    diagnostics: ListType[ErrorItem]

    __config__(config=_SEM_NODE_CONFIG)


class Stmt(Org, M.Class):
    """Base class for all document-level entries. Note that some node kinds might also have inline entries (examples include links, source code blocks, call blocks)"""

    attached: ListType[Org]

    __config__(
        config=ClassConfig(
            cpp=CppClassConfig(
                extra=dict(
                    org_groups=OrgTypeGroup.SEM_NODE_DEFINITIONS,
                ),
                abstract=True,
                section_code=[
                    CppSectionCode(
                        kind="public",
                        text=(
                            "Stmt(hstd::Vec<SemId<Org>> const& attached, "
                            "hstd::Vec<SemId<Org>> const& subnodes) "
                            ": Org(subnodes), attached(attached) {}"
                        ),
                    ),
                ],
            ),
        ),
    )

    def getAttached(self, kind: Optional[str] = None) -> ListType[Org]:
        """Return attached nodes of a specific kinds or all attached (if kind is nullopt)"""
        ...

    def getCaption(self) -> ListType[Org]: ...

    def getName(self) -> ListType[str]: ...

    @M.Method(config=MethodConfig(cpp=CppMethodConfig(is_virtual=True)))
    def getAttrs(
        self,
        kind: Optional[str] = None,
    ) -> ListType[Annotated[object, Shared._T["AttrValue"]]]:
        """Get all named arguments for the command, across all attached properties. If kind is nullopt returns all attached arguments for all properties."""
        ...

    @M.Method(config=MethodConfig(cpp=CppMethodConfig(is_virtual=True)))
    def getFirstAttr(
        self, kind: str
    ) -> Optional[Annotated[object, Shared._T["AttrValue"]]]:
        """Get the first parameter for the statement. In case there is a longer list of values matching a given kind, different node kinds can implement different priorities."""
        ...

    def getFirstAttrString(self, kind: str) -> Optional[str]: ...

    def getFirstAttrInt(self, kind: str) -> Optional[Int32]: ...

    def getFirstAttrBool(self, kind: str) -> Optional[bool]: ...

    def getFirstAttrDouble(self, kind: str) -> Optional[float]: ...

    def getFirstAttrLisp(
        self,
        kind: str,
    ) -> Optional[Annotated[object, Shared._T["AttrValue.LispValue"]]]: ...

    def getFirstAttrKind(
        self,
        kind: str,
    ) -> Optional[Annotated[object, Shared._T["AttrValue.Kind"]]]: ...


class Inline(Org, M.Class):
    """Base class for all inline elements"""

    __config__(config=_SEM_NODE_ABSTRACT_CONFIG)


class StmtList(Org, M.Class):
    """Zero or more statement nodes"""

    __config__(config=_SEM_NODE_CONFIG)


class Empty(Org, M.Class):
    """Node without content"""

    __config__(config=_SEM_NODE_CONFIG)


class Cmd(Stmt, M.Class):
    """Base class for block or line commands"""

    attrs: Annotated[object, Shared._T["AttrGroup"]] = M.Field(
        doc="Additional parameters aside from 'exporter',"
    )

    __config__(config=_SEM_NODE_ABSTRACT_CONFIG)

    @M.Method(config=MethodConfig(cpp=CppMethodConfig(is_virtual=True, is_override=True)))
    def getAttrs(
        self,
        key: Optional[str] = None,
    ) -> ListType[Annotated[object, Shared._T["AttrValue"]]]:
        """Return all parameters with keys matching name. This is an override implementation that accounts for the explicit command parameters if any."""
        ...

    @M.Method(config=MethodConfig(cpp=CppMethodConfig(is_virtual=True, is_override=True)))
    def getFirstAttr(
        self, kind: str
    ) -> Optional[Annotated[object, Shared._T["AttrValue"]]]:
        """Override of the base statement argument get, prioritizing the explicit command parameters"""
        ...


class Block(Cmd, M.Class):
    """Block command type"""

    __config__(config=_SEM_NODE_ABSTRACT_CONFIG)


class LineCommand(Cmd, M.Class):
    """Line commands"""

    __config__(config=_SEM_NODE_ABSTRACT_CONFIG)


class Attached(LineCommand, M.Class):
    """Line command that might get attached to some block element"""

    __config__(config=_SEM_NODE_ABSTRACT_CONFIG)


class Leaf(Org, M.Class):
    """Final node"""

    text: str = M.Field(doc="Final leaf value", default="")

    __config__(config=_SEM_NODE_ABSTRACT_CONFIG)

    @M.Method(config=MethodConfig(cpp=CppMethodConfig(body="return text;")))
    def getText(self) -> str: ...


class CmdCaption(Attached, M.Class):
    """Caption annotation for any subsequent node"""

    text: "Paragraph" = M.Field(doc="Content description")

    __config__(config=_SEM_NODE_CONFIG)


class CmdCreator(Cmd, M.Class):
    """Creator of the document"""

    text: "Paragraph" = M.Field(doc="Creator name text")

    __config__(config=_SEM_NODE_CONFIG)


class CmdAuthor(Cmd, M.Class):
    """Author of the document"""

    text: "Paragraph" = M.Field(doc="Author name text")

    __config__(config=_SEM_NODE_CONFIG)


class CmdEmail(Cmd, M.Class):
    text: str

    __config__(config=_SEM_NODE_CONFIG)


class CmdLanguage(Cmd, M.Class):
    text: str

    __config__(config=_SEM_NODE_CONFIG)


class CmdColumns(Attached, M.Class):
    """Caption annotation for any subsequent node"""

    view: Annotated[object, Shared._T["ColumnView"]]

    __config__(config=_SEM_NODE_CONFIG)


class CmdName(Attached, M.Class):
    """Name identifier for the statement elements."""

    name: str

    __config__(config=_SEM_NODE_CONFIG)


class CmdCustomArgs(Cmd, M.Class):
    """Custom line command with list of parsed arguments"""

    name: str
    isAttached: bool = False

    __config__(config=_SEM_NODE_CONFIG)


class CmdCustomRaw(Stmt, M.Class):
    """Custom command with raw unparsed string value"""

    name: str
    isAttached: bool = False
    text: str

    __config__(config=_SEM_NODE_CONFIG)


class CmdCustomText(Stmt, M.Class):
    """Custom line command with text paragraph value"""

    name: str
    isAttached: bool = False
    text: "Paragraph"

    __config__(config=_SEM_NODE_CONFIG)


class CmdCall(Attached, M.Class):
    name: str = M.Field(doc="Code block call name")
    fileName: Optional[str] = M.Field(
        doc="Which file code block should come from", default=None
    )
    insideHeaderAttrs: Annotated[object, Shared._T["AttrGroup"]] = M.Field(
        doc="Additional parameters aside from 'exporter',"
    )
    callAttrs: Annotated[object, Shared._T["AttrGroup"]] = M.Field(
        doc="Additional parameters aside from 'exporter',"
    )
    endHeaderAttrs: Annotated[object, Shared._T["AttrGroup"]] = M.Field(
        doc="Additional parameters aside from 'exporter',"
    )
    result: ListType["BlockCodeEvalResult"] = M.Field(doc="Code evaluation results")

    __config__(config=_SEM_NODE_CONFIG)


class CmdTblfm(Cmd, M.Class):
    """Tblfm command type"""

    expr: Annotated[object, Shared._T["Tblfm"]]

    __config__(config=_SEM_NODE_CONFIG)


class BlockCenter(Block, M.Class):
    """Center nested content in export"""

    __config__(config=_SEM_NODE_CONFIG)


class BlockQuote(Block, M.Class):
    """Quotation block"""

    __config__(config=_SEM_NODE_CONFIG)


class BlockComment(Stmt, M.Class):
    """Comment block"""

    __config__(config=_SEM_NODE_CONFIG)


class BlockVerse(Block, M.Class):
    """Verse quotation block"""

    __config__(config=_SEM_NODE_CONFIG)


class BlockDynamicFallback(Block, M.Class):
    name: str

    __config__(config=_SEM_NODE_CONFIG)


class BlockExample(Block, M.Class):
    """Example block"""

    __config__(config=_SEM_NODE_CONFIG)


class BlockExport(Block, M.Class):
    """Direct export passthrough"""

    exporter: str
    content: str

    def getPlacement(self) -> Optional[str]:
        """Return value of the :placement attribute if present"""
        ...

    __config__(config=_SEM_NODE_CONFIG)


class BlockAdmonition(Block, M.Class):
    """Block of text with admonition tag: 'note',', 'warning','"""

    __config__(config=_SEM_NODE_CONFIG)


class BlockCodeEvalResult(Block, M.Class):
    """Parsed results of code block evaluation"""

    raw: ListType[Annotated[object, Shared._T["OrgCodeEvalOutput"]]]
    node: Org

    __config__(config=_SEM_NODE_CONFIG)


class BlockCode(Block, M.Class):
    """Base class for all code blocks"""

    lang: Optional[str] = M.Field(doc="Code block language name", default=None)
    result: ListType[BlockCodeEvalResult] = M.Field(doc="Code evaluation results")
    lines: ListType[Annotated[object, Shared._T["BlockCodeLine"]]] = M.Field(
        doc="Collected code lines"
    )
    switches: Annotated[object, Shared._T["AttrGroup"]] = M.Field(
        doc="Dash-based switches for code block execution"
    )

    def getVariable(
        self, varname: str
    ) -> Optional[Annotated[object, Shared._T["AttrValue"]]]: ...

    __config__(config=_SEM_NODE_CONFIG)


class HashTag(Inline, M.Class):
    text: Annotated[object, Shared._T["HashTagText"]]

    __config__(config=_SEM_NODE_CONFIG)


class InlineFootnote(Inline, M.Class):
    r"""Inline footnote definition

    \note in-text link to the footnotes are implemented using `Link` nodes
    """

    tag: str = M.Field(doc="Footnote text target name", default="")
    definition: Optional[Org] = M.Field(
        doc="Link to possibly resolved definition", default=None
    )

    __config__(config=_SEM_NODE_CONFIG)


class InlineExport(Inline, M.Class):
    """Inline export"""

    exporter: str
    content: str

    __config__(config=_SEM_NODE_CONFIG)


class Time(Org, M.Class):
    """Single static or dynamic timestamp (active or inactive)"""

    class Repeat(M.Class):
        """Repetition information for static time"""

        class Mode(M.Enum):
            """Timestamp repetition mode"""

            None_: int = M.EField(enum.auto(), doc="Do not repeat task on completion")
            Exact: int = M.EField(enum.auto(), doc="?")
            FirstMatch: int = M.EField(
                enum.auto(), doc="Repeat on the first matching day in the future"
            )
            SameDay: int = M.EField(
                enum.auto(), doc="Repeat task on the same day next week/month/year"
            )

        class Period(M.Enum):
            """Repetition period. Temporary placeholder for now, until I figure out what would be the proper way to represent whatever org can do ... which is to be determined as well"""

            Year: int = 0
            Month: int = 1
            Week: int = 2
            Day: int = 3
            Hour: int = 4
            Minute: int = 5

        mode: Mode = M.Field(doc="mode")
        period: Period = M.Field(doc="period")
        count: Int32 = M.Field(doc="count")

    class Static(M.Class):
        repeat: ListType["Time.Repeat"]
        warn: Optional["Time.Repeat"] = None
        time: Annotated[object, H._T["UserTime"]]
        __config__(config=ClassConfig(cpp=CppClassConfig(default_constructor=True)))

    class Dynamic(M.Class):
        expr: Annotated[object, Shared._T["LispCode"]]
        __config__(config=ClassConfig(cpp=CppClassConfig(default_constructor=True)))

    class TimeKind(M.Enum): ...

    isActive: bool = M.Field(doc="<active> vs [inactive]", default=False)
    time: Variant[Static, Dynamic] = M.Field(
        isVariant=True,
        kind=TimeKind,
        config=FieldConfig(
            cpp=CppFieldConfig(
                variant=CppVariantConfig(
                    variant_name="TimeVariant",
                    kind_getter="getTimeKind",
                    default="TimeVariant{}",
                ),
            ),
        ),
    )

    __config__(
        config=ClassConfig(
            cpp=CppClassConfig(
                extra=dict(
                    org_groups=OrgTypeGroup.SEM_NODE_DEFINITIONS,
                ),
            ),
        ),
    )

    def getYear(self) -> Optional[Int32]: ...

    def getMonth(self) -> Optional[Int32]: ...

    def getDay(self) -> Optional[Int32]: ...

    def getHour(self) -> Optional[Int32]: ...

    def getMinute(self) -> Optional[Int32]: ...

    def getSecond(self) -> Optional[Int32]: ...

    def getStaticTime(self) -> H._T["UserTime"]: ...


class TimeRange(Org, M.Class):
    """Range of time delimited by two points"""

    from_: Time = M.Field(
        doc="Starting time",
        config=FieldConfig(cpp=CppFieldConfig(name="from")),
    )
    to: Time = M.Field(doc="Finishing time")

    __config__(
        config=ClassConfig(
            cpp=CppClassConfig(
                extra=dict(
                    org_groups=OrgTypeGroup.SEM_NODE_DEFINITIONS,
                ),
            )
        ),
    )

    def getClockedTimeSeconds(self) -> Optional[Int64]: ...


class Macro(Org, M.Class):
    """Inline macro invocation"""

    name: str = M.Field(doc="Macro name", default="")
    attrs: Annotated[object, Shared._T["AttrGroup"]] = M.Field(
        doc="Additional parameters aside from 'exporter',"
    )

    __config__(config=_SEM_NODE_CONFIG)


class Symbol(Org, M.Class):
    """Text symbol or symbol command"""

    class Param(M.Class):
        """Symbol parameters"""

        key: Optional[str] = M.Field(doc="Key -- for non-positional", default=None)
        value: str = M.Field(doc="Uninterpreted value")

    name: str = M.Field(doc="Name of the symbol")
    parameters: ListType[Param] = M.Field(doc="Optional list of parameters")
    positional: ListType[Org] = M.Field(doc="Positional parameters")

    __config__(config=_SEM_NODE_CONFIG)


class Escaped(Leaf, M.Class):
    """Escaped text"""

    __config__(config=_SEM_NODE_CONFIG)


class Newline(Leaf, M.Class):
    r"""\n newline"""

    __config__(config=_SEM_NODE_CONFIG)


class Space(Leaf, M.Class):
    """' "space","""

    __config__(config=_SEM_NODE_CONFIG)


class Word(Leaf, M.Class):
    """word"""

    __config__(config=_SEM_NODE_CONFIG)


class AtMention(Leaf, M.Class):
    """`@mention`"""

    __config__(config=_SEM_NODE_CONFIG)


class RawText(Leaf, M.Class):
    pass

    __config__(config=_SEM_NODE_CONFIG)


class Punctuation(Leaf, M.Class):
    pass

    __config__(config=_SEM_NODE_CONFIG)


class Placeholder(Leaf, M.Class):
    pass

    __config__(config=_SEM_NODE_CONFIG)


class BigIdent(Leaf, M.Class):
    pass

    __config__(config=_SEM_NODE_CONFIG)


class TextTarget(Leaf, M.Class):
    """`<<target>>`"""

    __config__(config=_SEM_NODE_CONFIG)


class ErrorSkipToken(Leaf, M.Class):
    """Single token skipped during error recovery"""

    __config__(config=_SEM_NODE_CONFIG)


class ErrorSkipGroup(Org, M.Class):
    """Group of tokens skipped in search of the next synchronization point during parse fail recovery"""

    skipped: ListType[ErrorSkipToken]

    __config__(config=_SEM_NODE_CONFIG)


class Markup(Org, M.Class):
    __config__(config=_SEM_NODE_ABSTRACT_CONFIG)


class Bold(Markup, M.Class):
    pass

    __config__(config=_SEM_NODE_CONFIG)


class Underline(Markup, M.Class):
    pass

    __config__(config=_SEM_NODE_CONFIG)


class Monospace(Markup, M.Class):
    pass

    __config__(config=_SEM_NODE_CONFIG)


class MarkQuote(Markup, M.Class):
    pass

    __config__(config=_SEM_NODE_CONFIG)


class Verbatim(Markup, M.Class):
    pass

    __config__(config=_SEM_NODE_CONFIG)


class Italic(Markup, M.Class):
    pass

    __config__(config=_SEM_NODE_CONFIG)


class Strike(Markup, M.Class):
    pass

    __config__(config=_SEM_NODE_CONFIG)


class Par(Markup, M.Class):
    pass

    __config__(config=_SEM_NODE_CONFIG)


class RadioTarget(Org, M.Class):
    """`<<<target>>>`"""

    words: ListType[str]

    __config__(config=_SEM_NODE_CONFIG)


class Latex(Org, M.Class):
    """Latex code body"""

    __config__(config=_SEM_NODE_CONFIG)


class Link(Stmt, M.Class):
    description: Optional["Paragraph"] = None
    target: Annotated[object, Shared._T["LinkTarget"]]

    __config__(config=_SEM_NODE_CONFIG)


class SubtreeLog(Org, M.Class):
    """Single subtree log entry"""

    head: Annotated[object, Shared._T["SubtreeLogHead"]]
    desc: Optional[StmtList] = M.Field(
        doc="Optional description of the log entry", default=None
    )

    @M.Method(
        config=MethodConfig(
            cpp=CppMethodConfig(
                is_const=False,
                args=dict(desc=CppArgConfig(const_ref=False)),
            ),
        ),
    )
    def setDescription(self, desc: StmtList) -> None: ...

    __config__(config=_SEM_NODE_CONFIG)


class Subtree(Org, M.Class):
    """Subtree"""

    level: Int32 = M.Field(doc="Subtree level", default=0)
    treeId: Optional[str] = M.Field(doc=":ID: property", default=None)
    todo: Optional[str] = M.Field(doc="Todo state of the tree", default=None)
    completion: Optional[Annotated[object, Shared._T["SubtreeCompletion"]]] = M.Field(
        doc="Task completion state", default=None
    )
    description: Optional["Paragraph"] = None
    tags: ListType[HashTag] = M.Field(doc="Trailing tags")
    title: "Paragraph" = M.Field(doc="Main title")
    logbook: ListType[SubtreeLog] = M.Field(doc="Associated subtree log")
    properties: ListType[Annotated[object, Shared._T["NamedProperty"]]] = M.Field(
        doc="Immediate properties"
    )
    closed: Optional[Time] = M.Field(
        doc="When subtree was marked as closed", default=None
    )
    deadline: Optional[Time] = M.Field(doc="When is the deadline", default=None)
    scheduled: Optional[Time] = M.Field(doc="When the event is scheduled", default=None)
    isComment: bool = M.Field(
        doc="Subtree is annotated with the COMMENT keyword", default=False
    )
    isArchived: bool = M.Field(
        doc="Subtree is tagged with `:ARCHIVE:` tag", default=False
    )
    priority: Optional[str] = None

    @M.Method(
        config=MethodConfig(
            cpp=CppMethodConfig(
                args=dict(
                    kinds=CppArgConfig(
                        type="hstd::IntSet",
                        const_ref=False,
                    ),
                ),
            ),
        ),
    )
    def getTimePeriods(
        self,
        kinds: ListType[Annotated[object, Shared._T["SubtreePeriod.Kind"]]],
    ) -> ListType[Annotated[object, Shared._T["SubtreePeriod"]]]: ...

    def getProperties(
        self,
        kind: str,
        subkind: Optional[str] = None,
    ) -> ListType[Annotated[object, Shared._T["NamedProperty"]]]: ...

    def getProperty(
        self,
        kind: str,
        subkind: Optional[str] = None,
    ) -> Optional[Annotated[object, Shared._T["NamedProperty"]]]: ...

    @M.Method(config=MethodConfig(cpp=CppMethodConfig(is_const=False)))
    def removeProperty(self, kind: str, subkind: Optional[str] = None) -> None:
        """Remove all instances of the property with matching kind/subkind from the property list"""
        ...

    @M.Method(config=MethodConfig(cpp=CppMethodConfig(is_const=False)))
    def setProperty(self, value: Annotated[object, Shared._T["NamedProperty"]]) -> None:
        """Create or override existing property value in the subtree property list"""
        ...

    @M.Method(config=MethodConfig(cpp=CppMethodConfig(is_const=False)))
    def setPropertyStrValue(
        self,
        value: str,
        kind: str,
        subkind: Optional[str] = None,
    ) -> None:
        """Assign a raw string literal to a property.

        This function will not do the conversion or parsing of the assigned value, so if it is a 'created' or some other property with a typed value, it will still remain as string until the file is written and then parsed back from scratch.
        """
        ...

    def getCleanTitle(self) -> str:
        """Get subtree title as a flat string, without markup nodes, but with all left strings"""
        ...

    def getTodoKeyword(self) -> Optional[str]: ...

    __config__(config=_SEM_NODE_CONFIG)


class Cell(Cmd, M.Class):
    """Table cell"""

    isBlock: bool = M.Field(
        doc="Single-line pipe cell or `#+cell:` command", default=False
    )

    __config__(config=_SEM_NODE_CONFIG)


class Row(Cmd, M.Class):
    """Table row"""

    cells: ListType[Cell] = M.Field(doc="List of cells on the row")
    isBlock: bool = M.Field(
        doc="Single-line pipe cell or `#+cell:` command", default=False
    )

    __config__(config=_SEM_NODE_CONFIG)


class Table(Block, M.Class):
    """Table"""

    rows: ListType[Row] = M.Field(doc="List of rows for the table")
    isBlock: bool = M.Field(
        doc="Single-line pipe cell or `#+cell:` command", default=False
    )

    __config__(config=_SEM_NODE_CONFIG)


class Paragraph(Stmt, M.Class):
    """Top-level or inline paragraph"""

    def isFootnoteDefinition(self) -> bool: ...

    def getFootnoteName(self) -> Optional[str]: ...

    def hasAdmonition(self) -> bool: ...

    def getAdmonitions(self) -> ListType[str]: ...

    def getAdmonitionNodes(self) -> ListType[BigIdent]: ...

    def hasTimestamp(self) -> bool: ...

    def getTimestamps(self) -> ListType[Annotated[object, H._T["UserTime"]]]: ...

    def getTimestampNodes(self) -> ListType[Time]: ...

    def hasLeadHashtags(self) -> bool: ...

    def getLeadHashtags(self) -> ListType[HashTag]: ...

    def getBody(self) -> ListType[Org]:
        """Return content of the paragraph, without prefix idents, hashtags, footnotes etc."""
        ...

    __config__(config=_SEM_NODE_CONFIG)


class ColonExample(Org, M.Class):
    """Shortened colon example block"""

    __config__(config=_SEM_NODE_CONFIG)


class CmdAttr(Attached, M.Class):
    """Caption annotation for any subsequent node"""

    target: str

    __config__(config=_SEM_NODE_CONFIG)


class CmdExport(Attached, M.Class):
    """Single line of passthrough code"""

    exporter: str
    content: str

    __config__(config=_SEM_NODE_CONFIG)


class Call(Org, M.Class):
    """Inline, statement or block call"""

    name: str = M.Field(doc="Call target name")
    attrs: Annotated[object, Shared._T["AttrGroup"]] = M.Field(
        doc="Additional parameters aside from 'exporter'"
    )
    isCommand: bool = False

    __config__(config=_SEM_NODE_CONFIG)


class List(Stmt, M.Class):
    def getListAttrs(
        self, key: str
    ) -> ListType[Annotated[object, Shared._T["AttrValue"]]]: ...

    def getListFormattingMode(self) -> Shared._T["ListFormattingMode"]: ...

    def isDescriptionList(self) -> bool:
        """List is marked as description if any list item has a header"""
        ...

    def isNumberedList(self) -> bool:
        """List is marked as numbered if any list item has bullet text set"""
        ...

    __config__(config=_SEM_NODE_CONFIG)


class ListItem(Org, M.Class):
    checkbox: Annotated[object, Shared._T["CheckboxState"]]
    header: Optional[Paragraph] = M.Field(
        doc="Description list item header", default=None
    )
    bullet: Optional[str] = M.Field(
        doc="Full text of the numbered list item, e.g. `a)`, `a.`", default=None
    )

    def isDescriptionItem(self) -> bool: ...

    def getCleanHeader(self) -> Optional[str]:
        """Return flat text for the description list header"""
        ...

    __config__(config=_SEM_NODE_CONFIG)


class DocumentOptions(Org, M.Class):
    initialVisibility: Annotated[object, Shared._T["InitialSubtreeVisibility"]] = M.Field(
        config=FieldConfig(
            cpp=CppFieldConfig(
                default="org::sem::InitialSubtreeVisibility::ShowEverything"
            )
        )
    )
    properties: ListType[Annotated[object, Shared._T["NamedProperty"]]]
    exportConfig: Annotated[object, Shared._T["DocumentExportConfig"]]
    fixedWidthSections: Optional[bool] = None
    linkVisibility: Optional[Annotated[object, Shared._T["LinkVisibility"]]] = None
    blockVisibility: Optional[Annotated[object, Shared._T["BlockVisibility"]]] = None
    startupIndented: Optional[bool] = None
    category: Optional[str] = None
    setupfile: Optional[str] = None
    maxSubtreeLevelExport: Optional[Int32] = None
    columns: Optional[Annotated[object, Shared._T["ColumnView"]]] = None
    todoKeywords: ListType[Annotated[object, Shared._T["TodoKeyword"]]]
    doneKeywords: ListType[Annotated[object, Shared._T["TodoKeyword"]]]

    __config__(
        config=ClassConfig(
            cpp=CppClassConfig(
                extra=dict(
                    org_groups=OrgTypeGroup.SEM_NODE_DEFINITIONS,
                ),
            ),
        ),
    )

    def getProperties(
        self,
        kind: str,
        subKind: Optional[str] = None,
    ) -> ListType[Annotated[object, Shared._T["NamedProperty"]]]: ...

    def getProperty(
        self,
        kind: str,
        subKind: Optional[str] = None,
    ) -> Optional[Annotated[object, Shared._T["NamedProperty"]]]: ...


class DocumentFragment(Org, M.Class):
    """Part of the document embedded in a larger file (e.g. in comments)"""

    baseLine: Int32 = 0
    baseCol: Int32 = 0

    __config__(config=_SEM_NODE_CONFIG)


class CriticMarkup(Org, M.Class):
    """https://fletcher.github.io/MultiMarkdown-6/syntax/critic.html"""

    class Kind(M.Enum):
        Deletion: int = 0
        Addition: int = 1
        Substitution: int = 2
        Highlighting: int = 3
        Comment: int = 4

    kind: Kind

    __config__(config=_SEM_NODE_CONFIG)


class Document(Org, M.Class):
    title: Optional[Paragraph] = None
    author: Optional[Paragraph] = None
    creator: Optional[Paragraph] = None
    filetags: ListType[HashTag]
    email: Optional[RawText] = None
    language: ListType[str]
    options: DocumentOptions
    exportFileName: Optional[str] = None

    def getProperties(
        self,
        kind: str,
        subKind: Optional[str] = None,
    ) -> ListType[Annotated[object, Shared._T["NamedProperty"]]]: ...

    def getProperty(
        self,
        kind: str,
        subKind: Optional[str] = None,
    ) -> Optional[Annotated[object, Shared._T["NamedProperty"]]]: ...

    __config__(config=_SEM_NODE_CONFIG)


class FileTarget(Org, M.Class):
    path: str
    line: Optional[Int32] = None
    searchTarget: Optional[str] = None
    restrictToHeadlines: bool = False
    targetId: Optional[str] = None
    regexp: Optional[str] = None

    __config__(config=_SEM_NODE_CONFIG)


class TextSeparator(Org, M.Class):
    pass

    __config__(config=_SEM_NODE_CONFIG)


class DocumentGroup(Org, M.Class):
    pass

    __config__(config=_SEM_NODE_CONFIG)


class File(Org, M.Class):
    class Document(M.Class):
        pass

    class Attachment(M.Class):
        pass

    class Source(M.Class):
        pass

    class Kind(M.Enum): ...

    relPath: str = M.Field(doc="Relative path from the root directory")
    absPath: str = M.Field(doc="Absolute resolved path to physical file")
    data: Variant[Document, Attachment, Source] = M.Field(
        isVariant=True,
        kind=Kind,
        config=FieldConfig(
            cpp=CppFieldConfig(
                variant=CppVariantConfig(kind_getter="getFileKind"),
            ),
        ),
    )

    __config__(
        config=ClassConfig(
            cpp=CppClassConfig(
                extra=dict(
                    org_groups=OrgTypeGroup.SEM_NODE_DEFINITIONS,
                ),
            ),
        ),
    )


class Directory(Org, M.Class):
    relPath: str = M.Field(
        doc="Relative path from the root directory, empty if this is the root directory"
    )
    absPath: str = M.Field(doc="Absolute resolved path to physical directory")

    __config__(config=_SEM_NODE_CONFIG)


class Symlink(Org, M.Class):
    isDirectory: bool
    absPath: str = M.Field(
        doc="Absolute path to the symlinked target directory. All relative paths under symlink node use its absolute path as a root."
    )

    __config__(config=_SEM_NODE_CONFIG)


class CmdInclude(Org, M.Class):
    class IncludeBase(M.Class):
        pass

    class Example(IncludeBase):
        pass

    class Export(IncludeBase):
        language: str = M.Field(doc="Source code language for export")

    class Custom(IncludeBase):
        """Second positional argument in the include command can have any arbitrary value -- default src/export/example have additional properties, but user can provide anything else there."""

        blockName: str = M.Field(doc="Block name not covered by the default values")

    class Src(IncludeBase):
        language: str = M.Field(doc="Source code language for code block")

    class OrgDocument(IncludeBase):
        onlyContent: Optional[bool] = M.Field(
            doc="omits any planning lines or property drawers", default=None
        )
        subtreePath: Optional[Annotated[object, Shared._T["SubtreePath"]]] = M.Field(
            doc="Include first subtree matching path with `file.org::* tree`",
            default=None,
        )
        minLevel: Optional[Int32] = M.Field(
            doc="The minimum level of headlines to include. Headlines with a level smaller than this value will be demoted to this level.",
            default=None,
        )
        customIdTarget: Optional[str] = M.Field(
            doc="Include target subtree content with `file.org::#custom`", default=None
        )

    path: str = M.Field(doc="Path to include")
    firstLine: Optional[Int32] = M.Field(
        doc="0-based index of the first line to include. NOTE: Org-mode syntax uses 1-based half-open range in the text",
        default=None,
    )
    lastLine: Optional[Int32] = M.Field(
        doc="0-based index of the last line to include", default=None
    )

    class Kind(M.Enum): ...

    data: Variant[Example, Export, Custom, Src, OrgDocument] = M.Field(
        isVariant=True,
        kind=Kind,
        config=FieldConfig(
            cpp=CppFieldConfig(
                variant=CppVariantConfig(kind_getter="getIncludeKind"),
            ),
        ),
    )

    __config__(
        config=ClassConfig(
            cpp=CppClassConfig(
                extra=dict(
                    org_groups=OrgTypeGroup.SEM_NODE_DEFINITIONS,
                ),
            ),
        ),
    )


def get_model() -> ModelDef:
    return M.finalize()
