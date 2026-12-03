from __future__ import annotations

import enum

from hstd_py_text_layout.astbuilder.astbuilder_utils import pascal_case
from hstd_py_unidata.model_dsl import (
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Float64
from hstd_py_unidata.model_ir import CppFieldConfig, FieldConfig

M = get_dsl_model("hstd.ext.geometry")


def _get_set_field(name: str) -> FieldConfig:
    upper = pascal_case(name)
    return FieldConfig(cpp=CppFieldConfig(getter=f"get{upper}", setter=f"set{upper}"))


class Padding(M.Class):
    top: Float64 = M.Field(config=_get_set_field("top"))
    bottom: Float64 = M.Field(config=_get_set_field("bottom"))
    left: Float64 = M.Field(config=_get_set_field("left"))
    right: Float64 = M.Field(config=_get_set_field("right"))


class Rect(M.Class):
    min_x: Float64 = M.Field(config=_get_set_field("minX"))
    max_x: Float64 = M.Field(config=_get_set_field("maxX"))
    min_y: Float64 = M.Field(config=_get_set_field("minY"))
    max_y: Float64 = M.Field(config=_get_set_field("maxY"))


class Point(M.Class):
    x: Float64 = M.Field(config=_get_set_field("x"))
    y: Float64 = M.Field(config=_get_set_field("y"))


class Path(M.Class):
    class CommandType(M.Enum):
        MOVE_TO: int = enum.auto()
        LINE_TO: int = enum.auto()
        QUAD_TO: int = enum.auto()
        CUBIC_TO: int = enum.auto()
        CLOSE_SUBPATH: int = enum.auto()

    class Command(M.Class):
        type: Path.CommandType
        # TODO: Add validation to match the p1/p2/p3 values
        # against the command type
        p1: Point
        p2: Point
        p3: Point

    commands: list[Command]


class Polygon(M.Class):
    points: list[Point] = M.Field(config=_get_set_field("points"))
