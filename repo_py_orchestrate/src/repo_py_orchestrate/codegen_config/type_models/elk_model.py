from __future__ import annotations

from typing import Annotated, Optional

from hstd_py_unidata.model_dsl import (
    DslModel,
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Float64
from hstd_py_unidata.model_ir import (
    CppTypeConfig,
    ProtoTypeConfig,
    TypeAnnotation,
    TypeConfig,
)
from repo_py_orchestrate.codegen_config.type_models import (
    graph_visual_model,
    hstd_geometry_model,
)
from repo_py_orchestrate.codegen_config.type_models.common_model import PROTO_VALUE_FIELD

GeometryModel: DslModel = hstd_geometry_model.M
VisualModel: DslModel = graph_visual_model.M

M = get_dsl_model("hstd.ext.graph.elk")


# syntax = "proto3";

# package hstd.ext.graph.gv.proto;

# import "hstd_cpp_lib/graph_base.proto";
# import "hstd_cpp_diagram_lib/graph_visual.proto";

# syntax = "proto3";

# import "google/protobuf/any.proto";
# import "google/protobuf/struct.proto";
# import "hstd_cpp_lib/hstd_geometry.proto";
# import "hstd_cpp_lib/hstd_visual.proto";
# import "hstd_cpp_lib/graph_base.proto";
# import "hstd_cpp_diagram_lib/graph_visual.proto";

# package hstd.ext.graph.elk.proto;


class PortProperties(M.Class):
    port: Annotated[str, PROTO_VALUE_FIELD]
    port_constraints: Optional[str]
    port_alignment: Optional[str]
    allow_non_flow_ports_to_switch_sides: Optional[bool]


class NodeProperties(M.Class):
    port_constraints: Optional[str]
    port_alignment: Optional[str]


class Options(M.Class):
    data: Annotated[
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


class Label(M.Class):
    id: Optional[str]
    x: Optional[Float64]
    y: Optional[Float64]
    width: Optional[Float64]
    height: Optional[Float64]
    text: Optional[str]
    labels: list[Label]
    layout_options: Options


class ElkPortData(M.Class):
    id: str
    x: Optional[Float64]
    y: Optional[Float64]
    width: Optional[Float64]
    height: Optional[Float64]
    labels: list[Label]
    properties: Optional[PortProperties]
    layout_options: Options


class EdgeSection(M.Class):
    id: Optional[str]
    start_point: Annotated[object, GeometryModel._T["Point"]]
    end_point: Annotated[object, GeometryModel._T["Point"]]
    bend_points: list[Annotated[object, GeometryModel._T["Point"]]]
    incoming_shape: Optional[str]
    outgoing_shape: Optional[str]
    incoming_sections: list[str]
    outgoing_sections: list[str]


class ElkEdgeData(M.Class):
    id: str
    source: Optional[str]
    source_port: Optional[str]
    target: Optional[str]
    target_port: Optional[str]
    sources: list[str]
    targets: list[str]
    sections: list[EdgeSection]
    labels: list[Label]
    junction_points: list[Annotated[object, GeometryModel._T["Point"]]]
    layout_options: Options


class NodeElkLayoutData(M.Class):
    id: str
    x: Optional[Float64]
    y: Optional[Float64]
    width: Optional[Float64]
    height: Optional[Float64]
    type: Optional[str]
    ports: list[ElkPortData]
    labels: list[Label]
    children: list[NodeElkLayoutData]
    edges: list[ElkEdgeData]
    properties: Optional[NodeProperties]
    layout_options: Options


class GraphElkLayoutData(M.Class):
    id: str
    x: Optional[Float64]
    y: Optional[Float64]
    width: Optional[Float64]
    height: Optional[Float64]
    layout_options: Options
    children: list[NodeElkLayoutData]
    edges: list[ElkEdgeData]
    ports: list[ElkPortData]
    labels: list[Label]


class ElkPortVisualAttributePayload(M.Class):
    base: Annotated[object, VisualModel._T["IPortVisualAttributePayload"]]
    data: ElkPortData


class ElkPortLayoutAttributePayload(M.Class):
    base: Annotated[object, VisualModel._T["IPortLayoutAttributePayload"]]
    data: ElkPortData


class ElkEdgeVisualAttributePayload(M.Class):
    base: Annotated[object, VisualModel._T["IEdgeVisualAttributePayload"]]
    data: ElkEdgeData


class ElkEdgeLayoutAttributePayload(M.Class):
    base: Annotated[object, VisualModel._T["IEdgeLayoutAttributePayload"]]
    data: ElkEdgeData


class ElkNodeVisualAttributePayload(M.Class):
    base: Annotated[object, VisualModel._T["IVertexVisualAttributePayload"]]
    data: NodeElkLayoutData


class ElkGroupVisualAttributePayload(M.Class):
    base: Annotated[object, VisualModel._T["IGroupVisualAttributePayload"]]
    data: NodeElkLayoutData


class ElkNodeLayoutAttributePayload(M.Class):
    base: Annotated[object, VisualModel._T["IVertexLayoutAttributePayload"]]
    data: NodeElkLayoutData


class ElkGroupLayoutAttributePayload(M.Class):
    base: Annotated[object, VisualModel._T["IGroupLayoutAttributePayload"]]
    data: NodeElkLayoutData
