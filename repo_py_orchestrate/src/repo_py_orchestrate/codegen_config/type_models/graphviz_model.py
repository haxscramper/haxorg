from __future__ import annotations

import enum
from typing import Annotated, Optional

from hstd_py_unidata.model_dsl import (
    __config__,
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Float64, Int32, Variant
from hstd_py_unidata.model_ir import (
    EnumConfig,
    ProtoEnumConfig,
    ProtoTypeConfig,
    TypeAnnotation,
    TypeConfig,
)

M = get_dsl_model("hstd.ext.graph.gv")


def _oo_field(name: str) -> TypeAnnotation:
    return TypeAnnotation(config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name=name)))


# syntax = "proto3";

# package hstd.ext.graph.gv.proto;

# import "hstd_cpp_lib/graph_base.proto";
# import "hstd_cpp_diagram_lib/graph_visual.proto";

_EC = EnumConfig(proto=ProtoEnumConfig(passthrough_field_names=True))


class TextAlign(M.Enum):
    __config__(config=_EC)
    TEXTALIGN_LEFT = enum.auto()
    TEXTALIGN_CENTER = enum.auto()
    TEXTALIGN_RIGHT = enum.auto()


class Style(M.Enum):
    __config__(config=_EC)
    STYLE_SOLID = enum.auto()
    STYLE_DASHED = enum.auto()
    STYLE_DOTTED = enum.auto()
    STYLE_BOLD = enum.auto()
    STYLE_INVIS = enum.auto()
    STYLE_TAPERED = enum.auto()
    STYLE_FILLED = enum.auto()
    STYLE_STRIPED = enum.auto()
    STYLE_WEDGED = enum.auto()
    STYLE_DIAGONALS = enum.auto()
    STYLE_ROUNDED = enum.auto()


class NodeArrowSize(M.Enum):
    __config__(config=_EC)
    NODEARROWSIZE_TINY = enum.auto()
    NODEARROWSIZE_SMALL = enum.auto()
    NODEARROWSIZE_NORMAL = enum.auto()
    NODEARROWSIZE_LARGE = enum.auto()
    NODEARROWSIZE_HUGE = enum.auto()


class NodeDir(M.Enum):
    __config__(config=_EC)
    NODEDIR_FORWARD = enum.auto()
    NODEDIR_BACK = enum.auto()
    NODEDIR_BOTH = enum.auto()
    NODEDIR_NONE = enum.auto()


class Rank(M.Enum):
    __config__(config=_EC)
    RANK_NONE = enum.auto()
    RANK_SAME = enum.auto()
    RANK_SOURCE = enum.auto()
    RANK_SINK = enum.auto()


class RankDirection(M.Enum):
    __config__(config=_EC)
    RANKDIRECTION_LR = enum.auto()
    RANKDIRECTION_TB = enum.auto()
    RANKDIRECTION_BT = enum.auto()
    RANKDIRECTION_RL = enum.auto()


class NodeShape(M.Enum):
    __config__(config=_EC)

    NODESHAPE_BOX = enum.auto()
    NODESHAPE_POLYGON = enum.auto()
    NODESHAPE_ELLIPSE = enum.auto()
    NODESHAPE_OVAL = enum.auto()
    NODESHAPE_CIRCLE = enum.auto()
    NODESHAPE_POINT = enum.auto()
    NODESHAPE_EGG = enum.auto()
    NODESHAPE_TRIANGLE = enum.auto()
    NODESHAPE_PLAINTEXT = enum.auto()
    NODESHAPE_PLAIN = enum.auto()
    NODESHAPE_DIAMOND = enum.auto()
    NODESHAPE_TRAPEZIUM = enum.auto()
    NODESHAPE_PARALLELOGRAM = enum.auto()
    NODESHAPE_HOUSE = enum.auto()
    NODESHAPE_PENTAGON = enum.auto()
    NODESHAPE_HEXAGON = enum.auto()
    NODESHAPE_SEPTAGON = enum.auto()
    NODESHAPE_OCTAGON = enum.auto()
    NODESHAPE_DOUBLECIRCLE = enum.auto()
    NODESHAPE_DOUBLEOCTAGON = enum.auto()
    NODESHAPE_TRIPLEOCTAGON = enum.auto()
    NODESHAPE_INVTRIANGLE = enum.auto()
    NODESHAPE_INVTRAPEZIUM = enum.auto()
    NODESHAPE_INVHOUSE = enum.auto()
    NODESHAPE_MDIAMOND = enum.auto()
    NODESHAPE_MSQUARE = enum.auto()
    NODESHAPE_MCIRCLE = enum.auto()
    NODESHAPE_RECT = enum.auto()
    NODESHAPE_RECTANGLE = enum.auto()
    NODESHAPE_SQUARE = enum.auto()
    NODESHAPE_STAR = enum.auto()
    NODESHAPE_NONE = enum.auto()
    NODESHAPE_UNDERLINE = enum.auto()
    NODESHAPE_CYLINDER = enum.auto()
    NODESHAPE_NOTE = enum.auto()
    NODESHAPE_TAB = enum.auto()
    NODESHAPE_FOLDER = enum.auto()
    NODESHAPE_BOX3D = enum.auto()
    NODESHAPE_COMPONENT = enum.auto()
    NODESHAPE_PROMOTER = enum.auto()
    NODESHAPE_CDS = enum.auto()
    NODESHAPE_TERMINATOR = enum.auto()
    NODESHAPE_UTR = enum.auto()
    NODESHAPE_PRIMERSITE = enum.auto()
    NODESHAPE_RESTRICTIONSITE = enum.auto()
    NODESHAPE_FIVEPOVERHANG = enum.auto()
    NODESHAPE_THREEPOVERHANG = enum.auto()
    NODESHAPE_NOVERHANG = enum.auto()
    NODESHAPE_ASSEMBLY = enum.auto()
    NODESHAPE_SIGNATURE = enum.auto()
    NODESHAPE_INSULATOR = enum.auto()
    NODESHAPE_RIBOSITE = enum.auto()
    NODESHAPE_RECORD = enum.auto()
    NODESHAPE_RNASTAB = enum.auto()
    NODESHAPE_PROTEASESITE = enum.auto()
    NODESHAPE_PROTEINSTAB = enum.auto()
    NODESHAPE_RPROMOTER = enum.auto()
    NODESHAPE_RARROW = enum.auto()
    NODESHAPE_LARROW = enum.auto()
    NODESHAPE_LPROMOTER = enum.auto()


class PointPayload(M.Class):
    x: Optional[Float64]
    y: Optional[Float64]


class NodeAttributePayload(M.Class):
    shape: Optional[NodeShape]
    arrowsize: Optional[NodeArrowSize]
    dir: Optional[NodeDir]
    style: Optional[Style]
    penwidth: Optional[Float64]
    color: Optional[str]
    fillcolor: Optional[str]
    fontcolor: Optional[str]
    fontname: Optional[str]
    fontsize: Optional[Float64]
    height: Optional[Float64]
    label: Optional[str]
    label_align: Optional[TextAlign]
    pos: Optional[PointPayload]
    URL: Optional[str]
    width: Optional[Float64]
    xlabel: Optional[str]
    xlabel_align: Optional[TextAlign]
    xlabelpos: Optional[PointPayload]
    margin: Optional[PointPayload]
    parent_stable_id: str


class EdgeAttributePayload(M.Class):
    constraint: Optional[bool]
    color: Optional[str]
    fontcolor: Optional[str]
    fontname: Optional[str]
    fontsize: Optional[Float64]
    label: Optional[str]
    label_align: Optional[TextAlign]
    lp: Optional[PointPayload]
    penwidth: Optional[Float64]
    style: Optional[Style]
    URL: Optional[str]
    lhead: Optional[str]
    ltail: Optional[str]
    dir: Optional[NodeDir]
    parent_stable_id: str


class GroupAttributePayload(M.Class):
    class Common(M.Class):
        URL: Optional[str]
        bgcolor: Optional[str]
        defaultNodeColor: Optional[str]
        defaultEdgeColor: Optional[str]
        fontcolor: Optional[str]
        color: Optional[str]
        penwidth: Optional[Float64]
        fillcolor: Optional[str]
        style: Optional[Style]
        fontname: Optional[str]
        fontsize: Optional[Float64]
        label: Optional[str]
        label_align: Optional[TextAlign]
        labelURL: Optional[str]
        labelURL_align: Optional[TextAlign]
        labeljust: Optional[str]
        labelloc: Optional[str]
        layersep: Optional[str]
        layers: Optional[str]
        margin: Optional[PointPayload]
        pad: Optional[PointPayload]
        outputorder: Optional[str]
        pagedir: Optional[str]
        pageheight: Optional[Float64]
        pagewidth: Optional[Float64]
        resolution: Optional[Float64]
        size: Optional[PointPayload]
        splines: Optional[str]
        stylesheet: Optional[str]
        truecolor: Optional[bool]
        viewport: Optional[PointPayload]

    class Dot(M.Class):
        common: Optional[GroupAttributePayload.Common]

        rankdir: Optional[RankDirection]
        rank: Optional[Rank]
        aspect: Optional[Float64]
        nodesep: Optional[Float64]
        quantum: Optional[Float64]
        ranksep: Optional[Float64]
        searchsize: Optional[Int32]
        compound: Optional[bool]
        concentrate: Optional[bool]

    class Neato(M.Class):
        common: Optional[GroupAttributePayload.Common]

        Damping: Optional[Float64]
        defaultdist: Optional[Float64]

    class Fdp(M.Class):
        common: Optional[GroupAttributePayload.Common]

        K: Optional[Float64]

    class Sfdp(M.Class):
        common: Optional[GroupAttributePayload.Common]

        K: Optional[Float64]

    class Circo(M.Class):
        common: Optional[GroupAttributePayload.Common]
        root: Optional[str]

    class Twopi(M.Class):
        common: Optional[GroupAttributePayload.Common]
        ranksep: Optional[Float64]
        root: Optional[str]

    class Osage(M.Class):
        common: Optional[GroupAttributePayload.Common]

    class Patchwork(M.Class):
        common: Optional[GroupAttributePayload.Common]

    base: Annotated[
        str,
        TypeAnnotation(
            config=TypeConfig(
                proto=ProtoTypeConfig(
                    proto_grammar_type="hstd.ext.graph.layout.proto.IGroupVisualAttributePayload"
                )
            )
        ),
    ]

    parent_stable_id: Optional[str]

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
