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
from repo_py_orchestrate.codegen_config.type_models.common_model import PROTO_VALUE_FIELD

GeometryModel: DslModel = hstd_geometry_model.M
VisualModel: DslModel = graph_visual_model.M

M = get_dsl_model("hstd.ext.graph.elk")


class PortPropertiesBase(M.Class):
    port: Annotated[str, PROTO_VALUE_FIELD]
    portConstraints: Optional[str]
    portAlignment: Optional[str]
    allowNonFlowPortsToSwitchSides: Optional[bool]


class NodePropertiesBase(M.Class):
    portConstraints: Optional[str]
    portAlignment: Optional[str]


class OptionsBase(M.Class):
    data: Annotated[str, PROTO_VALUE_FIELD]


class LabelBase(M.Class):
    id: Optional[str]
    x: Optional[Float64]
    y: Optional[Float64]
    width: Optional[Float64]
    height: Optional[Float64]
    text: Optional[str]
    labels: list[LabelBase]
    layoutOptions: OptionsBase


class ElkPortDataBase(M.Class):
    id: str
    x: Optional[Float64]
    y: Optional[Float64]
    width: Optional[Float64]
    height: Optional[Float64]
    labels: list[LabelBase]
    properties: Optional[PortPropertiesBase]
    layoutOptions: OptionsBase


class EdgeSectionBase(M.Class):
    id: Optional[str]
    startPoint: Annotated[object, GeometryModel._T["Point"]]
    endPoint: Annotated[object, GeometryModel._T["Point"]]
    bendPoints: list[Annotated[object, GeometryModel._T["Point"]]]
    incomingShape: Optional[str]
    outgoingShape: Optional[str]
    incomingSections: list[str]
    outgoingSections: list[str]


class ElkEdgeDataBase(M.Class):
    id: str
    source: Optional[str]
    sourcePort: Optional[str]
    target: Optional[str]
    targetPort: Optional[str]
    sources: list[str]
    targets: list[str]
    sections: list[EdgeSectionBase]
    labels: list[LabelBase]
    junctionPoints: list[Annotated[object, GeometryModel._T["Point"]]]
    layoutOptions: OptionsBase


class NodeElkLayoutDataBase(M.Class):
    id: str
    x: Optional[Float64]
    y: Optional[Float64]
    width: Optional[Float64]
    height: Optional[Float64]
    type: Optional[str]
    ports: list[ElkPortDataBase]
    labels: list[LabelBase]
    children: list[NodeElkLayoutDataBase]
    edges: list[ElkEdgeDataBase]
    properties: Optional[NodePropertiesBase]
    layoutOptions: OptionsBase


class GraphElkLayoutDataBase(M.Class):
    id: str
    x: Optional[Float64]
    y: Optional[Float64]
    width: Optional[Float64]
    height: Optional[Float64]
    layoutOptions: OptionsBase
    children: list[NodeElkLayoutDataBase]
    edges: list[ElkEdgeDataBase]
    ports: list[ElkPortDataBase]
    labels: list[LabelBase]


class ElkLayoutAlgorithmPayloadBase(M.Class):
    x: Optional[Float64]
    y: Optional[Float64]
    width: Optional[Float64]
    height: Optional[Float64]
    layoutOptions: OptionsBase


class ElkPortVisualAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IPortVisualAttributePayload"]]
    data: ElkPortDataBase


class ElkPortLayoutAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IPortLayoutAttributePayload"]]
    data: ElkPortDataBase


class ElkEdgeVisualAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IEdgeVisualAttributePayload"]]
    data: ElkEdgeDataBase


class ElkEdgeLayoutAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IEdgeLayoutAttributePayload"]]
    data: ElkEdgeDataBase


class ElkNodeVisualAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IVertexVisualAttributePayload"]]
    data: NodeElkLayoutDataBase


class ElkGroupVisualAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IGroupVisualAttributePayload"]]
    data: NodeElkLayoutDataBase


class ElkNodeLayoutAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IVertexLayoutAttributePayload"]]
    data: NodeElkLayoutDataBase


class ElkGroupLayoutAttributePayloadBase(M.Class):
    base: Annotated[object, VisualModel._T["IGroupLayoutAttributePayload"]]
    data: NodeElkLayoutDataBase
