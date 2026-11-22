from __future__ import annotations

from typing import Annotated, Optional

from hstd_py_unidata.model_dsl import (
    DslModel,
    get_dsl_model,
)
from repo_py_orchestrate.codegen_config.type_models import (
    hstd_geometry_model,
    visual_model,
)
from repo_py_orchestrate.codegen_config.type_models.common_model import PROTO_ANY_FIELD

GeometryModel: DslModel = hstd_geometry_model.M
VisualModel = visual_model.M

M = get_dsl_model("hstd.ext.graph.layout")

# import "google/protobuf/any.proto";
# import "hstd_cpp_lib/hstd_geometry.proto";
# import "hstd_cpp_lib/hstd_visual.proto";
# import "hstd_cpp_lib/graph_base.proto";

# package hstd.ext.graph.layout.proto;


class IPortLayoutAttributePayload(M.Class):
    bbox: Annotated[object, GeometryModel._T["Rect"]]
    group: Annotated[object, VisualModel._T["VisGroup"]]


class IEdgeLayoutAttributePayload(M.Class):
    path: Annotated[object, GeometryModel._T["Path"]]
    group: Annotated[object, VisualModel._T["VisGroup"]]


class IVertexLayoutAttributePayload(M.Class):
    bbox: Annotated[object, GeometryModel._T["Rect"]]
    group: Annotated[object, VisualModel._T["VisGroup"]]


class IGroupLayoutAttributePayload(M.Class):
    bbox: Annotated[object, GeometryModel._T["Rect"]]
    group: Annotated[object, VisualModel._T["VisGroup"]]


class IGroupVisualAttributePayload(M.Class):
    algorithm_payload: Annotated[str, PROTO_ANY_FIELD]
    outer_padding: Optional[Annotated[object, GeometryModel._T["Padding"]]]


class IPortVisualAttributePayload(M.Class):
    pass


class IEdgeVisualAttributePayload(M.Class):
    pass


class IVertexVisualAttributePayload(M.Class):
    pass
