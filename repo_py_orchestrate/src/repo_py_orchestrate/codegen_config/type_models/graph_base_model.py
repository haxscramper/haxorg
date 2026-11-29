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

M = get_dsl_model("hstd.ext.graph")

# syntax = "proto3";
# import "google/protobuf/struct.proto";
# import "google/protobuf/any.proto";

# package hstd.ext.graph.proto;


class IAttributeBase(M.Class):
    payload: Annotated[str, PROTO_ANY_FIELD]


class IConstraintBase(M.Class):
    payload: Annotated[str, PROTO_ANY_FIELD]


class TrivialVertexPayloadBase(M.Class):
    pass


class IVertexBase(M.Class):
    stable_id: str
    attributes: list[IAttributeBase]
    constraints: list[IConstraintBase]
    payload: Annotated[str, PROTO_ANY_FIELD]


class TrivialEdgePayloadBase(M.Class):
    pass


class IEdgeBase(M.Class):
    stable_id: str
    source_vertex_id: str
    target_vertex_id: str
    attributes: list[IAttributeBase]
    payload: Annotated[str, PROTO_ANY_FIELD]


class IEdgeCollectionBase(M.Class):
    stable_id: str
    type: str
    edges: list[IEdgeBase]
    collection_id: UInt32
    payload: Annotated[str, PROTO_ANY_FIELD]


class TrivialEdgeCollectionPayloadBase(M.Class):
    pass


class IdOnlyEdgeCollectionPayloadBase(M.Class):
    pass


class AutoSegmentingCollectioneCollectionBase(M.Class):
    pass


class VertexIDVecBase(M.Class):
    vertices: list[str]


class TrivialVertexHierarchyPayloadBase(M.Class):
    pass


class IVertexHierarchyBase(M.Class):
    stable_id: str
    root_vertex_ids: list[str]
    parent_map: dict[str, str]
    vertex_set: dict[str, bool]
    # Only nesting map is read for the de-serialization, all other
    # fields will be verified but are also ignored on read.
    nested_in_map: dict[str, VertexIDVecBase]
    edges: list[IEdgeBase]
    payload: Annotated[str, PROTO_ANY_FIELD]


class IPortBase(M.Class):
    port_id: str
    edge_id: str
    is_target: bool
    vertex_id: str
    payload: Annotated[str, PROTO_ANY_FIELD]


class TrivialPortCollectionPayloadBase(M.Class):
    pass


class IPortCollectionBase(M.Class):
    ports: list[IPortBase]
    payload: Annotated[str, PROTO_ANY_FIELD]


class IGraphBase(M.Class):
    collections: list[IEdgeCollectionBase]
    hierarchies: list[IVertexHierarchyBase]
    vertices: list[IVertexBase]
    ports: list[IPortCollectionBase]
    payload: Annotated[str, PROTO_ANY_FIELD]
