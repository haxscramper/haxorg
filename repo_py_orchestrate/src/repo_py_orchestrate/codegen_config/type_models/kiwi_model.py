from __future__ import annotations

from typing import Annotated, Optional

from hstd_py_unidata.model_dsl import (
    DslModel,
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Float64
from hstd_py_unidata.model_ir import (
    EnumConfig,
    ProtoEnumConfig,
)
from repo_py_orchestrate.codegen_config.type_models import (
    graph_base_model,
    graph_visual_model,
    hstd_geometry_model,
    kiwi_ir_model,
)
from repo_py_orchestrate.codegen_config.type_models.common_model import min_list_size

M = get_dsl_model("hstd.ext.graph.kw")

VisualModel: DslModel = graph_visual_model.M
KiwiIrModel: DslModel = kiwi_ir_model.M
GeometryModel: DslModel = hstd_geometry_model.M
GraphModel: DslModel = graph_base_model.M

_EC = EnumConfig(proto=ProtoEnumConfig(passthrough_field_names=True))


class KiwiPortVisualAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IPortVisualAttributePayload"]]


class KiwiPortLayoutAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IPortLayoutAttributePayload"]]


class KiwiEdgeVisualAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IEdgeVisualAttributePayload"]]
    parent_stable_id: str


class KiwiEdgeLayoutAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IEdgeLayoutAttributePayload"]]


class KiwiVertexVisualAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IVertexVisualAttributePayload"]]
    rect: Annotated[object, KiwiIrModel._T["RectBase"]]
    parent_stable_id: str


class KiwiGroupVisualAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IGroupVisualAttributePayload"]]
    parent_stable_id: Optional[str]
    name: str


class KiwiVertexLayoutAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IVertexLayoutAttributePayload"]]
    text: str


class KiwiGroupLayoutAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IGroupLayoutAttributePayload"]]
    name: str


class KiwiConstraintPayloadBaseBase(M.Class):
    strength: Annotated[object, KiwiIrModel._T["Strength"]]


class KiwiAlignConstraintPayloadBase(M.Class):
    class Spec(M.Class):
        id: str
        spec: Annotated[object, KiwiIrModel._T["AlignSpecBase"]]

    base: KiwiConstraintPayloadBaseBase
    vertices: list[Spec]
    dimension: Annotated[object, KiwiIrModel._T["Axis"]]


class KiwiSeparateConstraintPayloadBase(M.Class):
    base: KiwiConstraintPayloadBaseBase
    left: KiwiAlignConstraintPayloadBase
    right: KiwiAlignConstraintPayloadBase
    separationDistance: Float64
    dimension: Annotated[object, KiwiIrModel._T["Axis"]]


class KiwiMultiSeparateConstraintPayloadBase(M.Class):
    #   option (buf.validate.message).cel = {
    #     id: "kiwi_multi_separate.matching_dimensions"
    #     message: "all line dimensions must be set and match the multi-separate dimension"
    #     expression:
    #       "this.lines.all(line, line.dimension == this.dimension) "
    #       "? '' "
    #       ": 'all line dimensions must match %s; provided dimensions: %s'.format(["
    #       "    this.dimension,"
    #       "    this.lines.map(line, line.dimension)"
    #       "  ])"
    #   ;

    base: KiwiConstraintPayloadBaseBase
    lines: list[KiwiAlignConstraintPayloadBase] = M.Field(**min_list_size(M, 2))

    separationDistance: Float64
    dimension: Annotated[object, KiwiIrModel._T["Axis"]]


class KiwiRelativeConstraintPayloadBase(M.Class):
    class VertexRefBase(M.Class):
        id: str
        anchor: Annotated[object, KiwiIrModel._T["AnchorSpecBase"]]

    base: KiwiConstraintPayloadBaseBase
    fixed: VertexRefBase
    relative: VertexRefBase
    x_dim: Annotated[object, KiwiIrModel._T["RelDimensionSpecBase"]]
    y_dim: Annotated[object, KiwiIrModel._T["RelDimensionSpecBase"]]


class KiwiLinearConstraintPayloadBase(M.Class):
    base: KiwiConstraintPayloadBaseBase
    vertices: Annotated[object, GraphModel._T["VertexIDVecBase"]]
    lhs: Annotated[object, KiwiIrModel._T["ExprBase"]]
    rhs: Annotated[object, KiwiIrModel._T["ExprBase"]]
    op: Annotated[object, KiwiIrModel._T["Relation"]]


class KiwiParentWrapConstraintPayloadBase(M.Class):
    base: KiwiConstraintPayloadBaseBase
    parent_stable_id: str
    nested: Annotated[object, GraphModel._T["VertexIDVecBase"]]
    pad: Annotated[object, GeometryModel._T["Padding"]]


class KiwiEqualSizeConstraintPayloadBase(M.Class):
    base: KiwiConstraintPayloadBaseBase
    rect_a_stable_id: str
    rect_b_stable_id: str
    match_width: bool
    match_height: bool


class KiwiEvenGapConstraintPayloadBase(M.Class):
    base: KiwiConstraintPayloadBaseBase
    vertices: Annotated[object, GraphModel._T["VertexIDVecBase"]]
    anchor: Annotated[object, KiwiIrModel._T["Anchor"]]
    axis: Annotated[object, KiwiIrModel._T["Axis"]]
