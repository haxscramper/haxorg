from __future__ import annotations

from typing import Annotated

from hstd_py_unidata.model_dsl import (
    DslModel,
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import UInt32
from repo_py_orchestrate.codegen_config.type_models import (
    hstd_geometry_model,
    visual_model,
)
from repo_py_orchestrate.codegen_config.type_models.common_model import PROTO_ANY_FIELD

GeometryModel: DslModel = hstd_geometry_model.M
VisualModel = visual_model.M

M = get_dsl_model("hstd.ext.graph.layout")

# syntax = "proto3";
# import "google/protobuf/struct.proto";
# import "google/protobuf/any.proto";

# package hstd.ext.graph.proto;


class IAttribute(M.Class):
    payload: Annotated[str, PROTO_ANY_FIELD]


class IConstraint(M.Class):
    payload: Annotated[str, PROTO_ANY_FIELD]


class TrivialVertexPayload(M.Class):
    pass


class IVertex(M.Class):
    stable_id: str
    attributes: list[IAttribute]
    constraints: list[IConstraint]
    payload: Annotated[str, PROTO_ANY_FIELD]


class TrivialEdgePayload(M.Class):
    pass


class IEdge(M.Class):
    stable_id: str
    source_vertex_id: str
    target_vertex_id: str
    attributes: list[IAttribute]
    payload: Annotated[str, PROTO_ANY_FIELD]


class IEdgeCollection(M.Class):
    stable_id: str
    type: str
    edges: list[IEdge]
    collection_id: UInt32
    payload: Annotated[str, PROTO_ANY_FIELD]


class TrivialEdgeCollectionPayload(M.Class):
    pass


class IdOnlyEdgeCollectionPayload(M.Class):
    pass


class AutoSegmentingCollectioneCollection(M.Class):
    pass


class VertexIDVec(M.Class):
    vertices: list[str]


class TrivialVertexHierarchyPayload(M.Class):
    pass


class IVertexHierarchy(M.Class):
    stable_id: str
    root_vertex_ids: list[str]
    parent_map: dict[str, str]
    vertex_set: dict[str, bool]
    # Only nesting map is read for the de-serialization, all other
    # fields will be verified but are also ignored on read.
    nested_in_map: str[list, VertexIDVec]
    edges: list[IEdge]
    payload: Annotated[str, PROTO_ANY_FIELD]


class IPort(M.Class):
    port_id: str
    edge_id: str
    is_target: bool
    vertex_id: str
    payload: Annotated[str, PROTO_ANY_FIELD]


class TrivialPortCollectionPayload(M.Class):
    pass


class IPortCollection(M.Class):
    ports: list[IPort]
    payload: Annotated[str, PROTO_ANY_FIELD]


class IGraph(M.Class):
    collections: list[IEdgeCollection]
    hierarchies: list[IVertexHierarchy]
    vertices: list[IVertex]
    ports: list[IPortCollection]
    payload: Annotated[str, PROTO_ANY_FIELD]
