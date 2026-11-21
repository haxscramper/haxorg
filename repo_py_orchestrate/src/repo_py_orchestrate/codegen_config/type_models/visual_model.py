from __future__ import annotations

import enum
from typing import Annotated, Optional

from hstd_py_text_layout.astbuilder.astbuilder_utils import pascal_case
from hstd_py_unidata.model_dsl import (
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Float64, UInt8, UInt64, Variant
from hstd_py_unidata.model_ir import (
    CppFieldConfig,
    CppTypeConfig,
    FieldConfig,
    ProtoTypeConfig,
    TypeAnnotation,
    TypeConfig,
)
from repo_py_orchestrate.codegen_config.type_models.hstd_geometry_model import (
    M as GeometryModel,
)

M = get_dsl_model("hstd.ext.visual")


def _get_set_field(name: str) -> FieldConfig:
    upper = pascal_case(name)
    return FieldConfig(cpp=CppFieldConfig(getter=f"get{upper}", setter=f"set{upper}"))


class VisColor(M.Class):
    r: UInt8
    g: UInt8
    b: UInt8
    a: UInt8


class VisPen(M.Class):
    class LineStyle(M.Enum):
        Solid: int = enum.auto()
        Dash: int = enum.auto()
        Dot: int = enum.auto()
        DashDot: int = enum.auto()
        _None: int = enum.auto()

    color: VisColor
    width: Float64
    style: LineStyle


class VisBrush(M.Class):
    class BrushStyle(M.Enum):
        Solid: int = enum.auto()
        _None: int = enum.auto()
        Horizontal: int = enum.auto()
        Vertical: int = enum.auto()
        Cross: int = enum.auto()
        DiagonalForward: int = enum.auto()
        DiagonalBackward: int = enum.auto()
        DiagonalCross: int = enum.auto()

    color: VisColor
    style: BrushStyle


class VisFont(M.Class):
    class Weight(M.Enum):
        Thin: int = enum.auto()
        Light: int = enum.auto()
        Normal: int = enum.auto()
        Bold: int = enum.auto()
        Black: int = enum.auto()

    class FontStyle(M.Enum):
        Normal: int = enum.auto()
        Italic: int = enum.auto()
        Oblique: int = enum.auto()

    family: str
    pixelSize: Float64 = M.Field(default=8.0)
    weight: Weight
    fontStyle: FontStyle


class VisTextAlign(M.Class):
    class HAlign(M.Enum):
        Left: int = enum.auto()
        Center: int = enum.auto()
        Right: int = enum.auto()

    class VAlign(M.Enum):
        Top: int = enum.auto()
        Center: int = enum.auto()
        Bottom: int = enum.auto()

    horizontal: HAlign
    vertical: VAlign


class VisCustom(M.Class):
    class DebugMode(M.Enum):
        CommonDebug: int = enum.auto()
        ForceDebug: int = enum.auto()
        IgnoreDebug: int = enum.auto()

    extra: Annotated[
        str,
        TypeAnnotation(
            config=TypeConfig(
                cpp=CppTypeConfig(gen_type="json"),
                proto=ProtoTypeConfig(
                    proto_cpp_type="google::protobuf::Struct",
                    proto_grammar_type="google.protobuf.Struct",
                ),
            )
        ),
    ]

    comment: list[str]
    title: Optional[str]
    desc: list[str]
    attrs: dict[str, str]
    debugMode: DebugMode


class VisElement(M.Class):
    class RectShape(M.Class):
        geometry: Annotated[object, GeometryModel._T["Rect"]]
        pen: VisPen
        brush: VisBrush
        cornerRadius: Optional[Float64]

    class EllipseShape(M.Class):
        geometry: Annotated[object, GeometryModel._T["Rect"]]
        pen: VisPen
        brush: VisBrush

    class LineShape(M.Class):
        p1: Annotated[object, GeometryModel._T["Point"]]
        p2: Annotated[object, GeometryModel._T["Point"]]
        pen: VisPen

    class PathShape(M.Class):
        path: Annotated[object, GeometryModel._T["Path"]]
        pen: VisPen
        brush: VisBrush

    class PolygonShape(M.Class):
        points: Annotated[object, GeometryModel._T["Polygon"]]
        pen: VisPen
        brush: VisBrush

    class TextShape(M.Class):
        content: str
        anchor: Annotated[object, GeometryModel._T["Point"]]
        boundingBox: Optional[Annotated[object, GeometryModel._T["Rect"]]]
        font: VisFont
        alignment: VisTextAlign
        color: VisColor

    class PixmapShape(M.Class):
        path: str
        geometry: Annotated[object, GeometryModel._T["Rect"]]

    class PointShape(M.Class):
        position: Annotated[object, GeometryModel._T["Point"]]
        pen: VisPen
        brush: VisBrush
        radius: Float64 = 2.0

    class Kind(M.Enum): ...

    data: Variant[
        RectShape,
        EllipseShape,
        LineShape,
        PathShape,
        PolygonShape,
        TextShape,
        PixmapShape,
        PointShape,
    ] = M.Field(
        isVariant=True,
        kind=Kind,
    )


class VisGroup(M.Class):
    offset: Annotated[object, GeometryModel._T["Point"]]
    elements: list[VisElement]
    subgroups: list[VisGroup]
    custom: VisCustom
    max_point: Optional[Annotated[object, GeometryModel._T["Point"]]]
    original_id: Optional[UInt64]
    original_type: Optional[UInt64]
