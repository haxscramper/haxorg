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

# syntax = "proto3";

# package hstd.ext.graph.gv.proto;

# import "hstd_cpp_lib/graph_base.proto";
# import "hstd_cpp_diagram_lib/graph_visual.proto";

_EC = EnumConfig(proto=ProtoEnumConfig(passthrough_field_names=True))

# import "buf/validate/validate.proto";
# import "google/protobuf/any.proto";
# import "google/protobuf/struct.proto";
# import "hstd_cpp_lib/hstd_geometry.proto";
# import "hstd_cpp_lib/hstd_visual.proto";
# import "hstd_cpp_lib/graph_base.proto";
# import "hstd_cpp_diagram_lib/kiwi_ir.proto";
# import "hstd_cpp_diagram_lib/graph_visual.proto";


class KiwiPortVisualAttributePayload(M.Class):
    base: Annotated[object, VisualModel._T["IPortVisualAttributePayload"]]


class KiwiPortLayoutAttributePayload(M.Class):
    base: Annotated[object, VisualModel._T["IPortLayoutAttributePayload"]]


class KiwiEdgeVisualAttributePayload(M.Class):
    base: Annotated[object, VisualModel._T["IEdgeVisualAttributePayload"]]
    parent_stable_id: str


class KiwiEdgeLayoutAttributePayload(M.Class):
    base: Annotated[object, VisualModel._T["IEdgeLayoutAttributePayload"]]


class KiwiVertexVisualAttributePayload(M.Class):
    base: Annotated[object, VisualModel._T["IVertexVisualAttributePayload"]]
    rect: Annotated[object, KiwiIrModel._T["Rect"]]
    parent_stable_id: str


class KiwiGroupVisualAttributePayload(M.Class):
    base: Annotated[object, VisualModel._T["IGroupVisualAttributePayload"]]
    parent_stable_id: Optional[str]
    outer_padding: Annotated[object, GeometryModel._T["Padding"]]


class KiwiVertexLayoutAttributePayload(M.Class):
    base: Annotated[object, VisualModel._T["IVertexLayoutAttributePayload"]]


class KiwiGroupLayoutAttributePayload(M.Class):
    base: Annotated[object, VisualModel._T["IGroupLayoutAttributePayload"]]


class KiwiConstraintPayloadBase(M.Class):
    strength: Annotated[object, KiwiIrModel._T["Strength"]]


class KiwiAlignConstraintPayload(M.Class):
    class Spec(M.Class):
        id: str
        spec: Annotated[object, KiwiIrModel._T["AlignSpec"]]

    base: KiwiConstraintPayloadBase
    vertices: list[Spec]
    dimension: Annotated[object, KiwiIrModel._T["Axis"]]


class KiwiSeparateConstraintPayload(M.Class):
    base: KiwiConstraintPayloadBase
    left: KiwiAlignConstraintPayload
    right: KiwiAlignConstraintPayload
    separationDistance: Float64
    dimension: Annotated[object, KiwiIrModel._T["Axis"]]


class KiwiMultiSeparateConstraintPayload(M.Class):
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

    base: KiwiConstraintPayloadBase
    lines: list[KiwiAlignConstraintPayload] = M.Field(**min_list_size(M, 2))

    separationDistance: Float64
    dimension: Annotated[object, KiwiIrModel._T["Axis"]]


class KiwiLinearConstraintPayload(M.Class):
    base: KiwiConstraintPayloadBase
    lhs: Annotated[object, KiwiIrModel._T["Expr"]]
    rhs: Annotated[object, KiwiIrModel._T["Expr"]]
    op: Annotated[object, KiwiIrModel._T["Relation"]]


class KiwiRelativeConstraintPayload(M.Class):
    class VertexRef(M.Class):
        id: str
        anchor: Annotated[object, KiwiIrModel._T["AnchorSpec"]]

    fixed: VertexRef
    relative: VertexRef
    x_dim: Annotated[object, KiwiIrModel._T["RelDimensionSpec"]]
    y_dim: Annotated[object, KiwiIrModel._T["RelDimensionSpec"]]


class KiwiEvenGapConstraintPayload(M.Class):
    base: KiwiConstraintPayloadBase
    vertices: Annotated[object, GraphModel._T["VertexIDVec"]]
    anchor: Annotated[object, KiwiIrModel._T["Anchor"]]
    axis: Annotated[object, KiwiIrModel._T["Axis"]]
