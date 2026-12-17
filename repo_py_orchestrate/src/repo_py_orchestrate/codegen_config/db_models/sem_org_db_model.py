from __future__ import annotations

from hstd_py_unidata.model_dsl import (
    DslModel,
    get_dsl_model,
)
from repo_py_orchestrate.codegen_config.type_models import (
    hstd_geometry_model,
    visual_model,
)

GeometryModel: DslModel = hstd_geometry_model.M
VisualModel = visual_model.M

SemOrgDbModel = get_dsl_model("haxorg.db.sem")
