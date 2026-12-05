// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
import * as haxorg_wasm from "./haxorg_utility_types";
export interface haxorg_wasm_module_auto {
  OrgSpecName: {
    Unnamed: OrgSpecName,
    Result: OrgSpecName,
    Year: OrgSpecName,
    Day: OrgSpecName,
    Clock: OrgSpecName,
    Repeater: OrgSpecName,
    Warn: OrgSpecName,
    Zone: OrgSpecName,
    Link: OrgSpecName,
    Tags: OrgSpecName,
    Tag: OrgSpecName,
    State: OrgSpecName,
    Protocol: OrgSpecName,
    Desc: OrgSpecName,
    Times: OrgSpecName,
    Drawer: OrgSpecName,
    Args: OrgSpecName,
    Name: OrgSpecName,
    Definition: OrgSpecName,
    Body: OrgSpecName,
    HeaderArgs: OrgSpecName,
    File: OrgSpecName,
    Kind: OrgSpecName,
    Lang: OrgSpecName,
    Prefix: OrgSpecName,
    Text: OrgSpecName,
    Todo: OrgSpecName,
    Importance: OrgSpecName,
    Title: OrgSpecName,
    Completion: OrgSpecName,
    Head: OrgSpecName,
    Subnodes: OrgSpecName,
    Properties: OrgSpecName,
    Logbook: OrgSpecName,
    Description: OrgSpecName,
    Logs: OrgSpecName,
    Newstate: OrgSpecName,
    Oldstate: OrgSpecName,
    Time: OrgSpecName,
    From: OrgSpecName,
    EndArgs: OrgSpecName,
    Flags: OrgSpecName,
    Value: OrgSpecName,
    Assoc: OrgSpecName,
    Main: OrgSpecName,
    Hash: OrgSpecName,
    Bullet: OrgSpecName,
    Counter: OrgSpecName,
    Checkbox: OrgSpecName,
    Header: OrgSpecName,
    To: OrgSpecName,
    Diff: OrgSpecName,
    Property: OrgSpecName,
    Subname: OrgSpecName,
    Values: OrgSpecName,
    Cells: OrgSpecName,
    Rows: OrgSpecName,
    Lines: OrgSpecName,
    Chunks: OrgSpecName,
  }
  format_OrgSpecName(value: OrgSpecName): string;
  OrgNodeKind: {
    None: OrgNodeKind,
    Document: OrgNodeKind,
    Empty: OrgNodeKind,
    InlineStmtList: OrgNodeKind,
    StmtList: OrgNodeKind,
    Checkbox: OrgNodeKind,
    List: OrgNodeKind,
    Bullet: OrgNodeKind,
    ListItem: OrgNodeKind,
    ListTag: OrgNodeKind,
    Counter: OrgNodeKind,
    File: OrgNodeKind,
    ColonExample: OrgNodeKind,
    TextSeparator: OrgNodeKind,
    Paragraph: OrgNodeKind,
    TableRow: OrgNodeKind,
    TableCell: OrgNodeKind,
    Table: OrgNodeKind,
    InlineFootnote: OrgNodeKind,
    Footnote: OrgNodeKind,
    Cmd: OrgNodeKind,
    Attrs: OrgNodeKind,
    AttrValue: OrgNodeKind,
    LispExpr: OrgNodeKind,
    LispList: OrgNodeKind,
    LispVector: OrgNodeKind,
    LispQuoted: OrgNodeKind,
    CmdTitle: OrgNodeKind,
    CmdAuthor: OrgNodeKind,
    CmdCreator: OrgNodeKind,
    CmdInclude: OrgNodeKind,
    CmdLanguage: OrgNodeKind,
    CmdEmail: OrgNodeKind,
    CmdAttr: OrgNodeKind,
    CmdStartup: OrgNodeKind,
    CmdName: OrgNodeKind,
    CmdCustomTextCommand: OrgNodeKind,
    CmdCustomArgsCommand: OrgNodeKind,
    CmdCustomRawCommand: OrgNodeKind,
    CmdResults: OrgNodeKind,
    CmdHeader: OrgNodeKind,
    CmdOptions: OrgNodeKind,
    CmdTblfm: OrgNodeKind,
    CmdCaption: OrgNodeKind,
    CmdResult: OrgNodeKind,
    CmdCallCode: OrgNodeKind,
    CmdFlag: OrgNodeKind,
    CmdLatexClass: OrgNodeKind,
    CmdLatexHeader: OrgNodeKind,
    CmdLatexCompiler: OrgNodeKind,
    CmdLatexClassOptions: OrgNodeKind,
    CmdHtmlHead: OrgNodeKind,
    CmdColumns: OrgNodeKind,
    CmdPropertyArgs: OrgNodeKind,
    CmdPropertyText: OrgNodeKind,
    CmdPropertyRaw: OrgNodeKind,
    CmdFiletags: OrgNodeKind,
    CmdKeywords: OrgNodeKind,
    BlockVerbatimMultiline: OrgNodeKind,
    CodeLine: OrgNodeKind,
    CodeText: OrgNodeKind,
    CodeTangle: OrgNodeKind,
    CodeCallout: OrgNodeKind,
    BlockCode: OrgNodeKind,
    BlockQuote: OrgNodeKind,
    BlockComment: OrgNodeKind,
    BlockCenter: OrgNodeKind,
    BlockVerse: OrgNodeKind,
    BlockExample: OrgNodeKind,
    BlockExport: OrgNodeKind,
    BlockDetails: OrgNodeKind,
    BlockSummary: OrgNodeKind,
    BlockDynamicFallback: OrgNodeKind,
    BlockCustomText: OrgNodeKind,
    BlockCustomRaw: OrgNodeKind,
    BigIdent: OrgNodeKind,
    Bold: OrgNodeKind,
    ErrorInfoToken: OrgNodeKind,
    ErrorSkipGroup: OrgNodeKind,
    ErrorSkipToken: OrgNodeKind,
    Italic: OrgNodeKind,
    Verbatim: OrgNodeKind,
    Backtick: OrgNodeKind,
    Underline: OrgNodeKind,
    Strike: OrgNodeKind,
    Quote: OrgNodeKind,
    Angle: OrgNodeKind,
    Monospace: OrgNodeKind,
    Par: OrgNodeKind,
    CriticMarkStructure: OrgNodeKind,
    InlineMath: OrgNodeKind,
    DisplayMath: OrgNodeKind,
    Space: OrgNodeKind,
    Punctuation: OrgNodeKind,
    Colon: OrgNodeKind,
    Word: OrgNodeKind,
    Escaped: OrgNodeKind,
    Newline: OrgNodeKind,
    RawLink: OrgNodeKind,
    Link: OrgNodeKind,
    Macro: OrgNodeKind,
    Symbol: OrgNodeKind,
    StaticActiveTime: OrgNodeKind,
    StaticInactiveTime: OrgNodeKind,
    DynamicActiveTime: OrgNodeKind,
    DiaryTime: OrgNodeKind,
    DynamicInactiveTime: OrgNodeKind,
    TimeRange: OrgNodeKind,
    SimpleTime: OrgNodeKind,
    HashTag: OrgNodeKind,
    MetaSymbol: OrgNodeKind,
    AtMention: OrgNodeKind,
    Placeholder: OrgNodeKind,
    RadioTarget: OrgNodeKind,
    Target: OrgNodeKind,
    SrcInlineCode: OrgNodeKind,
    InlineCallCode: OrgNodeKind,
    InlineExport: OrgNodeKind,
    InlineComment: OrgNodeKind,
    RawText: OrgNodeKind,
    SubtreeDescription: OrgNodeKind,
    SubtreeUrgency: OrgNodeKind,
    DrawerLogbook: OrgNodeKind,
    Drawer: OrgNodeKind,
    DrawerPropertyList: OrgNodeKind,
    DrawerProperty: OrgNodeKind,
    Subtree: OrgNodeKind,
    SubtreeTimes: OrgNodeKind,
    SubtreeStars: OrgNodeKind,
    SubtreeCompletion: OrgNodeKind,
    SubtreeImportance: OrgNodeKind,
  }
  format_OrgNodeKind(value: OrgNodeKind): string;
  OrgTokenKind: {
    Ampersand: OrgTokenKind,
    AngleBegin: OrgTokenKind,
    AngleEnd: OrgTokenKind,
    AnyPunct: OrgTokenKind,
    Asterisk: OrgTokenKind,
    At: OrgTokenKind,
    Backtick: OrgTokenKind,
    BigIdent: OrgTokenKind,
    BoldBegin: OrgTokenKind,
    BoldEnd: OrgTokenKind,
    BoldUnknown: OrgTokenKind,
    BraceBegin: OrgTokenKind,
    BraceEnd: OrgTokenKind,
    Checkbox: OrgTokenKind,
    Circumflex: OrgTokenKind,
    CmdAdmonitionEnd: OrgTokenKind,
    CmdAttr: OrgTokenKind,
    CmdAuthor: OrgTokenKind,
    CmdBindRaw: OrgTokenKind,
    CmdCall: OrgTokenKind,
    CmdCaption: OrgTokenKind,
    CmdCategoryRaw: OrgTokenKind,
    CmdCell: OrgTokenKind,
    CmdCellBegin: OrgTokenKind,
    CmdCellEnd: OrgTokenKind,
    CmdCenterBegin: OrgTokenKind,
    CmdCenterEnd: OrgTokenKind,
    CmdColonIdent: OrgTokenKind,
    CmdColumns: OrgTokenKind,
    CmdCommentBegin: OrgTokenKind,
    CmdCommentEnd: OrgTokenKind,
    CmdConstants: OrgTokenKind,
    CmdContentBegin: OrgTokenKind,
    CmdContentEnd: OrgTokenKind,
    CmdCreator: OrgTokenKind,
    CmdCustomRaw: OrgTokenKind,
    CmdDateRaw: OrgTokenKind,
    CmdDescription: OrgTokenKind,
    CmdDrawersRaw: OrgTokenKind,
    CmdDynamicBlockBegin: OrgTokenKind,
    CmdDynamicBlockEnd: OrgTokenKind,
    CmdCustomTextBlockBegin: OrgTokenKind,
    CmdCustomTextBlockEnd: OrgTokenKind,
    CmdCustomRawBlockBegin: OrgTokenKind,
    CmdCustomRawBlockLine: OrgTokenKind,
    CmdCustomRawBlockEnd: OrgTokenKind,
    CmdEmailRaw: OrgTokenKind,
    CmdExampleBegin: OrgTokenKind,
    CmdExampleEnd: OrgTokenKind,
    CmdExampleLine: OrgTokenKind,
    CmdExcludeTagsRaw: OrgTokenKind,
    CmdExportBegin: OrgTokenKind,
    CmdExportEnd: OrgTokenKind,
    CmdExportLine: OrgTokenKind,
    CmdFiletags: OrgTokenKind,
    CmdFlag: OrgTokenKind,
    CmdHeader: OrgTokenKind,
    CmdHtmlHeadRaw: OrgTokenKind,
    CmdInclude: OrgTokenKind,
    CmdLanguage: OrgTokenKind,
    CmdLatexClass: OrgTokenKind,
    CmdLatexClassOptions: OrgTokenKind,
    CmdLatexCompiler: OrgTokenKind,
    CmdLatexHeader: OrgTokenKind,
    CmdLatexHeaderExtraRaw: OrgTokenKind,
    CmdLinkRaw: OrgTokenKind,
    CmdMacroRaw: OrgTokenKind,
    CmdName: OrgTokenKind,
    CmdOptions: OrgTokenKind,
    CmdPrefix: OrgTokenKind,
    CmdPrioritiesRaw: OrgTokenKind,
    CmdPropertyArgs: OrgTokenKind,
    CmdPropertyRaw: OrgTokenKind,
    CmdPropertyText: OrgTokenKind,
    CmdQuoteBegin: OrgTokenKind,
    CmdQuoteEnd: OrgTokenKind,
    CmdRawArg: OrgTokenKind,
    CmdResults: OrgTokenKind,
    CmdRow: OrgTokenKind,
    CmdRowBegin: OrgTokenKind,
    CmdRowEnd: OrgTokenKind,
    CmdSelectTagsRaw: OrgTokenKind,
    CmdSeqTodoRaw: OrgTokenKind,
    CmdKeywordsRaw: OrgTokenKind,
    CmdSetupfileRaw: OrgTokenKind,
    CmdSrcBegin: OrgTokenKind,
    CmdSrcEnd: OrgTokenKind,
    CmdStartup: OrgTokenKind,
    CmdTableBegin: OrgTokenKind,
    CmdTableEnd: OrgTokenKind,
    CmdTagsRaw: OrgTokenKind,
    CmdTblfm: OrgTokenKind,
    CmdTitle: OrgTokenKind,
    CmdVerseBegin: OrgTokenKind,
    CmdVerseEnd: OrgTokenKind,
    Colon: OrgTokenKind,
    ColonArgumentsProperty: OrgTokenKind,
    ColonEnd: OrgTokenKind,
    ColonExampleLine: OrgTokenKind,
    ColonLiteralProperty: OrgTokenKind,
    ColonLogbook: OrgTokenKind,
    ColonProperties: OrgTokenKind,
    ColonPropertyText: OrgTokenKind,
    Comma: OrgTokenKind,
    Comment: OrgTokenKind,
    CriticAddBegin: OrgTokenKind,
    CriticAddEnd: OrgTokenKind,
    CriticCommentBegin: OrgTokenKind,
    CriticCommentEnd: OrgTokenKind,
    CriticDeleteBegin: OrgTokenKind,
    CriticDeleteEnd: OrgTokenKind,
    CriticHighlightBegin: OrgTokenKind,
    CriticHighlightEnd: OrgTokenKind,
    CriticReplaceBegin: OrgTokenKind,
    CriticReplaceEnd: OrgTokenKind,
    CriticReplaceMiddle: OrgTokenKind,
    CurlyBegin: OrgTokenKind,
    CurlyEnd: OrgTokenKind,
    Date: OrgTokenKind,
    Dedent: OrgTokenKind,
    Dollar: OrgTokenKind,
    DoubleAngleBegin: OrgTokenKind,
    DoubleAngleEnd: OrgTokenKind,
    DoubleColon: OrgTokenKind,
    DoubleDash: OrgTokenKind,
    DoubleHash: OrgTokenKind,
    DoubleQuote: OrgTokenKind,
    DoubleSlash: OrgTokenKind,
    ActiveDynamicTimeContent: OrgTokenKind,
    InactiveDynamicTimeContent: OrgTokenKind,
    AgendaDiaryTimeContent: OrgTokenKind,
    EndOfFile: OrgTokenKind,
    Equals: OrgTokenKind,
    Escaped: OrgTokenKind,
    Exclamation: OrgTokenKind,
    FootnoteInlineBegin: OrgTokenKind,
    FootnoteLinked: OrgTokenKind,
    ForwardSlash: OrgTokenKind,
    HashIdent: OrgTokenKind,
    HashTagBegin: OrgTokenKind,
    Indent: OrgTokenKind,
    InlineExportBackend: OrgTokenKind,
    InlineExportContent: OrgTokenKind,
    ItalicBegin: OrgTokenKind,
    ItalicEnd: OrgTokenKind,
    ItalicUnknown: OrgTokenKind,
    LatexInlineRaw: OrgTokenKind,
    LatexParBegin: OrgTokenKind,
    LatexParEnd: OrgTokenKind,
    LatexBraceBegin: OrgTokenKind,
    LatexBraceEnd: OrgTokenKind,
    LatexDollar1Begin: OrgTokenKind,
    LatexDollar1End: OrgTokenKind,
    LatexDollar2Begin: OrgTokenKind,
    LatexDollar2End: OrgTokenKind,
    LeadingMinus: OrgTokenKind,
    LeadingNumber: OrgTokenKind,
    LeadingPipe: OrgTokenKind,
    LeadingPlus: OrgTokenKind,
    LeadingSpace: OrgTokenKind,
    LeadingCharacter: OrgTokenKind,
    LineCommand: OrgTokenKind,
    LinkBegin: OrgTokenKind,
    LinkDescriptionBegin: OrgTokenKind,
    LinkDescriptionEnd: OrgTokenKind,
    LinkEnd: OrgTokenKind,
    LinkFull: OrgTokenKind,
    LinkProtocol: OrgTokenKind,
    LinkProtocolAttachment: OrgTokenKind,
    LinkProtocolCustomId: OrgTokenKind,
    LinkProtocolFile: OrgTokenKind,
    LinkProtocolHttp: OrgTokenKind,
    LinkProtocolId: OrgTokenKind,
    LinkProtocolInternal: OrgTokenKind,
    LinkProtocolTitle: OrgTokenKind,
    LinkSplit: OrgTokenKind,
    LinkTarget: OrgTokenKind,
    LinkTargetBegin: OrgTokenKind,
    LinkTargetEnd: OrgTokenKind,
    LinkTargetFile: OrgTokenKind,
    ListBegin: OrgTokenKind,
    ListEnd: OrgTokenKind,
    ListItemBegin: OrgTokenKind,
    ListItemEnd: OrgTokenKind,
    LongNewline: OrgTokenKind,
    MediumNewline: OrgTokenKind,
    Minus: OrgTokenKind,
    MiscUnicode: OrgTokenKind,
    MonospaceBegin: OrgTokenKind,
    MonospaceEnd: OrgTokenKind,
    MonospaceUnknown: OrgTokenKind,
    Newline: OrgTokenKind,
    Number: OrgTokenKind,
    ParBegin: OrgTokenKind,
    ParEnd: OrgTokenKind,
    Percent: OrgTokenKind,
    Pipe: OrgTokenKind,
    Placeholder: OrgTokenKind,
    Plus: OrgTokenKind,
    Punctuation: OrgTokenKind,
    RawText: OrgTokenKind,
    SameIndent: OrgTokenKind,
    Semicolon: OrgTokenKind,
    SingleQuote: OrgTokenKind,
    SrcContent: OrgTokenKind,
    StmtListBegin: OrgTokenKind,
    StmtListEnd: OrgTokenKind,
    StrikeBegin: OrgTokenKind,
    StrikeEnd: OrgTokenKind,
    StrikeUnknown: OrgTokenKind,
    SubtreeCompletion: OrgTokenKind,
    SubtreePriority: OrgTokenKind,
    SubtreeStars: OrgTokenKind,
    Symbol: OrgTokenKind,
    TableSeparator: OrgTokenKind,
    TextSeparator: OrgTokenKind,
    TextSrcBegin: OrgTokenKind,
    Tilda: OrgTokenKind,
    Time: OrgTokenKind,
    TimeArrow: OrgTokenKind,
    TimeRepeaterDuration: OrgTokenKind,
    TimeRepeaterSpec: OrgTokenKind,
    TimeWarnPeriod: OrgTokenKind,
    TrailingPipe: OrgTokenKind,
    TreeClock: OrgTokenKind,
    TreeTime: OrgTokenKind,
    TripleAngleBegin: OrgTokenKind,
    TripleAngleEnd: OrgTokenKind,
    Underline: OrgTokenKind,
    UnderlineBegin: OrgTokenKind,
    UnderlineEnd: OrgTokenKind,
    UnderlineUnknown: OrgTokenKind,
    Unknown: OrgTokenKind,
    VerbatimBegin: OrgTokenKind,
    VerbatimEnd: OrgTokenKind,
    VerbatimUnknown: OrgTokenKind,
    Whitespace: OrgTokenKind,
    Word: OrgTokenKind,
  }
  format_OrgTokenKind(value: OrgTokenKind): string;
  OrgJsonKind: {
    Null: OrgJsonKind,
    Object: OrgJsonKind,
    Array: OrgJsonKind,
    String: OrgJsonKind,
    Boolean: OrgJsonKind,
    Int: OrgJsonKind,
    Float: OrgJsonKind,
  }
  format_OrgJsonKind(value: OrgJsonKind): string;
  CheckboxState: {
    None: CheckboxState,
    Done: CheckboxState,
    Empty: CheckboxState,
    Partial: CheckboxState,
  }
  format_CheckboxState(value: CheckboxState): string;
  LinkVisibility: {
    LiteralLinks: LinkVisibility,
    DescriptiveLinks: LinkVisibility,
  }
  format_LinkVisibility(value: LinkVisibility): string;
  BlockVisibility: {
    HideBlocks: BlockVisibility,
    NoHideBlocks: BlockVisibility,
  }
  format_BlockVisibility(value: BlockVisibility): string;
  SubtreeTodoSource: {
    Checkbox: SubtreeTodoSource,
    Todo: SubtreeTodoSource,
    Both: SubtreeTodoSource,
  }
  format_SubtreeTodoSource(value: SubtreeTodoSource): string;
  ListFormattingMode: {
    None: ListFormattingMode,
    Table1D1Col: ListFormattingMode,
    Table1D2Col: ListFormattingMode,
    Table2DColFirst: ListFormattingMode,
    Table2DRowFirst: ListFormattingMode,
  }
  format_ListFormattingMode(value: ListFormattingMode): string;
  InitialSubtreeVisibility: {
    Overview: InitialSubtreeVisibility,
    Content: InitialSubtreeVisibility,
    ShowAll: InitialSubtreeVisibility,
    Show2Levels: InitialSubtreeVisibility,
    Show3Levels: InitialSubtreeVisibility,
    Show4Levels: InitialSubtreeVisibility,
    Show5Levels: InitialSubtreeVisibility,
    ShowEverything: InitialSubtreeVisibility,
  }
  format_InitialSubtreeVisibility(value: InitialSubtreeVisibility): string;
  OrgSemKind: {
    NoNode: OrgSemKind,
    ErrorItem: OrgSemKind,
    ErrorGroup: OrgSemKind,
    StmtList: OrgSemKind,
    Empty: OrgSemKind,
    CmdCaption: OrgSemKind,
    CmdCreator: OrgSemKind,
    CmdAuthor: OrgSemKind,
    CmdEmail: OrgSemKind,
    CmdLanguage: OrgSemKind,
    CmdColumns: OrgSemKind,
    CmdName: OrgSemKind,
    CmdCustomArgs: OrgSemKind,
    CmdCustomRaw: OrgSemKind,
    CmdCustomText: OrgSemKind,
    CmdCall: OrgSemKind,
    CmdTblfm: OrgSemKind,
    BlockCenter: OrgSemKind,
    BlockQuote: OrgSemKind,
    BlockComment: OrgSemKind,
    BlockVerse: OrgSemKind,
    BlockDynamicFallback: OrgSemKind,
    BlockExample: OrgSemKind,
    BlockExport: OrgSemKind,
    BlockAdmonition: OrgSemKind,
    BlockCodeEvalResult: OrgSemKind,
    BlockCode: OrgSemKind,
    HashTag: OrgSemKind,
    InlineFootnote: OrgSemKind,
    InlineExport: OrgSemKind,
    Time: OrgSemKind,
    TimeRange: OrgSemKind,
    Macro: OrgSemKind,
    Symbol: OrgSemKind,
    Escaped: OrgSemKind,
    Newline: OrgSemKind,
    Space: OrgSemKind,
    Word: OrgSemKind,
    AtMention: OrgSemKind,
    RawText: OrgSemKind,
    Punctuation: OrgSemKind,
    Placeholder: OrgSemKind,
    BigIdent: OrgSemKind,
    TextTarget: OrgSemKind,
    ErrorSkipToken: OrgSemKind,
    ErrorSkipGroup: OrgSemKind,
    Bold: OrgSemKind,
    Underline: OrgSemKind,
    Monospace: OrgSemKind,
    MarkQuote: OrgSemKind,
    Verbatim: OrgSemKind,
    Italic: OrgSemKind,
    Strike: OrgSemKind,
    Par: OrgSemKind,
    RadioTarget: OrgSemKind,
    Latex: OrgSemKind,
    Link: OrgSemKind,
    SubtreeLog: OrgSemKind,
    Subtree: OrgSemKind,
    Cell: OrgSemKind,
    Row: OrgSemKind,
    Table: OrgSemKind,
    Paragraph: OrgSemKind,
    ColonExample: OrgSemKind,
    CmdAttr: OrgSemKind,
    CmdExport: OrgSemKind,
    Call: OrgSemKind,
    List: OrgSemKind,
    ListItem: OrgSemKind,
    DocumentOptions: OrgSemKind,
    DocumentFragment: OrgSemKind,
    CriticMarkup: OrgSemKind,
    Document: OrgSemKind,
    FileTarget: OrgSemKind,
    TextSeparator: OrgSemKind,
    DocumentGroup: OrgSemKind,
    File: OrgSemKind,
    Directory: OrgSemKind,
    Symlink: OrgSemKind,
    CmdInclude: OrgSemKind,
  }
  format_OrgSemKind(value: OrgSemKind): string;
  AstTrackingGroupKind: {
    RadioTarget: AstTrackingGroupKind,
    Single: AstTrackingGroupKind,
    TrackedHashtag: AstTrackingGroupKind,
  }
  format_AstTrackingGroupKind(value: AstTrackingGroupKind): string;
  GraphMapLinkKind: {
    Radio: GraphMapLinkKind,
    Link: GraphMapLinkKind,
  }
  format_GraphMapLinkKind(value: GraphMapLinkKind): string;
  LispCode: LispCodeConstructor;
  LispCodeCall: LispCodeCallConstructor;
  LispCodeQuoted: LispCodeQuotedConstructor;
  LispCodeList: LispCodeListConstructor;
  LispCodeVector: LispCodeVectorConstructor;
  LispCodeKeyValue: LispCodeKeyValueConstructor;
  LispCodeNumber: LispCodeNumberConstructor;
  LispCodeText: LispCodeTextConstructor;
  LispCodeIdent: LispCodeIdentConstructor;
  LispCodeBoolean: LispCodeBooleanConstructor;
  LispCodeReal: LispCodeRealConstructor;
  LispCodeKind: {
    Call: LispCodeKind,
    Quoted: LispCodeKind,
    List: LispCodeKind,
    Vector: LispCodeKind,
    KeyValue: LispCodeKind,
    Number: LispCodeKind,
    Text: LispCodeKind,
    Ident: LispCodeKind,
    Boolean: LispCodeKind,
    Real: LispCodeKind,
  }
  format_LispCodeKind(value: LispCodeKind): string;
  TimeValue: TimeValueConstructor;
  TimeValueFixedTime: TimeValueFixedTimeConstructor;
  TimeValueDynamicTime: TimeValueDynamicTimeConstructor;
  TimeValueKind: {
    FixedTime: TimeValueKind,
    DynamicTime: TimeValueKind,
  }
  format_TimeValueKind(value: TimeValueKind): string;
  Tblfm: TblfmConstructor;
  TblfmExpr: TblfmExprConstructor;
  TblfmExprAxisRef: TblfmExprAxisRefConstructor;
  TblfmExprAxisRefPosition: TblfmExprAxisRefPositionConstructor;
  TblfmExprAxisRefPositionIndex: TblfmExprAxisRefPositionIndexConstructor;
  TblfmExprAxisRefPositionName: TblfmExprAxisRefPositionNameConstructor;
  TblfmExprAxisRefPositionKind: {
    Index: TblfmExprAxisRefPositionKind,
    Name: TblfmExprAxisRefPositionKind,
  }
  format_TblfmExprAxisRefPositionKind(value: TblfmExprAxisRefPositionKind): string;
  TblfmExprAxisName: TblfmExprAxisNameConstructor;
  TblfmExprIntLiteral: TblfmExprIntLiteralConstructor;
  TblfmExprFloatLiteral: TblfmExprFloatLiteralConstructor;
  TblfmExprRangeRef: TblfmExprRangeRefConstructor;
  TblfmExprCall: TblfmExprCallConstructor;
  TblfmExprElisp: TblfmExprElispConstructor;
  TblfmExprKind: {
    AxisRef: TblfmExprKind,
    AxisName: TblfmExprKind,
    IntLiteral: TblfmExprKind,
    FloatLiteral: TblfmExprKind,
    RangeRef: TblfmExprKind,
    Call: TblfmExprKind,
    Elisp: TblfmExprKind,
  }
  format_TblfmExprKind(value: TblfmExprKind): string;
  TblfmAssign: TblfmAssignConstructor;
  TblfmAssignFlag: {
    CellLeftAlign: TblfmAssignFlag,
    CellRightAlign: TblfmAssignFlag,
    CellCenterAlign: TblfmAssignFlag,
    CellNumber: TblfmAssignFlag,
    CellExponential: TblfmAssignFlag,
    CellFloating: TblfmAssignFlag,
    CellUnformat: TblfmAssignFlag,
    CellText: TblfmAssignFlag,
    CellBool: TblfmAssignFlag,
    CellDecimal: TblfmAssignFlag,
    CellPercentage: TblfmAssignFlag,
    CellHours: TblfmAssignFlag,
    CellZero: TblfmAssignFlag,
    CellMarkInvalid: TblfmAssignFlag,
    CellQuote: TblfmAssignFlag,
  }
  format_TblfmAssignFlag(value: TblfmAssignFlag): string;
  AttrValue: AttrValueConstructor;
  AttrValueDimensionSpan: AttrValueDimensionSpanConstructor;
  AttrValueTextValue: AttrValueTextValueConstructor;
  AttrValueFileReference: AttrValueFileReferenceConstructor;
  AttrValueLispValue: AttrValueLispValueConstructor;
  AttrValueKind: {
    TextValue: AttrValueKind,
    FileReference: AttrValueKind,
    LispValue: AttrValueKind,
  }
  format_AttrValueKind(value: AttrValueKind): string;
  HashTagFlat: HashTagFlatConstructor;
  TodoKeyword: TodoKeywordConstructor;
  TodoKeywordTransition: {
    None: TodoKeywordTransition,
    NoteWithTimestamp: TodoKeywordTransition,
    Timestamp: TodoKeywordTransition,
  }
  format_TodoKeywordTransition(value: TodoKeywordTransition): string;
  HashTagText: HashTagTextConstructor;
  SubtreePath: SubtreePathConstructor;
  LinkTarget: LinkTargetConstructor;
  LinkTargetRaw: LinkTargetRawConstructor;
  LinkTargetId: LinkTargetIdConstructor;
  LinkTargetCustomId: LinkTargetCustomIdConstructor;
  LinkTargetSubtreeTitle: LinkTargetSubtreeTitleConstructor;
  LinkTargetPerson: LinkTargetPersonConstructor;
  LinkTargetUserProtocol: LinkTargetUserProtocolConstructor;
  LinkTargetInternal: LinkTargetInternalConstructor;
  LinkTargetFootnote: LinkTargetFootnoteConstructor;
  LinkTargetFile: LinkTargetFileConstructor;
  LinkTargetAttachment: LinkTargetAttachmentConstructor;
  LinkTargetKind: {
    Raw: LinkTargetKind,
    Id: LinkTargetKind,
    CustomId: LinkTargetKind,
    SubtreeTitle: LinkTargetKind,
    Person: LinkTargetKind,
    UserProtocol: LinkTargetKind,
    Internal: LinkTargetKind,
    Footnote: LinkTargetKind,
    File: LinkTargetKind,
    Attachment: LinkTargetKind,
  }
  format_LinkTargetKind(value: LinkTargetKind): string;
  SubtreeLogHead: SubtreeLogHeadConstructor;
  SubtreeLogHeadPriority: SubtreeLogHeadPriorityConstructor;
  SubtreeLogHeadPriorityAction: {
    Added: SubtreeLogHeadPriorityAction,
    Removed: SubtreeLogHeadPriorityAction,
    Changed: SubtreeLogHeadPriorityAction,
  }
  format_SubtreeLogHeadPriorityAction(value: SubtreeLogHeadPriorityAction): string;
  SubtreeLogHeadNote: SubtreeLogHeadNoteConstructor;
  SubtreeLogHeadRefile: SubtreeLogHeadRefileConstructor;
  SubtreeLogHeadClock: SubtreeLogHeadClockConstructor;
  SubtreeLogHeadState: SubtreeLogHeadStateConstructor;
  SubtreeLogHeadDeadline: SubtreeLogHeadDeadlineConstructor;
  SubtreeLogHeadSchedule: SubtreeLogHeadScheduleConstructor;
  SubtreeLogHeadTag: SubtreeLogHeadTagConstructor;
  SubtreeLogHeadUnknown: SubtreeLogHeadUnknownConstructor;
  SubtreeLogHeadKind: {
    Priority: SubtreeLogHeadKind,
    Note: SubtreeLogHeadKind,
    Refile: SubtreeLogHeadKind,
    Clock: SubtreeLogHeadKind,
    State: SubtreeLogHeadKind,
    Deadline: SubtreeLogHeadKind,
    Schedule: SubtreeLogHeadKind,
    Tag: SubtreeLogHeadKind,
    Unknown: SubtreeLogHeadKind,
  }
  format_SubtreeLogHeadKind(value: SubtreeLogHeadKind): string;
  SubtreeCompletion: SubtreeCompletionConstructor;
  AttrList: AttrListConstructor;
  AttrGroup: AttrGroupConstructor;
  OrgCodeEvalInput: OrgCodeEvalInputConstructor;
  OrgCodeEvalInputVar: OrgCodeEvalInputVarConstructor;
  OrgCodeEvalInputResultType: {
    None: OrgCodeEvalInputResultType,
    Table: OrgCodeEvalInputResultType,
    List: OrgCodeEvalInputResultType,
    Scalar: OrgCodeEvalInputResultType,
    SaveFile: OrgCodeEvalInputResultType,
  }
  format_OrgCodeEvalInputResultType(value: OrgCodeEvalInputResultType): string;
  OrgCodeEvalInputResultFormat: {
    None: OrgCodeEvalInputResultFormat,
    Raw: OrgCodeEvalInputResultFormat,
    Code: OrgCodeEvalInputResultFormat,
    Drawer: OrgCodeEvalInputResultFormat,
    ExportType: OrgCodeEvalInputResultFormat,
    Link: OrgCodeEvalInputResultFormat,
  }
  format_OrgCodeEvalInputResultFormat(value: OrgCodeEvalInputResultFormat): string;
  OrgCodeEvalInputResultHandling: {
    None: OrgCodeEvalInputResultHandling,
    Replace: OrgCodeEvalInputResultHandling,
    Silent: OrgCodeEvalInputResultHandling,
    Discard: OrgCodeEvalInputResultHandling,
    Append: OrgCodeEvalInputResultHandling,
    Prepend: OrgCodeEvalInputResultHandling,
  }
  format_OrgCodeEvalInputResultHandling(value: OrgCodeEvalInputResultHandling): string;
  OrgCodeEvalOutput: OrgCodeEvalOutputConstructor;
  ColumnView: ColumnViewConstructor;
  ColumnViewSummary: ColumnViewSummaryConstructor;
  ColumnViewSummaryCheckboxAggregate: ColumnViewSummaryCheckboxAggregateConstructor;
  ColumnViewSummaryCheckboxAggregateKind: {
    IfAllNested: ColumnViewSummaryCheckboxAggregateKind,
    AggregateFractionRec: ColumnViewSummaryCheckboxAggregateKind,
    AggregatePercentRec: ColumnViewSummaryCheckboxAggregateKind,
  }
  format_ColumnViewSummaryCheckboxAggregateKind(value: ColumnViewSummaryCheckboxAggregateKind): string;
  ColumnViewSummaryMathAggregate: ColumnViewSummaryMathAggregateConstructor;
  ColumnViewSummaryMathAggregateKind: {
    Min: ColumnViewSummaryMathAggregateKind,
    Max: ColumnViewSummaryMathAggregateKind,
    Mean: ColumnViewSummaryMathAggregateKind,
    Sum: ColumnViewSummaryMathAggregateKind,
    LowHighEst: ColumnViewSummaryMathAggregateKind,
  }
  format_ColumnViewSummaryMathAggregateKind(value: ColumnViewSummaryMathAggregateKind): string;
  ColumnViewSummaryKind: {
    CheckboxAggregate: ColumnViewSummaryKind,
    MathAggregate: ColumnViewSummaryKind,
  }
  format_ColumnViewSummaryKind(value: ColumnViewSummaryKind): string;
  ColumnViewColumn: ColumnViewColumnConstructor;
  BlockCodeLine: BlockCodeLineConstructor;
  BlockCodeLinePart: BlockCodeLinePartConstructor;
  BlockCodeLinePartRaw: BlockCodeLinePartRawConstructor;
  BlockCodeLinePartCallout: BlockCodeLinePartCalloutConstructor;
  BlockCodeLinePartTangle: BlockCodeLinePartTangleConstructor;
  BlockCodeLinePartKind: {
    Raw: BlockCodeLinePartKind,
    Callout: BlockCodeLinePartKind,
    Tangle: BlockCodeLinePartKind,
  }
  format_BlockCodeLinePartKind(value: BlockCodeLinePartKind): string;
  DocumentExportConfig: DocumentExportConfigConstructor;
  DocumentExportConfigTaskExport: DocumentExportConfigTaskExportConstructor;
  DocumentExportConfigDoExport: DocumentExportConfigDoExportConstructor;
  DocumentExportConfigExportFixed: DocumentExportConfigExportFixedConstructor;
  DocumentExportConfigTagExport: {
    None: DocumentExportConfigTagExport,
    All: DocumentExportConfigTagExport,
    NotInToc: DocumentExportConfigTagExport,
  }
  format_DocumentExportConfigTagExport(value: DocumentExportConfigTagExport): string;
  DocumentExportConfigTaskFiltering: {
    Whitelist: DocumentExportConfigTaskFiltering,
    Done: DocumentExportConfigTaskFiltering,
    None: DocumentExportConfigTaskFiltering,
    All: DocumentExportConfigTaskFiltering,
  }
  format_DocumentExportConfigTaskFiltering(value: DocumentExportConfigTaskFiltering): string;
  DocumentExportConfigBrokenLinks: {
    None: DocumentExportConfigBrokenLinks,
    Mark: DocumentExportConfigBrokenLinks,
    Raise: DocumentExportConfigBrokenLinks,
    Ignore: DocumentExportConfigBrokenLinks,
  }
  format_DocumentExportConfigBrokenLinks(value: DocumentExportConfigBrokenLinks): string;
  DocumentExportConfigArchivedTrees: {
    Skip: DocumentExportConfigArchivedTrees,
    Headline: DocumentExportConfigArchivedTrees,
    All: DocumentExportConfigArchivedTrees,
  }
  format_DocumentExportConfigArchivedTrees(value: DocumentExportConfigArchivedTrees): string;
  DocumentExportConfigTocExportKind: {
    DoExport: DocumentExportConfigTocExportKind,
    ExportFixed: DocumentExportConfigTocExportKind,
  }
  format_DocumentExportConfigTocExportKind(value: DocumentExportConfigTocExportKind): string;
  SubtreePeriod: SubtreePeriodConstructor;
  SubtreePeriodKind: {
    Clocked: SubtreePeriodKind,
    Closed: SubtreePeriodKind,
    Scheduled: SubtreePeriodKind,
    Titled: SubtreePeriodKind,
    Deadline: SubtreePeriodKind,
    Created: SubtreePeriodKind,
    Repeated: SubtreePeriodKind,
  }
  format_SubtreePeriodKind(value: SubtreePeriodKind): string;
  NamedProperty: NamedPropertyConstructor;
  NamedPropertyNonblocking: NamedPropertyNonblockingConstructor;
  NamedPropertyArchiveTime: NamedPropertyArchiveTimeConstructor;
  NamedPropertyArchiveFile: NamedPropertyArchiveFileConstructor;
  NamedPropertyArchiveOlpath: NamedPropertyArchiveOlpathConstructor;
  NamedPropertyArchiveTarget: NamedPropertyArchiveTargetConstructor;
  NamedPropertyArchiveCategory: NamedPropertyArchiveCategoryConstructor;
  NamedPropertyArchiveTodo: NamedPropertyArchiveTodoConstructor;
  NamedPropertyTrigger: NamedPropertyTriggerConstructor;
  NamedPropertyExportLatexClass: NamedPropertyExportLatexClassConstructor;
  NamedPropertyCookieData: NamedPropertyCookieDataConstructor;
  NamedPropertyExportLatexClassOptions: NamedPropertyExportLatexClassOptionsConstructor;
  NamedPropertyExportLatexHeader: NamedPropertyExportLatexHeaderConstructor;
  NamedPropertyExportLatexCompiler: NamedPropertyExportLatexCompilerConstructor;
  NamedPropertyOrdered: NamedPropertyOrderedConstructor;
  NamedPropertyEffort: NamedPropertyEffortConstructor;
  NamedPropertyVisibility: NamedPropertyVisibilityConstructor;
  NamedPropertyVisibilityLevel: {
    Folded: NamedPropertyVisibilityLevel,
    Children: NamedPropertyVisibilityLevel,
    Content: NamedPropertyVisibilityLevel,
    All: NamedPropertyVisibilityLevel,
  }
  format_NamedPropertyVisibilityLevel(value: NamedPropertyVisibilityLevel): string;
  NamedPropertyExportOptions: NamedPropertyExportOptionsConstructor;
  NamedPropertyBlocker: NamedPropertyBlockerConstructor;
  NamedPropertyUnnumbered: NamedPropertyUnnumberedConstructor;
  NamedPropertyCreated: NamedPropertyCreatedConstructor;
  NamedPropertyRadioId: NamedPropertyRadioIdConstructor;
  NamedPropertyHashtagDef: NamedPropertyHashtagDefConstructor;
  NamedPropertyCustomArgs: NamedPropertyCustomArgsConstructor;
  NamedPropertyCustomRaw: NamedPropertyCustomRawConstructor;
  NamedPropertyCustomId: NamedPropertyCustomIdConstructor;
  NamedPropertyCustomSubtreeJson: NamedPropertyCustomSubtreeJsonConstructor;
  NamedPropertyCustomSubtreeFlags: NamedPropertyCustomSubtreeFlagsConstructor;
  NamedPropertyKind: {
    Nonblocking: NamedPropertyKind,
    ArchiveTime: NamedPropertyKind,
    ArchiveFile: NamedPropertyKind,
    ArchiveOlpath: NamedPropertyKind,
    ArchiveTarget: NamedPropertyKind,
    ArchiveCategory: NamedPropertyKind,
    ArchiveTodo: NamedPropertyKind,
    Trigger: NamedPropertyKind,
    ExportLatexClass: NamedPropertyKind,
    CookieData: NamedPropertyKind,
    ExportLatexClassOptions: NamedPropertyKind,
    ExportLatexHeader: NamedPropertyKind,
    ExportLatexCompiler: NamedPropertyKind,
    Ordered: NamedPropertyKind,
    Effort: NamedPropertyKind,
    Visibility: NamedPropertyKind,
    ExportOptions: NamedPropertyKind,
    Blocker: NamedPropertyKind,
    Unnumbered: NamedPropertyKind,
    Created: NamedPropertyKind,
    RadioId: NamedPropertyKind,
    HashtagDef: NamedPropertyKind,
    CustomArgs: NamedPropertyKind,
    CustomRaw: NamedPropertyKind,
    CustomId: NamedPropertyKind,
    CustomSubtreeJson: NamedPropertyKind,
    CustomSubtreeFlags: NamedPropertyKind,
  }
  format_NamedPropertyKind(value: NamedPropertyKind): string;
  OrgDiagnostics: OrgDiagnosticsConstructor;
  OrgDiagnosticsParseTokenError: OrgDiagnosticsParseTokenErrorConstructor;
  OrgDiagnosticsParseError: OrgDiagnosticsParseErrorConstructor;
  OrgDiagnosticsIncludeError: OrgDiagnosticsIncludeErrorConstructor;
  OrgDiagnosticsConvertError: OrgDiagnosticsConvertErrorConstructor;
  OrgDiagnosticsInternalError: OrgDiagnosticsInternalErrorConstructor;
  OrgDiagnosticsKind: {
    ParseTokenError: OrgDiagnosticsKind,
    ParseError: OrgDiagnosticsKind,
    IncludeError: OrgDiagnosticsKind,
    ConvertError: OrgDiagnosticsKind,
    InternalError: OrgDiagnosticsKind,
  }
  format_OrgDiagnosticsKind(value: OrgDiagnosticsKind): string;
  Org: OrgConstructor;
  ImmOrg: ImmOrgConstructor;
  ImmId: ImmIdConstructor;
  BackwardsIndex: BackwardsIndexConstructor;
  UserTimeBreakdown: UserTimeBreakdownConstructor;
  UserTime: UserTimeConstructor;
  ParseSourceFileId: ParseSourceFileIdConstructor;
  ParseSourceManager: ParseSourceManagerConstructor;
  ParseSourceLoc: ParseSourceLocConstructor;
  OrgJson: OrgJsonConstructor;
  OperationsTracer: OperationsTracerConstructor;
  ReportSourceCache: ReportSourceCacheConstructor;
  Report: ReportConstructor;
  ParseOrgParseFragment: ParseOrgParseFragmentConstructor;
  OrgParseParameters: OrgParseParametersConstructor;
  OrgDirectoryParseParameters: OrgDirectoryParseParametersConstructor;
  ParseContext: ParseContextConstructor;
  ImmReflFieldId: ImmReflFieldIdConstructor;
  ImmSubnodeAccessStep: ImmSubnodeAccessStepConstructor;
  ImmTreeAccessPath: ImmTreeAccessPathConstructor;
  ImmUniqId: ImmUniqIdConstructor;
  ImmSemSerdeConfig: ImmSemSerdeConfigConstructor;
  ImmAstReplaceEpoch: ImmAstReplaceEpochConstructor;
  ImmAstContext: ImmAstContextConstructor;
  ImmAstVersion: ImmAstVersionConstructor;
  ImmAdapter: ImmAdapterConstructor;
  ImmAdapterTreeReprConf: ImmAdapterTreeReprConfConstructor;
  ImmAdapterVirtualBase: ImmAdapterVirtualBaseConstructor;
  OrgYamlExportOpts: OrgYamlExportOptsConstructor;
  OrgTreeExportOpts: OrgTreeExportOptsConstructor;
  AstTrackingPath: AstTrackingPathConstructor;
  AstTrackingAlternatives: AstTrackingAlternativesConstructor;
  AstTrackingGroup: AstTrackingGroupConstructor;
  AstTrackingGroupRadioTarget: AstTrackingGroupRadioTargetConstructor;
  AstTrackingGroupSingle: AstTrackingGroupSingleConstructor;
  AstTrackingGroupTrackedHashtag: AstTrackingGroupTrackedHashtagConstructor;
  AstTrackingMap: AstTrackingMapConstructor;
  SequenceSegment: SequenceSegmentConstructor;
  SequenceSegmentGroup: SequenceSegmentGroupConstructor;
  SequenceAnnotationTag: SequenceAnnotationTagConstructor;
  SequenceAnnotation: SequenceAnnotationConstructor;
  NoNode: NoNodeConstructor;
  ErrorItem: ErrorItemConstructor;
  ErrorGroup: ErrorGroupConstructor;
  Stmt: StmtConstructor;
  Inline: InlineConstructor;
  StmtList: StmtListConstructor;
  Empty: EmptyConstructor;
  Leaf: LeafConstructor;
  Time: TimeConstructor;
  TimeRepeat: TimeRepeatConstructor;
  TimeRepeatMode: {
    None: TimeRepeatMode,
    Exact: TimeRepeatMode,
    FirstMatch: TimeRepeatMode,
    SameDay: TimeRepeatMode,
  }
  format_TimeRepeatMode(value: TimeRepeatMode): string;
  TimeRepeatPeriod: {
    Year: TimeRepeatPeriod,
    Month: TimeRepeatPeriod,
    Week: TimeRepeatPeriod,
    Day: TimeRepeatPeriod,
    Hour: TimeRepeatPeriod,
    Minute: TimeRepeatPeriod,
  }
  format_TimeRepeatPeriod(value: TimeRepeatPeriod): string;
  TimeStatic: TimeStaticConstructor;
  TimeDynamic: TimeDynamicConstructor;
  TimeTimeKind: {
    Static: TimeTimeKind,
    Dynamic: TimeTimeKind,
  }
  format_TimeTimeKind(value: TimeTimeKind): string;
  TimeRange: TimeRangeConstructor;
  Macro: MacroConstructor;
  Symbol: SymbolConstructor;
  SymbolParam: SymbolParamConstructor;
  ErrorSkipGroup: ErrorSkipGroupConstructor;
  Markup: MarkupConstructor;
  RadioTarget: RadioTargetConstructor;
  Latex: LatexConstructor;
  SubtreeLog: SubtreeLogConstructor;
  Subtree: SubtreeConstructor;
  ColonExample: ColonExampleConstructor;
  Call: CallConstructor;
  ListItem: ListItemConstructor;
  DocumentOptions: DocumentOptionsConstructor;
  DocumentFragment: DocumentFragmentConstructor;
  CriticMarkup: CriticMarkupConstructor;
  CriticMarkupKind: {
    Deletion: CriticMarkupKind,
    Addition: CriticMarkupKind,
    Substitution: CriticMarkupKind,
    Highlighting: CriticMarkupKind,
    Comment: CriticMarkupKind,
  }
  format_CriticMarkupKind(value: CriticMarkupKind): string;
  Document: DocumentConstructor;
  FileTarget: FileTargetConstructor;
  TextSeparator: TextSeparatorConstructor;
  DocumentGroup: DocumentGroupConstructor;
  File: FileConstructor;
  FileDocument: FileDocumentConstructor;
  FileAttachment: FileAttachmentConstructor;
  FileSource: FileSourceConstructor;
  FileKind: {
    Document: FileKind,
    Attachment: FileKind,
    Source: FileKind,
  }
  format_FileKind(value: FileKind): string;
  Directory: DirectoryConstructor;
  Symlink: SymlinkConstructor;
  CmdInclude: CmdIncludeConstructor;
  CmdIncludeIncludeBase: CmdIncludeIncludeBaseConstructor;
  CmdIncludeExample: CmdIncludeExampleConstructor;
  CmdIncludeExport: CmdIncludeExportConstructor;
  CmdIncludeCustom: CmdIncludeCustomConstructor;
  CmdIncludeSrc: CmdIncludeSrcConstructor;
  CmdIncludeOrgDocument: CmdIncludeOrgDocumentConstructor;
  CmdIncludeKind: {
    Example: CmdIncludeKind,
    Export: CmdIncludeKind,
    Custom: CmdIncludeKind,
    Src: CmdIncludeKind,
    OrgDocument: CmdIncludeKind,
  }
  format_CmdIncludeKind(value: CmdIncludeKind): string;
  ImmNoNode: ImmNoNodeConstructor;
  ImmErrorItem: ImmErrorItemConstructor;
  ImmErrorGroup: ImmErrorGroupConstructor;
  ImmStmt: ImmStmtConstructor;
  ImmInline: ImmInlineConstructor;
  ImmStmtList: ImmStmtListConstructor;
  ImmEmpty: ImmEmptyConstructor;
  ImmLeaf: ImmLeafConstructor;
  ImmTime: ImmTimeConstructor;
  ImmTimeRepeat: ImmTimeRepeatConstructor;
  ImmTimeStatic: ImmTimeStaticConstructor;
  ImmTimeDynamic: ImmTimeDynamicConstructor;
  ImmTimeRange: ImmTimeRangeConstructor;
  ImmMacro: ImmMacroConstructor;
  ImmSymbol: ImmSymbolConstructor;
  ImmSymbolParam: ImmSymbolParamConstructor;
  ImmErrorSkipGroup: ImmErrorSkipGroupConstructor;
  ImmMarkup: ImmMarkupConstructor;
  ImmRadioTarget: ImmRadioTargetConstructor;
  ImmLatex: ImmLatexConstructor;
  ImmSubtreeLog: ImmSubtreeLogConstructor;
  ImmSubtree: ImmSubtreeConstructor;
  ImmColonExample: ImmColonExampleConstructor;
  ImmCall: ImmCallConstructor;
  ImmListItem: ImmListItemConstructor;
  ImmDocumentOptions: ImmDocumentOptionsConstructor;
  ImmDocumentFragment: ImmDocumentFragmentConstructor;
  ImmCriticMarkup: ImmCriticMarkupConstructor;
  ImmDocument: ImmDocumentConstructor;
  ImmFileTarget: ImmFileTargetConstructor;
  ImmTextSeparator: ImmTextSeparatorConstructor;
  ImmDocumentGroup: ImmDocumentGroupConstructor;
  ImmFile: ImmFileConstructor;
  ImmFileDocument: ImmFileDocumentConstructor;
  ImmFileAttachment: ImmFileAttachmentConstructor;
  ImmFileSource: ImmFileSourceConstructor;
  ImmDirectory: ImmDirectoryConstructor;
  ImmSymlink: ImmSymlinkConstructor;
  ImmCmdInclude: ImmCmdIncludeConstructor;
  ImmCmdIncludeIncludeBase: ImmCmdIncludeIncludeBaseConstructor;
  ImmCmdIncludeExample: ImmCmdIncludeExampleConstructor;
  ImmCmdIncludeExport: ImmCmdIncludeExportConstructor;
  ImmCmdIncludeCustom: ImmCmdIncludeCustomConstructor;
  ImmCmdIncludeSrc: ImmCmdIncludeSrcConstructor;
  ImmCmdIncludeOrgDocument: ImmCmdIncludeOrgDocumentConstructor;
  ImmIdTNoNode: ImmIdTNoNodeConstructor;
  ImmIdTErrorItem: ImmIdTErrorItemConstructor;
  ImmIdTErrorGroup: ImmIdTErrorGroupConstructor;
  ImmIdTStmt: ImmIdTStmtConstructor;
  ImmIdTInline: ImmIdTInlineConstructor;
  ImmIdTStmtList: ImmIdTStmtListConstructor;
  ImmIdTEmpty: ImmIdTEmptyConstructor;
  ImmIdTCmd: ImmIdTCmdConstructor;
  ImmIdTBlock: ImmIdTBlockConstructor;
  ImmIdTLineCommand: ImmIdTLineCommandConstructor;
  ImmIdTAttached: ImmIdTAttachedConstructor;
  ImmIdTLeaf: ImmIdTLeafConstructor;
  ImmIdTCmdCaption: ImmIdTCmdCaptionConstructor;
  ImmIdTCmdCreator: ImmIdTCmdCreatorConstructor;
  ImmIdTCmdAuthor: ImmIdTCmdAuthorConstructor;
  ImmIdTCmdEmail: ImmIdTCmdEmailConstructor;
  ImmIdTCmdLanguage: ImmIdTCmdLanguageConstructor;
  ImmIdTCmdColumns: ImmIdTCmdColumnsConstructor;
  ImmIdTCmdName: ImmIdTCmdNameConstructor;
  ImmIdTCmdCustomArgs: ImmIdTCmdCustomArgsConstructor;
  ImmIdTCmdCustomRaw: ImmIdTCmdCustomRawConstructor;
  ImmIdTCmdCustomText: ImmIdTCmdCustomTextConstructor;
  ImmIdTCmdCall: ImmIdTCmdCallConstructor;
  ImmIdTCmdTblfm: ImmIdTCmdTblfmConstructor;
  ImmIdTBlockCenter: ImmIdTBlockCenterConstructor;
  ImmIdTBlockQuote: ImmIdTBlockQuoteConstructor;
  ImmIdTBlockComment: ImmIdTBlockCommentConstructor;
  ImmIdTBlockVerse: ImmIdTBlockVerseConstructor;
  ImmIdTBlockDynamicFallback: ImmIdTBlockDynamicFallbackConstructor;
  ImmIdTBlockExample: ImmIdTBlockExampleConstructor;
  ImmIdTBlockExport: ImmIdTBlockExportConstructor;
  ImmIdTBlockAdmonition: ImmIdTBlockAdmonitionConstructor;
  ImmIdTBlockCodeEvalResult: ImmIdTBlockCodeEvalResultConstructor;
  ImmIdTBlockCode: ImmIdTBlockCodeConstructor;
  ImmIdTHashTag: ImmIdTHashTagConstructor;
  ImmIdTInlineFootnote: ImmIdTInlineFootnoteConstructor;
  ImmIdTInlineExport: ImmIdTInlineExportConstructor;
  ImmIdTTime: ImmIdTTimeConstructor;
  ImmIdTTimeRange: ImmIdTTimeRangeConstructor;
  ImmIdTMacro: ImmIdTMacroConstructor;
  ImmIdTSymbol: ImmIdTSymbolConstructor;
  ImmIdTEscaped: ImmIdTEscapedConstructor;
  ImmIdTNewline: ImmIdTNewlineConstructor;
  ImmIdTSpace: ImmIdTSpaceConstructor;
  ImmIdTWord: ImmIdTWordConstructor;
  ImmIdTAtMention: ImmIdTAtMentionConstructor;
  ImmIdTRawText: ImmIdTRawTextConstructor;
  ImmIdTPunctuation: ImmIdTPunctuationConstructor;
  ImmIdTPlaceholder: ImmIdTPlaceholderConstructor;
  ImmIdTBigIdent: ImmIdTBigIdentConstructor;
  ImmIdTTextTarget: ImmIdTTextTargetConstructor;
  ImmIdTErrorSkipToken: ImmIdTErrorSkipTokenConstructor;
  ImmIdTErrorSkipGroup: ImmIdTErrorSkipGroupConstructor;
  ImmIdTMarkup: ImmIdTMarkupConstructor;
  ImmIdTBold: ImmIdTBoldConstructor;
  ImmIdTUnderline: ImmIdTUnderlineConstructor;
  ImmIdTMonospace: ImmIdTMonospaceConstructor;
  ImmIdTMarkQuote: ImmIdTMarkQuoteConstructor;
  ImmIdTVerbatim: ImmIdTVerbatimConstructor;
  ImmIdTItalic: ImmIdTItalicConstructor;
  ImmIdTStrike: ImmIdTStrikeConstructor;
  ImmIdTPar: ImmIdTParConstructor;
  ImmIdTRadioTarget: ImmIdTRadioTargetConstructor;
  ImmIdTLatex: ImmIdTLatexConstructor;
  ImmIdTLink: ImmIdTLinkConstructor;
  ImmIdTSubtreeLog: ImmIdTSubtreeLogConstructor;
  ImmIdTSubtree: ImmIdTSubtreeConstructor;
  ImmIdTCell: ImmIdTCellConstructor;
  ImmIdTRow: ImmIdTRowConstructor;
  ImmIdTTable: ImmIdTTableConstructor;
  ImmIdTParagraph: ImmIdTParagraphConstructor;
  ImmIdTColonExample: ImmIdTColonExampleConstructor;
  ImmIdTCmdAttr: ImmIdTCmdAttrConstructor;
  ImmIdTCmdExport: ImmIdTCmdExportConstructor;
  ImmIdTCall: ImmIdTCallConstructor;
  ImmIdTList: ImmIdTListConstructor;
  ImmIdTListItem: ImmIdTListItemConstructor;
  ImmIdTDocumentOptions: ImmIdTDocumentOptionsConstructor;
  ImmIdTDocumentFragment: ImmIdTDocumentFragmentConstructor;
  ImmIdTCriticMarkup: ImmIdTCriticMarkupConstructor;
  ImmIdTDocument: ImmIdTDocumentConstructor;
  ImmIdTFileTarget: ImmIdTFileTargetConstructor;
  ImmIdTTextSeparator: ImmIdTTextSeparatorConstructor;
  ImmIdTDocumentGroup: ImmIdTDocumentGroupConstructor;
  ImmIdTFile: ImmIdTFileConstructor;
  ImmIdTDirectory: ImmIdTDirectoryConstructor;
  ImmIdTSymlink: ImmIdTSymlinkConstructor;
  ImmIdTCmdInclude: ImmIdTCmdIncludeConstructor;
  ReportSourceStrCache: ReportSourceStrCacheConstructor;
  ImmAdapterOrgAPI: ImmAdapterOrgAPIConstructor;
  Cmd: CmdConstructor;
  CmdCustomRaw: CmdCustomRawConstructor;
  CmdCustomText: CmdCustomTextConstructor;
  BlockComment: BlockCommentConstructor;
  Link: LinkConstructor;
  Paragraph: ParagraphConstructor;
  List: ListConstructor;
  HashTag: HashTagConstructor;
  InlineFootnote: InlineFootnoteConstructor;
  InlineExport: InlineExportConstructor;
  Escaped: EscapedConstructor;
  Newline: NewlineConstructor;
  Space: SpaceConstructor;
  Word: WordConstructor;
  AtMention: AtMentionConstructor;
  RawText: RawTextConstructor;
  Punctuation: PunctuationConstructor;
  Placeholder: PlaceholderConstructor;
  BigIdent: BigIdentConstructor;
  TextTarget: TextTargetConstructor;
  ErrorSkipToken: ErrorSkipTokenConstructor;
  Bold: BoldConstructor;
  Underline: UnderlineConstructor;
  Monospace: MonospaceConstructor;
  MarkQuote: MarkQuoteConstructor;
  Verbatim: VerbatimConstructor;
  Italic: ItalicConstructor;
  Strike: StrikeConstructor;
  Par: ParConstructor;
  ImmCmd: ImmCmdConstructor;
  ImmCmdCustomRaw: ImmCmdCustomRawConstructor;
  ImmCmdCustomText: ImmCmdCustomTextConstructor;
  ImmBlockComment: ImmBlockCommentConstructor;
  ImmLink: ImmLinkConstructor;
  ImmParagraph: ImmParagraphConstructor;
  ImmList: ImmListConstructor;
  ImmHashTag: ImmHashTagConstructor;
  ImmInlineFootnote: ImmInlineFootnoteConstructor;
  ImmInlineExport: ImmInlineExportConstructor;
  ImmEscaped: ImmEscapedConstructor;
  ImmNewline: ImmNewlineConstructor;
  ImmSpace: ImmSpaceConstructor;
  ImmWord: ImmWordConstructor;
  ImmAtMention: ImmAtMentionConstructor;
  ImmRawText: ImmRawTextConstructor;
  ImmPunctuation: ImmPunctuationConstructor;
  ImmPlaceholder: ImmPlaceholderConstructor;
  ImmBigIdent: ImmBigIdentConstructor;
  ImmTextTarget: ImmTextTargetConstructor;
  ImmErrorSkipToken: ImmErrorSkipTokenConstructor;
  ImmBold: ImmBoldConstructor;
  ImmUnderline: ImmUnderlineConstructor;
  ImmMonospace: ImmMonospaceConstructor;
  ImmMarkQuote: ImmMarkQuoteConstructor;
  ImmVerbatim: ImmVerbatimConstructor;
  ImmItalic: ImmItalicConstructor;
  ImmStrike: ImmStrikeConstructor;
  ImmPar: ImmParConstructor;
  ImmAdapterStmtAPI: ImmAdapterStmtAPIConstructor;
  ImmAdapterSubtreeAPI: ImmAdapterSubtreeAPIConstructor;
  ImmAdapterNoNodeAPI: ImmAdapterNoNodeAPIConstructor;
  ImmAdapterAttrAPI: ImmAdapterAttrAPIConstructor;
  ImmAdapterAttrListAPI: ImmAdapterAttrListAPIConstructor;
  ImmAdapterAttrsAPI: ImmAdapterAttrsAPIConstructor;
  ImmAdapterErrorItemAPI: ImmAdapterErrorItemAPIConstructor;
  ImmAdapterErrorGroupAPI: ImmAdapterErrorGroupAPIConstructor;
  ImmAdapterErrorSkipGroupAPI: ImmAdapterErrorSkipGroupAPIConstructor;
  ImmAdapterErrorSkipTokenAPI: ImmAdapterErrorSkipTokenAPIConstructor;
  ImmAdapterStmtListAPI: ImmAdapterStmtListAPIConstructor;
  ImmAdapterEmptyAPI: ImmAdapterEmptyAPIConstructor;
  ImmAdapterInlineAPI: ImmAdapterInlineAPIConstructor;
  ImmAdapterTimeAPI: ImmAdapterTimeAPIConstructor;
  ImmAdapterTimeRangeAPI: ImmAdapterTimeRangeAPIConstructor;
  ImmAdapterMacroAPI: ImmAdapterMacroAPIConstructor;
  ImmAdapterSymbolAPI: ImmAdapterSymbolAPIConstructor;
  ImmAdapterLeafAPI: ImmAdapterLeafAPIConstructor;
  ImmAdapterMarkupAPI: ImmAdapterMarkupAPIConstructor;
  ImmAdapterLatexAPI: ImmAdapterLatexAPIConstructor;
  ImmAdapterSubtreeLogAPI: ImmAdapterSubtreeLogAPIConstructor;
  ImmAdapterColonExampleAPI: ImmAdapterColonExampleAPIConstructor;
  ImmAdapterCallAPI: ImmAdapterCallAPIConstructor;
  ImmAdapterFileAPI: ImmAdapterFileAPIConstructor;
  ImmAdapterDirectoryAPI: ImmAdapterDirectoryAPIConstructor;
  ImmAdapterSymlinkAPI: ImmAdapterSymlinkAPIConstructor;
  ImmAdapterDocumentFragmentAPI: ImmAdapterDocumentFragmentAPIConstructor;
  ImmAdapterCriticMarkupAPI: ImmAdapterCriticMarkupAPIConstructor;
  ImmAdapterListItemAPI: ImmAdapterListItemAPIConstructor;
  ImmAdapterDocumentOptionsAPI: ImmAdapterDocumentOptionsAPIConstructor;
  ImmAdapterDocumentAPI: ImmAdapterDocumentAPIConstructor;
  ImmAdapterFileTargetAPI: ImmAdapterFileTargetAPIConstructor;
  ImmAdapterTextSeparatorAPI: ImmAdapterTextSeparatorAPIConstructor;
  ImmAdapterCmdIncludeAPI: ImmAdapterCmdIncludeAPIConstructor;
  ImmAdapterDocumentGroupAPI: ImmAdapterDocumentGroupAPIConstructor;
  Block: BlockConstructor;
  LineCommand: LineCommandConstructor;
  CmdCreator: CmdCreatorConstructor;
  CmdAuthor: CmdAuthorConstructor;
  CmdEmail: CmdEmailConstructor;
  CmdLanguage: CmdLanguageConstructor;
  CmdCustomArgs: CmdCustomArgsConstructor;
  CmdTblfm: CmdTblfmConstructor;
  Cell: CellConstructor;
  Row: RowConstructor;
  ImmBlock: ImmBlockConstructor;
  ImmLineCommand: ImmLineCommandConstructor;
  ImmCmdCreator: ImmCmdCreatorConstructor;
  ImmCmdAuthor: ImmCmdAuthorConstructor;
  ImmCmdEmail: ImmCmdEmailConstructor;
  ImmCmdLanguage: ImmCmdLanguageConstructor;
  ImmCmdCustomArgs: ImmCmdCustomArgsConstructor;
  ImmCmdTblfm: ImmCmdTblfmConstructor;
  ImmCell: ImmCellConstructor;
  ImmRow: ImmRowConstructor;
  ImmStmtAdapter: ImmStmtAdapterConstructor;
  ImmAdapterCmdAPI: ImmAdapterCmdAPIConstructor;
  ImmAdapterCmdCustomRawAPI: ImmAdapterCmdCustomRawAPIConstructor;
  ImmAdapterCmdCustomTextAPI: ImmAdapterCmdCustomTextAPIConstructor;
  ImmAdapterLinkAPI: ImmAdapterLinkAPIConstructor;
  ImmAdapterBlockCommentAPI: ImmAdapterBlockCommentAPIConstructor;
  ImmAdapterParagraphAPI: ImmAdapterParagraphAPIConstructor;
  ImmAdapterListAPI: ImmAdapterListAPIConstructor;
  ImmSubtreeAdapter: ImmSubtreeAdapterConstructor;
  ImmNoNodeAdapter: ImmNoNodeAdapterConstructor;
  ImmErrorItemAdapter: ImmErrorItemAdapterConstructor;
  ImmErrorGroupAdapter: ImmErrorGroupAdapterConstructor;
  ImmErrorSkipGroupAdapter: ImmErrorSkipGroupAdapterConstructor;
  ImmErrorSkipTokenAdapter: ImmErrorSkipTokenAdapterConstructor;
  ImmStmtListAdapter: ImmStmtListAdapterConstructor;
  ImmEmptyAdapter: ImmEmptyAdapterConstructor;
  ImmInlineAdapter: ImmInlineAdapterConstructor;
  ImmAdapterHashTagAPI: ImmAdapterHashTagAPIConstructor;
  ImmAdapterInlineFootnoteAPI: ImmAdapterInlineFootnoteAPIConstructor;
  ImmAdapterSubtreeCompletionAPI: ImmAdapterSubtreeCompletionAPIConstructor;
  ImmTimeAdapter: ImmTimeAdapterConstructor;
  ImmTimeRangeAdapter: ImmTimeRangeAdapterConstructor;
  ImmMacroAdapter: ImmMacroAdapterConstructor;
  ImmSymbolAdapter: ImmSymbolAdapterConstructor;
  ImmLeafAdapter: ImmLeafAdapterConstructor;
  ImmAdapterEscapedAPI: ImmAdapterEscapedAPIConstructor;
  ImmAdapterNewlineAPI: ImmAdapterNewlineAPIConstructor;
  ImmAdapterSpaceAPI: ImmAdapterSpaceAPIConstructor;
  ImmAdapterWordAPI: ImmAdapterWordAPIConstructor;
  ImmAdapterAtMentionAPI: ImmAdapterAtMentionAPIConstructor;
  ImmAdapterRawTextAPI: ImmAdapterRawTextAPIConstructor;
  ImmAdapterPunctuationAPI: ImmAdapterPunctuationAPIConstructor;
  ImmAdapterPlaceholderAPI: ImmAdapterPlaceholderAPIConstructor;
  ImmAdapterBigIdentAPI: ImmAdapterBigIdentAPIConstructor;
  ImmAdapterTextTargetAPI: ImmAdapterTextTargetAPIConstructor;
  ImmMarkupAdapter: ImmMarkupAdapterConstructor;
  ImmAdapterBoldAPI: ImmAdapterBoldAPIConstructor;
  ImmAdapterUnderlineAPI: ImmAdapterUnderlineAPIConstructor;
  ImmAdapterMonospaceAPI: ImmAdapterMonospaceAPIConstructor;
  ImmAdapterMarkQuoteAPI: ImmAdapterMarkQuoteAPIConstructor;
  ImmAdapterRadioTargetAPI: ImmAdapterRadioTargetAPIConstructor;
  ImmAdapterVerbatimAPI: ImmAdapterVerbatimAPIConstructor;
  ImmAdapterItalicAPI: ImmAdapterItalicAPIConstructor;
  ImmAdapterStrikeAPI: ImmAdapterStrikeAPIConstructor;
  ImmAdapterParAPI: ImmAdapterParAPIConstructor;
  ImmLatexAdapter: ImmLatexAdapterConstructor;
  ImmSubtreeLogAdapter: ImmSubtreeLogAdapterConstructor;
  ImmColonExampleAdapter: ImmColonExampleAdapterConstructor;
  ImmCallAdapter: ImmCallAdapterConstructor;
  ImmFileAdapter: ImmFileAdapterConstructor;
  ImmDirectoryAdapter: ImmDirectoryAdapterConstructor;
  ImmSymlinkAdapter: ImmSymlinkAdapterConstructor;
  ImmDocumentFragmentAdapter: ImmDocumentFragmentAdapterConstructor;
  ImmCriticMarkupAdapter: ImmCriticMarkupAdapterConstructor;
  ImmListItemAdapter: ImmListItemAdapterConstructor;
  ImmDocumentOptionsAdapter: ImmDocumentOptionsAdapterConstructor;
  ImmDocumentAdapter: ImmDocumentAdapterConstructor;
  ImmFileTargetAdapter: ImmFileTargetAdapterConstructor;
  ImmTextSeparatorAdapter: ImmTextSeparatorAdapterConstructor;
  ImmCmdIncludeAdapter: ImmCmdIncludeAdapterConstructor;
  ImmDocumentGroupAdapter: ImmDocumentGroupAdapterConstructor;
  BlockCenter: BlockCenterConstructor;
  BlockQuote: BlockQuoteConstructor;
  BlockVerse: BlockVerseConstructor;
  BlockDynamicFallback: BlockDynamicFallbackConstructor;
  BlockExample: BlockExampleConstructor;
  BlockExport: BlockExportConstructor;
  BlockAdmonition: BlockAdmonitionConstructor;
  BlockCodeEvalResult: BlockCodeEvalResultConstructor;
  BlockCode: BlockCodeConstructor;
  Table: TableConstructor;
  Attached: AttachedConstructor;
  ImmBlockCenter: ImmBlockCenterConstructor;
  ImmBlockQuote: ImmBlockQuoteConstructor;
  ImmBlockVerse: ImmBlockVerseConstructor;
  ImmBlockDynamicFallback: ImmBlockDynamicFallbackConstructor;
  ImmBlockExample: ImmBlockExampleConstructor;
  ImmBlockExport: ImmBlockExportConstructor;
  ImmBlockAdmonition: ImmBlockAdmonitionConstructor;
  ImmBlockCodeEvalResult: ImmBlockCodeEvalResultConstructor;
  ImmBlockCode: ImmBlockCodeConstructor;
  ImmTable: ImmTableConstructor;
  ImmAttached: ImmAttachedConstructor;
  ImmCmdAdapter: ImmCmdAdapterConstructor;
  ImmAdapterLineCommandAPI: ImmAdapterLineCommandAPIConstructor;
  ImmAdapterCmdCustomArgsAPI: ImmAdapterCmdCustomArgsAPIConstructor;
  ImmAdapterCmdCreatorAPI: ImmAdapterCmdCreatorAPIConstructor;
  ImmAdapterCmdAuthorAPI: ImmAdapterCmdAuthorAPIConstructor;
  ImmAdapterCmdEmailAPI: ImmAdapterCmdEmailAPIConstructor;
  ImmAdapterCmdLanguageAPI: ImmAdapterCmdLanguageAPIConstructor;
  ImmAdapterCmdTblfmAPI: ImmAdapterCmdTblfmAPIConstructor;
  ImmAdapterBlockAPI: ImmAdapterBlockAPIConstructor;
  ImmAdapterCellAPI: ImmAdapterCellAPIConstructor;
  ImmAdapterRowAPI: ImmAdapterRowAPIConstructor;
  ImmCmdCustomRawAdapter: ImmCmdCustomRawAdapterConstructor;
  ImmCmdCustomTextAdapter: ImmCmdCustomTextAdapterConstructor;
  ImmLinkAdapter: ImmLinkAdapterConstructor;
  ImmBlockCommentAdapter: ImmBlockCommentAdapterConstructor;
  ImmParagraphAdapter: ImmParagraphAdapterConstructor;
  ImmListAdapter: ImmListAdapterConstructor;
  ImmHashTagAdapter: ImmHashTagAdapterConstructor;
  ImmInlineFootnoteAdapter: ImmInlineFootnoteAdapterConstructor;
  ImmEscapedAdapter: ImmEscapedAdapterConstructor;
  ImmNewlineAdapter: ImmNewlineAdapterConstructor;
  ImmSpaceAdapter: ImmSpaceAdapterConstructor;
  ImmWordAdapter: ImmWordAdapterConstructor;
  ImmAtMentionAdapter: ImmAtMentionAdapterConstructor;
  ImmRawTextAdapter: ImmRawTextAdapterConstructor;
  ImmPunctuationAdapter: ImmPunctuationAdapterConstructor;
  ImmPlaceholderAdapter: ImmPlaceholderAdapterConstructor;
  ImmBigIdentAdapter: ImmBigIdentAdapterConstructor;
  ImmTextTargetAdapter: ImmTextTargetAdapterConstructor;
  ImmBoldAdapter: ImmBoldAdapterConstructor;
  ImmUnderlineAdapter: ImmUnderlineAdapterConstructor;
  ImmMonospaceAdapter: ImmMonospaceAdapterConstructor;
  ImmMarkQuoteAdapter: ImmMarkQuoteAdapterConstructor;
  ImmRadioTargetAdapter: ImmRadioTargetAdapterConstructor;
  ImmVerbatimAdapter: ImmVerbatimAdapterConstructor;
  ImmItalicAdapter: ImmItalicAdapterConstructor;
  ImmStrikeAdapter: ImmStrikeAdapterConstructor;
  ImmParAdapter: ImmParAdapterConstructor;
  CmdCaption: CmdCaptionConstructor;
  CmdColumns: CmdColumnsConstructor;
  CmdName: CmdNameConstructor;
  CmdCall: CmdCallConstructor;
  CmdAttr: CmdAttrConstructor;
  CmdExport: CmdExportConstructor;
  ImmCmdCaption: ImmCmdCaptionConstructor;
  ImmCmdColumns: ImmCmdColumnsConstructor;
  ImmCmdName: ImmCmdNameConstructor;
  ImmCmdCall: ImmCmdCallConstructor;
  ImmCmdAttr: ImmCmdAttrConstructor;
  ImmCmdExport: ImmCmdExportConstructor;
  ImmLineCommandAdapter: ImmLineCommandAdapterConstructor;
  ImmAdapterAttachedAPI: ImmAdapterAttachedAPIConstructor;
  ImmCmdCustomArgsAdapter: ImmCmdCustomArgsAdapterConstructor;
  ImmCmdCreatorAdapter: ImmCmdCreatorAdapterConstructor;
  ImmCmdAuthorAdapter: ImmCmdAuthorAdapterConstructor;
  ImmCmdEmailAdapter: ImmCmdEmailAdapterConstructor;
  ImmCmdLanguageAdapter: ImmCmdLanguageAdapterConstructor;
  ImmCmdTblfmAdapter: ImmCmdTblfmAdapterConstructor;
  ImmBlockAdapter: ImmBlockAdapterConstructor;
  ImmAdapterBlockCenterAPI: ImmAdapterBlockCenterAPIConstructor;
  ImmAdapterBlockQuoteAPI: ImmAdapterBlockQuoteAPIConstructor;
  ImmAdapterBlockVerseAPI: ImmAdapterBlockVerseAPIConstructor;
  ImmAdapterBlockExampleAPI: ImmAdapterBlockExampleAPIConstructor;
  ImmAdapterInlineExportAPI: ImmAdapterInlineExportAPIConstructor;
  ImmAdapterCmdExportAPI: ImmAdapterCmdExportAPIConstructor;
  ImmAdapterBlockExportAPI: ImmAdapterBlockExportAPIConstructor;
  ImmAdapterBlockDynamicFallbackAPI: ImmAdapterBlockDynamicFallbackAPIConstructor;
  ImmAdapterBlockAdmonitionAPI: ImmAdapterBlockAdmonitionAPIConstructor;
  ImmAdapterBlockCodeEvalResultAPI: ImmAdapterBlockCodeEvalResultAPIConstructor;
  ImmAdapterBlockCodeAPI: ImmAdapterBlockCodeAPIConstructor;
  ImmAdapterTableAPI: ImmAdapterTableAPIConstructor;
  ImmCellAdapter: ImmCellAdapterConstructor;
  ImmRowAdapter: ImmRowAdapterConstructor;
  ImmAttachedAdapter: ImmAttachedAdapterConstructor;
  ImmAdapterCmdCaptionAPI: ImmAdapterCmdCaptionAPIConstructor;
  ImmAdapterCmdColumnsAPI: ImmAdapterCmdColumnsAPIConstructor;
  ImmAdapterCmdNameAPI: ImmAdapterCmdNameAPIConstructor;
  ImmAdapterCmdCallAPI: ImmAdapterCmdCallAPIConstructor;
  ImmAdapterCmdResultsAPI: ImmAdapterCmdResultsAPIConstructor;
  ImmAdapterCmdAttrAPI: ImmAdapterCmdAttrAPIConstructor;
  ImmBlockCenterAdapter: ImmBlockCenterAdapterConstructor;
  ImmBlockQuoteAdapter: ImmBlockQuoteAdapterConstructor;
  ImmBlockVerseAdapter: ImmBlockVerseAdapterConstructor;
  ImmBlockExampleAdapter: ImmBlockExampleAdapterConstructor;
  ImmInlineExportAdapter: ImmInlineExportAdapterConstructor;
  ImmCmdExportAdapter: ImmCmdExportAdapterConstructor;
  ImmBlockExportAdapter: ImmBlockExportAdapterConstructor;
  ImmBlockDynamicFallbackAdapter: ImmBlockDynamicFallbackAdapterConstructor;
  ImmBlockAdmonitionAdapter: ImmBlockAdmonitionAdapterConstructor;
  ImmBlockCodeEvalResultAdapter: ImmBlockCodeEvalResultAdapterConstructor;
  ImmBlockCodeAdapter: ImmBlockCodeAdapterConstructor;
  ImmTableAdapter: ImmTableAdapterConstructor;
  ImmCmdCaptionAdapter: ImmCmdCaptionAdapterConstructor;
  ImmCmdColumnsAdapter: ImmCmdColumnsAdapterConstructor;
  ImmCmdNameAdapter: ImmCmdNameAdapterConstructor;
  ImmCmdCallAdapter: ImmCmdCallAdapterConstructor;
  ImmCmdAttrAdapter: ImmCmdAttrAdapterConstructor;
  newSemTimeStatic(breakdown: UserTimeBreakdown, isActive: boolean): Time;
  initImmutableAstContext(): ImmAstContext;
  asOneNode(arg: Org): Org;
  formatToString(arg: Org): string;
  exportToYamlString(node: Org, opts: OrgYamlExportOpts): string;
  exportToYamlFile(node: Org, path: string, opts: OrgYamlExportOpts): void;
  exportToJsonString(node: Org): string;
  exportToJsonFile(node: Org, path: string): void;
  readProtobufFile(file: string): Document;
  exportToProtobufFile(doc: Document, file: string): void;
  exportToTreeString(node: Org, opts: OrgTreeExportOpts): string;
  exportToTreeFile(node: Org, path: string, opts: OrgTreeExportOpts): void;
  getAstTrackingMap(nodes: haxorg_wasm.HstdVec<Org>): AstTrackingMap;
  getSubnodeGroups(node: Org, map: AstTrackingMap): haxorg_wasm.HstdVec<AstTrackingGroup>;
  annotateSequence(groups: haxorg_wasm.HstdVec<SequenceSegmentGroup>, first: number, last: number): haxorg_wasm.HstdVec<SequenceAnnotation>;
}
type haxorg_wasm_module = haxorg_wasm_module_auto & haxorg_wasm.haxorg_wasm_manual;
export enum OrgSpecName {
  Unnamed,
  Result = 1,
  Year = 2,
  Day = 3,
  Clock = 4,
  Repeater = 5,
  Warn = 6,
  Zone = 7,
  Link = 8,
  Tags = 9,
  Tag = 10,
  State = 11,
  Protocol = 12,
  Desc = 13,
  Times = 14,
  Drawer = 15,
  Args = 16,
  Name = 17,
  Definition = 18,
  Body = 19,
  HeaderArgs = 20,
  File = 21,
  Kind = 22,
  Lang = 23,
  Prefix = 24,
  Text = 25,
  Todo = 26,
  Importance = 27,
  Title = 28,
  Completion = 29,
  Head = 30,
  Subnodes = 31,
  Properties = 32,
  Logbook = 33,
  Description = 34,
  Logs = 35,
  Newstate = 36,
  Oldstate = 37,
  Time = 38,
  From = 39,
  EndArgs = 40,
  Flags = 41,
  Value = 42,
  Assoc = 43,
  Main = 44,
  Hash = 45,
  Bullet = 46,
  Counter = 47,
  Checkbox = 48,
  Header = 49,
  To = 50,
  Diff = 51,
  Property = 52,
  Subname = 53,
  Values = 54,
  Cells = 55,
  Rows = 56,
  Lines = 57,
  Chunks = 58,
}
export enum OrgNodeKind {
  None,
  Document = 1,
  Empty = 2,
  InlineStmtList = 3,
  StmtList = 4,
  Checkbox = 5,
  List = 6,
  Bullet = 7,
  ListItem = 8,
  ListTag = 9,
  Counter = 10,
  File = 11,
  ColonExample = 12,
  TextSeparator = 13,
  Paragraph = 14,
  TableRow = 15,
  TableCell = 16,
  Table = 17,
  InlineFootnote = 18,
  Footnote = 19,
  Cmd = 20,
  Attrs = 21,
  AttrValue = 22,
  LispExpr = 23,
  LispList = 24,
  LispVector = 25,
  LispQuoted = 26,
  CmdTitle = 27,
  CmdAuthor = 28,
  CmdCreator = 29,
  CmdInclude = 30,
  CmdLanguage = 31,
  CmdEmail = 32,
  CmdAttr = 33,
  CmdStartup = 34,
  CmdName = 35,
  CmdCustomTextCommand = 36,
  CmdCustomArgsCommand = 37,
  CmdCustomRawCommand = 38,
  CmdResults = 39,
  CmdHeader = 40,
  CmdOptions = 41,
  CmdTblfm = 42,
  CmdCaption = 43,
  CmdResult = 44,
  CmdCallCode = 45,
  CmdFlag = 46,
  CmdLatexClass = 47,
  CmdLatexHeader = 48,
  CmdLatexCompiler = 49,
  CmdLatexClassOptions = 50,
  CmdHtmlHead = 51,
  CmdColumns = 52,
  CmdPropertyArgs = 53,
  CmdPropertyText = 54,
  CmdPropertyRaw = 55,
  CmdFiletags = 56,
  CmdKeywords = 57,
  BlockVerbatimMultiline = 58,
  CodeLine = 59,
  CodeText = 60,
  CodeTangle = 61,
  CodeCallout = 62,
  BlockCode = 63,
  BlockQuote = 64,
  BlockComment = 65,
  BlockCenter = 66,
  BlockVerse = 67,
  BlockExample = 68,
  BlockExport = 69,
  BlockDetails = 70,
  BlockSummary = 71,
  BlockDynamicFallback = 72,
  BlockCustomText = 73,
  BlockCustomRaw = 74,
  BigIdent = 75,
  Bold = 76,
  ErrorInfoToken = 77,
  ErrorSkipGroup = 78,
  ErrorSkipToken = 79,
  Italic = 80,
  Verbatim = 81,
  Backtick = 82,
  Underline = 83,
  Strike = 84,
  Quote = 85,
  Angle = 86,
  Monospace = 87,
  Par = 88,
  CriticMarkStructure = 89,
  InlineMath = 90,
  DisplayMath = 91,
  Space = 92,
  Punctuation = 93,
  Colon = 94,
  Word = 95,
  Escaped = 96,
  Newline = 97,
  RawLink = 98,
  Link = 99,
  Macro = 100,
  Symbol = 101,
  StaticActiveTime = 102,
  StaticInactiveTime = 103,
  DynamicActiveTime = 104,
  DiaryTime = 105,
  DynamicInactiveTime = 106,
  TimeRange = 107,
  SimpleTime = 108,
  HashTag = 109,
  MetaSymbol = 110,
  AtMention = 111,
  Placeholder = 112,
  RadioTarget = 113,
  Target = 114,
  SrcInlineCode = 115,
  InlineCallCode = 116,
  InlineExport = 117,
  InlineComment = 118,
  RawText = 119,
  SubtreeDescription = 120,
  SubtreeUrgency = 121,
  DrawerLogbook = 122,
  Drawer = 123,
  DrawerPropertyList = 124,
  DrawerProperty = 125,
  Subtree = 126,
  SubtreeTimes = 127,
  SubtreeStars = 128,
  SubtreeCompletion = 129,
  SubtreeImportance = 130,
}
export enum OrgTokenKind {
  Ampersand,
  AngleBegin = 1,
  AngleEnd = 2,
  AnyPunct = 3,
  Asterisk = 4,
  At = 5,
  Backtick = 6,
  BigIdent = 7,
  BoldBegin = 8,
  BoldEnd = 9,
  BoldUnknown = 10,
  BraceBegin = 11,
  BraceEnd = 12,
  Checkbox = 13,
  Circumflex = 14,
  CmdAdmonitionEnd = 15,
  CmdAttr = 16,
  CmdAuthor = 17,
  CmdBindRaw = 18,
  CmdCall = 19,
  CmdCaption = 20,
  CmdCategoryRaw = 21,
  CmdCell = 22,
  CmdCellBegin = 23,
  CmdCellEnd = 24,
  CmdCenterBegin = 25,
  CmdCenterEnd = 26,
  CmdColonIdent = 27,
  CmdColumns = 28,
  CmdCommentBegin = 29,
  CmdCommentEnd = 30,
  CmdConstants = 31,
  CmdContentBegin = 32,
  CmdContentEnd = 33,
  CmdCreator = 34,
  CmdCustomRaw = 35,
  CmdDateRaw = 36,
  CmdDescription = 37,
  CmdDrawersRaw = 38,
  CmdDynamicBlockBegin = 39,
  CmdDynamicBlockEnd = 40,
  CmdCustomTextBlockBegin = 41,
  CmdCustomTextBlockEnd = 42,
  CmdCustomRawBlockBegin = 43,
  CmdCustomRawBlockLine = 44,
  CmdCustomRawBlockEnd = 45,
  CmdEmailRaw = 46,
  CmdExampleBegin = 47,
  CmdExampleEnd = 48,
  CmdExampleLine = 49,
  CmdExcludeTagsRaw = 50,
  CmdExportBegin = 51,
  CmdExportEnd = 52,
  CmdExportLine = 53,
  CmdFiletags = 54,
  CmdFlag = 55,
  CmdHeader = 56,
  CmdHtmlHeadRaw = 57,
  CmdInclude = 58,
  CmdLanguage = 59,
  CmdLatexClass = 60,
  CmdLatexClassOptions = 61,
  CmdLatexCompiler = 62,
  CmdLatexHeader = 63,
  CmdLatexHeaderExtraRaw = 64,
  CmdLinkRaw = 65,
  CmdMacroRaw = 66,
  CmdName = 67,
  CmdOptions = 68,
  CmdPrefix = 69,
  CmdPrioritiesRaw = 70,
  CmdPropertyArgs = 71,
  CmdPropertyRaw = 72,
  CmdPropertyText = 73,
  CmdQuoteBegin = 74,
  CmdQuoteEnd = 75,
  CmdRawArg = 76,
  CmdResults = 77,
  CmdRow = 78,
  CmdRowBegin = 79,
  CmdRowEnd = 80,
  CmdSelectTagsRaw = 81,
  CmdSeqTodoRaw = 82,
  CmdKeywordsRaw = 83,
  CmdSetupfileRaw = 84,
  CmdSrcBegin = 85,
  CmdSrcEnd = 86,
  CmdStartup = 87,
  CmdTableBegin = 88,
  CmdTableEnd = 89,
  CmdTagsRaw = 90,
  CmdTblfm = 91,
  CmdTitle = 92,
  CmdVerseBegin = 93,
  CmdVerseEnd = 94,
  Colon = 95,
  ColonArgumentsProperty = 96,
  ColonEnd = 97,
  ColonExampleLine = 98,
  ColonLiteralProperty = 99,
  ColonLogbook = 100,
  ColonProperties = 101,
  ColonPropertyText = 102,
  Comma = 103,
  Comment = 104,
  CriticAddBegin = 105,
  CriticAddEnd = 106,
  CriticCommentBegin = 107,
  CriticCommentEnd = 108,
  CriticDeleteBegin = 109,
  CriticDeleteEnd = 110,
  CriticHighlightBegin = 111,
  CriticHighlightEnd = 112,
  CriticReplaceBegin = 113,
  CriticReplaceEnd = 114,
  CriticReplaceMiddle = 115,
  CurlyBegin = 116,
  CurlyEnd = 117,
  Date = 118,
  Dedent = 119,
  Dollar = 120,
  DoubleAngleBegin = 121,
  DoubleAngleEnd = 122,
  DoubleColon = 123,
  DoubleDash = 124,
  DoubleHash = 125,
  DoubleQuote = 126,
  DoubleSlash = 127,
  ActiveDynamicTimeContent = 128,
  InactiveDynamicTimeContent = 129,
  AgendaDiaryTimeContent = 130,
  EndOfFile = 131,
  Equals = 132,
  Escaped = 133,
  Exclamation = 134,
  FootnoteInlineBegin = 135,
  FootnoteLinked = 136,
  ForwardSlash = 137,
  HashIdent = 138,
  HashTagBegin = 139,
  Indent = 140,
  InlineExportBackend = 141,
  InlineExportContent = 142,
  ItalicBegin = 143,
  ItalicEnd = 144,
  ItalicUnknown = 145,
  LatexInlineRaw = 146,
  LatexParBegin = 147,
  LatexParEnd = 148,
  LatexBraceBegin = 149,
  LatexBraceEnd = 150,
  LatexDollar1Begin = 151,
  LatexDollar1End = 152,
  LatexDollar2Begin = 153,
  LatexDollar2End = 154,
  LeadingMinus = 155,
  LeadingNumber = 156,
  LeadingPipe = 157,
  LeadingPlus = 158,
  LeadingSpace = 159,
  LeadingCharacter = 160,
  LineCommand = 161,
  LinkBegin = 162,
  LinkDescriptionBegin = 163,
  LinkDescriptionEnd = 164,
  LinkEnd = 165,
  LinkFull = 166,
  LinkProtocol = 167,
  LinkProtocolAttachment = 168,
  LinkProtocolCustomId = 169,
  LinkProtocolFile = 170,
  LinkProtocolHttp = 171,
  LinkProtocolId = 172,
  LinkProtocolInternal = 173,
  LinkProtocolTitle = 174,
  LinkSplit = 175,
  LinkTarget = 176,
  LinkTargetBegin = 177,
  LinkTargetEnd = 178,
  LinkTargetFile = 179,
  ListBegin = 180,
  ListEnd = 181,
  ListItemBegin = 182,
  ListItemEnd = 183,
  LongNewline = 184,
  MediumNewline = 185,
  Minus = 186,
  MiscUnicode = 187,
  MonospaceBegin = 188,
  MonospaceEnd = 189,
  MonospaceUnknown = 190,
  Newline = 191,
  Number = 192,
  ParBegin = 193,
  ParEnd = 194,
  Percent = 195,
  Pipe = 196,
  Placeholder = 197,
  Plus = 198,
  Punctuation = 199,
  RawText = 200,
  SameIndent = 201,
  Semicolon = 202,
  SingleQuote = 203,
  SrcContent = 204,
  StmtListBegin = 205,
  StmtListEnd = 206,
  StrikeBegin = 207,
  StrikeEnd = 208,
  StrikeUnknown = 209,
  SubtreeCompletion = 210,
  SubtreePriority = 211,
  SubtreeStars = 212,
  Symbol = 213,
  TableSeparator = 214,
  TextSeparator = 215,
  TextSrcBegin = 216,
  Tilda = 217,
  Time = 218,
  TimeArrow = 219,
  TimeRepeaterDuration = 220,
  TimeRepeaterSpec = 221,
  TimeWarnPeriod = 222,
  TrailingPipe = 223,
  TreeClock = 224,
  TreeTime = 225,
  TripleAngleBegin = 226,
  TripleAngleEnd = 227,
  Underline = 228,
  UnderlineBegin = 229,
  UnderlineEnd = 230,
  UnderlineUnknown = 231,
  Unknown = 232,
  VerbatimBegin = 233,
  VerbatimEnd = 234,
  VerbatimUnknown = 235,
  Whitespace = 236,
  Word = 237,
}
export enum OrgJsonKind {
  Null,
  Object = 1,
  Array = 2,
  String = 3,
  Boolean = 4,
  Int = 5,
  Float = 6,
}
export enum CheckboxState {
  None,
  Done = 1,
  Empty = 2,
  Partial = 3,
}
export enum LinkVisibility {
  LiteralLinks,
  DescriptiveLinks = 1,
}
export enum BlockVisibility {
  HideBlocks,
  NoHideBlocks = 1,
}
export enum SubtreeTodoSource {
  Checkbox,
  Todo = 1,
  Both = 2,
}
export enum ListFormattingMode {
  None,
  Table1D1Col = 1,
  Table1D2Col = 2,
  Table2DColFirst = 3,
  Table2DRowFirst = 4,
}
export enum InitialSubtreeVisibility {
  Overview,
  Content = 1,
  ShowAll = 2,
  Show2Levels = 3,
  Show3Levels = 4,
  Show4Levels = 5,
  Show5Levels = 6,
  ShowEverything = 7,
}
export enum OrgSemKind {
  NoNode,
  ErrorItem,
  ErrorGroup,
  StmtList,
  Empty,
  CmdCaption,
  CmdCreator,
  CmdAuthor,
  CmdEmail,
  CmdLanguage,
  CmdColumns,
  CmdName,
  CmdCustomArgs,
  CmdCustomRaw,
  CmdCustomText,
  CmdCall,
  CmdTblfm,
  BlockCenter,
  BlockQuote,
  BlockComment,
  BlockVerse,
  BlockDynamicFallback,
  BlockExample,
  BlockExport,
  BlockAdmonition,
  BlockCodeEvalResult,
  BlockCode,
  HashTag,
  InlineFootnote,
  InlineExport,
  Time,
  TimeRange,
  Macro,
  Symbol,
  Escaped,
  Newline,
  Space,
  Word,
  AtMention,
  RawText,
  Punctuation,
  Placeholder,
  BigIdent,
  TextTarget,
  ErrorSkipToken,
  ErrorSkipGroup,
  Bold,
  Underline,
  Monospace,
  MarkQuote,
  Verbatim,
  Italic,
  Strike,
  Par,
  RadioTarget,
  Latex,
  Link,
  SubtreeLog,
  Subtree,
  Cell,
  Row,
  Table,
  Paragraph,
  ColonExample,
  CmdAttr,
  CmdExport,
  Call,
  List,
  ListItem,
  DocumentOptions,
  DocumentFragment,
  CriticMarkup,
  Document,
  FileTarget,
  TextSeparator,
  DocumentGroup,
  File,
  Directory,
  Symlink,
  CmdInclude,
}
export enum AstTrackingGroupKind {
  RadioTarget,
  Single = 1,
  TrackedHashtag = 2,
}
export enum GraphMapLinkKind {
  Radio,
  Link = 1,
}
export interface LispCodeConstructor { new(): LispCode; }
export interface LispCode {
  LispCode(): void;
  __eq__(other: LispCode): boolean;
  isCall(): boolean;
  getCallConst(): LispCodeCall;
  getCallMut(): LispCodeCall;
  isQuoted(): boolean;
  getQuotedConst(): LispCodeQuoted;
  getQuotedMut(): LispCodeQuoted;
  isList(): boolean;
  getListConst(): LispCodeList;
  getListMut(): LispCodeList;
  isVector(): boolean;
  getVectorConst(): LispCodeVector;
  getVectorMut(): LispCodeVector;
  isKeyValue(): boolean;
  getKeyValueConst(): LispCodeKeyValue;
  getKeyValueMut(): LispCodeKeyValue;
  isNumber(): boolean;
  getNumberConst(): LispCodeNumber;
  getNumberMut(): LispCodeNumber;
  isText(): boolean;
  getTextConst(): LispCodeText;
  getTextMut(): LispCodeText;
  isIdent(): boolean;
  getIdentConst(): LispCodeIdent;
  getIdentMut(): LispCodeIdent;
  isBoolean(): boolean;
  getBooleanConst(): LispCodeBoolean;
  getBooleanMut(): LispCodeBoolean;
  isReal(): boolean;
  getRealConst(): LispCodeReal;
  getRealMut(): LispCodeReal;
  getKindStatic(__input: LispCodeData): LispCodeKind;
  getKind(): LispCodeKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): LispCodeData;
  sub_variant_get_kind(): LispCodeKind;
  data: LispCodeData
}
export interface LispCodeCallConstructor { new(): LispCodeCall; }
export interface LispCodeCall {
  init_Call_field_pass(name: Str, args: haxorg_wasm.HstdVec<LispCode>): void;
  init_Call_default(): void;
  __eq__(other: LispCodeCall): boolean;
  name: Str
  args: haxorg_wasm.HstdVec<LispCode>
}
export interface LispCodeQuotedConstructor { new(): LispCodeQuoted; }
export interface LispCodeQuoted {
  init_Quoted_field_pass(items: haxorg_wasm.HstdVec<LispCode>): void;
  init_Quoted_default(): void;
  __eq__(other: LispCodeQuoted): boolean;
  items: haxorg_wasm.HstdVec<LispCode>
}
export interface LispCodeListConstructor { new(): LispCodeList; }
export interface LispCodeList {
  init_List_field_pass(items: haxorg_wasm.HstdVec<LispCode>): void;
  init_List_default(): void;
  __eq__(other: LispCodeList): boolean;
  items: haxorg_wasm.HstdVec<LispCode>
}
export interface LispCodeVectorConstructor { new(): LispCodeVector; }
export interface LispCodeVector {
  init_Vector_field_pass(items: haxorg_wasm.HstdVec<LispCode>): void;
  init_Vector_default(): void;
  __eq__(other: LispCodeVector): boolean;
  items: haxorg_wasm.HstdVec<LispCode>
}
export interface LispCodeKeyValueConstructor { new(): LispCodeKeyValue; }
export interface LispCodeKeyValue {
  init_KeyValue_field_pass(name: Str, value: haxorg_wasm.HstdVec<LispCode>): void;
  init_KeyValue_default(): void;
  __eq__(other: LispCodeKeyValue): boolean;
  name: Str
  value: haxorg_wasm.HstdVec<LispCode>
}
export interface LispCodeNumberConstructor { new(): LispCodeNumber; }
export interface LispCodeNumber {
  init_Number_field_pass(value: number): void;
  init_Number_default(): void;
  __eq__(other: LispCodeNumber): boolean;
  value: number
}
export interface LispCodeTextConstructor { new(): LispCodeText; }
export interface LispCodeText {
  init_Text_field_pass(value: Str): void;
  init_Text_default(): void;
  __eq__(other: LispCodeText): boolean;
  value: Str
}
export interface LispCodeIdentConstructor { new(): LispCodeIdent; }
export interface LispCodeIdent {
  init_Ident_field_pass(name: Str): void;
  init_Ident_default(): void;
  __eq__(other: LispCodeIdent): boolean;
  name: Str
}
export interface LispCodeBooleanConstructor { new(): LispCodeBoolean; }
export interface LispCodeBoolean {
  init_Boolean_field_pass(value: boolean): void;
  init_Boolean_default(): void;
  __eq__(other: LispCodeBoolean): boolean;
  value: boolean
}
export interface LispCodeRealConstructor { new(): LispCodeReal; }
export interface LispCodeReal {
  init_Real_field_pass(value: number): void;
  init_Real_default(): void;
  __eq__(other: LispCodeReal): boolean;
  value: number
}
export enum LispCodeKind {
  Call,
  Quoted = 1,
  List = 2,
  Vector = 3,
  KeyValue = 4,
  Number = 5,
  Text = 6,
  Ident = 7,
  Boolean = 8,
  Real = 9,
}
export type LispCodeData = haxorg_wasm.StdVariant<LispCodeCall, LispCodeQuoted, LispCodeList, LispCodeVector, LispCodeKeyValue, LispCodeNumber, LispCodeText, LispCodeIdent, LispCodeBoolean, LispCodeReal>;
export interface TimeValueConstructor { new(): TimeValue; }
export interface TimeValue {
  __eq__(other: TimeValue): boolean;
  isFixedTime(): boolean;
  getFixedTimeConst(): TimeValueFixedTime;
  getFixedTimeMut(): TimeValueFixedTime;
  isDynamicTime(): boolean;
  getDynamicTimeConst(): TimeValueDynamicTime;
  getDynamicTimeMut(): TimeValueDynamicTime;
  getKindStatic(__input: TimeValueData): TimeValueKind;
  getKind(): TimeValueKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): TimeValueData;
  sub_variant_get_kind(): TimeValueKind;
  isActive: boolean
  data: TimeValueData
}
export interface TimeValueFixedTimeConstructor { new(): TimeValueFixedTime; }
export interface TimeValueFixedTime {
  init_FixedTime_field_pass(time: UserTime): void;
  init_FixedTime_default(): void;
  __eq__(other: TimeValueFixedTime): boolean;
  time: UserTime
}
export interface TimeValueDynamicTimeConstructor { new(): TimeValueDynamicTime; }
export interface TimeValueDynamicTime {
  init_DynamicTime_field_pass(time: LispCode): void;
  init_DynamicTime_default(): void;
  __eq__(other: TimeValueDynamicTime): boolean;
  time: LispCode
}
export enum TimeValueKind {
  FixedTime,
  DynamicTime = 1,
}
export type TimeValueData = haxorg_wasm.StdVariant<TimeValueFixedTime, TimeValueDynamicTime>;
export interface TblfmConstructor { new(): Tblfm; }
export interface Tblfm {
  __eq__(other: Tblfm): boolean;
  exprs: haxorg_wasm.HstdVec<TblfmAssign>
}
export interface TblfmExprConstructor { new(): TblfmExpr; }
export interface TblfmExpr {
  init_Expr_field_pass(data: TblfmExprData): void;
  init_Expr_default(): void;
  __eq__(other: TblfmExpr): boolean;
  isAxisRef(): boolean;
  getAxisRefConst(): TblfmExprAxisRef;
  getAxisRefMut(): TblfmExprAxisRef;
  isAxisName(): boolean;
  getAxisNameConst(): TblfmExprAxisName;
  getAxisNameMut(): TblfmExprAxisName;
  isIntLiteral(): boolean;
  getIntLiteralConst(): TblfmExprIntLiteral;
  getIntLiteralMut(): TblfmExprIntLiteral;
  isFloatLiteral(): boolean;
  getFloatLiteralConst(): TblfmExprFloatLiteral;
  getFloatLiteralMut(): TblfmExprFloatLiteral;
  isRangeRef(): boolean;
  getRangeRefConst(): TblfmExprRangeRef;
  getRangeRefMut(): TblfmExprRangeRef;
  isCall(): boolean;
  getCallConst(): TblfmExprCall;
  getCallMut(): TblfmExprCall;
  isElisp(): boolean;
  getElispConst(): TblfmExprElisp;
  getElispMut(): TblfmExprElisp;
  getKindStatic(__input: TblfmExprData): TblfmExprKind;
  getKind(): TblfmExprKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): TblfmExprData;
  sub_variant_get_kind(): TblfmExprKind;
  data: TblfmExprData
}
export interface TblfmExprAxisRefConstructor { new(): TblfmExprAxisRef; }
export interface TblfmExprAxisRef {
  init_AxisRef_field_pass(col: TblfmExprAxisRefPosition, row: haxorg_wasm.Optional<TblfmExprAxisRefPosition>): void;
  init_AxisRef_default(): void;
  __eq__(other: TblfmExprAxisRef): boolean;
  col: TblfmExprAxisRefPosition
  row: haxorg_wasm.Optional<TblfmExprAxisRefPosition>
}
export interface TblfmExprAxisRefPositionConstructor { new(): TblfmExprAxisRefPosition; }
export interface TblfmExprAxisRefPosition {
  init_Position_field_pass(data: TblfmExprAxisRefPositionData): void;
  init_Position_default(): void;
  __eq__(other: TblfmExprAxisRefPosition): boolean;
  isIndex(): boolean;
  getIndexConst(): TblfmExprAxisRefPositionIndex;
  getIndexMut(): TblfmExprAxisRefPositionIndex;
  isName(): boolean;
  getNameConst(): TblfmExprAxisRefPositionName;
  getNameMut(): TblfmExprAxisRefPositionName;
  getKindStatic(__input: TblfmExprAxisRefPositionData): TblfmExprAxisRefPositionKind;
  getKind(): TblfmExprAxisRefPositionKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): TblfmExprAxisRefPositionData;
  sub_variant_get_kind(): TblfmExprAxisRefPositionKind;
  data: TblfmExprAxisRefPositionData
}
export interface TblfmExprAxisRefPositionIndexConstructor { new(): TblfmExprAxisRefPositionIndex; }
export interface TblfmExprAxisRefPositionIndex {
  init_Index_field_pass(index: number): void;
  init_Index_default(): void;
  __eq__(other: TblfmExprAxisRefPositionIndex): boolean;
  index: number
}
export interface TblfmExprAxisRefPositionNameConstructor { new(): TblfmExprAxisRefPositionName; }
export interface TblfmExprAxisRefPositionName {
  init_Name_field_pass(name: Str): void;
  init_Name_default(): void;
  __eq__(other: TblfmExprAxisRefPositionName): boolean;
  name: Str
}
export enum TblfmExprAxisRefPositionKind {
  Index,
  Name = 1,
}
export type TblfmExprAxisRefPositionData = haxorg_wasm.StdVariant<TblfmExprAxisRefPositionIndex, TblfmExprAxisRefPositionName>;
export interface TblfmExprAxisNameConstructor { new(): TblfmExprAxisName; }
export interface TblfmExprAxisName {
  init_AxisName_field_pass(name: Str): void;
  init_AxisName_default(): void;
  __eq__(other: TblfmExprAxisName): boolean;
  name: Str
}
export interface TblfmExprIntLiteralConstructor { new(): TblfmExprIntLiteral; }
export interface TblfmExprIntLiteral {
  init_IntLiteral_field_pass(value: number): void;
  init_IntLiteral_default(): void;
  __eq__(other: TblfmExprIntLiteral): boolean;
  value: number
}
export interface TblfmExprFloatLiteralConstructor { new(): TblfmExprFloatLiteral; }
export interface TblfmExprFloatLiteral {
  init_FloatLiteral_field_pass(value: number): void;
  init_FloatLiteral_default(): void;
  __eq__(other: TblfmExprFloatLiteral): boolean;
  value: number
}
export interface TblfmExprRangeRefConstructor { new(): TblfmExprRangeRef; }
export interface TblfmExprRangeRef {
  init_RangeRef_field_pass(first: haxorg_wasm.Optional<TblfmExprAxisRef>, last: haxorg_wasm.Optional<TblfmExprAxisRef>): void;
  init_RangeRef_default(): void;
  __eq__(other: TblfmExprRangeRef): boolean;
  first: haxorg_wasm.Optional<TblfmExprAxisRef>
  last: haxorg_wasm.Optional<TblfmExprAxisRef>
}
export interface TblfmExprCallConstructor { new(): TblfmExprCall; }
export interface TblfmExprCall {
  init_Call_field_pass(name: Str, args: haxorg_wasm.HstdVec<TblfmExpr>): void;
  init_Call_default(): void;
  __eq__(other: TblfmExprCall): boolean;
  name: Str
  args: haxorg_wasm.HstdVec<TblfmExpr>
}
export interface TblfmExprElispConstructor { new(): TblfmExprElisp; }
export interface TblfmExprElisp {
  init_Elisp_field_pass(value: Str): void;
  init_Elisp_default(): void;
  __eq__(other: TblfmExprElisp): boolean;
  value: Str
}
export enum TblfmExprKind {
  AxisRef,
  AxisName = 1,
  IntLiteral = 2,
  FloatLiteral = 3,
  RangeRef = 4,
  Call = 5,
  Elisp = 6,
}
export type TblfmExprData = haxorg_wasm.StdVariant<TblfmExprAxisRef, TblfmExprAxisName, TblfmExprIntLiteral, TblfmExprFloatLiteral, TblfmExprRangeRef, TblfmExprCall, TblfmExprElisp>;
export interface TblfmAssignConstructor { new(): TblfmAssign; }
export interface TblfmAssign {
  init_Assign_field_pass(target: TblfmExprAxisRef, expr: haxorg_wasm.HstdVec<TblfmExpr>, flags: haxorg_wasm.HstdVec<TblfmAssignFlag>): void;
  init_Assign_default(): void;
  __eq__(other: TblfmAssign): boolean;
  target: TblfmExprAxisRef
  expr: haxorg_wasm.HstdVec<TblfmExpr>
  flags: haxorg_wasm.HstdVec<TblfmAssignFlag>
}
export enum TblfmAssignFlag {
  CellLeftAlign,
  CellRightAlign = 1,
  CellCenterAlign = 2,
  CellNumber = 3,
  CellExponential = 4,
  CellFloating = 5,
  CellUnformat = 6,
  CellText = 7,
  CellBool = 8,
  CellDecimal = 9,
  CellPercentage = 10,
  CellHours = 11,
  CellZero = 12,
  CellMarkInvalid = 13,
  CellQuote = 14,
}
export interface AttrValueConstructor { new(): AttrValue; }
export interface AttrValue {
  getBool(): haxorg_wasm.Optional<boolean>;
  getInt(): haxorg_wasm.Optional<number>;
  getString(): Str;
  getDouble(): haxorg_wasm.Optional<number>;
  __eq__(other: AttrValue): boolean;
  isTextValue(): boolean;
  getTextValueConst(): AttrValueTextValue;
  getTextValueMut(): AttrValueTextValue;
  isFileReference(): boolean;
  getFileReferenceConst(): AttrValueFileReference;
  getFileReferenceMut(): AttrValueFileReference;
  isLispValue(): boolean;
  getLispValueConst(): AttrValueLispValue;
  getLispValueMut(): AttrValueLispValue;
  getKindStatic(__input: AttrValueDataVariant): AttrValueKind;
  getKind(): AttrValueKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): AttrValueDataVariant;
  sub_variant_get_kind(): AttrValueKind;
  name: haxorg_wasm.Optional<Str>
  varname: haxorg_wasm.Optional<Str>
  span: haxorg_wasm.HstdVec<AttrValueDimensionSpan>
  isQuoted: boolean
  data: AttrValueDataVariant
}
export interface AttrValueDimensionSpanConstructor { new(): AttrValueDimensionSpan; }
export interface AttrValueDimensionSpan {
  __eq__(other: AttrValueDimensionSpan): boolean;
  first: number
  last: haxorg_wasm.Optional<number>
}
export interface AttrValueTextValueConstructor { new(): AttrValueTextValue; }
export interface AttrValueTextValue {
  __eq__(other: AttrValueTextValue): boolean;
  value: Str
}
export interface AttrValueFileReferenceConstructor { new(): AttrValueFileReference; }
export interface AttrValueFileReference {
  __eq__(other: AttrValueFileReference): boolean;
  file: Str
  reference: Str
}
export interface AttrValueLispValueConstructor { new(): AttrValueLispValue; }
export interface AttrValueLispValue {
  __eq__(other: AttrValueLispValue): boolean;
  code: LispCode
}
export enum AttrValueKind {
  TextValue,
  FileReference = 1,
  LispValue = 2,
}
export type AttrValueDataVariant = haxorg_wasm.StdVariant<AttrValueTextValue, AttrValueFileReference, AttrValueLispValue>;
export interface HashTagFlatConstructor { new(): HashTagFlat; }
export interface HashTagFlat {
  __lt__(other: HashTagFlat): boolean;
  __eq__(other: HashTagFlat): boolean;
  tags: haxorg_wasm.HstdVec<Str>
}
export interface TodoKeywordConstructor { new(): TodoKeyword; }
export interface TodoKeyword {
  __eq__(other: TodoKeyword): boolean;
  name: Str
  shortcut: haxorg_wasm.Optional<Str>
  onEnter: TodoKeywordTransition
  onLeave: TodoKeywordTransition
}
export enum TodoKeywordTransition {
  None,
  NoteWithTimestamp = 1,
  Timestamp = 2,
}
export interface HashTagTextConstructor { new(): HashTagText; }
export interface HashTagText {
  prefixMatch(prefix: haxorg_wasm.HstdVec<Str>): boolean;
  getFlatHashes(withIntermediate: boolean): haxorg_wasm.HstdVec<HashTagFlat>;
  __eq__(other: HashTagText): boolean;
  head: Str
  subtags: haxorg_wasm.HstdVec<HashTagText>
}
export interface SubtreePathConstructor { new(): SubtreePath; }
export interface SubtreePath {
  __eq__(other: SubtreePath): boolean;
  path: haxorg_wasm.HstdVec<Str>
}
export interface LinkTargetConstructor { new(): LinkTarget; }
export interface LinkTarget {
  __eq__(other: LinkTarget): boolean;
  isRaw(): boolean;
  getRawConst(): LinkTargetRaw;
  getRawMut(): LinkTargetRaw;
  isId(): boolean;
  getIdConst(): LinkTargetId;
  getIdMut(): LinkTargetId;
  isCustomId(): boolean;
  getCustomIdConst(): LinkTargetCustomId;
  getCustomIdMut(): LinkTargetCustomId;
  isSubtreeTitle(): boolean;
  getSubtreeTitleConst(): LinkTargetSubtreeTitle;
  getSubtreeTitleMut(): LinkTargetSubtreeTitle;
  isPerson(): boolean;
  getPersonConst(): LinkTargetPerson;
  getPersonMut(): LinkTargetPerson;
  isUserProtocol(): boolean;
  getUserProtocolConst(): LinkTargetUserProtocol;
  getUserProtocolMut(): LinkTargetUserProtocol;
  isInternal(): boolean;
  getInternalConst(): LinkTargetInternal;
  getInternalMut(): LinkTargetInternal;
  isFootnote(): boolean;
  getFootnoteConst(): LinkTargetFootnote;
  getFootnoteMut(): LinkTargetFootnote;
  isFile(): boolean;
  getFileConst(): LinkTargetFile;
  getFileMut(): LinkTargetFile;
  isAttachment(): boolean;
  getAttachmentConst(): LinkTargetAttachment;
  getAttachmentMut(): LinkTargetAttachment;
  getKindStatic(__input: LinkTargetData): LinkTargetKind;
  getKind(): LinkTargetKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): LinkTargetData;
  sub_variant_get_kind(): LinkTargetKind;
  data: LinkTargetData
}
export interface LinkTargetRawConstructor { new(): LinkTargetRaw; }
export interface LinkTargetRaw {
  __eq__(other: LinkTargetRaw): boolean;
  text: Str
}
export interface LinkTargetIdConstructor { new(): LinkTargetId; }
export interface LinkTargetId {
  __eq__(other: LinkTargetId): boolean;
  text: Str
}
export interface LinkTargetCustomIdConstructor { new(): LinkTargetCustomId; }
export interface LinkTargetCustomId {
  __eq__(other: LinkTargetCustomId): boolean;
  text: Str
}
export interface LinkTargetSubtreeTitleConstructor { new(): LinkTargetSubtreeTitle; }
export interface LinkTargetSubtreeTitle {
  __eq__(other: LinkTargetSubtreeTitle): boolean;
  title: SubtreePath
  level: number
}
export interface LinkTargetPersonConstructor { new(): LinkTargetPerson; }
export interface LinkTargetPerson {
  __eq__(other: LinkTargetPerson): boolean;
  name: Str
}
export interface LinkTargetUserProtocolConstructor { new(): LinkTargetUserProtocol; }
export interface LinkTargetUserProtocol {
  __eq__(other: LinkTargetUserProtocol): boolean;
  protocol: Str
  target: Str
}
export interface LinkTargetInternalConstructor { new(): LinkTargetInternal; }
export interface LinkTargetInternal {
  __eq__(other: LinkTargetInternal): boolean;
  target: Str
}
export interface LinkTargetFootnoteConstructor { new(): LinkTargetFootnote; }
export interface LinkTargetFootnote {
  __eq__(other: LinkTargetFootnote): boolean;
  target: Str
}
export interface LinkTargetFileConstructor { new(): LinkTargetFile; }
export interface LinkTargetFile {
  __eq__(other: LinkTargetFile): boolean;
  file: Str
}
export interface LinkTargetAttachmentConstructor { new(): LinkTargetAttachment; }
export interface LinkTargetAttachment {
  __eq__(other: LinkTargetAttachment): boolean;
  file: Str
}
export enum LinkTargetKind {
  Raw,
  Id = 1,
  CustomId = 2,
  SubtreeTitle = 3,
  Person = 4,
  UserProtocol = 5,
  Internal = 6,
  Footnote = 7,
  File = 8,
  Attachment = 9,
}
export type LinkTargetData = haxorg_wasm.StdVariant<LinkTargetRaw, LinkTargetId, LinkTargetCustomId, LinkTargetSubtreeTitle, LinkTargetPerson, LinkTargetUserProtocol, LinkTargetInternal, LinkTargetFootnote, LinkTargetFile, LinkTargetAttachment>;
export interface SubtreeLogHeadConstructor { new(): SubtreeLogHead; }
export interface SubtreeLogHead {
  init_SubtreeLogHead_field_pass(log: SubtreeLogHeadLogEntry): void;
  init_SubtreeLogHead_default(): void;
  __eq__(other: SubtreeLogHead): boolean;
  isPriority(): boolean;
  getPriorityConst(): SubtreeLogHeadPriority;
  getPriorityMut(): SubtreeLogHeadPriority;
  isNote(): boolean;
  getNoteConst(): SubtreeLogHeadNote;
  getNoteMut(): SubtreeLogHeadNote;
  isRefile(): boolean;
  getRefileConst(): SubtreeLogHeadRefile;
  getRefileMut(): SubtreeLogHeadRefile;
  isClock(): boolean;
  getClockConst(): SubtreeLogHeadClock;
  getClockMut(): SubtreeLogHeadClock;
  isState(): boolean;
  getStateConst(): SubtreeLogHeadState;
  getStateMut(): SubtreeLogHeadState;
  isDeadline(): boolean;
  getDeadlineConst(): SubtreeLogHeadDeadline;
  getDeadlineMut(): SubtreeLogHeadDeadline;
  isSchedule(): boolean;
  getScheduleConst(): SubtreeLogHeadSchedule;
  getScheduleMut(): SubtreeLogHeadSchedule;
  isTag(): boolean;
  getTagConst(): SubtreeLogHeadTag;
  getTagMut(): SubtreeLogHeadTag;
  isUnknown(): boolean;
  getUnknownConst(): SubtreeLogHeadUnknown;
  getUnknownMut(): SubtreeLogHeadUnknown;
  getLogKindStatic(__input: SubtreeLogHeadLogEntry): SubtreeLogHeadKind;
  getLogKind(): SubtreeLogHeadKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): SubtreeLogHeadLogEntry;
  sub_variant_get_kind(): SubtreeLogHeadKind;
  log: SubtreeLogHeadLogEntry
}
export interface SubtreeLogHeadPriorityConstructor { new(): SubtreeLogHeadPriority; }
export interface SubtreeLogHeadPriority {
  __eq__(other: SubtreeLogHeadPriority): boolean;
  oldPriority: haxorg_wasm.Optional<Str>
  newPriority: haxorg_wasm.Optional<Str>
  on: UserTime
  action: SubtreeLogHeadPriorityAction
}
export enum SubtreeLogHeadPriorityAction {
  Added,
  Removed = 1,
  Changed = 2,
}
export interface SubtreeLogHeadNoteConstructor { new(): SubtreeLogHeadNote; }
export interface SubtreeLogHeadNote {
  __eq__(other: SubtreeLogHeadNote): boolean;
  on: UserTime
}
export interface SubtreeLogHeadRefileConstructor { new(): SubtreeLogHeadRefile; }
export interface SubtreeLogHeadRefile {
  __eq__(other: SubtreeLogHeadRefile): boolean;
  on: UserTime
  from: LinkTarget
}
export interface SubtreeLogHeadClockConstructor { new(): SubtreeLogHeadClock; }
export interface SubtreeLogHeadClock {
  __eq__(other: SubtreeLogHeadClock): boolean;
  from: UserTime
  to: haxorg_wasm.Optional<UserTime>
}
export interface SubtreeLogHeadStateConstructor { new(): SubtreeLogHeadState; }
export interface SubtreeLogHeadState {
  __eq__(other: SubtreeLogHeadState): boolean;
  from: Str
  to: Str
  on: UserTime
}
export interface SubtreeLogHeadDeadlineConstructor { new(): SubtreeLogHeadDeadline; }
export interface SubtreeLogHeadDeadline {
  __eq__(other: SubtreeLogHeadDeadline): boolean;
  from: haxorg_wasm.Optional<UserTime>
  to: UserTime
  on: UserTime
}
export interface SubtreeLogHeadScheduleConstructor { new(): SubtreeLogHeadSchedule; }
export interface SubtreeLogHeadSchedule {
  __eq__(other: SubtreeLogHeadSchedule): boolean;
  from: haxorg_wasm.Optional<UserTime>
  to: UserTime
  on: UserTime
}
export interface SubtreeLogHeadTagConstructor { new(): SubtreeLogHeadTag; }
export interface SubtreeLogHeadTag {
  __eq__(other: SubtreeLogHeadTag): boolean;
  on: UserTime
  tag: HashTagText
  added: boolean
}
export interface SubtreeLogHeadUnknownConstructor { new(): SubtreeLogHeadUnknown; }
export interface SubtreeLogHeadUnknown { __eq__(other: SubtreeLogHeadUnknown): boolean; }
export enum SubtreeLogHeadKind {
  Priority,
  Note = 1,
  Refile = 2,
  Clock = 3,
  State = 4,
  Deadline = 5,
  Schedule = 6,
  Tag = 7,
  Unknown = 8,
}
export type SubtreeLogHeadLogEntry = haxorg_wasm.StdVariant<SubtreeLogHeadPriority, SubtreeLogHeadNote, SubtreeLogHeadRefile, SubtreeLogHeadClock, SubtreeLogHeadState, SubtreeLogHeadDeadline, SubtreeLogHeadSchedule, SubtreeLogHeadTag, SubtreeLogHeadUnknown>;
export interface SubtreeCompletionConstructor { new(): SubtreeCompletion; }
export interface SubtreeCompletion {
  __eq__(other: SubtreeCompletion): boolean;
  done: number
  full: number
  isPercent: boolean
}
export interface AttrListConstructor { new(): AttrList; }
export interface AttrList {
  __eq__(other: AttrList): boolean;
  items: haxorg_wasm.HstdVec<AttrValue>
}
export interface AttrGroupConstructor { new(): AttrGroup; }
export interface AttrGroup {
  getFlatArgs(): haxorg_wasm.HstdVec<AttrValue>;
  getAttrs(key: haxorg_wasm.Optional<Str>): haxorg_wasm.HstdVec<AttrValue>;
  setNamedAttr(key: Str, attrs: haxorg_wasm.HstdVec<AttrValue>): void;
  setPositionalAttr(items: haxorg_wasm.HstdVec<AttrValue>): void;
  getPositionalSize(): number;
  getNamedSize(): number;
  isEmpty(): boolean;
  getAll(): AttrList;
  atPositional(index: number): AttrValue;
  getPositional(index: number): haxorg_wasm.Optional<AttrValue>;
  atNamed(index: Str): AttrList;
  getNamed(index: Str): haxorg_wasm.Optional<AttrList>;
  atVarNamed(index: Str): AttrList;
  getVarNamed(index: Str): haxorg_wasm.Optional<AttrList>;
  atFirstVarNamed(index: Str): AttrValue;
  getFirstVarNamed(index: Str): haxorg_wasm.Optional<AttrValue>;
  atFirstNamed(index: Str): AttrValue;
  getFirstNamed(index: Str): haxorg_wasm.Optional<AttrValue>;
  __eq__(other: AttrGroup): boolean;
  positional: AttrList
  named: haxorg_wasm.HstdMap<Str, AttrList>
}
export interface OrgCodeEvalInputConstructor { new(): OrgCodeEvalInput; }
export interface OrgCodeEvalInput {
  getVariable(name: Str): haxorg_wasm.Optional<OrgCodeEvalInputVar>;
  __eq__(other: OrgCodeEvalInput): boolean;
  blockAttrs: AttrGroup
  tangledCode: Str
  exportType: haxorg_wasm.Optional<Str>
  resultType: OrgCodeEvalInputResultType
  resultFormat: OrgCodeEvalInputResultFormat
  resultHandling: OrgCodeEvalInputResultHandling
  language: Str
  argList: haxorg_wasm.HstdVec<OrgCodeEvalInputVar>
}
export interface OrgCodeEvalInputVarConstructor { new(): OrgCodeEvalInputVar; }
export interface OrgCodeEvalInputVar {
  init_Var_field_pass(name: Str, value: OrgJson): void;
  init_Var_default(): void;
  __eq__(other: OrgCodeEvalInputVar): boolean;
  name: Str
  value: OrgJson
}
export enum OrgCodeEvalInputResultType {
  None,
  Table = 1,
  List = 2,
  Scalar = 3,
  SaveFile = 4,
}
export enum OrgCodeEvalInputResultFormat {
  None,
  Raw = 1,
  Code = 2,
  Drawer = 3,
  ExportType = 4,
  Link = 5,
}
export enum OrgCodeEvalInputResultHandling {
  None,
  Replace = 1,
  Silent = 2,
  Discard = 3,
  Append = 4,
  Prepend = 5,
}
export interface OrgCodeEvalOutputConstructor { new(): OrgCodeEvalOutput; }
export interface OrgCodeEvalOutput {
  __eq__(other: OrgCodeEvalOutput): boolean;
  stdoutText: Str
  stderrText: Str
  code: number
  cmd: haxorg_wasm.Optional<Str>
  args: haxorg_wasm.HstdVec<Str>
  cwd: Str
  appliedHeaderArg: AttrGroup
}
export interface ColumnViewConstructor { new(): ColumnView; }
export interface ColumnView {
  __eq__(other: ColumnView): boolean;
  columns: haxorg_wasm.HstdVec<ColumnViewColumn>
}
export interface ColumnViewSummaryConstructor { new(): ColumnViewSummary; }
export interface ColumnViewSummary {
  __eq__(other: ColumnViewSummary): boolean;
  isCheckboxAggregate(): boolean;
  getCheckboxAggregateConst(): ColumnViewSummaryCheckboxAggregate;
  getCheckboxAggregateMut(): ColumnViewSummaryCheckboxAggregate;
  isMathAggregate(): boolean;
  getMathAggregateConst(): ColumnViewSummaryMathAggregate;
  getMathAggregateMut(): ColumnViewSummaryMathAggregate;
  getKindStatic(__input: ColumnViewSummaryData): ColumnViewSummaryKind;
  getKind(): ColumnViewSummaryKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): ColumnViewSummaryData;
  sub_variant_get_kind(): ColumnViewSummaryKind;
  data: ColumnViewSummaryData
}
export interface ColumnViewSummaryCheckboxAggregateConstructor { new(): ColumnViewSummaryCheckboxAggregate; }
export interface ColumnViewSummaryCheckboxAggregate {
  __eq__(other: ColumnViewSummaryCheckboxAggregate): boolean;
  kind: ColumnViewSummaryCheckboxAggregateKind
}
export enum ColumnViewSummaryCheckboxAggregateKind {
  IfAllNested,
  AggregateFractionRec = 1,
  AggregatePercentRec = 2,
}
export interface ColumnViewSummaryMathAggregateConstructor { new(): ColumnViewSummaryMathAggregate; }
export interface ColumnViewSummaryMathAggregate {
  __eq__(other: ColumnViewSummaryMathAggregate): boolean;
  kind: ColumnViewSummaryMathAggregateKind
  formatDigits: haxorg_wasm.Optional<number>
  formatPrecision: haxorg_wasm.Optional<number>
}
export enum ColumnViewSummaryMathAggregateKind {
  Min,
  Max = 1,
  Mean = 2,
  Sum = 3,
  LowHighEst = 4,
}
export enum ColumnViewSummaryKind {
  CheckboxAggregate,
  MathAggregate = 1,
}
export type ColumnViewSummaryData = haxorg_wasm.StdVariant<ColumnViewSummaryCheckboxAggregate, ColumnViewSummaryMathAggregate>;
export interface ColumnViewColumnConstructor { new(): ColumnViewColumn; }
export interface ColumnViewColumn {
  __eq__(other: ColumnViewColumn): boolean;
  summary: haxorg_wasm.Optional<ColumnViewSummary>
  width: haxorg_wasm.Optional<number>
  property: haxorg_wasm.Optional<Str>
  propertyTitle: haxorg_wasm.Optional<Str>
}
export interface BlockCodeLineConstructor { new(): BlockCodeLine; }
export interface BlockCodeLine {
  __eq__(other: BlockCodeLine): boolean;
  parts: haxorg_wasm.HstdVec<BlockCodeLinePart>
}
export interface BlockCodeLinePartConstructor { new(): BlockCodeLinePart; }
export interface BlockCodeLinePart {
  __eq__(other: BlockCodeLinePart): boolean;
  isRaw(): boolean;
  getRawConst(): BlockCodeLinePartRaw;
  getRawMut(): BlockCodeLinePartRaw;
  isCallout(): boolean;
  getCalloutConst(): BlockCodeLinePartCallout;
  getCalloutMut(): BlockCodeLinePartCallout;
  isTangle(): boolean;
  getTangleConst(): BlockCodeLinePartTangle;
  getTangleMut(): BlockCodeLinePartTangle;
  getKindStatic(__input: BlockCodeLinePartData): BlockCodeLinePartKind;
  getKind(): BlockCodeLinePartKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): BlockCodeLinePartData;
  sub_variant_get_kind(): BlockCodeLinePartKind;
  data: BlockCodeLinePartData
}
export interface BlockCodeLinePartRawConstructor { new(): BlockCodeLinePartRaw; }
export interface BlockCodeLinePartRaw {
  __eq__(other: BlockCodeLinePartRaw): boolean;
  code: Str
}
export interface BlockCodeLinePartCalloutConstructor { new(): BlockCodeLinePartCallout; }
export interface BlockCodeLinePartCallout {
  __eq__(other: BlockCodeLinePartCallout): boolean;
  name: Str
}
export interface BlockCodeLinePartTangleConstructor { new(): BlockCodeLinePartTangle; }
export interface BlockCodeLinePartTangle {
  __eq__(other: BlockCodeLinePartTangle): boolean;
  target: Str
}
export enum BlockCodeLinePartKind {
  Raw,
  Callout = 1,
  Tangle = 2,
}
export type BlockCodeLinePartData = haxorg_wasm.StdVariant<BlockCodeLinePartRaw, BlockCodeLinePartCallout, BlockCodeLinePartTangle>;
export interface DocumentExportConfigConstructor { new(): DocumentExportConfig; }
export interface DocumentExportConfig {
  init_DocumentExportConfig_field_pass(inlinetasks: haxorg_wasm.Optional<boolean>, footnotes: haxorg_wasm.Optional<boolean>, clock: haxorg_wasm.Optional<boolean>, author: haxorg_wasm.Optional<boolean>, emphasis: haxorg_wasm.Optional<boolean>, specialStrings: haxorg_wasm.Optional<boolean>, propertyDrawers: haxorg_wasm.Optional<boolean>, statisticsCookies: haxorg_wasm.Optional<boolean>, todoText: haxorg_wasm.Optional<boolean>, smartQuotes: haxorg_wasm.Optional<boolean>, fixedWidth: haxorg_wasm.Optional<boolean>, timestamps: haxorg_wasm.Optional<boolean>, preserveBreaks: haxorg_wasm.Optional<boolean>, subSuperscripts: haxorg_wasm.Optional<boolean>, expandLinks: haxorg_wasm.Optional<boolean>, creator: haxorg_wasm.Optional<boolean>, drawers: haxorg_wasm.Optional<boolean>, date: haxorg_wasm.Optional<boolean>, entities: haxorg_wasm.Optional<boolean>, email: haxorg_wasm.Optional<boolean>, sectionNumbers: haxorg_wasm.Optional<boolean>, planning: haxorg_wasm.Optional<boolean>, priority: haxorg_wasm.Optional<boolean>, latex: haxorg_wasm.Optional<boolean>, timestamp: haxorg_wasm.Optional<boolean>, title: haxorg_wasm.Optional<boolean>, tables: haxorg_wasm.Optional<boolean>, headlineLevels: haxorg_wasm.Optional<number>, brokenLinks: DocumentExportConfigBrokenLinks, tagExport: DocumentExportConfigTagExport, taskFiltering: DocumentExportConfigTaskFiltering, archivedTrees: DocumentExportConfigArchivedTrees, tocExport: DocumentExportConfigTocExport): void;
  init_DocumentExportConfig_default(): void;
  __eq__(other: DocumentExportConfig): boolean;
  isDoExport(): boolean;
  getDoExportConst(): DocumentExportConfigDoExport;
  getDoExportMut(): DocumentExportConfigDoExport;
  isExportFixed(): boolean;
  getExportFixedConst(): DocumentExportConfigExportFixed;
  getExportFixedMut(): DocumentExportConfigExportFixed;
  getTocExportKindStatic(__input: DocumentExportConfigTocExport): DocumentExportConfigTocExportKind;
  getTocExportKind(): DocumentExportConfigTocExportKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): DocumentExportConfigTocExport;
  sub_variant_get_kind(): DocumentExportConfigTocExportKind;
  inlinetasks: haxorg_wasm.Optional<boolean>
  footnotes: haxorg_wasm.Optional<boolean>
  clock: haxorg_wasm.Optional<boolean>
  author: haxorg_wasm.Optional<boolean>
  emphasis: haxorg_wasm.Optional<boolean>
  specialStrings: haxorg_wasm.Optional<boolean>
  propertyDrawers: haxorg_wasm.Optional<boolean>
  statisticsCookies: haxorg_wasm.Optional<boolean>
  todoText: haxorg_wasm.Optional<boolean>
  smartQuotes: haxorg_wasm.Optional<boolean>
  fixedWidth: haxorg_wasm.Optional<boolean>
  timestamps: haxorg_wasm.Optional<boolean>
  preserveBreaks: haxorg_wasm.Optional<boolean>
  subSuperscripts: haxorg_wasm.Optional<boolean>
  expandLinks: haxorg_wasm.Optional<boolean>
  creator: haxorg_wasm.Optional<boolean>
  drawers: haxorg_wasm.Optional<boolean>
  date: haxorg_wasm.Optional<boolean>
  entities: haxorg_wasm.Optional<boolean>
  email: haxorg_wasm.Optional<boolean>
  sectionNumbers: haxorg_wasm.Optional<boolean>
  planning: haxorg_wasm.Optional<boolean>
  priority: haxorg_wasm.Optional<boolean>
  latex: haxorg_wasm.Optional<boolean>
  timestamp: haxorg_wasm.Optional<boolean>
  title: haxorg_wasm.Optional<boolean>
  tables: haxorg_wasm.Optional<boolean>
  headlineLevels: haxorg_wasm.Optional<number>
  brokenLinks: DocumentExportConfigBrokenLinks
  tagExport: DocumentExportConfigTagExport
  taskFiltering: DocumentExportConfigTaskFiltering
  archivedTrees: DocumentExportConfigArchivedTrees
  tocExport: DocumentExportConfigTocExport
}
export interface DocumentExportConfigTaskExportConstructor { new(): DocumentExportConfigTaskExport; }
export interface DocumentExportConfigTaskExport {
  init_TaskExport_field_pass(taskWhitelist: haxorg_wasm.HstdVec<Str>): void;
  init_TaskExport_default(): void;
  __eq__(other: DocumentExportConfigTaskExport): boolean;
  taskWhitelist: haxorg_wasm.HstdVec<Str>
}
export interface DocumentExportConfigDoExportConstructor { new(): DocumentExportConfigDoExport; }
export interface DocumentExportConfigDoExport {
  __eq__(other: DocumentExportConfigDoExport): boolean;
  exportToc: boolean
}
export interface DocumentExportConfigExportFixedConstructor { new(): DocumentExportConfigExportFixed; }
export interface DocumentExportConfigExportFixed {
  __eq__(other: DocumentExportConfigExportFixed): boolean;
  exportLevels: number
}
export enum DocumentExportConfigTagExport {
  None,
  All = 1,
  NotInToc = 2,
}
export enum DocumentExportConfigTaskFiltering {
  Whitelist,
  Done = 1,
  None = 2,
  All = 3,
}
export enum DocumentExportConfigBrokenLinks {
  None,
  Mark = 1,
  Raise = 2,
  Ignore = 3,
}
export enum DocumentExportConfigArchivedTrees {
  Skip,
  Headline = 1,
  All = 2,
}
export enum DocumentExportConfigTocExportKind {
  DoExport,
  ExportFixed = 1,
}
export type DocumentExportConfigTocExport = haxorg_wasm.StdVariant<DocumentExportConfigDoExport, DocumentExportConfigExportFixed>;
export interface SubtreePeriodConstructor { new(): SubtreePeriod; }
export interface SubtreePeriod {
  init_SubtreePeriod_field_pass(kind: SubtreePeriodKind, from: UserTime, to: haxorg_wasm.Optional<UserTime>): void;
  init_SubtreePeriod_default(): void;
  __eq__(other: SubtreePeriod): boolean;
  kind: SubtreePeriodKind
  from: UserTime
  to: haxorg_wasm.Optional<UserTime>
}
export enum SubtreePeriodKind {
  Clocked,
  Closed = 1,
  Scheduled = 2,
  Titled = 3,
  Deadline = 4,
  Created = 5,
  Repeated = 6,
}
export interface NamedPropertyConstructor { new(): NamedProperty; }
export interface NamedProperty {
  isMatching(kind: Str, subKind: haxorg_wasm.Optional<Str>): boolean;
  getName(): Str;
  getSubKind(): haxorg_wasm.Optional<Str>;
  init_NamedProperty_field_pass(data: NamedPropertyData): void;
  init_NamedProperty_default(): void;
  __eq__(other: NamedProperty): boolean;
  isNonblocking(): boolean;
  getNonblockingConst(): NamedPropertyNonblocking;
  getNonblockingMut(): NamedPropertyNonblocking;
  isArchiveTime(): boolean;
  getArchiveTimeConst(): NamedPropertyArchiveTime;
  getArchiveTimeMut(): NamedPropertyArchiveTime;
  isArchiveFile(): boolean;
  getArchiveFileConst(): NamedPropertyArchiveFile;
  getArchiveFileMut(): NamedPropertyArchiveFile;
  isArchiveOlpath(): boolean;
  getArchiveOlpathConst(): NamedPropertyArchiveOlpath;
  getArchiveOlpathMut(): NamedPropertyArchiveOlpath;
  isArchiveTarget(): boolean;
  getArchiveTargetConst(): NamedPropertyArchiveTarget;
  getArchiveTargetMut(): NamedPropertyArchiveTarget;
  isArchiveCategory(): boolean;
  getArchiveCategoryConst(): NamedPropertyArchiveCategory;
  getArchiveCategoryMut(): NamedPropertyArchiveCategory;
  isArchiveTodo(): boolean;
  getArchiveTodoConst(): NamedPropertyArchiveTodo;
  getArchiveTodoMut(): NamedPropertyArchiveTodo;
  isTrigger(): boolean;
  getTriggerConst(): NamedPropertyTrigger;
  getTriggerMut(): NamedPropertyTrigger;
  isExportLatexClass(): boolean;
  getExportLatexClassConst(): NamedPropertyExportLatexClass;
  getExportLatexClassMut(): NamedPropertyExportLatexClass;
  isCookieData(): boolean;
  getCookieDataConst(): NamedPropertyCookieData;
  getCookieDataMut(): NamedPropertyCookieData;
  isExportLatexClassOptions(): boolean;
  getExportLatexClassOptionsConst(): NamedPropertyExportLatexClassOptions;
  getExportLatexClassOptionsMut(): NamedPropertyExportLatexClassOptions;
  isExportLatexHeader(): boolean;
  getExportLatexHeaderConst(): NamedPropertyExportLatexHeader;
  getExportLatexHeaderMut(): NamedPropertyExportLatexHeader;
  isExportLatexCompiler(): boolean;
  getExportLatexCompilerConst(): NamedPropertyExportLatexCompiler;
  getExportLatexCompilerMut(): NamedPropertyExportLatexCompiler;
  isOrdered(): boolean;
  getOrderedConst(): NamedPropertyOrdered;
  getOrderedMut(): NamedPropertyOrdered;
  isEffort(): boolean;
  getEffortConst(): NamedPropertyEffort;
  getEffortMut(): NamedPropertyEffort;
  isVisibility(): boolean;
  getVisibilityConst(): NamedPropertyVisibility;
  getVisibilityMut(): NamedPropertyVisibility;
  isExportOptions(): boolean;
  getExportOptionsConst(): NamedPropertyExportOptions;
  getExportOptionsMut(): NamedPropertyExportOptions;
  isBlocker(): boolean;
  getBlockerConst(): NamedPropertyBlocker;
  getBlockerMut(): NamedPropertyBlocker;
  isUnnumbered(): boolean;
  getUnnumberedConst(): NamedPropertyUnnumbered;
  getUnnumberedMut(): NamedPropertyUnnumbered;
  isCreated(): boolean;
  getCreatedConst(): NamedPropertyCreated;
  getCreatedMut(): NamedPropertyCreated;
  isRadioId(): boolean;
  getRadioIdConst(): NamedPropertyRadioId;
  getRadioIdMut(): NamedPropertyRadioId;
  isHashtagDef(): boolean;
  getHashtagDefConst(): NamedPropertyHashtagDef;
  getHashtagDefMut(): NamedPropertyHashtagDef;
  isCustomArgs(): boolean;
  getCustomArgsConst(): NamedPropertyCustomArgs;
  getCustomArgsMut(): NamedPropertyCustomArgs;
  isCustomRaw(): boolean;
  getCustomRawConst(): NamedPropertyCustomRaw;
  getCustomRawMut(): NamedPropertyCustomRaw;
  isCustomId(): boolean;
  getCustomIdConst(): NamedPropertyCustomId;
  getCustomIdMut(): NamedPropertyCustomId;
  isCustomSubtreeJson(): boolean;
  getCustomSubtreeJsonConst(): NamedPropertyCustomSubtreeJson;
  getCustomSubtreeJsonMut(): NamedPropertyCustomSubtreeJson;
  isCustomSubtreeFlags(): boolean;
  getCustomSubtreeFlagsConst(): NamedPropertyCustomSubtreeFlags;
  getCustomSubtreeFlagsMut(): NamedPropertyCustomSubtreeFlags;
  getKindStatic(__input: NamedPropertyData): NamedPropertyKind;
  getKind(): NamedPropertyKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): NamedPropertyData;
  sub_variant_get_kind(): NamedPropertyKind;
  data: NamedPropertyData
}
export interface NamedPropertyNonblockingConstructor { new(): NamedPropertyNonblocking; }
export interface NamedPropertyNonblocking {
  init_Nonblocking_field_pass(isBlocking: boolean): void;
  init_Nonblocking_default(): void;
  __eq__(other: NamedPropertyNonblocking): boolean;
  isBlocking: boolean
}
export interface NamedPropertyArchiveTimeConstructor { new(): NamedPropertyArchiveTime; }
export interface NamedPropertyArchiveTime {
  init_ArchiveTime_field_pass(time: UserTime): void;
  init_ArchiveTime_default(): void;
  __eq__(other: NamedPropertyArchiveTime): boolean;
  time: UserTime
}
export interface NamedPropertyArchiveFileConstructor { new(): NamedPropertyArchiveFile; }
export interface NamedPropertyArchiveFile {
  __eq__(other: NamedPropertyArchiveFile): boolean;
  file: Str
}
export interface NamedPropertyArchiveOlpathConstructor { new(): NamedPropertyArchiveOlpath; }
export interface NamedPropertyArchiveOlpath {
  __eq__(other: NamedPropertyArchiveOlpath): boolean;
  path: SubtreePath
}
export interface NamedPropertyArchiveTargetConstructor { new(): NamedPropertyArchiveTarget; }
export interface NamedPropertyArchiveTarget {
  __eq__(other: NamedPropertyArchiveTarget): boolean;
  path: SubtreePath
  pattern: Str
}
export interface NamedPropertyArchiveCategoryConstructor { new(): NamedPropertyArchiveCategory; }
export interface NamedPropertyArchiveCategory {
  __eq__(other: NamedPropertyArchiveCategory): boolean;
  category: Str
}
export interface NamedPropertyArchiveTodoConstructor { new(): NamedPropertyArchiveTodo; }
export interface NamedPropertyArchiveTodo {
  __eq__(other: NamedPropertyArchiveTodo): boolean;
  todo: Str
}
export interface NamedPropertyTriggerConstructor { new(): NamedPropertyTrigger; }
export interface NamedPropertyTrigger { __eq__(other: NamedPropertyTrigger): boolean; }
export interface NamedPropertyExportLatexClassConstructor { new(): NamedPropertyExportLatexClass; }
export interface NamedPropertyExportLatexClass {
  __eq__(other: NamedPropertyExportLatexClass): boolean;
  latexClass: Str
}
export interface NamedPropertyCookieDataConstructor { new(): NamedPropertyCookieData; }
export interface NamedPropertyCookieData {
  __eq__(other: NamedPropertyCookieData): boolean;
  isRecursive: boolean
  source: SubtreeTodoSource
}
export interface NamedPropertyExportLatexClassOptionsConstructor { new(): NamedPropertyExportLatexClassOptions; }
export interface NamedPropertyExportLatexClassOptions {
  init_ExportLatexClassOptions_field_pass(options: haxorg_wasm.HstdVec<Str>): void;
  init_ExportLatexClassOptions_default(): void;
  __eq__(other: NamedPropertyExportLatexClassOptions): boolean;
  options: haxorg_wasm.HstdVec<Str>
}
export interface NamedPropertyExportLatexHeaderConstructor { new(): NamedPropertyExportLatexHeader; }
export interface NamedPropertyExportLatexHeader {
  init_ExportLatexHeader_field_pass(header: Str): void;
  init_ExportLatexHeader_default(): void;
  __eq__(other: NamedPropertyExportLatexHeader): boolean;
  header: Str
}
export interface NamedPropertyExportLatexCompilerConstructor { new(): NamedPropertyExportLatexCompiler; }
export interface NamedPropertyExportLatexCompiler {
  init_ExportLatexCompiler_field_pass(compiler: Str): void;
  init_ExportLatexCompiler_default(): void;
  __eq__(other: NamedPropertyExportLatexCompiler): boolean;
  compiler: Str
}
export interface NamedPropertyOrderedConstructor { new(): NamedPropertyOrdered; }
export interface NamedPropertyOrdered {
  init_Ordered_field_pass(isOrdered: boolean): void;
  init_Ordered_default(): void;
  __eq__(other: NamedPropertyOrdered): boolean;
  isOrdered: boolean
}
export interface NamedPropertyEffortConstructor { new(): NamedPropertyEffort; }
export interface NamedPropertyEffort {
  init_Effort_field_pass(hours: number, minutes: number): void;
  init_Effort_default(): void;
  __eq__(other: NamedPropertyEffort): boolean;
  hours: number
  minutes: number
}
export interface NamedPropertyVisibilityConstructor { new(): NamedPropertyVisibility; }
export interface NamedPropertyVisibility {
  __eq__(other: NamedPropertyVisibility): boolean;
  level: NamedPropertyVisibilityLevel
}
export enum NamedPropertyVisibilityLevel {
  Folded,
  Children = 1,
  Content = 2,
  All = 3,
}
export interface NamedPropertyExportOptionsConstructor { new(): NamedPropertyExportOptions; }
export interface NamedPropertyExportOptions {
  init_ExportOptions_field_pass(backend: Str, values: haxorg_wasm.HstdMap<Str, Str>): void;
  init_ExportOptions_default(): void;
  __eq__(other: NamedPropertyExportOptions): boolean;
  backend: Str
  values: haxorg_wasm.HstdMap<Str, Str>
}
export interface NamedPropertyBlockerConstructor { new(): NamedPropertyBlocker; }
export interface NamedPropertyBlocker {
  init_Blocker_field_pass(blockers: haxorg_wasm.HstdVec<Str>): void;
  init_Blocker_default(): void;
  __eq__(other: NamedPropertyBlocker): boolean;
  blockers: haxorg_wasm.HstdVec<Str>
}
export interface NamedPropertyUnnumberedConstructor { new(): NamedPropertyUnnumbered; }
export interface NamedPropertyUnnumbered { __eq__(other: NamedPropertyUnnumbered): boolean; }
export interface NamedPropertyCreatedConstructor { new(): NamedPropertyCreated; }
export interface NamedPropertyCreated {
  init_Created_field_pass(time: TimeValue): void;
  init_Created_default(): void;
  __eq__(other: NamedPropertyCreated): boolean;
  time: TimeValue
}
export interface NamedPropertyRadioIdConstructor { new(): NamedPropertyRadioId; }
export interface NamedPropertyRadioId {
  init_RadioId_field_pass(words: haxorg_wasm.HstdVec<Str>): void;
  init_RadioId_default(): void;
  __eq__(other: NamedPropertyRadioId): boolean;
  words: haxorg_wasm.HstdVec<Str>
}
export interface NamedPropertyHashtagDefConstructor { new(): NamedPropertyHashtagDef; }
export interface NamedPropertyHashtagDef {
  init_HashtagDef_field_pass(hashtag: HashTagText): void;
  init_HashtagDef_default(): void;
  __eq__(other: NamedPropertyHashtagDef): boolean;
  hashtag: HashTagText
}
export interface NamedPropertyCustomArgsConstructor { new(): NamedPropertyCustomArgs; }
export interface NamedPropertyCustomArgs {
  init_CustomArgs_field_pass(name: Str, sub: haxorg_wasm.Optional<Str>, attrs: AttrGroup): void;
  init_CustomArgs_default(): void;
  __eq__(other: NamedPropertyCustomArgs): boolean;
  name: Str
  sub: haxorg_wasm.Optional<Str>
  attrs: AttrGroup
}
export interface NamedPropertyCustomRawConstructor { new(): NamedPropertyCustomRaw; }
export interface NamedPropertyCustomRaw {
  init_CustomRaw_field_pass(name: Str, value: Str): void;
  init_CustomRaw_default(): void;
  __eq__(other: NamedPropertyCustomRaw): boolean;
  name: Str
  value: Str
}
export interface NamedPropertyCustomIdConstructor { new(): NamedPropertyCustomId; }
export interface NamedPropertyCustomId {
  init_CustomId_field_pass(value: Str): void;
  init_CustomId_default(): void;
  __eq__(other: NamedPropertyCustomId): boolean;
  value: Str
}
export interface NamedPropertyCustomSubtreeJsonConstructor { new(): NamedPropertyCustomSubtreeJson; }
export interface NamedPropertyCustomSubtreeJson {
  init_CustomSubtreeJson_field_pass(name: Str, value: OrgJson): void;
  init_CustomSubtreeJson_default(): void;
  __eq__(other: NamedPropertyCustomSubtreeJson): boolean;
  name: Str
  value: OrgJson
}
export interface NamedPropertyCustomSubtreeFlagsConstructor { new(): NamedPropertyCustomSubtreeFlags; }
export interface NamedPropertyCustomSubtreeFlags {
  init_CustomSubtreeFlags_field_pass(name: Str, value: AttrGroup): void;
  init_CustomSubtreeFlags_default(): void;
  __eq__(other: NamedPropertyCustomSubtreeFlags): boolean;
  name: Str
  value: AttrGroup
}
export enum NamedPropertyKind {
  Nonblocking,
  ArchiveTime = 1,
  ArchiveFile = 2,
  ArchiveOlpath = 3,
  ArchiveTarget = 4,
  ArchiveCategory = 5,
  ArchiveTodo = 6,
  Trigger = 7,
  ExportLatexClass = 8,
  CookieData = 9,
  ExportLatexClassOptions = 10,
  ExportLatexHeader = 11,
  ExportLatexCompiler = 12,
  Ordered = 13,
  Effort = 14,
  Visibility = 15,
  ExportOptions = 16,
  Blocker = 17,
  Unnumbered = 18,
  Created = 19,
  RadioId = 20,
  HashtagDef = 21,
  CustomArgs = 22,
  CustomRaw = 23,
  CustomId = 24,
  CustomSubtreeJson = 25,
  CustomSubtreeFlags = 26,
}
export type NamedPropertyData = haxorg_wasm.StdVariant<NamedPropertyNonblocking, NamedPropertyArchiveTime, NamedPropertyArchiveFile, NamedPropertyArchiveOlpath, NamedPropertyArchiveTarget, NamedPropertyArchiveCategory, NamedPropertyArchiveTodo, NamedPropertyTrigger, NamedPropertyExportLatexClass, NamedPropertyCookieData, NamedPropertyExportLatexClassOptions, NamedPropertyExportLatexHeader, NamedPropertyExportLatexCompiler, NamedPropertyOrdered, NamedPropertyEffort, NamedPropertyVisibility, NamedPropertyExportOptions, NamedPropertyBlocker, NamedPropertyUnnumbered, NamedPropertyCreated, NamedPropertyRadioId, NamedPropertyHashtagDef, NamedPropertyCustomArgs, NamedPropertyCustomRaw, NamedPropertyCustomId, NamedPropertyCustomSubtreeJson, NamedPropertyCustomSubtreeFlags>;
export interface OrgDiagnosticsConstructor { new(): OrgDiagnostics; }
export interface OrgDiagnostics {
  init_OrgDiagnostics_field_pass(data: OrgDiagnosticsData): void;
  init_OrgDiagnostics_default(): void;
  __eq__(other: OrgDiagnostics): boolean;
  isParseTokenError(): boolean;
  getParseTokenErrorConst(): OrgDiagnosticsParseTokenError;
  getParseTokenErrorMut(): OrgDiagnosticsParseTokenError;
  isParseError(): boolean;
  getParseErrorConst(): OrgDiagnosticsParseError;
  getParseErrorMut(): OrgDiagnosticsParseError;
  isIncludeError(): boolean;
  getIncludeErrorConst(): OrgDiagnosticsIncludeError;
  getIncludeErrorMut(): OrgDiagnosticsIncludeError;
  isConvertError(): boolean;
  getConvertErrorConst(): OrgDiagnosticsConvertError;
  getConvertErrorMut(): OrgDiagnosticsConvertError;
  isInternalError(): boolean;
  getInternalErrorConst(): OrgDiagnosticsInternalError;
  getInternalErrorMut(): OrgDiagnosticsInternalError;
  getKindStatic(__input: OrgDiagnosticsData): OrgDiagnosticsKind;
  getKind(): OrgDiagnosticsKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): OrgDiagnosticsData;
  sub_variant_get_kind(): OrgDiagnosticsKind;
  data: OrgDiagnosticsData
}
export interface OrgDiagnosticsParseTokenErrorConstructor { new(): OrgDiagnosticsParseTokenError; }
export interface OrgDiagnosticsParseTokenError {
  init_ParseTokenError_field_pass(brief: Str, detail: Str, parserFunction: Str, parserLine: number, tokenKind: OrgTokenKind, tokenText: Str, loc: haxorg_wasm.Optional<ParseSourceLoc>, errName: Str, errCode: Str): void;
  init_ParseTokenError_default(): void;
  __eq__(other: OrgDiagnosticsParseTokenError): boolean;
  brief: Str
  detail: Str
  parserFunction: Str
  parserLine: number
  tokenKind: OrgTokenKind
  tokenText: Str
  loc: haxorg_wasm.Optional<ParseSourceLoc>
  errName: Str
  errCode: Str
}
export interface OrgDiagnosticsParseErrorConstructor { new(): OrgDiagnosticsParseError; }
export interface OrgDiagnosticsParseError {
  init_ParseError_field_pass(brief: Str, detail: Str, parserFunction: Str, parserLine: number, errName: Str, errCode: Str, loc: haxorg_wasm.Optional<ParseSourceLoc>): void;
  init_ParseError_default(): void;
  __eq__(other: OrgDiagnosticsParseError): boolean;
  brief: Str
  detail: Str
  parserFunction: Str
  parserLine: number
  errName: Str
  errCode: Str
  loc: haxorg_wasm.Optional<ParseSourceLoc>
}
export interface OrgDiagnosticsIncludeErrorConstructor { new(): OrgDiagnosticsIncludeError; }
export interface OrgDiagnosticsIncludeError {
  init_IncludeError_field_pass(brief: Str, targetPath: Str, workingFile: Str): void;
  init_IncludeError_default(): void;
  __eq__(other: OrgDiagnosticsIncludeError): boolean;
  brief: Str
  targetPath: Str
  workingFile: Str
}
export interface OrgDiagnosticsConvertErrorConstructor { new(): OrgDiagnosticsConvertError; }
export interface OrgDiagnosticsConvertError {
  init_ConvertError_field_pass(brief: Str, detail: Str, convertFunction: Str, convertLine: number, convertFile: Str, errName: Str, errCode: Str, loc: haxorg_wasm.Optional<ParseSourceLoc>): void;
  init_ConvertError_default(): void;
  __eq__(other: OrgDiagnosticsConvertError): boolean;
  brief: Str
  detail: Str
  convertFunction: Str
  convertLine: number
  convertFile: Str
  errName: Str
  errCode: Str
  loc: haxorg_wasm.Optional<ParseSourceLoc>
}
export interface OrgDiagnosticsInternalErrorConstructor { new(): OrgDiagnosticsInternalError; }
export interface OrgDiagnosticsInternalError {
  init_InternalError_field_pass(message: Str, function_: Str, line: number, file: Str, loc: haxorg_wasm.Optional<ParseSourceLoc>): void;
  init_InternalError_default(): void;
  __eq__(other: OrgDiagnosticsInternalError): boolean;
  message: Str
  function: Str
  line: number
  file: Str
  loc: haxorg_wasm.Optional<ParseSourceLoc>
}
export enum OrgDiagnosticsKind {
  ParseTokenError,
  ParseError = 1,
  IncludeError = 2,
  ConvertError = 3,
  InternalError = 4,
}
export type OrgDiagnosticsData = haxorg_wasm.StdVariant<OrgDiagnosticsParseTokenError, OrgDiagnosticsParseError, OrgDiagnosticsIncludeError, OrgDiagnosticsConvertError, OrgDiagnosticsInternalError>;
export interface OrgConstructor { new(): Org; }
export interface Org {
  getKind(): OrgSemKind;
  push_back(sub: Org): void;
  size(): number;
  insert(pos: number, node: Org): void;
  at(idx: number): Org;
  is(kind: OrgSemKind): boolean;
  loc: haxorg_wasm.Optional<ParseSourceLoc>
  subnodes: haxorg_wasm.HstdVec<Org>
}
export interface ImmOrgConstructor { new(): ImmOrg; }
export interface ImmOrg {  }
export interface ImmIdConstructor { new(): ImmId; }
export interface ImmId {
  getKind(): OrgSemKind;
  is(kind: OrgSemKind): boolean;
  getNodeIndex(): ImmIdNodeIdxT;
  getReadableId(): string;
}
export interface BackwardsIndexConstructor { new(): BackwardsIndex; }
export interface BackwardsIndex { value: number }
export interface UserTimeBreakdownConstructor { new(): UserTimeBreakdown; }
export interface UserTimeBreakdown {
  year: haxorg_wasm.Optional<number>
  month: haxorg_wasm.Optional<number>
  day: haxorg_wasm.Optional<number>
  hour: haxorg_wasm.Optional<number>
  minute: haxorg_wasm.Optional<number>
  second: haxorg_wasm.Optional<number>
  zone: haxorg_wasm.Optional<string>
}
export interface UserTimeConstructor { new(): UserTime; }
export interface UserTime {
  getBreakdown(): UserTimeBreakdown;
  format(): string;
  getTimeDeltaSeconds(other: UserTime): Int64_t;
  toUnixTimestamp(): Int64_t;
}
export interface ParseSourceFileIdConstructor { new(): ParseSourceFileId; }
export interface ParseSourceFileId {  }
export interface ParseSourceManagerConstructor { new(): ParseSourceManager; }
export interface ParseSourceManager {
  getPath(id: ParseSourceFileId): string;
  getId(path: string): ParseSourceFileId;
  getSourceContent(id: ParseSourceFileId): string;
  getContentTextForPath(path: string): string;
  addSource(path: string, content: string): ParseSourceFileId;
}
export interface ParseSourceLocConstructor { new(): ParseSourceLoc; }
export interface ParseSourceLoc {
  line: number
  column: number
  file_id: ParseSourceFileId
  pos: number
}
export interface OrgJsonConstructor { new(): OrgJson; }
export interface OrgJson {
  getKind(): OrgJsonKind;
  getJsonString(): string;
  atIndex(idx: number): OrgJson;
  atField(name: string): OrgJson;
  getString(): string;
  getField(name: string): OrgJson;
  getItem(index: number): OrgJson;
  getInt(): number;
  getBool(): boolean;
  getArray(): haxorg_wasm.HstdVec<OrgJson>;
  dump(indent: number): string;
}
export interface OperationsTracerConstructor { new(): OperationsTracer; }
export interface OperationsTracer {
  setTraceFileStr(outfile: string, overwrite: boolean): void;
  sendMessage(value: string, function_: string, line: number, file: string): void;
  traceToFile: boolean
  traceToBuffer: boolean
  traceStructured: boolean
  traceColored: boolean
  traceBuffer: string
}
export interface ReportSourceCacheConstructor { new(): ReportSourceCache; }
export interface ReportSourceCache {  }
export interface ReportConstructor { new(): Report; }
export interface Report {  }
export interface ParseOrgParseFragmentConstructor { new(): ParseOrgParseFragment; }
export interface ParseOrgParseFragment {
  baseLine: number
  baseCol: number
  text: string
}
export interface OrgParseParametersConstructor { new(): OrgParseParameters; }
export interface OrgParseParameters {
  baseTokenTracePath: haxorg_wasm.Optional<string>
  tokenTracePath: haxorg_wasm.Optional<string>
  parseTracePath: haxorg_wasm.Optional<string>
  semTracePath: haxorg_wasm.Optional<string>
}
export interface OrgDirectoryParseParametersConstructor { new(): OrgDirectoryParseParameters; }
export interface OrgDirectoryParseParameters {  }
export interface ParseContextConstructor { new(): ParseContext; }
export interface ParseContext {
  ParseContextDefault(): ParseContext;
  ParseContextWithManager(source: StdShared_ptrOfParseSourceManager<ParseSourceManager>): ParseContext;
  getDiagnosticStrings(): StdShared_ptrOfReportSourceCache<ReportSourceCache>;
  addSource(path: string, content: string): ParseSourceFileId;
  parseFileOpts(file: string, opts: OrgParseParameters): Org;
  parseFile(file: string): Org;
  parseString(text: string, file_name: string): Org;
  parseStringOpts(text: string, file_name: string, opts: OrgParseParameters): Org;
  parseDirectory(path: string): haxorg_wasm.Optional<Org>;
  parseDirectoryOpts(path: string, opts: OrgDirectoryParseParameters): haxorg_wasm.Optional<Org>;
  parseFileWithIncludes(file: string, opts: OrgDirectoryParseParameters): File;
  collectDiagnostics(tree: Org, cache: StdShared_ptrOfReportSourceCache<ReportSourceCache>): haxorg_wasm.HstdVec<Report>;
  collectErrorNodes(tree: Org): haxorg_wasm.HstdVec<ErrorGroup>;
}
export interface ImmReflFieldIdConstructor { new(): ImmReflFieldId; }
export interface ImmReflFieldId { getName(): Str; }
export interface ImmSubnodeAccessStepConstructor { new(): ImmSubnodeAccessStep; }
export interface ImmSubnodeAccessStep {  }
export interface ImmTreeAccessPathConstructor { new(): ImmTreeAccessPath; }
export interface ImmTreeAccessPath {
  empty(): boolean;
  root: ImmId
  path: ImmTreeAccessPathStore
}
export interface ImmUniqIdConstructor { new(): ImmUniqId; }
export interface ImmUniqId {  }
export interface ImmSemSerdeConfigConstructor { new(): ImmSemSerdeConfig; }
export interface ImmSemSerdeConfig {  }
export interface ImmAstReplaceEpochConstructor { new(): ImmAstReplaceEpoch; }
export interface ImmAstReplaceEpoch {  }
export interface ImmAstContextConstructor { new(): ImmAstContext; }
export interface ImmAstContext {
  addRoot(data: Org): ImmAstVersion;
  getEmptyVersion(): ImmAstVersion;
  get(id: ImmId, config: ImmSemSerdeConfig): Org;
}
export interface ImmAstVersionConstructor { new(): ImmAstVersion; }
export interface ImmAstVersion {
  getRoot(): ImmId;
  getRootAdapter(): ImmAdapter;
  getContext(): ImmAstContext;
  getEpoch(): ImmAstReplaceEpoch;
}
export interface ImmAdapterConstructor { new(): ImmAdapter; }
export interface ImmAdapter {
  size(): number;
  isNil(): boolean;
  isRoot(): boolean;
  getKind(): OrgSemKind;
  uniq(): ImmUniqId;
  treeReprString(): string;
  treeReprStringOpts(conf: ImmAdapterTreeReprConf): string;
  isDirectParentOf(other: ImmAdapter): boolean;
  isIndirectParentOf(other: ImmAdapter): boolean;
  isSubnodeOf(other: ImmAdapter): boolean;
  getParent(): haxorg_wasm.Optional<ImmAdapter>;
  getSelfIndex(): number;
  atPathStep(id: ImmId, idx: ImmSubnodeAccessStep): ImmAdapter;
  atField(field: ImmReflFieldId): ImmAdapter;
  atIndex(idx: number, withPath: boolean): ImmAdapter;
  atPath(path: haxorg_wasm.HstdVec<number>, withPath: boolean): ImmAdapter;
  is(kind: OrgSemKind): boolean;
  sub(withPath: boolean): haxorg_wasm.HstdVec<ImmAdapter>;
}
export interface ImmAdapterTreeReprConfConstructor { new(): ImmAdapterTreeReprConf; }
export interface ImmAdapterTreeReprConf {
  maxDepth: number
  withAuxFields: boolean
  withReflFields: boolean
  withFieldSubset: HstdSetOfStdPairOfOrgSemKindImmReflFieldId<StdPairOfOrgSemKindImmReflFieldId<OrgSemKind, ImmReflFieldId>>
}
export interface ImmAdapterVirtualBaseConstructor { new(): ImmAdapterVirtualBase; }
export interface ImmAdapterVirtualBase {  }
export interface OrgYamlExportOptsConstructor { new(): OrgYamlExportOpts; }
export interface OrgYamlExportOpts {
  skipNullFields: boolean
  skipFalseFields: boolean
  skipZeroFields: boolean
  skipLocation: boolean
  skipId: boolean
}
export interface OrgTreeExportOptsConstructor { new(): OrgTreeExportOpts; }
export interface OrgTreeExportOpts {
  withLineCol: boolean
  withOriginalId: boolean
  withSubnodeIdx: boolean
  skipEmptyFields: boolean
  startLevel: number
  withColor: boolean
  maxDepth: number
}
export interface AstTrackingPathConstructor { new(): AstTrackingPath; }
export interface AstTrackingPath {
  getParent(offset: number): Org;
  getNode(): Org;
  path: haxorg_wasm.HstdVec<Org>
}
export interface AstTrackingAlternativesConstructor { new(): AstTrackingAlternatives; }
export interface AstTrackingAlternatives {
  getAllNodes(): haxorg_wasm.HstdVec<Org>;
  getNode(): Org;
}
export interface AstTrackingGroupConstructor { new(): AstTrackingGroup; }
export interface AstTrackingGroup {
  getRadioTargetConst(): AstTrackingGroupRadioTarget;
  getTrackedHashtagConst(): AstTrackingGroupTrackedHashtag;
  getTrackedHashtagMut(): AstTrackingGroupTrackedHashtag;
  getSingleConst(): AstTrackingGroupSingle;
  getRadioTargetMut(): AstTrackingGroupRadioTarget;
  getSingleMut(): AstTrackingGroupSingle;
  isSingle(): boolean;
  isTrackedHashtag(): boolean;
  isRadioTarget(): boolean;
}
export interface AstTrackingGroupRadioTargetConstructor { new(): AstTrackingGroupRadioTarget; }
export interface AstTrackingGroupRadioTarget {
  target: AstTrackingPath
  nodes: haxorg_wasm.HstdVec<Org>
}
export interface AstTrackingGroupSingleConstructor { new(): AstTrackingGroupSingle; }
export interface AstTrackingGroupSingle { node: Org }
export interface AstTrackingGroupTrackedHashtagConstructor { new(): AstTrackingGroupTrackedHashtag; }
export interface AstTrackingGroupTrackedHashtag {
  tag: Org
  targets: haxorg_wasm.HstdMap<HashTagFlat, AstTrackingPath>
}
export interface AstTrackingMapConstructor { new(): AstTrackingMap; }
export interface AstTrackingMap {
  getIdPath(id: Str): haxorg_wasm.Optional<AstTrackingAlternatives>;
  getNamePath(id: Str): haxorg_wasm.Optional<AstTrackingAlternatives>;
  getAnchorTarget(id: Str): haxorg_wasm.Optional<AstTrackingAlternatives>;
  getFootnotePath(id: Str): haxorg_wasm.Optional<AstTrackingAlternatives>;
  footnotes: haxorg_wasm.HstdMap<Str, AstTrackingAlternatives>
  subtrees: haxorg_wasm.HstdMap<Str, AstTrackingAlternatives>
  names: haxorg_wasm.HstdMap<Str, AstTrackingAlternatives>
  anchorTargets: haxorg_wasm.HstdMap<Str, AstTrackingAlternatives>
  radioTargets: haxorg_wasm.HstdMap<Str, AstTrackingAlternatives>
  hashtagDefinitions: haxorg_wasm.HstdMap<HashTagFlat, AstTrackingAlternatives>
}
export interface SequenceSegmentConstructor { new(): SequenceSegment; }
export interface SequenceSegment {
  kind: number
  first: number
  last: number
}
export interface SequenceSegmentGroupConstructor { new(): SequenceSegmentGroup; }
export interface SequenceSegmentGroup {
  kind: number
  segments: haxorg_wasm.HstdVec<SequenceSegment>
}
export interface SequenceAnnotationTagConstructor { new(): SequenceAnnotationTag; }
export interface SequenceAnnotationTag {
  groupKind: number
  segmentKinds: haxorg_wasm.HstdVec<number>
}
export interface SequenceAnnotationConstructor { new(): SequenceAnnotation; }
export interface SequenceAnnotation {
  isAnnotatedWith(groupKind: number, segmentKind: number): boolean;
  first: number
  last: number
  annotations: haxorg_wasm.HstdVec<SequenceAnnotationTag>
}
export type ImmIdIdType = U64;
export type ImmIdNodeIdxT = U32;
export type ImmTreeAccessPathStore = haxorg_wasm.ImmVec<ImmSubnodeAccessStep>;
export interface NoNodeConstructor { new(): NoNode; }
export interface NoNode {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface ErrorItemConstructor { new(): ErrorItem; }
export interface ErrorItem {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  diag: OrgDiagnostics
}
export interface ErrorGroupConstructor { new(): ErrorGroup; }
export interface ErrorGroup {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  diagnostics: haxorg_wasm.HstdVec<ErrorItem>
}
export interface StmtConstructor { new(): Stmt; }
export interface Stmt {
  getAttached(kind: haxorg_wasm.Optional<Str>): haxorg_wasm.HstdVec<Org>;
  getCaption(): haxorg_wasm.HstdVec<Org>;
  getName(): haxorg_wasm.HstdVec<Str>;
  getAttrs(kind: haxorg_wasm.Optional<Str>): haxorg_wasm.HstdVec<AttrValue>;
  getFirstAttr(kind: Str): haxorg_wasm.Optional<AttrValue>;
  getFirstAttrString(kind: Str): haxorg_wasm.Optional<Str>;
  getFirstAttrInt(kind: Str): haxorg_wasm.Optional<number>;
  getFirstAttrBool(kind: Str): haxorg_wasm.Optional<boolean>;
  getFirstAttrDouble(kind: Str): haxorg_wasm.Optional<number>;
  getFirstAttrLisp(kind: Str): haxorg_wasm.Optional<AttrValueLispValue>;
  getFirstAttrKind(kind: Str): haxorg_wasm.Optional<AttrValueKind>;
  get_unidata_runtime_type(): string;
  attached: haxorg_wasm.HstdVec<Org>
}
export interface InlineConstructor { new(): Inline; }
export interface Inline { get_unidata_runtime_type(): string; }
export interface StmtListConstructor { new(): StmtList; }
export interface StmtList {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface EmptyConstructor { new(): Empty; }
export interface Empty {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface LeafConstructor { new(): Leaf; }
export interface Leaf {
  getText(): Str;
  get_unidata_runtime_type(): string;
  text: Str
}
export interface TimeConstructor { new(): Time; }
export interface Time {
  getKind(): OrgSemKind;
  getYear(): haxorg_wasm.Optional<number>;
  getMonth(): haxorg_wasm.Optional<number>;
  getDay(): haxorg_wasm.Optional<number>;
  getHour(): haxorg_wasm.Optional<number>;
  getMinute(): haxorg_wasm.Optional<number>;
  getSecond(): haxorg_wasm.Optional<number>;
  getStaticTime(): UserTime;
  get_unidata_runtime_type(): string;
  isStatic(): boolean;
  getStaticConst(): TimeStatic;
  getStaticMut(): TimeStatic;
  isDynamic(): boolean;
  getDynamicConst(): TimeDynamic;
  getDynamicMut(): TimeDynamic;
  getTimeKindStatic(__input: TimeTimeVariant): TimeTimeKind;
  getTimeKind(): TimeTimeKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): TimeTimeVariant;
  sub_variant_get_kind(): TimeTimeKind;
  isActive: boolean
  time: TimeTimeVariant
}
export interface TimeRepeatConstructor { new(): TimeRepeat; }
export interface TimeRepeat {
  mode: TimeRepeatMode
  period: TimeRepeatPeriod
  count: number
}
export enum TimeRepeatMode {
  None,
  Exact = 1,
  FirstMatch = 2,
  SameDay = 3,
}
export enum TimeRepeatPeriod {
  Year,
  Month = 1,
  Week = 2,
  Day = 3,
  Hour = 4,
  Minute = 5,
}
export interface TimeStaticConstructor { new(): TimeStatic; }
export interface TimeStatic {
  Static(): void;
  repeat: haxorg_wasm.HstdVec<TimeRepeat>
  warn: haxorg_wasm.Optional<TimeRepeat>
  time: UserTime
}
export interface TimeDynamicConstructor { new(): TimeDynamic; }
export interface TimeDynamic {
  Dynamic(): void;
  expr: LispCode
}
export enum TimeTimeKind {
  Static,
  Dynamic = 1,
}
export type TimeTimeVariant = haxorg_wasm.StdVariant<TimeStatic, TimeDynamic>;
export interface TimeRangeConstructor { new(): TimeRange; }
export interface TimeRange {
  getKind(): OrgSemKind;
  getClockedTimeSeconds(): haxorg_wasm.Optional<Int64_t>;
  get_unidata_runtime_type(): string;
  from: Time
  to: Time
}
export interface MacroConstructor { new(): Macro; }
export interface Macro {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  name: Str
  attrs: AttrGroup
}
export interface SymbolConstructor { new(): Symbol; }
export interface Symbol {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  name: Str
  parameters: haxorg_wasm.HstdVec<SymbolParam>
  positional: haxorg_wasm.HstdVec<Org>
}
export interface SymbolParamConstructor { new(): SymbolParam; }
export interface SymbolParam {
  key: haxorg_wasm.Optional<Str>
  value: Str
}
export interface ErrorSkipGroupConstructor { new(): ErrorSkipGroup; }
export interface ErrorSkipGroup {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  skipped: haxorg_wasm.HstdVec<ErrorSkipToken>
}
export interface MarkupConstructor { new(): Markup; }
export interface Markup { get_unidata_runtime_type(): string; }
export interface RadioTargetConstructor { new(): RadioTarget; }
export interface RadioTarget {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  words: haxorg_wasm.HstdVec<Str>
}
export interface LatexConstructor { new(): Latex; }
export interface Latex {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface SubtreeLogConstructor { new(): SubtreeLog; }
export interface SubtreeLog {
  getKind(): OrgSemKind;
  setDescription(desc: StmtList): void;
  get_unidata_runtime_type(): string;
  head: SubtreeLogHead
  desc: haxorg_wasm.Optional<StmtList>
}
export interface SubtreeConstructor { new(): Subtree; }
export interface Subtree {
  getKind(): OrgSemKind;
  getTimePeriods(kinds: haxorg_wasm.IntSet<SubtreePeriodKind>): haxorg_wasm.HstdVec<SubtreePeriod>;
  getProperties(kind: Str, subkind: haxorg_wasm.Optional<Str>): haxorg_wasm.HstdVec<NamedProperty>;
  getProperty(kind: Str, subkind: haxorg_wasm.Optional<Str>): haxorg_wasm.Optional<NamedProperty>;
  removeProperty(kind: Str, subkind: haxorg_wasm.Optional<Str>): void;
  setProperty(value: NamedProperty): void;
  setPropertyStrValue(value: Str, kind: Str, subkind: haxorg_wasm.Optional<Str>): void;
  getCleanTitle(): Str;
  getTodoKeyword(): haxorg_wasm.Optional<Str>;
  get_unidata_runtime_type(): string;
  level: number
  treeId: haxorg_wasm.Optional<Str>
  todo: haxorg_wasm.Optional<Str>
  completion: haxorg_wasm.Optional<SubtreeCompletion>
  description: haxorg_wasm.Optional<Paragraph>
  tags: haxorg_wasm.HstdVec<HashTag>
  title: Paragraph
  logbook: haxorg_wasm.HstdVec<SubtreeLog>
  properties: haxorg_wasm.HstdVec<NamedProperty>
  closed: haxorg_wasm.Optional<Time>
  deadline: haxorg_wasm.Optional<Time>
  scheduled: haxorg_wasm.Optional<Time>
  isComment: boolean
  isArchived: boolean
  priority: haxorg_wasm.Optional<Str>
}
export interface ColonExampleConstructor { new(): ColonExample; }
export interface ColonExample {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface CallConstructor { new(): Call; }
export interface Call {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  name: Str
  attrs: AttrGroup
  isCommand: boolean
}
export interface ListItemConstructor { new(): ListItem; }
export interface ListItem {
  getKind(): OrgSemKind;
  isDescriptionItem(): boolean;
  getCleanHeader(): haxorg_wasm.Optional<Str>;
  get_unidata_runtime_type(): string;
  checkbox: CheckboxState
  header: haxorg_wasm.Optional<Paragraph>
  bullet: haxorg_wasm.Optional<Str>
}
export interface DocumentOptionsConstructor { new(): DocumentOptions; }
export interface DocumentOptions {
  getKind(): OrgSemKind;
  getProperties(kind: Str, subKind: haxorg_wasm.Optional<Str>): haxorg_wasm.HstdVec<NamedProperty>;
  getProperty(kind: Str, subKind: haxorg_wasm.Optional<Str>): haxorg_wasm.Optional<NamedProperty>;
  get_unidata_runtime_type(): string;
  initialVisibility: InitialSubtreeVisibility
  properties: haxorg_wasm.HstdVec<NamedProperty>
  exportConfig: DocumentExportConfig
  fixedWidthSections: haxorg_wasm.Optional<boolean>
  linkVisibility: haxorg_wasm.Optional<LinkVisibility>
  blockVisibility: haxorg_wasm.Optional<BlockVisibility>
  startupIndented: haxorg_wasm.Optional<boolean>
  category: haxorg_wasm.Optional<Str>
  setupfile: haxorg_wasm.Optional<Str>
  maxSubtreeLevelExport: haxorg_wasm.Optional<number>
  columns: haxorg_wasm.Optional<ColumnView>
  todoKeywords: haxorg_wasm.HstdVec<TodoKeyword>
  doneKeywords: haxorg_wasm.HstdVec<TodoKeyword>
}
export interface DocumentFragmentConstructor { new(): DocumentFragment; }
export interface DocumentFragment {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  baseLine: number
  baseCol: number
}
export interface CriticMarkupConstructor { new(): CriticMarkup; }
export interface CriticMarkup {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  kind: CriticMarkupKind
}
export enum CriticMarkupKind {
  Deletion,
  Addition = 1,
  Substitution = 2,
  Highlighting = 3,
  Comment = 4,
}
export interface DocumentConstructor { new(): Document; }
export interface Document {
  getKind(): OrgSemKind;
  getProperties(kind: Str, subKind: haxorg_wasm.Optional<Str>): haxorg_wasm.HstdVec<NamedProperty>;
  getProperty(kind: Str, subKind: haxorg_wasm.Optional<Str>): haxorg_wasm.Optional<NamedProperty>;
  get_unidata_runtime_type(): string;
  title: haxorg_wasm.Optional<Paragraph>
  author: haxorg_wasm.Optional<Paragraph>
  creator: haxorg_wasm.Optional<Paragraph>
  filetags: haxorg_wasm.HstdVec<HashTag>
  email: haxorg_wasm.Optional<RawText>
  language: haxorg_wasm.HstdVec<Str>
  options: DocumentOptions
  exportFileName: haxorg_wasm.Optional<Str>
}
export interface FileTargetConstructor { new(): FileTarget; }
export interface FileTarget {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  path: Str
  line: haxorg_wasm.Optional<number>
  searchTarget: haxorg_wasm.Optional<Str>
  restrictToHeadlines: boolean
  targetId: haxorg_wasm.Optional<Str>
  regexp: haxorg_wasm.Optional<Str>
}
export interface TextSeparatorConstructor { new(): TextSeparator; }
export interface TextSeparator {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface DocumentGroupConstructor { new(): DocumentGroup; }
export interface DocumentGroup {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface FileConstructor { new(): File; }
export interface File {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  isDocument(): boolean;
  getDocumentConst(): FileDocument;
  getDocumentMut(): FileDocument;
  isAttachment(): boolean;
  getAttachmentConst(): FileAttachment;
  getAttachmentMut(): FileAttachment;
  isSource(): boolean;
  getSourceConst(): FileSource;
  getSourceMut(): FileSource;
  getFileKindStatic(__input: FileData): FileKind;
  getFileKind(): FileKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): FileData;
  sub_variant_get_kind(): FileKind;
  relPath: Str
  absPath: Str
  data: FileData
}
export interface FileDocumentConstructor { new(): FileDocument; }
export interface FileDocument {  }
export interface FileAttachmentConstructor { new(): FileAttachment; }
export interface FileAttachment {  }
export interface FileSourceConstructor { new(): FileSource; }
export interface FileSource {  }
export enum FileKind {
  Document,
  Attachment = 1,
  Source = 2,
}
export type FileData = haxorg_wasm.StdVariant<FileDocument, FileAttachment, FileSource>;
export interface DirectoryConstructor { new(): Directory; }
export interface Directory {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  relPath: Str
  absPath: Str
}
export interface SymlinkConstructor { new(): Symlink; }
export interface Symlink {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  isDirectory: boolean
  absPath: Str
}
export interface CmdIncludeConstructor { new(): CmdInclude; }
export interface CmdInclude {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  isExample(): boolean;
  getExampleConst(): CmdIncludeExample;
  getExampleMut(): CmdIncludeExample;
  isExport(): boolean;
  getExportConst(): CmdIncludeExport;
  getExportMut(): CmdIncludeExport;
  isCustom(): boolean;
  getCustomConst(): CmdIncludeCustom;
  getCustomMut(): CmdIncludeCustom;
  isSrc(): boolean;
  getSrcConst(): CmdIncludeSrc;
  getSrcMut(): CmdIncludeSrc;
  isOrgDocument(): boolean;
  getOrgDocumentConst(): CmdIncludeOrgDocument;
  getOrgDocumentMut(): CmdIncludeOrgDocument;
  getIncludeKindStatic(__input: CmdIncludeData): CmdIncludeKind;
  getIncludeKind(): CmdIncludeKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): CmdIncludeData;
  sub_variant_get_kind(): CmdIncludeKind;
  path: Str
  firstLine: haxorg_wasm.Optional<number>
  lastLine: haxorg_wasm.Optional<number>
  data: CmdIncludeData
}
export interface CmdIncludeIncludeBaseConstructor { new(): CmdIncludeIncludeBase; }
export interface CmdIncludeIncludeBase {  }
export interface CmdIncludeExampleConstructor { new(): CmdIncludeExample; }
export interface CmdIncludeExample {  }
export interface CmdIncludeExportConstructor { new(): CmdIncludeExport; }
export interface CmdIncludeExport { language: Str }
export interface CmdIncludeCustomConstructor { new(): CmdIncludeCustom; }
export interface CmdIncludeCustom { blockName: Str }
export interface CmdIncludeSrcConstructor { new(): CmdIncludeSrc; }
export interface CmdIncludeSrc { language: Str }
export interface CmdIncludeOrgDocumentConstructor { new(): CmdIncludeOrgDocument; }
export interface CmdIncludeOrgDocument {
  onlyContent: haxorg_wasm.Optional<boolean>
  subtreePath: haxorg_wasm.Optional<SubtreePath>
  minLevel: haxorg_wasm.Optional<number>
  customIdTarget: haxorg_wasm.Optional<Str>
}
export enum CmdIncludeKind {
  Example,
  Export = 1,
  Custom = 2,
  Src = 3,
  OrgDocument = 4,
}
export type CmdIncludeData = haxorg_wasm.StdVariant<CmdIncludeExample, CmdIncludeExport, CmdIncludeCustom, CmdIncludeSrc, CmdIncludeOrgDocument>;
export interface ImmNoNodeConstructor { new(): ImmNoNode; }
export interface ImmNoNode {
  getKind(): OrgSemKind;
  __eq__(other: ImmNoNode): boolean;
}
export interface ImmErrorItemConstructor { new(): ImmErrorItem; }
export interface ImmErrorItem {
  getKind(): OrgSemKind;
  __eq__(other: ImmErrorItem): boolean;
  diag: OrgDiagnostics
}
export interface ImmErrorGroupConstructor { new(): ImmErrorGroup; }
export interface ImmErrorGroup {
  getKind(): OrgSemKind;
  __eq__(other: ImmErrorGroup): boolean;
  diagnostics: ImmVecOfImmIdTErrorItemOfImmErrorItem<ImmIdTErrorItem<ImmErrorItem>>
}
export interface ImmStmtConstructor { new(): ImmStmt; }
export interface ImmStmt {
  __eq__(other: ImmStmt): boolean;
  attached: ImmVecOfImmIdTOfImmOrg<haxorg_wasm.ImmIdT<ImmOrg>>
}
export interface ImmInlineConstructor { new(): ImmInline; }
export interface ImmInline { __eq__(other: ImmInline): boolean; }
export interface ImmStmtListConstructor { new(): ImmStmtList; }
export interface ImmStmtList {
  getKind(): OrgSemKind;
  __eq__(other: ImmStmtList): boolean;
}
export interface ImmEmptyConstructor { new(): ImmEmpty; }
export interface ImmEmpty {
  getKind(): OrgSemKind;
  __eq__(other: ImmEmpty): boolean;
}
export interface ImmLeafConstructor { new(): ImmLeaf; }
export interface ImmLeaf {
  __eq__(other: ImmLeaf): boolean;
  text: ImmBoxOfStr<Str>
}
export interface ImmTimeConstructor { new(): ImmTime; }
export interface ImmTime {
  getKind(): OrgSemKind;
  __eq__(other: ImmTime): boolean;
  isStatic(): boolean;
  getStaticConst(): ImmTimeStatic;
  getStaticMut(): ImmTimeStatic;
  isDynamic(): boolean;
  getDynamicConst(): ImmTimeDynamic;
  getDynamicMut(): ImmTimeDynamic;
  getTimeKindStatic(__input: ImmTimeTimeVariant): ImmTimeTimeKind;
  getTimeKind(): ImmTimeTimeKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): ImmTimeTimeVariant;
  sub_variant_get_kind(): ImmTimeTimeKind;
  isActive: boolean
  time: ImmTimeTimeVariant
}
export interface ImmTimeRepeatConstructor { new(): ImmTimeRepeat; }
export interface ImmTimeRepeat {
  __eq__(other: ImmTimeRepeat): boolean;
  mode: ImmTimeRepeatMode
  period: ImmTimeRepeatPeriod
  count: number
}
export type ImmTimeRepeatMode = TimeRepeatMode;
export type ImmTimeRepeatPeriod = TimeRepeatPeriod;
export interface ImmTimeStaticConstructor { new(): ImmTimeStatic; }
export interface ImmTimeStatic {
  Static(): void;
  __eq__(other: ImmTimeStatic): boolean;
  repeat: ImmVecOfImmTimeRepeat<ImmTimeRepeat>
  warn: ImmBoxOfOptOfImmTimeRepeat<haxorg_wasm.Optional<ImmTimeRepeat>>
  time: UserTime
}
export interface ImmTimeDynamicConstructor { new(): ImmTimeDynamic; }
export interface ImmTimeDynamic {
  Dynamic(): void;
  __eq__(other: ImmTimeDynamic): boolean;
  expr: LispCode
}
export type ImmTimeTimeKind = TimeTimeKind;
export type ImmTimeTimeVariant = haxorg_wasm.StdVariant<ImmTimeStatic, ImmTimeDynamic>;
export interface ImmTimeRangeConstructor { new(): ImmTimeRange; }
export interface ImmTimeRange {
  getKind(): OrgSemKind;
  __eq__(other: ImmTimeRange): boolean;
  from: ImmIdTTime<ImmTime>
  to: ImmIdTTime<ImmTime>
}
export interface ImmMacroConstructor { new(): ImmMacro; }
export interface ImmMacro {
  getKind(): OrgSemKind;
  __eq__(other: ImmMacro): boolean;
  name: ImmBoxOfStr<Str>
  attrs: AttrGroup
}
export interface ImmSymbolConstructor { new(): ImmSymbol; }
export interface ImmSymbol {
  getKind(): OrgSemKind;
  __eq__(other: ImmSymbol): boolean;
  name: ImmBoxOfStr<Str>
  parameters: ImmVecOfImmSymbolParam<ImmSymbolParam>
  positional: ImmVecOfImmIdTOfImmOrg<haxorg_wasm.ImmIdT<ImmOrg>>
}
export interface ImmSymbolParamConstructor { new(): ImmSymbolParam; }
export interface ImmSymbolParam {
  __eq__(other: ImmSymbolParam): boolean;
  key: ImmBoxOfOptOfStr<haxorg_wasm.Optional<Str>>
  value: ImmBoxOfStr<Str>
}
export interface ImmErrorSkipGroupConstructor { new(): ImmErrorSkipGroup; }
export interface ImmErrorSkipGroup {
  getKind(): OrgSemKind;
  __eq__(other: ImmErrorSkipGroup): boolean;
  skipped: ImmVecOfImmIdTErrorSkipTokenOfImmErrorSkipToken<ImmIdTErrorSkipToken<ImmErrorSkipToken>>
}
export interface ImmMarkupConstructor { new(): ImmMarkup; }
export interface ImmMarkup { __eq__(other: ImmMarkup): boolean; }
export interface ImmRadioTargetConstructor { new(): ImmRadioTarget; }
export interface ImmRadioTarget {
  getKind(): OrgSemKind;
  __eq__(other: ImmRadioTarget): boolean;
  words: ImmVecOfStr<Str>
}
export interface ImmLatexConstructor { new(): ImmLatex; }
export interface ImmLatex {
  getKind(): OrgSemKind;
  __eq__(other: ImmLatex): boolean;
}
export interface ImmSubtreeLogConstructor { new(): ImmSubtreeLog; }
export interface ImmSubtreeLog {
  getKind(): OrgSemKind;
  __eq__(other: ImmSubtreeLog): boolean;
  head: SubtreeLogHead
  desc: ImmBoxOfOptOfImmIdTStmtListOfImmStmtList<haxorg_wasm.Optional<ImmIdTStmtList<ImmStmtList>>>
}
export interface ImmSubtreeConstructor { new(): ImmSubtree; }
export interface ImmSubtree {
  getKind(): OrgSemKind;
  __eq__(other: ImmSubtree): boolean;
  level: number
  treeId: ImmBoxOfOptOfStr<haxorg_wasm.Optional<Str>>
  todo: ImmBoxOfOptOfStr<haxorg_wasm.Optional<Str>>
  completion: ImmBoxOfOptOfSubtreeCompletion<haxorg_wasm.Optional<SubtreeCompletion>>
  description: ImmBoxOfOptOfImmIdTParagraphOfImmParagraph<haxorg_wasm.Optional<ImmIdTParagraph<ImmParagraph>>>
  tags: ImmVecOfImmIdTHashTagOfImmHashTag<ImmIdTHashTag<ImmHashTag>>
  title: ImmIdTParagraph<ImmParagraph>
  logbook: ImmVecOfImmIdTSubtreeLogOfImmSubtreeLog<ImmIdTSubtreeLog<ImmSubtreeLog>>
  properties: ImmVecOfNamedProperty<NamedProperty>
  closed: ImmBoxOfOptOfImmIdTTimeOfImmTime<haxorg_wasm.Optional<ImmIdTTime<ImmTime>>>
  deadline: ImmBoxOfOptOfImmIdTTimeOfImmTime<haxorg_wasm.Optional<ImmIdTTime<ImmTime>>>
  scheduled: ImmBoxOfOptOfImmIdTTimeOfImmTime<haxorg_wasm.Optional<ImmIdTTime<ImmTime>>>
  isComment: boolean
  isArchived: boolean
  priority: ImmBoxOfOptOfStr<haxorg_wasm.Optional<Str>>
}
export interface ImmColonExampleConstructor { new(): ImmColonExample; }
export interface ImmColonExample {
  getKind(): OrgSemKind;
  __eq__(other: ImmColonExample): boolean;
}
export interface ImmCallConstructor { new(): ImmCall; }
export interface ImmCall {
  getKind(): OrgSemKind;
  __eq__(other: ImmCall): boolean;
  name: ImmBoxOfStr<Str>
  attrs: AttrGroup
  isCommand: boolean
}
export interface ImmListItemConstructor { new(): ImmListItem; }
export interface ImmListItem {
  getKind(): OrgSemKind;
  __eq__(other: ImmListItem): boolean;
  checkbox: CheckboxState
  header: ImmBoxOfOptOfImmIdTParagraphOfImmParagraph<haxorg_wasm.Optional<ImmIdTParagraph<ImmParagraph>>>
  bullet: ImmBoxOfOptOfStr<haxorg_wasm.Optional<Str>>
}
export interface ImmDocumentOptionsConstructor { new(): ImmDocumentOptions; }
export interface ImmDocumentOptions {
  getKind(): OrgSemKind;
  __eq__(other: ImmDocumentOptions): boolean;
  initialVisibility: InitialSubtreeVisibility
  properties: ImmVecOfNamedProperty<NamedProperty>
  exportConfig: DocumentExportConfig
  fixedWidthSections: ImmBoxOfOptOfBool<haxorg_wasm.Optional<boolean>>
  linkVisibility: ImmBoxOfOptOfLinkVisibility<haxorg_wasm.Optional<LinkVisibility>>
  blockVisibility: ImmBoxOfOptOfBlockVisibility<haxorg_wasm.Optional<BlockVisibility>>
  startupIndented: ImmBoxOfOptOfBool<haxorg_wasm.Optional<boolean>>
  category: ImmBoxOfOptOfStr<haxorg_wasm.Optional<Str>>
  setupfile: ImmBoxOfOptOfStr<haxorg_wasm.Optional<Str>>
  maxSubtreeLevelExport: ImmBoxOfOptOfInt<haxorg_wasm.Optional<number>>
  columns: ImmBoxOfOptOfColumnView<haxorg_wasm.Optional<ColumnView>>
  todoKeywords: ImmVecOfTodoKeyword<TodoKeyword>
  doneKeywords: ImmVecOfTodoKeyword<TodoKeyword>
}
export interface ImmDocumentFragmentConstructor { new(): ImmDocumentFragment; }
export interface ImmDocumentFragment {
  getKind(): OrgSemKind;
  __eq__(other: ImmDocumentFragment): boolean;
  baseLine: number
  baseCol: number
}
export interface ImmCriticMarkupConstructor { new(): ImmCriticMarkup; }
export interface ImmCriticMarkup {
  getKind(): OrgSemKind;
  __eq__(other: ImmCriticMarkup): boolean;
  kind: ImmCriticMarkupKind
}
export type ImmCriticMarkupKind = CriticMarkupKind;
export interface ImmDocumentConstructor { new(): ImmDocument; }
export interface ImmDocument {
  getKind(): OrgSemKind;
  __eq__(other: ImmDocument): boolean;
  title: ImmBoxOfOptOfImmIdTParagraphOfImmParagraph<haxorg_wasm.Optional<ImmIdTParagraph<ImmParagraph>>>
  author: ImmBoxOfOptOfImmIdTParagraphOfImmParagraph<haxorg_wasm.Optional<ImmIdTParagraph<ImmParagraph>>>
  creator: ImmBoxOfOptOfImmIdTParagraphOfImmParagraph<haxorg_wasm.Optional<ImmIdTParagraph<ImmParagraph>>>
  filetags: ImmVecOfImmIdTHashTagOfImmHashTag<ImmIdTHashTag<ImmHashTag>>
  email: ImmBoxOfOptOfImmIdTRawTextOfImmRawText<haxorg_wasm.Optional<ImmIdTRawText<ImmRawText>>>
  language: ImmVecOfStr<Str>
  options: ImmIdTDocumentOptions<ImmDocumentOptions>
  exportFileName: ImmBoxOfOptOfStr<haxorg_wasm.Optional<Str>>
}
export interface ImmFileTargetConstructor { new(): ImmFileTarget; }
export interface ImmFileTarget {
  getKind(): OrgSemKind;
  __eq__(other: ImmFileTarget): boolean;
  path: ImmBoxOfStr<Str>
  line: ImmBoxOfOptOfInt<haxorg_wasm.Optional<number>>
  searchTarget: ImmBoxOfOptOfStr<haxorg_wasm.Optional<Str>>
  restrictToHeadlines: boolean
  targetId: ImmBoxOfOptOfStr<haxorg_wasm.Optional<Str>>
  regexp: ImmBoxOfOptOfStr<haxorg_wasm.Optional<Str>>
}
export interface ImmTextSeparatorConstructor { new(): ImmTextSeparator; }
export interface ImmTextSeparator {
  getKind(): OrgSemKind;
  __eq__(other: ImmTextSeparator): boolean;
}
export interface ImmDocumentGroupConstructor { new(): ImmDocumentGroup; }
export interface ImmDocumentGroup {
  getKind(): OrgSemKind;
  __eq__(other: ImmDocumentGroup): boolean;
}
export interface ImmFileConstructor { new(): ImmFile; }
export interface ImmFile {
  getKind(): OrgSemKind;
  __eq__(other: ImmFile): boolean;
  isDocument(): boolean;
  getDocumentConst(): ImmFileDocument;
  getDocumentMut(): ImmFileDocument;
  isAttachment(): boolean;
  getAttachmentConst(): ImmFileAttachment;
  getAttachmentMut(): ImmFileAttachment;
  isSource(): boolean;
  getSourceConst(): ImmFileSource;
  getSourceMut(): ImmFileSource;
  getFileKindStatic(__input: ImmFileData): ImmFileKind;
  getFileKind(): ImmFileKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): ImmFileData;
  sub_variant_get_kind(): ImmFileKind;
  relPath: ImmBoxOfStr<Str>
  absPath: ImmBoxOfStr<Str>
  data: ImmFileData
}
export interface ImmFileDocumentConstructor { new(): ImmFileDocument; }
export interface ImmFileDocument { __eq__(other: ImmFileDocument): boolean; }
export interface ImmFileAttachmentConstructor { new(): ImmFileAttachment; }
export interface ImmFileAttachment { __eq__(other: ImmFileAttachment): boolean; }
export interface ImmFileSourceConstructor { new(): ImmFileSource; }
export interface ImmFileSource { __eq__(other: ImmFileSource): boolean; }
export type ImmFileKind = FileKind;
export type ImmFileData = haxorg_wasm.StdVariant<ImmFileDocument, ImmFileAttachment, ImmFileSource>;
export interface ImmDirectoryConstructor { new(): ImmDirectory; }
export interface ImmDirectory {
  getKind(): OrgSemKind;
  __eq__(other: ImmDirectory): boolean;
  relPath: ImmBoxOfStr<Str>
  absPath: ImmBoxOfStr<Str>
}
export interface ImmSymlinkConstructor { new(): ImmSymlink; }
export interface ImmSymlink {
  getKind(): OrgSemKind;
  __eq__(other: ImmSymlink): boolean;
  isDirectory: boolean
  absPath: ImmBoxOfStr<Str>
}
export interface ImmCmdIncludeConstructor { new(): ImmCmdInclude; }
export interface ImmCmdInclude {
  getKind(): OrgSemKind;
  __eq__(other: ImmCmdInclude): boolean;
  isExample(): boolean;
  getExampleConst(): ImmCmdIncludeExample;
  getExampleMut(): ImmCmdIncludeExample;
  isExport(): boolean;
  getExportConst(): ImmCmdIncludeExport;
  getExportMut(): ImmCmdIncludeExport;
  isCustom(): boolean;
  getCustomConst(): ImmCmdIncludeCustom;
  getCustomMut(): ImmCmdIncludeCustom;
  isSrc(): boolean;
  getSrcConst(): ImmCmdIncludeSrc;
  getSrcMut(): ImmCmdIncludeSrc;
  isOrgDocument(): boolean;
  getOrgDocumentConst(): ImmCmdIncludeOrgDocument;
  getOrgDocumentMut(): ImmCmdIncludeOrgDocument;
  getIncludeKindStatic(__input: ImmCmdIncludeData): ImmCmdIncludeKind;
  getIncludeKind(): ImmCmdIncludeKind;
  sub_variant_get_name(): string;
  sub_variant_get_data(): ImmCmdIncludeData;
  sub_variant_get_kind(): ImmCmdIncludeKind;
  path: ImmBoxOfStr<Str>
  firstLine: ImmBoxOfOptOfInt<haxorg_wasm.Optional<number>>
  lastLine: ImmBoxOfOptOfInt<haxorg_wasm.Optional<number>>
  data: ImmCmdIncludeData
}
export interface ImmCmdIncludeIncludeBaseConstructor { new(): ImmCmdIncludeIncludeBase; }
export interface ImmCmdIncludeIncludeBase { __eq__(other: ImmCmdIncludeIncludeBase): boolean; }
export interface ImmCmdIncludeExampleConstructor { new(): ImmCmdIncludeExample; }
export interface ImmCmdIncludeExample { __eq__(other: ImmCmdIncludeExample): boolean; }
export interface ImmCmdIncludeExportConstructor { new(): ImmCmdIncludeExport; }
export interface ImmCmdIncludeExport {
  __eq__(other: ImmCmdIncludeExport): boolean;
  language: ImmBoxOfStr<Str>
}
export interface ImmCmdIncludeCustomConstructor { new(): ImmCmdIncludeCustom; }
export interface ImmCmdIncludeCustom {
  __eq__(other: ImmCmdIncludeCustom): boolean;
  blockName: ImmBoxOfStr<Str>
}
export interface ImmCmdIncludeSrcConstructor { new(): ImmCmdIncludeSrc; }
export interface ImmCmdIncludeSrc {
  __eq__(other: ImmCmdIncludeSrc): boolean;
  language: ImmBoxOfStr<Str>
}
export interface ImmCmdIncludeOrgDocumentConstructor { new(): ImmCmdIncludeOrgDocument; }
export interface ImmCmdIncludeOrgDocument {
  __eq__(other: ImmCmdIncludeOrgDocument): boolean;
  onlyContent: ImmBoxOfOptOfBool<haxorg_wasm.Optional<boolean>>
  subtreePath: ImmBoxOfOptOfSubtreePath<haxorg_wasm.Optional<SubtreePath>>
  minLevel: ImmBoxOfOptOfInt<haxorg_wasm.Optional<number>>
  customIdTarget: ImmBoxOfOptOfStr<haxorg_wasm.Optional<Str>>
}
export type ImmCmdIncludeKind = CmdIncludeKind;
export type ImmCmdIncludeData = haxorg_wasm.StdVariant<ImmCmdIncludeExample, ImmCmdIncludeExport, ImmCmdIncludeCustom, ImmCmdIncludeSrc, ImmCmdIncludeOrgDocument>;
export interface ImmIdTNoNodeConstructor { new(): ImmIdTNoNode; }
export interface ImmIdTNoNode {  }
export interface ImmIdTErrorItemConstructor { new(): ImmIdTErrorItem; }
export interface ImmIdTErrorItem {  }
export interface ImmIdTErrorGroupConstructor { new(): ImmIdTErrorGroup; }
export interface ImmIdTErrorGroup {  }
export interface ImmIdTStmtConstructor { new(): ImmIdTStmt; }
export interface ImmIdTStmt {  }
export interface ImmIdTInlineConstructor { new(): ImmIdTInline; }
export interface ImmIdTInline {  }
export interface ImmIdTStmtListConstructor { new(): ImmIdTStmtList; }
export interface ImmIdTStmtList {  }
export interface ImmIdTEmptyConstructor { new(): ImmIdTEmpty; }
export interface ImmIdTEmpty {  }
export interface ImmIdTCmdConstructor { new(): ImmIdTCmd; }
export interface ImmIdTCmd {  }
export interface ImmIdTBlockConstructor { new(): ImmIdTBlock; }
export interface ImmIdTBlock {  }
export interface ImmIdTLineCommandConstructor { new(): ImmIdTLineCommand; }
export interface ImmIdTLineCommand {  }
export interface ImmIdTAttachedConstructor { new(): ImmIdTAttached; }
export interface ImmIdTAttached {  }
export interface ImmIdTLeafConstructor { new(): ImmIdTLeaf; }
export interface ImmIdTLeaf {  }
export interface ImmIdTCmdCaptionConstructor { new(): ImmIdTCmdCaption; }
export interface ImmIdTCmdCaption {  }
export interface ImmIdTCmdCreatorConstructor { new(): ImmIdTCmdCreator; }
export interface ImmIdTCmdCreator {  }
export interface ImmIdTCmdAuthorConstructor { new(): ImmIdTCmdAuthor; }
export interface ImmIdTCmdAuthor {  }
export interface ImmIdTCmdEmailConstructor { new(): ImmIdTCmdEmail; }
export interface ImmIdTCmdEmail {  }
export interface ImmIdTCmdLanguageConstructor { new(): ImmIdTCmdLanguage; }
export interface ImmIdTCmdLanguage {  }
export interface ImmIdTCmdColumnsConstructor { new(): ImmIdTCmdColumns; }
export interface ImmIdTCmdColumns {  }
export interface ImmIdTCmdNameConstructor { new(): ImmIdTCmdName; }
export interface ImmIdTCmdName {  }
export interface ImmIdTCmdCustomArgsConstructor { new(): ImmIdTCmdCustomArgs; }
export interface ImmIdTCmdCustomArgs {  }
export interface ImmIdTCmdCustomRawConstructor { new(): ImmIdTCmdCustomRaw; }
export interface ImmIdTCmdCustomRaw {  }
export interface ImmIdTCmdCustomTextConstructor { new(): ImmIdTCmdCustomText; }
export interface ImmIdTCmdCustomText {  }
export interface ImmIdTCmdCallConstructor { new(): ImmIdTCmdCall; }
export interface ImmIdTCmdCall {  }
export interface ImmIdTCmdTblfmConstructor { new(): ImmIdTCmdTblfm; }
export interface ImmIdTCmdTblfm {  }
export interface ImmIdTBlockCenterConstructor { new(): ImmIdTBlockCenter; }
export interface ImmIdTBlockCenter {  }
export interface ImmIdTBlockQuoteConstructor { new(): ImmIdTBlockQuote; }
export interface ImmIdTBlockQuote {  }
export interface ImmIdTBlockCommentConstructor { new(): ImmIdTBlockComment; }
export interface ImmIdTBlockComment {  }
export interface ImmIdTBlockVerseConstructor { new(): ImmIdTBlockVerse; }
export interface ImmIdTBlockVerse {  }
export interface ImmIdTBlockDynamicFallbackConstructor { new(): ImmIdTBlockDynamicFallback; }
export interface ImmIdTBlockDynamicFallback {  }
export interface ImmIdTBlockExampleConstructor { new(): ImmIdTBlockExample; }
export interface ImmIdTBlockExample {  }
export interface ImmIdTBlockExportConstructor { new(): ImmIdTBlockExport; }
export interface ImmIdTBlockExport {  }
export interface ImmIdTBlockAdmonitionConstructor { new(): ImmIdTBlockAdmonition; }
export interface ImmIdTBlockAdmonition {  }
export interface ImmIdTBlockCodeEvalResultConstructor { new(): ImmIdTBlockCodeEvalResult; }
export interface ImmIdTBlockCodeEvalResult {  }
export interface ImmIdTBlockCodeConstructor { new(): ImmIdTBlockCode; }
export interface ImmIdTBlockCode {  }
export interface ImmIdTHashTagConstructor { new(): ImmIdTHashTag; }
export interface ImmIdTHashTag {  }
export interface ImmIdTInlineFootnoteConstructor { new(): ImmIdTInlineFootnote; }
export interface ImmIdTInlineFootnote {  }
export interface ImmIdTInlineExportConstructor { new(): ImmIdTInlineExport; }
export interface ImmIdTInlineExport {  }
export interface ImmIdTTimeConstructor { new(): ImmIdTTime; }
export interface ImmIdTTime {  }
export interface ImmIdTTimeRangeConstructor { new(): ImmIdTTimeRange; }
export interface ImmIdTTimeRange {  }
export interface ImmIdTMacroConstructor { new(): ImmIdTMacro; }
export interface ImmIdTMacro {  }
export interface ImmIdTSymbolConstructor { new(): ImmIdTSymbol; }
export interface ImmIdTSymbol {  }
export interface ImmIdTEscapedConstructor { new(): ImmIdTEscaped; }
export interface ImmIdTEscaped {  }
export interface ImmIdTNewlineConstructor { new(): ImmIdTNewline; }
export interface ImmIdTNewline {  }
export interface ImmIdTSpaceConstructor { new(): ImmIdTSpace; }
export interface ImmIdTSpace {  }
export interface ImmIdTWordConstructor { new(): ImmIdTWord; }
export interface ImmIdTWord {  }
export interface ImmIdTAtMentionConstructor { new(): ImmIdTAtMention; }
export interface ImmIdTAtMention {  }
export interface ImmIdTRawTextConstructor { new(): ImmIdTRawText; }
export interface ImmIdTRawText {  }
export interface ImmIdTPunctuationConstructor { new(): ImmIdTPunctuation; }
export interface ImmIdTPunctuation {  }
export interface ImmIdTPlaceholderConstructor { new(): ImmIdTPlaceholder; }
export interface ImmIdTPlaceholder {  }
export interface ImmIdTBigIdentConstructor { new(): ImmIdTBigIdent; }
export interface ImmIdTBigIdent {  }
export interface ImmIdTTextTargetConstructor { new(): ImmIdTTextTarget; }
export interface ImmIdTTextTarget {  }
export interface ImmIdTErrorSkipTokenConstructor { new(): ImmIdTErrorSkipToken; }
export interface ImmIdTErrorSkipToken {  }
export interface ImmIdTErrorSkipGroupConstructor { new(): ImmIdTErrorSkipGroup; }
export interface ImmIdTErrorSkipGroup {  }
export interface ImmIdTMarkupConstructor { new(): ImmIdTMarkup; }
export interface ImmIdTMarkup {  }
export interface ImmIdTBoldConstructor { new(): ImmIdTBold; }
export interface ImmIdTBold {  }
export interface ImmIdTUnderlineConstructor { new(): ImmIdTUnderline; }
export interface ImmIdTUnderline {  }
export interface ImmIdTMonospaceConstructor { new(): ImmIdTMonospace; }
export interface ImmIdTMonospace {  }
export interface ImmIdTMarkQuoteConstructor { new(): ImmIdTMarkQuote; }
export interface ImmIdTMarkQuote {  }
export interface ImmIdTVerbatimConstructor { new(): ImmIdTVerbatim; }
export interface ImmIdTVerbatim {  }
export interface ImmIdTItalicConstructor { new(): ImmIdTItalic; }
export interface ImmIdTItalic {  }
export interface ImmIdTStrikeConstructor { new(): ImmIdTStrike; }
export interface ImmIdTStrike {  }
export interface ImmIdTParConstructor { new(): ImmIdTPar; }
export interface ImmIdTPar {  }
export interface ImmIdTRadioTargetConstructor { new(): ImmIdTRadioTarget; }
export interface ImmIdTRadioTarget {  }
export interface ImmIdTLatexConstructor { new(): ImmIdTLatex; }
export interface ImmIdTLatex {  }
export interface ImmIdTLinkConstructor { new(): ImmIdTLink; }
export interface ImmIdTLink {  }
export interface ImmIdTSubtreeLogConstructor { new(): ImmIdTSubtreeLog; }
export interface ImmIdTSubtreeLog {  }
export interface ImmIdTSubtreeConstructor { new(): ImmIdTSubtree; }
export interface ImmIdTSubtree {  }
export interface ImmIdTCellConstructor { new(): ImmIdTCell; }
export interface ImmIdTCell {  }
export interface ImmIdTRowConstructor { new(): ImmIdTRow; }
export interface ImmIdTRow {  }
export interface ImmIdTTableConstructor { new(): ImmIdTTable; }
export interface ImmIdTTable {  }
export interface ImmIdTParagraphConstructor { new(): ImmIdTParagraph; }
export interface ImmIdTParagraph {  }
export interface ImmIdTColonExampleConstructor { new(): ImmIdTColonExample; }
export interface ImmIdTColonExample {  }
export interface ImmIdTCmdAttrConstructor { new(): ImmIdTCmdAttr; }
export interface ImmIdTCmdAttr {  }
export interface ImmIdTCmdExportConstructor { new(): ImmIdTCmdExport; }
export interface ImmIdTCmdExport {  }
export interface ImmIdTCallConstructor { new(): ImmIdTCall; }
export interface ImmIdTCall {  }
export interface ImmIdTListConstructor { new(): ImmIdTList; }
export interface ImmIdTList {  }
export interface ImmIdTListItemConstructor { new(): ImmIdTListItem; }
export interface ImmIdTListItem {  }
export interface ImmIdTDocumentOptionsConstructor { new(): ImmIdTDocumentOptions; }
export interface ImmIdTDocumentOptions {  }
export interface ImmIdTDocumentFragmentConstructor { new(): ImmIdTDocumentFragment; }
export interface ImmIdTDocumentFragment {  }
export interface ImmIdTCriticMarkupConstructor { new(): ImmIdTCriticMarkup; }
export interface ImmIdTCriticMarkup {  }
export interface ImmIdTDocumentConstructor { new(): ImmIdTDocument; }
export interface ImmIdTDocument {  }
export interface ImmIdTFileTargetConstructor { new(): ImmIdTFileTarget; }
export interface ImmIdTFileTarget {  }
export interface ImmIdTTextSeparatorConstructor { new(): ImmIdTTextSeparator; }
export interface ImmIdTTextSeparator {  }
export interface ImmIdTDocumentGroupConstructor { new(): ImmIdTDocumentGroup; }
export interface ImmIdTDocumentGroup {  }
export interface ImmIdTFileConstructor { new(): ImmIdTFile; }
export interface ImmIdTFile {  }
export interface ImmIdTDirectoryConstructor { new(): ImmIdTDirectory; }
export interface ImmIdTDirectory {  }
export interface ImmIdTSymlinkConstructor { new(): ImmIdTSymlink; }
export interface ImmIdTSymlink {  }
export interface ImmIdTCmdIncludeConstructor { new(): ImmIdTCmdInclude; }
export interface ImmIdTCmdInclude {  }
export interface ReportSourceStrCacheConstructor { new(): ReportSourceStrCache; }
export interface ReportSourceStrCache {  }
export interface ImmAdapterOrgAPIConstructor { new(): ImmAdapterOrgAPI; }
export interface ImmAdapterOrgAPI {  }
export interface CmdConstructor { new(): Cmd; }
export interface Cmd {
  getAttrs(key: haxorg_wasm.Optional<Str>): haxorg_wasm.HstdVec<AttrValue>;
  getFirstAttr(kind: Str): haxorg_wasm.Optional<AttrValue>;
  get_unidata_runtime_type(): string;
  attrs: AttrGroup
}
export interface CmdCustomRawConstructor { new(): CmdCustomRaw; }
export interface CmdCustomRaw {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  name: Str
  isAttached: boolean
  text: Str
}
export interface CmdCustomTextConstructor { new(): CmdCustomText; }
export interface CmdCustomText {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  name: Str
  isAttached: boolean
  text: Paragraph
}
export interface BlockCommentConstructor { new(): BlockComment; }
export interface BlockComment {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface LinkConstructor { new(): Link; }
export interface Link {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  description: haxorg_wasm.Optional<Paragraph>
  target: LinkTarget
}
export interface ParagraphConstructor { new(): Paragraph; }
export interface Paragraph {
  getKind(): OrgSemKind;
  isFootnoteDefinition(): boolean;
  getFootnoteName(): haxorg_wasm.Optional<Str>;
  hasAdmonition(): boolean;
  getAdmonitions(): haxorg_wasm.HstdVec<Str>;
  getAdmonitionNodes(): haxorg_wasm.HstdVec<BigIdent>;
  hasTimestamp(): boolean;
  getTimestamps(): haxorg_wasm.HstdVec<UserTime>;
  getTimestampNodes(): haxorg_wasm.HstdVec<Time>;
  hasLeadHashtags(): boolean;
  getLeadHashtags(): haxorg_wasm.HstdVec<HashTag>;
  getBody(): haxorg_wasm.HstdVec<Org>;
  get_unidata_runtime_type(): string;
}
export interface ListConstructor { new(): List; }
export interface List {
  getKind(): OrgSemKind;
  getListAttrs(key: Str): haxorg_wasm.HstdVec<AttrValue>;
  getListFormattingMode(): ListFormattingMode;
  isDescriptionList(): boolean;
  isNumberedList(): boolean;
  get_unidata_runtime_type(): string;
}
export interface HashTagConstructor { new(): HashTag; }
export interface HashTag {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  text: HashTagText
}
export interface InlineFootnoteConstructor { new(): InlineFootnote; }
export interface InlineFootnote {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  tag: Str
  definition: haxorg_wasm.Optional<Org>
}
export interface InlineExportConstructor { new(): InlineExport; }
export interface InlineExport {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  exporter: Str
  content: Str
}
export interface EscapedConstructor { new(): Escaped; }
export interface Escaped {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface NewlineConstructor { new(): Newline; }
export interface Newline {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface SpaceConstructor { new(): Space; }
export interface Space {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface WordConstructor { new(): Word; }
export interface Word {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface AtMentionConstructor { new(): AtMention; }
export interface AtMention {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface RawTextConstructor { new(): RawText; }
export interface RawText {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface PunctuationConstructor { new(): Punctuation; }
export interface Punctuation {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface PlaceholderConstructor { new(): Placeholder; }
export interface Placeholder {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface BigIdentConstructor { new(): BigIdent; }
export interface BigIdent {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface TextTargetConstructor { new(): TextTarget; }
export interface TextTarget {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface ErrorSkipTokenConstructor { new(): ErrorSkipToken; }
export interface ErrorSkipToken {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface BoldConstructor { new(): Bold; }
export interface Bold {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface UnderlineConstructor { new(): Underline; }
export interface Underline {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface MonospaceConstructor { new(): Monospace; }
export interface Monospace {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface MarkQuoteConstructor { new(): MarkQuote; }
export interface MarkQuote {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface VerbatimConstructor { new(): Verbatim; }
export interface Verbatim {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface ItalicConstructor { new(): Italic; }
export interface Italic {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface StrikeConstructor { new(): Strike; }
export interface Strike {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface ParConstructor { new(): Par; }
export interface Par {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface ImmCmdConstructor { new(): ImmCmd; }
export interface ImmCmd {
  __eq__(other: ImmCmd): boolean;
  attrs: AttrGroup
}
export interface ImmCmdCustomRawConstructor { new(): ImmCmdCustomRaw; }
export interface ImmCmdCustomRaw {
  getKind(): OrgSemKind;
  __eq__(other: ImmCmdCustomRaw): boolean;
  name: ImmBoxOfStr<Str>
  isAttached: boolean
  text: ImmBoxOfStr<Str>
}
export interface ImmCmdCustomTextConstructor { new(): ImmCmdCustomText; }
export interface ImmCmdCustomText {
  getKind(): OrgSemKind;
  __eq__(other: ImmCmdCustomText): boolean;
  name: ImmBoxOfStr<Str>
  isAttached: boolean
  text: ImmIdTParagraph<ImmParagraph>
}
export interface ImmBlockCommentConstructor { new(): ImmBlockComment; }
export interface ImmBlockComment {
  getKind(): OrgSemKind;
  __eq__(other: ImmBlockComment): boolean;
}
export interface ImmLinkConstructor { new(): ImmLink; }
export interface ImmLink {
  getKind(): OrgSemKind;
  __eq__(other: ImmLink): boolean;
  description: ImmBoxOfOptOfImmIdTParagraphOfImmParagraph<haxorg_wasm.Optional<ImmIdTParagraph<ImmParagraph>>>
  target: LinkTarget
}
export interface ImmParagraphConstructor { new(): ImmParagraph; }
export interface ImmParagraph {
  getKind(): OrgSemKind;
  __eq__(other: ImmParagraph): boolean;
}
export interface ImmListConstructor { new(): ImmList; }
export interface ImmList {
  getKind(): OrgSemKind;
  __eq__(other: ImmList): boolean;
}
export interface ImmHashTagConstructor { new(): ImmHashTag; }
export interface ImmHashTag {
  getKind(): OrgSemKind;
  __eq__(other: ImmHashTag): boolean;
  text: HashTagText
}
export interface ImmInlineFootnoteConstructor { new(): ImmInlineFootnote; }
export interface ImmInlineFootnote {
  getKind(): OrgSemKind;
  __eq__(other: ImmInlineFootnote): boolean;
  tag: ImmBoxOfStr<Str>
  definition: ImmBoxOfOptOfImmIdTOfImmOrg<haxorg_wasm.Optional<haxorg_wasm.ImmIdT<ImmOrg>>>
}
export interface ImmInlineExportConstructor { new(): ImmInlineExport; }
export interface ImmInlineExport {
  getKind(): OrgSemKind;
  __eq__(other: ImmInlineExport): boolean;
  exporter: ImmBoxOfStr<Str>
  content: ImmBoxOfStr<Str>
}
export interface ImmEscapedConstructor { new(): ImmEscaped; }
export interface ImmEscaped {
  getKind(): OrgSemKind;
  __eq__(other: ImmEscaped): boolean;
}
export interface ImmNewlineConstructor { new(): ImmNewline; }
export interface ImmNewline {
  getKind(): OrgSemKind;
  __eq__(other: ImmNewline): boolean;
}
export interface ImmSpaceConstructor { new(): ImmSpace; }
export interface ImmSpace {
  getKind(): OrgSemKind;
  __eq__(other: ImmSpace): boolean;
}
export interface ImmWordConstructor { new(): ImmWord; }
export interface ImmWord {
  getKind(): OrgSemKind;
  __eq__(other: ImmWord): boolean;
}
export interface ImmAtMentionConstructor { new(): ImmAtMention; }
export interface ImmAtMention {
  getKind(): OrgSemKind;
  __eq__(other: ImmAtMention): boolean;
}
export interface ImmRawTextConstructor { new(): ImmRawText; }
export interface ImmRawText {
  getKind(): OrgSemKind;
  __eq__(other: ImmRawText): boolean;
}
export interface ImmPunctuationConstructor { new(): ImmPunctuation; }
export interface ImmPunctuation {
  getKind(): OrgSemKind;
  __eq__(other: ImmPunctuation): boolean;
}
export interface ImmPlaceholderConstructor { new(): ImmPlaceholder; }
export interface ImmPlaceholder {
  getKind(): OrgSemKind;
  __eq__(other: ImmPlaceholder): boolean;
}
export interface ImmBigIdentConstructor { new(): ImmBigIdent; }
export interface ImmBigIdent {
  getKind(): OrgSemKind;
  __eq__(other: ImmBigIdent): boolean;
}
export interface ImmTextTargetConstructor { new(): ImmTextTarget; }
export interface ImmTextTarget {
  getKind(): OrgSemKind;
  __eq__(other: ImmTextTarget): boolean;
}
export interface ImmErrorSkipTokenConstructor { new(): ImmErrorSkipToken; }
export interface ImmErrorSkipToken {
  getKind(): OrgSemKind;
  __eq__(other: ImmErrorSkipToken): boolean;
}
export interface ImmBoldConstructor { new(): ImmBold; }
export interface ImmBold {
  getKind(): OrgSemKind;
  __eq__(other: ImmBold): boolean;
}
export interface ImmUnderlineConstructor { new(): ImmUnderline; }
export interface ImmUnderline {
  getKind(): OrgSemKind;
  __eq__(other: ImmUnderline): boolean;
}
export interface ImmMonospaceConstructor { new(): ImmMonospace; }
export interface ImmMonospace {
  getKind(): OrgSemKind;
  __eq__(other: ImmMonospace): boolean;
}
export interface ImmMarkQuoteConstructor { new(): ImmMarkQuote; }
export interface ImmMarkQuote {
  getKind(): OrgSemKind;
  __eq__(other: ImmMarkQuote): boolean;
}
export interface ImmVerbatimConstructor { new(): ImmVerbatim; }
export interface ImmVerbatim {
  getKind(): OrgSemKind;
  __eq__(other: ImmVerbatim): boolean;
}
export interface ImmItalicConstructor { new(): ImmItalic; }
export interface ImmItalic {
  getKind(): OrgSemKind;
  __eq__(other: ImmItalic): boolean;
}
export interface ImmStrikeConstructor { new(): ImmStrike; }
export interface ImmStrike {
  getKind(): OrgSemKind;
  __eq__(other: ImmStrike): boolean;
}
export interface ImmParConstructor { new(): ImmPar; }
export interface ImmPar {
  getKind(): OrgSemKind;
  __eq__(other: ImmPar): boolean;
}
export interface ImmAdapterStmtAPIConstructor { new(): ImmAdapterStmtAPI; }
export interface ImmAdapterStmtAPI {  }
export interface ImmAdapterSubtreeAPIConstructor { new(): ImmAdapterSubtreeAPI; }
export interface ImmAdapterSubtreeAPI {  }
export interface ImmAdapterNoNodeAPIConstructor { new(): ImmAdapterNoNodeAPI; }
export interface ImmAdapterNoNodeAPI {  }
export interface ImmAdapterAttrAPIConstructor { new(): ImmAdapterAttrAPI; }
export interface ImmAdapterAttrAPI {  }
export interface ImmAdapterAttrListAPIConstructor { new(): ImmAdapterAttrListAPI; }
export interface ImmAdapterAttrListAPI {  }
export interface ImmAdapterAttrsAPIConstructor { new(): ImmAdapterAttrsAPI; }
export interface ImmAdapterAttrsAPI {  }
export interface ImmAdapterErrorItemAPIConstructor { new(): ImmAdapterErrorItemAPI; }
export interface ImmAdapterErrorItemAPI {  }
export interface ImmAdapterErrorGroupAPIConstructor { new(): ImmAdapterErrorGroupAPI; }
export interface ImmAdapterErrorGroupAPI {  }
export interface ImmAdapterErrorSkipGroupAPIConstructor { new(): ImmAdapterErrorSkipGroupAPI; }
export interface ImmAdapterErrorSkipGroupAPI {  }
export interface ImmAdapterErrorSkipTokenAPIConstructor { new(): ImmAdapterErrorSkipTokenAPI; }
export interface ImmAdapterErrorSkipTokenAPI {  }
export interface ImmAdapterStmtListAPIConstructor { new(): ImmAdapterStmtListAPI; }
export interface ImmAdapterStmtListAPI {  }
export interface ImmAdapterEmptyAPIConstructor { new(): ImmAdapterEmptyAPI; }
export interface ImmAdapterEmptyAPI {  }
export interface ImmAdapterInlineAPIConstructor { new(): ImmAdapterInlineAPI; }
export interface ImmAdapterInlineAPI {  }
export interface ImmAdapterTimeAPIConstructor { new(): ImmAdapterTimeAPI; }
export interface ImmAdapterTimeAPI {  }
export interface ImmAdapterTimeRangeAPIConstructor { new(): ImmAdapterTimeRangeAPI; }
export interface ImmAdapterTimeRangeAPI {  }
export interface ImmAdapterMacroAPIConstructor { new(): ImmAdapterMacroAPI; }
export interface ImmAdapterMacroAPI {  }
export interface ImmAdapterSymbolAPIConstructor { new(): ImmAdapterSymbolAPI; }
export interface ImmAdapterSymbolAPI {  }
export interface ImmAdapterLeafAPIConstructor { new(): ImmAdapterLeafAPI; }
export interface ImmAdapterLeafAPI {  }
export interface ImmAdapterMarkupAPIConstructor { new(): ImmAdapterMarkupAPI; }
export interface ImmAdapterMarkupAPI {  }
export interface ImmAdapterLatexAPIConstructor { new(): ImmAdapterLatexAPI; }
export interface ImmAdapterLatexAPI {  }
export interface ImmAdapterSubtreeLogAPIConstructor { new(): ImmAdapterSubtreeLogAPI; }
export interface ImmAdapterSubtreeLogAPI {  }
export interface ImmAdapterColonExampleAPIConstructor { new(): ImmAdapterColonExampleAPI; }
export interface ImmAdapterColonExampleAPI {  }
export interface ImmAdapterCallAPIConstructor { new(): ImmAdapterCallAPI; }
export interface ImmAdapterCallAPI {  }
export interface ImmAdapterFileAPIConstructor { new(): ImmAdapterFileAPI; }
export interface ImmAdapterFileAPI {  }
export interface ImmAdapterDirectoryAPIConstructor { new(): ImmAdapterDirectoryAPI; }
export interface ImmAdapterDirectoryAPI { getFsSubnode(name: Str, withPath: boolean): haxorg_wasm.Optional<ImmAdapter>; }
export interface ImmAdapterSymlinkAPIConstructor { new(): ImmAdapterSymlinkAPI; }
export interface ImmAdapterSymlinkAPI {  }
export interface ImmAdapterDocumentFragmentAPIConstructor { new(): ImmAdapterDocumentFragmentAPI; }
export interface ImmAdapterDocumentFragmentAPI {  }
export interface ImmAdapterCriticMarkupAPIConstructor { new(): ImmAdapterCriticMarkupAPI; }
export interface ImmAdapterCriticMarkupAPI {  }
export interface ImmAdapterListItemAPIConstructor { new(): ImmAdapterListItemAPI; }
export interface ImmAdapterListItemAPI {  }
export interface ImmAdapterDocumentOptionsAPIConstructor { new(): ImmAdapterDocumentOptionsAPI; }
export interface ImmAdapterDocumentOptionsAPI {  }
export interface ImmAdapterDocumentAPIConstructor { new(): ImmAdapterDocumentAPI; }
export interface ImmAdapterDocumentAPI {  }
export interface ImmAdapterFileTargetAPIConstructor { new(): ImmAdapterFileTargetAPI; }
export interface ImmAdapterFileTargetAPI {  }
export interface ImmAdapterTextSeparatorAPIConstructor { new(): ImmAdapterTextSeparatorAPI; }
export interface ImmAdapterTextSeparatorAPI {  }
export interface ImmAdapterCmdIncludeAPIConstructor { new(): ImmAdapterCmdIncludeAPI; }
export interface ImmAdapterCmdIncludeAPI {  }
export interface ImmAdapterDocumentGroupAPIConstructor { new(): ImmAdapterDocumentGroupAPI; }
export interface ImmAdapterDocumentGroupAPI {  }
export interface BlockConstructor { new(): Block; }
export interface Block { get_unidata_runtime_type(): string; }
export interface LineCommandConstructor { new(): LineCommand; }
export interface LineCommand { get_unidata_runtime_type(): string; }
export interface CmdCreatorConstructor { new(): CmdCreator; }
export interface CmdCreator {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  text: Paragraph
}
export interface CmdAuthorConstructor { new(): CmdAuthor; }
export interface CmdAuthor {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  text: Paragraph
}
export interface CmdEmailConstructor { new(): CmdEmail; }
export interface CmdEmail {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  text: Str
}
export interface CmdLanguageConstructor { new(): CmdLanguage; }
export interface CmdLanguage {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  text: Str
}
export interface CmdCustomArgsConstructor { new(): CmdCustomArgs; }
export interface CmdCustomArgs {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  name: Str
  isAttached: boolean
}
export interface CmdTblfmConstructor { new(): CmdTblfm; }
export interface CmdTblfm {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  expr: Tblfm
}
export interface CellConstructor { new(): Cell; }
export interface Cell {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  isBlock: boolean
}
export interface RowConstructor { new(): Row; }
export interface Row {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  cells: haxorg_wasm.HstdVec<Cell>
  isBlock: boolean
}
export interface ImmBlockConstructor { new(): ImmBlock; }
export interface ImmBlock { __eq__(other: ImmBlock): boolean; }
export interface ImmLineCommandConstructor { new(): ImmLineCommand; }
export interface ImmLineCommand { __eq__(other: ImmLineCommand): boolean; }
export interface ImmCmdCreatorConstructor { new(): ImmCmdCreator; }
export interface ImmCmdCreator {
  getKind(): OrgSemKind;
  __eq__(other: ImmCmdCreator): boolean;
  text: ImmIdTParagraph<ImmParagraph>
}
export interface ImmCmdAuthorConstructor { new(): ImmCmdAuthor; }
export interface ImmCmdAuthor {
  getKind(): OrgSemKind;
  __eq__(other: ImmCmdAuthor): boolean;
  text: ImmIdTParagraph<ImmParagraph>
}
export interface ImmCmdEmailConstructor { new(): ImmCmdEmail; }
export interface ImmCmdEmail {
  getKind(): OrgSemKind;
  __eq__(other: ImmCmdEmail): boolean;
  text: ImmBoxOfStr<Str>
}
export interface ImmCmdLanguageConstructor { new(): ImmCmdLanguage; }
export interface ImmCmdLanguage {
  getKind(): OrgSemKind;
  __eq__(other: ImmCmdLanguage): boolean;
  text: ImmBoxOfStr<Str>
}
export interface ImmCmdCustomArgsConstructor { new(): ImmCmdCustomArgs; }
export interface ImmCmdCustomArgs {
  getKind(): OrgSemKind;
  __eq__(other: ImmCmdCustomArgs): boolean;
  name: ImmBoxOfStr<Str>
  isAttached: boolean
}
export interface ImmCmdTblfmConstructor { new(): ImmCmdTblfm; }
export interface ImmCmdTblfm {
  getKind(): OrgSemKind;
  __eq__(other: ImmCmdTblfm): boolean;
  expr: Tblfm
}
export interface ImmCellConstructor { new(): ImmCell; }
export interface ImmCell {
  getKind(): OrgSemKind;
  __eq__(other: ImmCell): boolean;
  isBlock: boolean
}
export interface ImmRowConstructor { new(): ImmRow; }
export interface ImmRow {
  getKind(): OrgSemKind;
  __eq__(other: ImmRow): boolean;
  cells: ImmVecOfImmIdTCellOfImmCell<ImmIdTCell<ImmCell>>
  isBlock: boolean
}
export interface ImmStmtAdapterConstructor { new(): ImmStmtAdapter; }
export interface ImmStmtAdapter {
  getAttached(): ImmVecOfImmIdTOfImmOrg<haxorg_wasm.ImmIdT<ImmOrg>>;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmAdapterCmdAPIConstructor { new(): ImmAdapterCmdAPI; }
export interface ImmAdapterCmdAPI {  }
export interface ImmAdapterCmdCustomRawAPIConstructor { new(): ImmAdapterCmdCustomRawAPI; }
export interface ImmAdapterCmdCustomRawAPI {  }
export interface ImmAdapterCmdCustomTextAPIConstructor { new(): ImmAdapterCmdCustomTextAPI; }
export interface ImmAdapterCmdCustomTextAPI {  }
export interface ImmAdapterLinkAPIConstructor { new(): ImmAdapterLinkAPI; }
export interface ImmAdapterLinkAPI {  }
export interface ImmAdapterBlockCommentAPIConstructor { new(): ImmAdapterBlockCommentAPI; }
export interface ImmAdapterBlockCommentAPI {  }
export interface ImmAdapterParagraphAPIConstructor { new(): ImmAdapterParagraphAPI; }
export interface ImmAdapterParagraphAPI {  }
export interface ImmAdapterListAPIConstructor { new(): ImmAdapterListAPI; }
export interface ImmAdapterListAPI {  }
export interface ImmSubtreeAdapterConstructor { new(): ImmSubtreeAdapter; }
export interface ImmSubtreeAdapter {
  getLevel(): number;
  getTreeId(): haxorg_wasm.Optional<Str>;
  getTodo(): haxorg_wasm.Optional<Str>;
  getCompletion(): haxorg_wasm.Optional<SubtreeCompletion>;
  getDescription(): haxorg_wasm.Optional<ImmParagraphAdapter>;
  getTags(): ImmVecOfImmIdTHashTagOfImmHashTag<ImmIdTHashTag<ImmHashTag>>;
  getTitle(): ImmAdapter;
  getLogbook(): ImmVecOfImmIdTSubtreeLogOfImmSubtreeLog<ImmIdTSubtreeLog<ImmSubtreeLog>>;
  getProperties(): ImmVecOfNamedProperty<NamedProperty>;
  getClosed(): haxorg_wasm.Optional<ImmTimeAdapter>;
  getDeadline(): haxorg_wasm.Optional<ImmTimeAdapter>;
  getScheduled(): haxorg_wasm.Optional<ImmTimeAdapter>;
  getIsComment(): boolean;
  getIsArchived(): boolean;
  getPriority(): haxorg_wasm.Optional<Str>;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmNoNodeAdapterConstructor { new(): ImmNoNodeAdapter; }
export interface ImmNoNodeAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmErrorItemAdapterConstructor { new(): ImmErrorItemAdapter; }
export interface ImmErrorItemAdapter {
  getDiag(): OrgDiagnostics;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmErrorGroupAdapterConstructor { new(): ImmErrorGroupAdapter; }
export interface ImmErrorGroupAdapter {
  getDiagnostics(): ImmVecOfImmIdTErrorItemOfImmErrorItem<ImmIdTErrorItem<ImmErrorItem>>;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmErrorSkipGroupAdapterConstructor { new(): ImmErrorSkipGroupAdapter; }
export interface ImmErrorSkipGroupAdapter {
  getSkipped(): ImmVecOfImmIdTErrorSkipTokenOfImmErrorSkipToken<ImmIdTErrorSkipToken<ImmErrorSkipToken>>;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmErrorSkipTokenAdapterConstructor { new(): ImmErrorSkipTokenAdapter; }
export interface ImmErrorSkipTokenAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmStmtListAdapterConstructor { new(): ImmStmtListAdapter; }
export interface ImmStmtListAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmEmptyAdapterConstructor { new(): ImmEmptyAdapter; }
export interface ImmEmptyAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmInlineAdapterConstructor { new(): ImmInlineAdapter; }
export interface ImmInlineAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmAdapterHashTagAPIConstructor { new(): ImmAdapterHashTagAPI; }
export interface ImmAdapterHashTagAPI {  }
export interface ImmAdapterInlineFootnoteAPIConstructor { new(): ImmAdapterInlineFootnoteAPI; }
export interface ImmAdapterInlineFootnoteAPI {  }
export interface ImmAdapterSubtreeCompletionAPIConstructor { new(): ImmAdapterSubtreeCompletionAPI; }
export interface ImmAdapterSubtreeCompletionAPI {  }
export interface ImmTimeAdapterConstructor { new(): ImmTimeAdapter; }
export interface ImmTimeAdapter {
  getIsActive(): boolean;
  getTime(): ImmTimeTimeVariant;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmTimeRangeAdapterConstructor { new(): ImmTimeRangeAdapter; }
export interface ImmTimeRangeAdapter {
  getFrom(): ImmAdapter;
  getTo(): ImmAdapter;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmMacroAdapterConstructor { new(): ImmMacroAdapter; }
export interface ImmMacroAdapter {
  getName(): Str;
  getAttrs(): AttrGroup;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmSymbolAdapterConstructor { new(): ImmSymbolAdapter; }
export interface ImmSymbolAdapter {
  getName(): Str;
  getParameters(): ImmVecOfImmSymbolParam<ImmSymbolParam>;
  getPositional(): ImmVecOfImmIdTOfImmOrg<haxorg_wasm.ImmIdT<ImmOrg>>;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmLeafAdapterConstructor { new(): ImmLeafAdapter; }
export interface ImmLeafAdapter {
  getText(): Str;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmAdapterEscapedAPIConstructor { new(): ImmAdapterEscapedAPI; }
export interface ImmAdapterEscapedAPI {  }
export interface ImmAdapterNewlineAPIConstructor { new(): ImmAdapterNewlineAPI; }
export interface ImmAdapterNewlineAPI {  }
export interface ImmAdapterSpaceAPIConstructor { new(): ImmAdapterSpaceAPI; }
export interface ImmAdapterSpaceAPI {  }
export interface ImmAdapterWordAPIConstructor { new(): ImmAdapterWordAPI; }
export interface ImmAdapterWordAPI {  }
export interface ImmAdapterAtMentionAPIConstructor { new(): ImmAdapterAtMentionAPI; }
export interface ImmAdapterAtMentionAPI {  }
export interface ImmAdapterRawTextAPIConstructor { new(): ImmAdapterRawTextAPI; }
export interface ImmAdapterRawTextAPI {  }
export interface ImmAdapterPunctuationAPIConstructor { new(): ImmAdapterPunctuationAPI; }
export interface ImmAdapterPunctuationAPI {  }
export interface ImmAdapterPlaceholderAPIConstructor { new(): ImmAdapterPlaceholderAPI; }
export interface ImmAdapterPlaceholderAPI {  }
export interface ImmAdapterBigIdentAPIConstructor { new(): ImmAdapterBigIdentAPI; }
export interface ImmAdapterBigIdentAPI {  }
export interface ImmAdapterTextTargetAPIConstructor { new(): ImmAdapterTextTargetAPI; }
export interface ImmAdapterTextTargetAPI {  }
export interface ImmMarkupAdapterConstructor { new(): ImmMarkupAdapter; }
export interface ImmMarkupAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmAdapterBoldAPIConstructor { new(): ImmAdapterBoldAPI; }
export interface ImmAdapterBoldAPI {  }
export interface ImmAdapterUnderlineAPIConstructor { new(): ImmAdapterUnderlineAPI; }
export interface ImmAdapterUnderlineAPI {  }
export interface ImmAdapterMonospaceAPIConstructor { new(): ImmAdapterMonospaceAPI; }
export interface ImmAdapterMonospaceAPI {  }
export interface ImmAdapterMarkQuoteAPIConstructor { new(): ImmAdapterMarkQuoteAPI; }
export interface ImmAdapterMarkQuoteAPI {  }
export interface ImmAdapterRadioTargetAPIConstructor { new(): ImmAdapterRadioTargetAPI; }
export interface ImmAdapterRadioTargetAPI {  }
export interface ImmAdapterVerbatimAPIConstructor { new(): ImmAdapterVerbatimAPI; }
export interface ImmAdapterVerbatimAPI {  }
export interface ImmAdapterItalicAPIConstructor { new(): ImmAdapterItalicAPI; }
export interface ImmAdapterItalicAPI {  }
export interface ImmAdapterStrikeAPIConstructor { new(): ImmAdapterStrikeAPI; }
export interface ImmAdapterStrikeAPI {  }
export interface ImmAdapterParAPIConstructor { new(): ImmAdapterParAPI; }
export interface ImmAdapterParAPI {  }
export interface ImmLatexAdapterConstructor { new(): ImmLatexAdapter; }
export interface ImmLatexAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmSubtreeLogAdapterConstructor { new(): ImmSubtreeLogAdapter; }
export interface ImmSubtreeLogAdapter {
  getHead(): SubtreeLogHead;
  getDesc(): haxorg_wasm.Optional<ImmStmtListAdapter>;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmColonExampleAdapterConstructor { new(): ImmColonExampleAdapter; }
export interface ImmColonExampleAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmCallAdapterConstructor { new(): ImmCallAdapter; }
export interface ImmCallAdapter {
  getName(): Str;
  getAttrs(): AttrGroup;
  getIsCommand(): boolean;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmFileAdapterConstructor { new(): ImmFileAdapter; }
export interface ImmFileAdapter {
  getRelPath(): Str;
  getAbsPath(): Str;
  getData(): ImmFileData;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmDirectoryAdapterConstructor { new(): ImmDirectoryAdapter; }
export interface ImmDirectoryAdapter {
  getRelPath(): Str;
  getAbsPath(): Str;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmSymlinkAdapterConstructor { new(): ImmSymlinkAdapter; }
export interface ImmSymlinkAdapter {
  getIsDirectory(): boolean;
  getAbsPath(): Str;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmDocumentFragmentAdapterConstructor { new(): ImmDocumentFragmentAdapter; }
export interface ImmDocumentFragmentAdapter {
  getBaseLine(): number;
  getBaseCol(): number;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmCriticMarkupAdapterConstructor { new(): ImmCriticMarkupAdapter; }
export interface ImmCriticMarkupAdapter {
  getKind(): ImmCriticMarkupKind;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmListItemAdapterConstructor { new(): ImmListItemAdapter; }
export interface ImmListItemAdapter {
  getCheckbox(): CheckboxState;
  getHeader(): haxorg_wasm.Optional<ImmParagraphAdapter>;
  getBullet(): haxorg_wasm.Optional<Str>;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmDocumentOptionsAdapterConstructor { new(): ImmDocumentOptionsAdapter; }
export interface ImmDocumentOptionsAdapter {
  getInitialVisibility(): InitialSubtreeVisibility;
  getProperties(): ImmVecOfNamedProperty<NamedProperty>;
  getExportConfig(): DocumentExportConfig;
  getFixedWidthSections(): haxorg_wasm.Optional<boolean>;
  getLinkVisibility(): haxorg_wasm.Optional<LinkVisibility>;
  getBlockVisibility(): haxorg_wasm.Optional<BlockVisibility>;
  getStartupIndented(): haxorg_wasm.Optional<boolean>;
  getCategory(): haxorg_wasm.Optional<Str>;
  getSetupfile(): haxorg_wasm.Optional<Str>;
  getMaxSubtreeLevelExport(): haxorg_wasm.Optional<number>;
  getColumns(): haxorg_wasm.Optional<ColumnView>;
  getTodoKeywords(): ImmVecOfTodoKeyword<TodoKeyword>;
  getDoneKeywords(): ImmVecOfTodoKeyword<TodoKeyword>;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmDocumentAdapterConstructor { new(): ImmDocumentAdapter; }
export interface ImmDocumentAdapter {
  getTitle(): haxorg_wasm.Optional<ImmParagraphAdapter>;
  getAuthor(): haxorg_wasm.Optional<ImmParagraphAdapter>;
  getCreator(): haxorg_wasm.Optional<ImmParagraphAdapter>;
  getFiletags(): ImmVecOfImmIdTHashTagOfImmHashTag<ImmIdTHashTag<ImmHashTag>>;
  getEmail(): haxorg_wasm.Optional<ImmRawTextAdapter>;
  getLanguage(): ImmVecOfStr<Str>;
  getOptions(): ImmAdapter;
  getExportFileName(): haxorg_wasm.Optional<Str>;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmFileTargetAdapterConstructor { new(): ImmFileTargetAdapter; }
export interface ImmFileTargetAdapter {
  getPath(): Str;
  getLine(): haxorg_wasm.Optional<number>;
  getSearchTarget(): haxorg_wasm.Optional<Str>;
  getRestrictToHeadlines(): boolean;
  getTargetId(): haxorg_wasm.Optional<Str>;
  getRegexp(): haxorg_wasm.Optional<Str>;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmTextSeparatorAdapterConstructor { new(): ImmTextSeparatorAdapter; }
export interface ImmTextSeparatorAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmCmdIncludeAdapterConstructor { new(): ImmCmdIncludeAdapter; }
export interface ImmCmdIncludeAdapter {
  getPath(): Str;
  getFirstLine(): haxorg_wasm.Optional<number>;
  getLastLine(): haxorg_wasm.Optional<number>;
  getData(): ImmCmdIncludeData;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmDocumentGroupAdapterConstructor { new(): ImmDocumentGroupAdapter; }
export interface ImmDocumentGroupAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface BlockCenterConstructor { new(): BlockCenter; }
export interface BlockCenter {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface BlockQuoteConstructor { new(): BlockQuote; }
export interface BlockQuote {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface BlockVerseConstructor { new(): BlockVerse; }
export interface BlockVerse {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface BlockDynamicFallbackConstructor { new(): BlockDynamicFallback; }
export interface BlockDynamicFallback {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  name: Str
}
export interface BlockExampleConstructor { new(): BlockExample; }
export interface BlockExample {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface BlockExportConstructor { new(): BlockExport; }
export interface BlockExport {
  getKind(): OrgSemKind;
  getPlacement(): haxorg_wasm.Optional<Str>;
  get_unidata_runtime_type(): string;
  exporter: Str
  content: Str
}
export interface BlockAdmonitionConstructor { new(): BlockAdmonition; }
export interface BlockAdmonition {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
}
export interface BlockCodeEvalResultConstructor { new(): BlockCodeEvalResult; }
export interface BlockCodeEvalResult {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  raw: haxorg_wasm.HstdVec<OrgCodeEvalOutput>
  node: Org
}
export interface BlockCodeConstructor { new(): BlockCode; }
export interface BlockCode {
  getKind(): OrgSemKind;
  getVariable(varname: Str): haxorg_wasm.Optional<AttrValue>;
  get_unidata_runtime_type(): string;
  lang: haxorg_wasm.Optional<Str>
  result: haxorg_wasm.HstdVec<BlockCodeEvalResult>
  lines: haxorg_wasm.HstdVec<BlockCodeLine>
  switches: AttrGroup
}
export interface TableConstructor { new(): Table; }
export interface Table {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  rows: haxorg_wasm.HstdVec<Row>
  isBlock: boolean
}
export interface AttachedConstructor { new(): Attached; }
export interface Attached { get_unidata_runtime_type(): string; }
export interface ImmBlockCenterConstructor { new(): ImmBlockCenter; }
export interface ImmBlockCenter {
  getKind(): OrgSemKind;
  __eq__(other: ImmBlockCenter): boolean;
}
export interface ImmBlockQuoteConstructor { new(): ImmBlockQuote; }
export interface ImmBlockQuote {
  getKind(): OrgSemKind;
  __eq__(other: ImmBlockQuote): boolean;
}
export interface ImmBlockVerseConstructor { new(): ImmBlockVerse; }
export interface ImmBlockVerse {
  getKind(): OrgSemKind;
  __eq__(other: ImmBlockVerse): boolean;
}
export interface ImmBlockDynamicFallbackConstructor { new(): ImmBlockDynamicFallback; }
export interface ImmBlockDynamicFallback {
  getKind(): OrgSemKind;
  __eq__(other: ImmBlockDynamicFallback): boolean;
  name: ImmBoxOfStr<Str>
}
export interface ImmBlockExampleConstructor { new(): ImmBlockExample; }
export interface ImmBlockExample {
  getKind(): OrgSemKind;
  __eq__(other: ImmBlockExample): boolean;
}
export interface ImmBlockExportConstructor { new(): ImmBlockExport; }
export interface ImmBlockExport {
  getKind(): OrgSemKind;
  __eq__(other: ImmBlockExport): boolean;
  exporter: ImmBoxOfStr<Str>
  content: ImmBoxOfStr<Str>
}
export interface ImmBlockAdmonitionConstructor { new(): ImmBlockAdmonition; }
export interface ImmBlockAdmonition {
  getKind(): OrgSemKind;
  __eq__(other: ImmBlockAdmonition): boolean;
}
export interface ImmBlockCodeEvalResultConstructor { new(): ImmBlockCodeEvalResult; }
export interface ImmBlockCodeEvalResult {
  getKind(): OrgSemKind;
  __eq__(other: ImmBlockCodeEvalResult): boolean;
  raw: ImmVecOfOrgCodeEvalOutput<OrgCodeEvalOutput>
  node: haxorg_wasm.ImmIdT<ImmOrg>
}
export interface ImmBlockCodeConstructor { new(): ImmBlockCode; }
export interface ImmBlockCode {
  getKind(): OrgSemKind;
  __eq__(other: ImmBlockCode): boolean;
  lang: ImmBoxOfOptOfStr<haxorg_wasm.Optional<Str>>
  result: ImmVecOfImmIdTBlockCodeEvalResultOfImmBlockCodeEvalResult<ImmIdTBlockCodeEvalResult<ImmBlockCodeEvalResult>>
  lines: ImmVecOfBlockCodeLine<BlockCodeLine>
  switches: AttrGroup
}
export interface ImmTableConstructor { new(): ImmTable; }
export interface ImmTable {
  getKind(): OrgSemKind;
  __eq__(other: ImmTable): boolean;
  rows: ImmVecOfImmIdTRowOfImmRow<ImmIdTRow<ImmRow>>
  isBlock: boolean
}
export interface ImmAttachedConstructor { new(): ImmAttached; }
export interface ImmAttached { __eq__(other: ImmAttached): boolean; }
export interface ImmCmdAdapterConstructor { new(): ImmCmdAdapter; }
export interface ImmCmdAdapter {
  getAttrs(): AttrGroup;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmAdapterLineCommandAPIConstructor { new(): ImmAdapterLineCommandAPI; }
export interface ImmAdapterLineCommandAPI {  }
export interface ImmAdapterCmdCustomArgsAPIConstructor { new(): ImmAdapterCmdCustomArgsAPI; }
export interface ImmAdapterCmdCustomArgsAPI {  }
export interface ImmAdapterCmdCreatorAPIConstructor { new(): ImmAdapterCmdCreatorAPI; }
export interface ImmAdapterCmdCreatorAPI {  }
export interface ImmAdapterCmdAuthorAPIConstructor { new(): ImmAdapterCmdAuthorAPI; }
export interface ImmAdapterCmdAuthorAPI {  }
export interface ImmAdapterCmdEmailAPIConstructor { new(): ImmAdapterCmdEmailAPI; }
export interface ImmAdapterCmdEmailAPI {  }
export interface ImmAdapterCmdLanguageAPIConstructor { new(): ImmAdapterCmdLanguageAPI; }
export interface ImmAdapterCmdLanguageAPI {  }
export interface ImmAdapterCmdTblfmAPIConstructor { new(): ImmAdapterCmdTblfmAPI; }
export interface ImmAdapterCmdTblfmAPI {  }
export interface ImmAdapterBlockAPIConstructor { new(): ImmAdapterBlockAPI; }
export interface ImmAdapterBlockAPI {  }
export interface ImmAdapterCellAPIConstructor { new(): ImmAdapterCellAPI; }
export interface ImmAdapterCellAPI {  }
export interface ImmAdapterRowAPIConstructor { new(): ImmAdapterRowAPI; }
export interface ImmAdapterRowAPI {  }
export interface ImmCmdCustomRawAdapterConstructor { new(): ImmCmdCustomRawAdapter; }
export interface ImmCmdCustomRawAdapter {
  getName(): Str;
  getIsAttached(): boolean;
  getText(): Str;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmCmdCustomTextAdapterConstructor { new(): ImmCmdCustomTextAdapter; }
export interface ImmCmdCustomTextAdapter {
  getName(): Str;
  getIsAttached(): boolean;
  getText(): ImmAdapter;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmLinkAdapterConstructor { new(): ImmLinkAdapter; }
export interface ImmLinkAdapter {
  getDescription(): haxorg_wasm.Optional<ImmParagraphAdapter>;
  getTarget(): LinkTarget;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmBlockCommentAdapterConstructor { new(): ImmBlockCommentAdapter; }
export interface ImmBlockCommentAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmParagraphAdapterConstructor { new(): ImmParagraphAdapter; }
export interface ImmParagraphAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmListAdapterConstructor { new(): ImmListAdapter; }
export interface ImmListAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmHashTagAdapterConstructor { new(): ImmHashTagAdapter; }
export interface ImmHashTagAdapter {
  getText(): HashTagText;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmInlineFootnoteAdapterConstructor { new(): ImmInlineFootnoteAdapter; }
export interface ImmInlineFootnoteAdapter {
  getTag(): Str;
  getDefinition(): haxorg_wasm.Optional<ImmAdapter>;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmEscapedAdapterConstructor { new(): ImmEscapedAdapter; }
export interface ImmEscapedAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmNewlineAdapterConstructor { new(): ImmNewlineAdapter; }
export interface ImmNewlineAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmSpaceAdapterConstructor { new(): ImmSpaceAdapter; }
export interface ImmSpaceAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmWordAdapterConstructor { new(): ImmWordAdapter; }
export interface ImmWordAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmAtMentionAdapterConstructor { new(): ImmAtMentionAdapter; }
export interface ImmAtMentionAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmRawTextAdapterConstructor { new(): ImmRawTextAdapter; }
export interface ImmRawTextAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmPunctuationAdapterConstructor { new(): ImmPunctuationAdapter; }
export interface ImmPunctuationAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmPlaceholderAdapterConstructor { new(): ImmPlaceholderAdapter; }
export interface ImmPlaceholderAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmBigIdentAdapterConstructor { new(): ImmBigIdentAdapter; }
export interface ImmBigIdentAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmTextTargetAdapterConstructor { new(): ImmTextTargetAdapter; }
export interface ImmTextTargetAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmBoldAdapterConstructor { new(): ImmBoldAdapter; }
export interface ImmBoldAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmUnderlineAdapterConstructor { new(): ImmUnderlineAdapter; }
export interface ImmUnderlineAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmMonospaceAdapterConstructor { new(): ImmMonospaceAdapter; }
export interface ImmMonospaceAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmMarkQuoteAdapterConstructor { new(): ImmMarkQuoteAdapter; }
export interface ImmMarkQuoteAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmRadioTargetAdapterConstructor { new(): ImmRadioTargetAdapter; }
export interface ImmRadioTargetAdapter {
  getWords(): ImmVecOfStr<Str>;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmVerbatimAdapterConstructor { new(): ImmVerbatimAdapter; }
export interface ImmVerbatimAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmItalicAdapterConstructor { new(): ImmItalicAdapter; }
export interface ImmItalicAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmStrikeAdapterConstructor { new(): ImmStrikeAdapter; }
export interface ImmStrikeAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmParAdapterConstructor { new(): ImmParAdapter; }
export interface ImmParAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface CmdCaptionConstructor { new(): CmdCaption; }
export interface CmdCaption {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  text: Paragraph
}
export interface CmdColumnsConstructor { new(): CmdColumns; }
export interface CmdColumns {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  view: ColumnView
}
export interface CmdNameConstructor { new(): CmdName; }
export interface CmdName {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  name: Str
}
export interface CmdCallConstructor { new(): CmdCall; }
export interface CmdCall {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  name: Str
  fileName: haxorg_wasm.Optional<Str>
  insideHeaderAttrs: AttrGroup
  callAttrs: AttrGroup
  endHeaderAttrs: AttrGroup
  result: haxorg_wasm.HstdVec<BlockCodeEvalResult>
}
export interface CmdAttrConstructor { new(): CmdAttr; }
export interface CmdAttr {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  target: Str
}
export interface CmdExportConstructor { new(): CmdExport; }
export interface CmdExport {
  getKind(): OrgSemKind;
  get_unidata_runtime_type(): string;
  exporter: Str
  content: Str
}
export interface ImmCmdCaptionConstructor { new(): ImmCmdCaption; }
export interface ImmCmdCaption {
  getKind(): OrgSemKind;
  __eq__(other: ImmCmdCaption): boolean;
  text: ImmIdTParagraph<ImmParagraph>
}
export interface ImmCmdColumnsConstructor { new(): ImmCmdColumns; }
export interface ImmCmdColumns {
  getKind(): OrgSemKind;
  __eq__(other: ImmCmdColumns): boolean;
  view: ColumnView
}
export interface ImmCmdNameConstructor { new(): ImmCmdName; }
export interface ImmCmdName {
  getKind(): OrgSemKind;
  __eq__(other: ImmCmdName): boolean;
  name: ImmBoxOfStr<Str>
}
export interface ImmCmdCallConstructor { new(): ImmCmdCall; }
export interface ImmCmdCall {
  getKind(): OrgSemKind;
  __eq__(other: ImmCmdCall): boolean;
  name: ImmBoxOfStr<Str>
  fileName: ImmBoxOfOptOfStr<haxorg_wasm.Optional<Str>>
  insideHeaderAttrs: AttrGroup
  callAttrs: AttrGroup
  endHeaderAttrs: AttrGroup
  result: ImmVecOfImmIdTBlockCodeEvalResultOfImmBlockCodeEvalResult<ImmIdTBlockCodeEvalResult<ImmBlockCodeEvalResult>>
}
export interface ImmCmdAttrConstructor { new(): ImmCmdAttr; }
export interface ImmCmdAttr {
  getKind(): OrgSemKind;
  __eq__(other: ImmCmdAttr): boolean;
  target: ImmBoxOfStr<Str>
}
export interface ImmCmdExportConstructor { new(): ImmCmdExport; }
export interface ImmCmdExport {
  getKind(): OrgSemKind;
  __eq__(other: ImmCmdExport): boolean;
  exporter: ImmBoxOfStr<Str>
  content: ImmBoxOfStr<Str>
}
export interface ImmLineCommandAdapterConstructor { new(): ImmLineCommandAdapter; }
export interface ImmLineCommandAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmAdapterAttachedAPIConstructor { new(): ImmAdapterAttachedAPI; }
export interface ImmAdapterAttachedAPI {  }
export interface ImmCmdCustomArgsAdapterConstructor { new(): ImmCmdCustomArgsAdapter; }
export interface ImmCmdCustomArgsAdapter {
  getName(): Str;
  getIsAttached(): boolean;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmCmdCreatorAdapterConstructor { new(): ImmCmdCreatorAdapter; }
export interface ImmCmdCreatorAdapter {
  getText(): ImmAdapter;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmCmdAuthorAdapterConstructor { new(): ImmCmdAuthorAdapter; }
export interface ImmCmdAuthorAdapter {
  getText(): ImmAdapter;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmCmdEmailAdapterConstructor { new(): ImmCmdEmailAdapter; }
export interface ImmCmdEmailAdapter {
  getText(): Str;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmCmdLanguageAdapterConstructor { new(): ImmCmdLanguageAdapter; }
export interface ImmCmdLanguageAdapter {
  getText(): Str;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmCmdTblfmAdapterConstructor { new(): ImmCmdTblfmAdapter; }
export interface ImmCmdTblfmAdapter {
  getExpr(): Tblfm;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmBlockAdapterConstructor { new(): ImmBlockAdapter; }
export interface ImmBlockAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmAdapterBlockCenterAPIConstructor { new(): ImmAdapterBlockCenterAPI; }
export interface ImmAdapterBlockCenterAPI {  }
export interface ImmAdapterBlockQuoteAPIConstructor { new(): ImmAdapterBlockQuoteAPI; }
export interface ImmAdapterBlockQuoteAPI {  }
export interface ImmAdapterBlockVerseAPIConstructor { new(): ImmAdapterBlockVerseAPI; }
export interface ImmAdapterBlockVerseAPI {  }
export interface ImmAdapterBlockExampleAPIConstructor { new(): ImmAdapterBlockExampleAPI; }
export interface ImmAdapterBlockExampleAPI {  }
export interface ImmAdapterInlineExportAPIConstructor { new(): ImmAdapterInlineExportAPI; }
export interface ImmAdapterInlineExportAPI {  }
export interface ImmAdapterCmdExportAPIConstructor { new(): ImmAdapterCmdExportAPI; }
export interface ImmAdapterCmdExportAPI {  }
export interface ImmAdapterBlockExportAPIConstructor { new(): ImmAdapterBlockExportAPI; }
export interface ImmAdapterBlockExportAPI {  }
export interface ImmAdapterBlockDynamicFallbackAPIConstructor { new(): ImmAdapterBlockDynamicFallbackAPI; }
export interface ImmAdapterBlockDynamicFallbackAPI {  }
export interface ImmAdapterBlockAdmonitionAPIConstructor { new(): ImmAdapterBlockAdmonitionAPI; }
export interface ImmAdapterBlockAdmonitionAPI {  }
export interface ImmAdapterBlockCodeEvalResultAPIConstructor { new(): ImmAdapterBlockCodeEvalResultAPI; }
export interface ImmAdapterBlockCodeEvalResultAPI {  }
export interface ImmAdapterBlockCodeAPIConstructor { new(): ImmAdapterBlockCodeAPI; }
export interface ImmAdapterBlockCodeAPI {  }
export interface ImmAdapterTableAPIConstructor { new(): ImmAdapterTableAPI; }
export interface ImmAdapterTableAPI {  }
export interface ImmCellAdapterConstructor { new(): ImmCellAdapter; }
export interface ImmCellAdapter {
  getIsBlock(): boolean;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmRowAdapterConstructor { new(): ImmRowAdapter; }
export interface ImmRowAdapter {
  getCells(): ImmVecOfImmIdTCellOfImmCell<ImmIdTCell<ImmCell>>;
  getIsBlock(): boolean;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmAttachedAdapterConstructor { new(): ImmAttachedAdapter; }
export interface ImmAttachedAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmAdapterCmdCaptionAPIConstructor { new(): ImmAdapterCmdCaptionAPI; }
export interface ImmAdapterCmdCaptionAPI {  }
export interface ImmAdapterCmdColumnsAPIConstructor { new(): ImmAdapterCmdColumnsAPI; }
export interface ImmAdapterCmdColumnsAPI {  }
export interface ImmAdapterCmdNameAPIConstructor { new(): ImmAdapterCmdNameAPI; }
export interface ImmAdapterCmdNameAPI {  }
export interface ImmAdapterCmdCallAPIConstructor { new(): ImmAdapterCmdCallAPI; }
export interface ImmAdapterCmdCallAPI {  }
export interface ImmAdapterCmdResultsAPIConstructor { new(): ImmAdapterCmdResultsAPI; }
export interface ImmAdapterCmdResultsAPI {  }
export interface ImmAdapterCmdAttrAPIConstructor { new(): ImmAdapterCmdAttrAPI; }
export interface ImmAdapterCmdAttrAPI {  }
export interface ImmBlockCenterAdapterConstructor { new(): ImmBlockCenterAdapter; }
export interface ImmBlockCenterAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmBlockQuoteAdapterConstructor { new(): ImmBlockQuoteAdapter; }
export interface ImmBlockQuoteAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmBlockVerseAdapterConstructor { new(): ImmBlockVerseAdapter; }
export interface ImmBlockVerseAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmBlockExampleAdapterConstructor { new(): ImmBlockExampleAdapter; }
export interface ImmBlockExampleAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmInlineExportAdapterConstructor { new(): ImmInlineExportAdapter; }
export interface ImmInlineExportAdapter {
  getExporter(): Str;
  getContent(): Str;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmCmdExportAdapterConstructor { new(): ImmCmdExportAdapter; }
export interface ImmCmdExportAdapter {
  getExporter(): Str;
  getContent(): Str;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmBlockExportAdapterConstructor { new(): ImmBlockExportAdapter; }
export interface ImmBlockExportAdapter {
  getExporter(): Str;
  getContent(): Str;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmBlockDynamicFallbackAdapterConstructor { new(): ImmBlockDynamicFallbackAdapter; }
export interface ImmBlockDynamicFallbackAdapter {
  getName(): Str;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmBlockAdmonitionAdapterConstructor { new(): ImmBlockAdmonitionAdapter; }
export interface ImmBlockAdmonitionAdapter { ImmAdapterT(other: ImmAdapter): void; }
export interface ImmBlockCodeEvalResultAdapterConstructor { new(): ImmBlockCodeEvalResultAdapter; }
export interface ImmBlockCodeEvalResultAdapter {
  getRaw(): ImmVecOfOrgCodeEvalOutput<OrgCodeEvalOutput>;
  getNode(): ImmAdapter;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmBlockCodeAdapterConstructor { new(): ImmBlockCodeAdapter; }
export interface ImmBlockCodeAdapter {
  getLang(): haxorg_wasm.Optional<Str>;
  getResult(): ImmVecOfImmIdTBlockCodeEvalResultOfImmBlockCodeEvalResult<ImmIdTBlockCodeEvalResult<ImmBlockCodeEvalResult>>;
  getLines(): ImmVecOfBlockCodeLine<BlockCodeLine>;
  getSwitches(): AttrGroup;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmTableAdapterConstructor { new(): ImmTableAdapter; }
export interface ImmTableAdapter {
  getRows(): ImmVecOfImmIdTRowOfImmRow<ImmIdTRow<ImmRow>>;
  getIsBlock(): boolean;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmCmdCaptionAdapterConstructor { new(): ImmCmdCaptionAdapter; }
export interface ImmCmdCaptionAdapter {
  getText(): ImmAdapter;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmCmdColumnsAdapterConstructor { new(): ImmCmdColumnsAdapter; }
export interface ImmCmdColumnsAdapter {
  getView(): ColumnView;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmCmdNameAdapterConstructor { new(): ImmCmdNameAdapter; }
export interface ImmCmdNameAdapter {
  getName(): Str;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmCmdCallAdapterConstructor { new(): ImmCmdCallAdapter; }
export interface ImmCmdCallAdapter {
  getName(): Str;
  getFileName(): haxorg_wasm.Optional<Str>;
  getInsideHeaderAttrs(): AttrGroup;
  getCallAttrs(): AttrGroup;
  getEndHeaderAttrs(): AttrGroup;
  getResult(): ImmVecOfImmIdTBlockCodeEvalResultOfImmBlockCodeEvalResult<ImmIdTBlockCodeEvalResult<ImmBlockCodeEvalResult>>;
  ImmAdapterT(other: ImmAdapter): void;
}
export interface ImmCmdAttrAdapterConstructor { new(): ImmCmdAttrAdapter; }
export interface ImmCmdAttrAdapter {
  getTarget(): Str;
  ImmAdapterT(other: ImmAdapter): void;
}
/* clang-format on */
