from __future__ import annotations

from typing import Annotated, Optional

from hstd_py_unidata.model_dsl import (
    DslModel,
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Float64
from repo_py_orchestrate.codegen_config.type_models import (
    graph_visual_model,
    hstd_geometry_model,
)

GeometryModel: DslModel = hstd_geometry_model.M
VisualModel: DslModel = graph_visual_model.M

M = get_dsl_model("hstd.ext.graph.avoid")


class EdgeVisibility(M.Enum):
    LEFT = 0
    RIGHT = 1
    TOP = 2
    BOTTOM = 3


class PortVisualAttributePayloadBase(M.Class):
    visibility: EdgeVisibility
    edge_offset: Optional[Float64]


class PortLayoutAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IPortLayoutAttributePayload"]]

    class Placement(M.Enum):
        Unspecified = 0
        Proportional = 1
        Absolute = 2

    visibility: EdgeVisibility
    placement: Placement
    xOffset: Float64
    yOffset: Float64
    width: Float64 = 1
    height: Float64 = 1


class EdgeLayoutAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IEdgeLayoutAttributePayload"]]
