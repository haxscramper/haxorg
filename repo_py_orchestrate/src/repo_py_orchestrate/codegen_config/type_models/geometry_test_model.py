from __future__ import annotations

from typing import Annotated

from hstd_py_unidata.model_dsl import (
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Variant
from repo_py_orchestrate.codegen_config.type_models.hstd_geometry_model import (
    M as GeometryModel,
)

M = get_dsl_model("hstd.ext.geometry_test")


class GeometryElement(M.Class):
    id: str = M.Field(
        check=0 < M.This._Str.size(), message="Geometry element ID must not be empty"
    )

    shape: Variant[
        Annotated[object, GeometryModel._T["Rect"]],
        Annotated[object, GeometryModel._T["Point"]],
        Annotated[object, GeometryModel._T["Path"]],
    ]
