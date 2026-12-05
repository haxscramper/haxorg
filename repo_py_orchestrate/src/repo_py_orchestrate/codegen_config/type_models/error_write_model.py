from __future__ import annotations

from typing import Annotated, Optional

from hstd_py_unidata.model_dsl import (
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Int32, UInt64
from hstd_py_unidata.model_ir import (
    CppFieldConfig,
    CppModelConfig,
    FieldConfig,
    ModelConfig,
    ProtoModelConfig,
)
from repo_py_orchestrate.codegen_config.type_models.common_model import HstdModel

M = get_dsl_model(
    "hstd.ext.error_write",
    config=ModelConfig(
        cpp=CppModelConfig(
            namespace=(
                "hstd",
                "ext",
            )
        ),
        proto=ProtoModelConfig(
            package=(
                "hstd",
                "ext",
                "error_write",
                "proto",
            )
        ),
    ),
)


class ReportSourceId(M.Class):
    value: UInt64


class ReportLabelId(M.Class):
    value: UInt64


class IntSlice(M.Class):
    first: Int32
    last: Int32


class CodeSpan(M.Class):
    id: ReportSourceId
    range: IntSlice


class ReportSourceLine(M.Class):
    offset: Int32
    len: Int32


class ReportSource(M.Class):
    # The C++ getFileSource callback is runtime behavior and cannot be
    # represented in protobuf.
    lines: list[ReportSourceLine]
    len: Int32
    content: Annotated[object, HstdModel._T["ColText"]]

    class OffsetLine(M.Class):
        line: ReportSourceLine = M.Field(
            config=FieldConfig(cpp=CppFieldConfig(getter="getLine", setter="setLine"))
        )
        idx: Int32
        col: Int32


class ReportCharacters(M.Class):
    hbar: str
    vbar: str
    xbar: str
    vbar_break: str
    vbar_gap: str

    uarrow: str
    rarrow: str

    ltop: str
    mtop: str
    rtop: str
    lbot: str
    rbot: str
    mbot: str

    lbox: str
    rbox: str

    lcross: str
    rcross: str

    underbar: str
    underline: str


class LabelKind(M.Enum):
    Inline: int = 0
    Multiline: int = 1


class ReportLabel(M.Class):
    id: ReportLabelId
    span: CodeSpan
    msg: Optional[Annotated[object, HstdModel._T["ColText"]]]
    order: Int32 = 0
    priority: Int32 = 0


class LabelInfo(M.Class):
    kind: LabelKind
    label: ReportLabel


class SourceGroup(M.Class):
    src_id: ReportSourceId
    span: IntSlice
    labels: list[LabelInfo]


class ReportKind(M.Enum):
    Error: int = 0
    Warning: int = 1
    Advice: int = 2
    Custom: int = 3


class LabelAttach(M.Enum):
    Start: int = 0
    Middle: int = 1
    End: int = 1


class ReportRenderConfig(M.Class):
    error_color: Annotated[object, HstdModel._T["ColStyle"]]
    warning_color: Annotated[object, HstdModel._T["ColStyle"]]
    advice_color: Annotated[object, HstdModel._T["ColStyle"]]
    margin_color: Annotated[object, HstdModel._T["ColStyle"]]
    unimportant_color: Annotated[object, HstdModel._T["ColStyle"]]
    note_color: Annotated[object, HstdModel._T["ColStyle"]]

    cross_gap: bool
    label_attach: LabelAttach
    compact: bool
    underlines: bool
    multiline_arrows: bool
    color: bool
    tab_width: Int32
    debug_writes = bool
    debug_scopes = bool
    debug_report_info = bool
    char_set: ReportCharacters


class Report(M.Class):
    kind: ReportKind
    code: Optional[str]
    msg: Optional[Annotated[object, HstdModel._T["ColText"]]]
    note: list[Annotated[object, HstdModel._T["ColText"]]]
    help: list[Annotated[object, HstdModel._T["ColText"]]]
    labels: list[ReportLabel]
    config: ReportRenderConfig
