from __future__ import annotations

import enum
from typing import Annotated, Optional

from hstd_py_text_layout.astbuilder.astbuilder_utils import snake_to_pascal
from hstd_py_unidata.model_dsl import (
    __config__,
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Float64, Int32, Variant
from hstd_py_unidata.model_ir import (
    ClassConfig,
    CppClassConfig,
    CppFieldConfig,
    CppIterationMacroSpec,
    EnumConfig,
    FieldConfig,
    ProtoEnumConfig,
    ProtoTypeConfig,
    TypeAnnotation,
    TypeConfig,
)
from repo_py_orchestrate.codegen_config.type_models import graph_visual_model
from repo_py_orchestrate.codegen_config.type_models.common_model import (
    non_empty_opt_string,
    non_empty_string,
)

M = get_dsl_model("hstd.ext.graph.gv")


def _oo_field(name: str) -> TypeAnnotation:
    return TypeAnnotation(config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name=name)))


def _gs_field(name: str) -> FieldConfig:
    return FieldConfig(
        cpp=CppFieldConfig(
            getter="get" + snake_to_pascal(name),
            setter="set" + snake_to_pascal(name),
        )
    )


_EC = EnumConfig(proto=ProtoEnumConfig(passthrough_field_names=False))
_CC = ClassConfig(cpp=CppClassConfig(gen_iteration_macro=CppIterationMacroSpec()))


class TextAlign(M.Enum):
    __config__(config=_EC)
    Left = enum.auto()
    Center = enum.auto()
    Right = enum.auto()


class AlignedStr(M.Class):
    align: TextAlign
    text: str


class EdgeDir(M.Enum):
    forward = enum.auto()
    back = enum.auto()
    both = enum.auto()
    none = enum.auto()


class Splines(M.Enum):
    Ortho = enum.auto()
    Polyline = enum.auto()
    Curved = enum.auto()


class RenderFormat(M.Enum):
    __config__(config=_EC)
    PNG = M.EField(doc="Portable Network Graphics format")
    PDF = M.EField(doc="Portable Document Format")
    SVG = M.EField(doc="Scalable Vector Graphics format")
    PS = M.EField(doc="PostScript format")
    JPEG = M.EField(doc="Joint Photographic Experts Group format")
    GIF = M.EField(doc="Graphics Interchange Format")
    TIF = M.EField(doc="Tagged Image File Format")
    BMP = M.EField(doc="Windows Bitmap format")
    XDOT = M.EField(doc="Extended dot format")
    DOT = M.EField(doc="Write original DOT file")


class Style(M.Enum):
    __config__(config=_EC)
    solid = enum.auto()
    dashed = enum.auto()
    dotted = enum.auto()
    bold = enum.auto()
    invis = enum.auto()
    tapered = enum.auto()
    filled = enum.auto()
    striped = enum.auto()
    wedged = enum.auto()
    diagonals = enum.auto()
    rounded = enum.auto()


class LayoutType(M.Enum):
    """
    `circo dot fdp neato nop nop1 nop2 osage patchwork sfdp twopi`
    matching official lowercase names for the graphviz.
    """

    dot = M.EField(doc="Hierarchical layout")
    neato = M.EField(doc="Spring model layout")
    fdp = M.EField(doc="Force-directed layout")
    sfdp = M.EField(doc="Multiscale version of Fdp for large graphs")
    twopi = M.EField(doc="Radial layout")
    circo = M.EField(doc="Circular layout")
    osage = enum.auto()
    patchwork = M.EField(doc="Patchwork, squarified treemap layout")


class NodeArrowType(M.Enum):
    normal = enum.auto()
    inv = enum.auto()
    dot = enum.auto()
    odot = enum.auto()
    none = enum.auto()
    tee = enum.auto()
    empty = enum.auto()
    invempty = enum.auto()
    diamond = enum.auto()
    odiamond = enum.auto()
    ediamond = enum.auto()
    open = enum.auto()
    halfopen = enum.auto()
    vee = enum.auto()
    invvee = enum.auto()
    box = enum.auto()
    obox = enum.auto()
    crow = enum.auto()
    invcrow = enum.auto()
    curve = enum.auto()
    icurve = enum.auto()
    lace = enum.auto()
    ilace = enum.auto()


class NodeArrowSize(M.Enum):
    __config__(config=_EC)
    tiny = enum.auto()
    small = enum.auto()
    normal = enum.auto()
    large = enum.auto()
    huge = enum.auto()


class NodeDir(M.Enum):
    __config__(config=_EC)
    NODEDIR_FORWARD = enum.auto()
    NODEDIR_BACK = enum.auto()
    NODEDIR_BOTH = enum.auto()
    NODEDIR_NONE = enum.auto()


class Rank(M.Enum):
    __config__(config=_EC)
    none = enum.auto()
    same = enum.auto()
    source = enum.auto()
    sink = enum.auto()


class RankDirection(M.Enum):
    __config__(config=_EC)
    LR = enum.auto()
    TB = enum.auto()
    BT = enum.auto()
    RL = enum.auto()


class NodeShape(M.Enum):
    __config__(config=_EC)

    box = enum.auto()
    polygon = enum.auto()
    ellipse = enum.auto()
    oval = enum.auto()
    circle = enum.auto()
    point = enum.auto()
    egg = enum.auto()
    triangle = enum.auto()
    plaintext = enum.auto()
    plain = enum.auto()
    diamond = enum.auto()
    trapezium = enum.auto()
    parallelogram = enum.auto()
    house = enum.auto()
    pentagon = enum.auto()
    hexagon = enum.auto()
    septagon = enum.auto()
    octagon = enum.auto()
    doublecircle = enum.auto()
    doubleoctagon = enum.auto()
    tripleoctagon = enum.auto()
    invtriangle = enum.auto()
    invtrapezium = enum.auto()
    invhouse = enum.auto()
    mdiamond = enum.auto()
    msquare = enum.auto()
    mcircle = enum.auto()
    rect = enum.auto()
    rectangle = enum.auto()
    square = enum.auto()
    star = enum.auto()
    none = enum.auto()
    underline = enum.auto()
    cylinder = enum.auto()
    note = enum.auto()
    tab = enum.auto()
    folder = enum.auto()
    box3d = enum.auto()
    component = enum.auto()
    promoter = enum.auto()
    cds = enum.auto()
    terminator = enum.auto()
    utr = enum.auto()
    primersite = enum.auto()
    restrictionsite = enum.auto()
    fivepoverhang = enum.auto()
    threepoverhang = enum.auto()
    noverhang = enum.auto()
    assembly = enum.auto()
    signature = enum.auto()
    insulator = enum.auto()
    ribosite = enum.auto()
    record = enum.auto()
    rnastab = enum.auto()
    proteasesite = enum.auto()
    proteinstab = enum.auto()
    rpromoter = enum.auto()
    rarrow = enum.auto()
    larrow = enum.auto()
    lpromoter = enum.auto()


class PointPayload(M.Class):
    x: Optional[Float64]
    y: Optional[Float64]


class NodeAttributePayload(M.Class):
    __config__(config=_CC)

    shape: Optional[NodeShape] = M.Field(config=_gs_field("shape"))
    arrowsize: Optional[NodeArrowSize] = M.Field(config=_gs_field("arrowsize"))
    dir: Optional[NodeDir] = M.Field(config=_gs_field("dir"))
    style: Optional[Style] = M.Field(config=_gs_field("style"))
    penwidth: Optional[Float64] = M.Field(config=_gs_field("penwidth"))
    color: Optional[str] = M.Field(config=_gs_field("color"))
    fillcolor: Optional[str] = M.Field(config=_gs_field("fillcolor"))
    fontcolor: Optional[str] = M.Field(config=_gs_field("fontcolor"))
    fontname: Optional[str] = M.Field(config=_gs_field("fontname"))
    fontsize: Optional[Float64] = M.Field(config=_gs_field("fontsize"))
    height: Optional[Float64] = M.Field(config=_gs_field("height"))
    label: Optional[AlignedStr] = M.Field(config=_gs_field("label"))
    pos: Optional[PointPayload] = M.Field(config=_gs_field("pos"))
    URL: Optional[str] = M.Field(config=_gs_field("URL"))
    width: Optional[Float64] = M.Field(config=_gs_field("width"))
    xlabel: Optional[AlignedStr] = M.Field(config=_gs_field("xlabel"))
    xlabelpos: Optional[PointPayload] = M.Field(config=_gs_field("xlabelpos"))
    margin: Optional[PointPayload] = M.Field(config=_gs_field("margin"))
    parent_stable_id: str = M.Field(
        config=_gs_field("parent_stable_id"), **non_empty_string(M)
    )


class EdgeAttributePayload(M.Class):
    __config__(config=_CC)

    constraint: Optional[bool] = M.Field(config=_gs_field("constraint"))
    color: Optional[str] = M.Field(config=_gs_field("color"))
    fontcolor: Optional[str] = M.Field(config=_gs_field("fontcolor"))
    fontname: Optional[str] = M.Field(config=_gs_field("fontname"))
    fontsize: Optional[Float64] = M.Field(config=_gs_field("fontsize"))
    label: Optional[AlignedStr] = M.Field(config=_gs_field("label"))
    lp: Optional[PointPayload] = M.Field(config=_gs_field("lp"))
    penwidth: Optional[Float64] = M.Field(config=_gs_field("penwidth"))
    style: Optional[Style] = M.Field(config=_gs_field("style"))
    URL: Optional[str] = M.Field(config=_gs_field("URL"))
    lhead: Optional[str] = M.Field(config=_gs_field("lhead"))
    ltail: Optional[str] = M.Field(config=_gs_field("ltail"))
    dir: Optional[NodeDir] = M.Field(config=_gs_field("dir"))
    parent_stable_id: str = M.Field(
        config=_gs_field("parent_stable_id"), **non_empty_string(M)
    )


class GroupAttributePayload(M.Class):
    class Common(M.Class):
        __config__(config=_CC)

        # TODO: Some common options are applicable only to a subset of the
        # layout algorithms; these dependencies cannot be properly
        # expressed using field/types/inheritance only, but they can be
        # validated at the serde stage, using unidata checks.
        URL: Optional[str] = M.Field(config=_gs_field("URL"))
        bgcolor: Optional[str] = M.Field(config=_gs_field("bgcolor"))
        defaultNodeColor: Optional[str] = M.Field(config=_gs_field("defaultNodeColor"))
        defaultEdgeColor: Optional[str] = M.Field(config=_gs_field("defaultEdgeColor"))
        fontcolor: Optional[str] = M.Field(config=_gs_field("fontcolor"))
        color: Optional[str] = M.Field(config=_gs_field("color"))
        penwidth: Optional[Float64] = M.Field(config=_gs_field("penwidth"))
        fillcolor: Optional[str] = M.Field(config=_gs_field("fillcolor"))
        style: Optional[Style] = M.Field(config=_gs_field("style"))
        fontname: Optional[str] = M.Field(config=_gs_field("fontname"))
        fontsize: Optional[Float64] = M.Field(config=_gs_field("fontsize"))
        label: Optional[AlignedStr] = M.Field(config=_gs_field("label"))
        labelURL: Optional[AlignedStr] = M.Field(config=_gs_field("labelURL"))
        labeljust: Optional[str] = M.Field(config=_gs_field("labeljust"))
        labelloc: Optional[str] = M.Field(config=_gs_field("labelloc"))
        layersep: Optional[str] = M.Field(config=_gs_field("layersep"))
        layers: Optional[str] = M.Field(config=_gs_field("layers"))
        margin: Optional[PointPayload] = M.Field(config=_gs_field("margin"))
        pad: Optional[PointPayload] = M.Field(config=_gs_field("pad"))
        outputorder: Optional[str] = M.Field(config=_gs_field("outputorder"))
        pagedir: Optional[str] = M.Field(config=_gs_field("pagedir"))
        pageheight: Optional[Float64] = M.Field(config=_gs_field("pageheight"))
        pagewidth: Optional[Float64] = M.Field(config=_gs_field("pagewidth"))
        resolution: Optional[Float64] = M.Field(config=_gs_field("resolution"))
        size: Optional[PointPayload] = M.Field(config=_gs_field("size"))
        splines: Optional[Splines] = M.Field(config=_gs_field("splines"))
        stylesheet: Optional[str] = M.Field(config=_gs_field("stylesheet"))
        truecolor: Optional[bool] = M.Field(config=_gs_field("truecolor"))
        viewport: Optional[PointPayload] = M.Field(config=_gs_field("viewport"))

    class Dot(M.Class):
        __config__(config=_CC)

        common: Optional[GroupAttributePayload.Common] = M.Field(
            config=_gs_field("common")
        )

        rankdir: Optional[RankDirection] = M.Field(config=_gs_field("rankdir"))
        rank: Optional[Rank] = M.Field(config=_gs_field("rank"))
        aspect: Optional[Float64] = M.Field(config=_gs_field("aspect"))
        nodesep: Optional[Float64] = M.Field(config=_gs_field("nodesep"))
        quantum: Optional[Float64] = M.Field(config=_gs_field("quantum"))
        ranksep: Optional[Float64] = M.Field(config=_gs_field("ranksep"))
        searchsize: Optional[Int32] = M.Field(config=_gs_field("searchsize"))
        compound: Optional[bool] = M.Field(config=_gs_field("compound"))
        concentrate: Optional[bool] = M.Field(config=_gs_field("concentrate"))

    class Neato(M.Class):
        __config__(config=_CC)

        common: Optional[GroupAttributePayload.Common] = M.Field(
            config=_gs_field("common")
        )

        Damping: Optional[Float64] = M.Field(config=_gs_field("Damping"))
        defaultdist: Optional[Float64] = M.Field(config=_gs_field("defaultdist"))

    class Fdp(M.Class):
        __config__(config=_CC)

        common: Optional[GroupAttributePayload.Common] = M.Field(
            config=_gs_field("common")
        )

        K: Optional[Float64] = M.Field(config=_gs_field("K"))

    class Sfdp(M.Class):
        __config__(config=_CC)

        common: Optional[GroupAttributePayload.Common] = M.Field(
            config=_gs_field("common")
        )

        K: Optional[Float64] = M.Field(config=_gs_field("K"))

    class Circo(M.Class):
        __config__(config=_CC)

        common: Optional[GroupAttributePayload.Common] = M.Field(
            config=_gs_field("common")
        )
        root: Optional[str] = M.Field(config=_gs_field("root"))

    class Twopi(M.Class):
        __config__(config=_CC)

        common: Optional[GroupAttributePayload.Common] = M.Field(
            config=_gs_field("common")
        )
        ranksep: Optional[Float64] = M.Field(config=_gs_field("ranksep"))
        root: Optional[str] = M.Field(config=_gs_field("root"))

    class Osage(M.Class):
        __config__(config=_CC)
        common: Optional[GroupAttributePayload.Common] = M.Field(
            config=_gs_field("common")
        )

    class Patchwork(M.Class):
        __config__(config=_CC)
        common: Optional[GroupAttributePayload.Common] = M.Field(
            config=_gs_field("common")
        )

    base: Annotated[object, graph_visual_model.M._T["IGroupVisualAttributePayload"]] = (
        M.Field(config=_gs_field("base"))
    )

    parent_stable_id: Optional[str] = M.Field(
        config=_gs_field("parent_stable_id"), **non_empty_opt_string(M)
    )

    class Kind(M.Enum): ...

    layout: Variant[
        Annotated[object, Dot, _oo_field("dot")],
        Annotated[object, Neato, _oo_field("neato")],
        Annotated[object, Fdp, _oo_field("fdp")],
        Annotated[object, Sfdp, _oo_field("sfdp")],
        Annotated[object, Circo, _oo_field("circo")],
        Annotated[object, Twopi, _oo_field("twopi")],
        Annotated[object, Osage, _oo_field("osage")],
        Annotated[object, Patchwork, _oo_field("patchwork")],
    ] = M.Field(isVariant=True, kind=Kind)
