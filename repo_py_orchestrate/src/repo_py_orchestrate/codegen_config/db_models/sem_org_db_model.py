from __future__ import annotations

from typing import Annotated

from beartype.typing import Optional
from hstd_py_unidata.model_dsl import (
    DslModel,
    __config__,
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Int32
from hstd_py_unidata.model_ir import (
    ClassConfig,
    DuckDbClassConfig,
    DuckDbTypeConfig,
    TypeAnnotation,
    TypeConfig,
)
from repo_py_orchestrate.codegen_config.type_models import (
    hstd_geometry_model,
    visual_model,
)
from repo_py_orchestrate.codegen_config.type_models.org_shared_model import OrgSharedModel

GeometryModel: DslModel = hstd_geometry_model.M
VisualModel = visual_model.M

SemOrgDbModel = get_dsl_model("haxorg.db.sem")


def _refs(target: str, field: str) -> TypeAnnotation:
    return TypeAnnotation(
        config=TypeConfig(
            duckdb=DuckDbTypeConfig(reference=(SemOrgDbModel._T[target], field))
        )
    )


def _table() -> ClassConfig:
    return ClassConfig(duckdb=DuckDbClassConfig(is_table=True))


class Subtree(SemOrgDbModel.Class):
    __config__(config=_table())

    # TODO: Automatically copy the documentation for the fields in the model; can be done
    # using `M.Field(doc=Other<field>??.doc)`
    id: int
    level: Int32
    treeId: Optional[str]
    todo: Optional[str]
    completion: Optional[Annotated[object, OrgSharedModel._T["SubtreeCompletion"]]]
    description: Optional[int] = None
    tags: list[Annotated[int, _refs("HashValue", "id")]]
    title: Annotated[int, _refs("LogbookValue", "id")]
    logbook: list[Annotated[int, _refs("LogbookValue", "id")]]
    properties: list[Annotated[object, OrgSharedModel._T["NamedProperty"]]]
    closed: Optional[Annotated[int, _refs("Time", "id")]]
    deadline: Optional[Annotated[int, _refs("Time", "id")]]
    scheduled: Optional[Annotated[int, _refs("Time", "id")]]
    isComment: bool
    isArchived: bool
    priority: Optional[str] = None
