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
    DuckDbFieldConfig,
    DuckDbTypeConfig,
    FieldConfig,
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


def _primary() -> FieldConfig:
    return FieldConfig(duckdb=DuckDbFieldConfig(is_primary_key=True))


def _table() -> ClassConfig:
    return ClassConfig(duckdb=DuckDbClassConfig(is_table=True))


class Subtree(SemOrgDbModel.Class):
    __config__(config=_table())

    # TODO: Automatically copy the documentation for the fields in the model; can be done
    # using `M.Field(doc=Other<field>??.doc)`
    id: int = SemOrgDbModel.Field(config=_primary())
    level: Int32
    treeId: Optional[str]
    todo: Optional[str]
    completion: Optional[Annotated[object, OrgSharedModel._T["SubtreeCompletion"]]]
    description: Optional[int] = None
    tags: list[Annotated[int, _refs("HashTagFlat", "id")]]
    title: Annotated[int, _refs("Paragraph", "node_id")]
    logbook: list[Annotated[int, _refs("SubtreeLogHead", "id")]]
    properties: list[Annotated[object, OrgSharedModel._T["NamedProperty"]]]
    closed: Optional[Annotated[int, _refs("Time", "node_id")]]
    deadline: Optional[Annotated[int, _refs("Time", "node_id")]]
    scheduled: Optional[Annotated[int, _refs("Time", "node_id")]]
    isComment: bool
    isArchived: bool
    priority: Optional[str] = None


class SubtreeLogHead(SemOrgDbModel.Class):
    __config__(config=_table())

    id: int = SemOrgDbModel.Field(config=_primary())
    subtree_id: Annotated[int, _refs("Subtree", "id")]
    index: int
    kind: Annotated[object, OrgSharedModel._T["SubtreeLogHead.Kind"]]


class Paragraph(SemOrgDbModel.Class):
    __config__(config=_table())

    node_id: Annotated[int, _refs("Node", "id")] = SemOrgDbModel.Field(config=_primary())
    text: str
    timestamp_id: Optional[Annotated[int, _refs("Time", "id")]]
    admonition: Optional[str]
    tags: list[Annotated[int, _refs("HashTagFlat", "id")]]


class Node(SemOrgDbModel.Class):
    __config__(config=_table())

    id: int = SemOrgDbModel.Field(config=_primary())
    kind: str  # TODO: Replace with the org sem kind enum -- move the enums definition
    # from the nested layers of the codegen into the model definition

    # line/colum/file_id might be NULL if the node is generated or is a file/doc node
    line: Optional[int]
    col: Optional[int]
    file_id: Optional[Annotated[int, _refs("Source", "id")]]
