"""
Simplified representation of the graph structure, for describing
the diagram elements using nested elements.

All coordinates are relative to the parent element.
"""

from __future__ import annotations

from typing import Annotated

from hstd_py_unidata.model_dsl import (
    get_dsl_model,
)
from repo_py_orchestrate.codegen_config.type_models import (
    geometry_test_model,
    graph_diagram_model,
)

M = get_dsl_model("hstd.ext.graph.diagram_test")


class DiagramTest(M.Class):
    diagram: Annotated[object, graph_diagram_model.M._T["DiaCluster"]]
    checks: list[Annotated[object, geometry_test_model.M._T["GeometryCheck"]]]
