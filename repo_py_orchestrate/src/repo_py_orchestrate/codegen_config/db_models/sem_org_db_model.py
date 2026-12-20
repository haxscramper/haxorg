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
from repo_py_orchestrate.codegen_config.type_models.common_model import (
    USER_TIME_ANNOTATION,
    HstdModel,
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


def _table(after: list[str] = list()) -> ClassConfig:
    return ClassConfig(
        duckdb=DuckDbClassConfig(
            is_table=True,
            post_table_extra=after,
        )
    )


class Subtree(SemOrgDbModel.Class):
    __config__(config=_table())

    # TODO: Automatically copy the documentation for the fields in the model; can be done
    # using `M.Field(doc=Other<field>??.doc)`
    id: Int32 = SemOrgDbModel.Field(config=_primary())
    level: Int32
    treeId: Optional[str]
    todo: Optional[str]
    completion: Optional[Annotated[object, OrgSharedModel._T["SubtreeCompletion"]]]
    description: Optional[Int32] = None
    tags: list[Annotated[Int32, _refs("HashTagFlat", "id")]]
    title: Annotated[Int32, _refs("Paragraph", "node_id")]
    closed: Optional[Annotated[Int32, _refs("Time", "node_id")]]
    deadline: Optional[Annotated[Int32, _refs("Time", "node_id")]]
    scheduled: Optional[Annotated[Int32, _refs("Time", "node_id")]]
    isComment: bool
    isArchived: bool
    priority: Optional[str] = None


class SubtreeProperties(SemOrgDbModel.Class):
    __config__(config=_table(["PRIMARY KEY (subtree_id, index)"]))

    subtree_id: Annotated[Int32, _refs("Subtree", "id")]
    index: Int32
    kind: Annotated[object, OrgSharedModel._T["NamedProperty.Kind"]]
    value: Annotated[object, OrgSharedModel._T["NamedProperty"]]


class SubtreeLogHead(SemOrgDbModel.Class):
    __config__(config=_table(["PRIMARY KEY (subtree_id, index)"]))

    subtree_id: Annotated[Int32, _refs("Subtree", "id")]
    index: Int32
    kind: Annotated[object, OrgSharedModel._T["SubtreeLogHead.Kind"]]
    time_from: Optional[Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION]]
    time_to: Optional[Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION]]
    description: Optional[str]


class Table(SemOrgDbModel.Class):
    __config__(config=_table())

    node_id: Annotated[Int32, _refs("Node", "id")] = SemOrgDbModel.Field(
        config=_primary()
    )

    is_block: bool


class Row(SemOrgDbModel.Class):
    __config__(config=_table())

    node_id: Annotated[Int32, _refs("Node", "id")] = SemOrgDbModel.Field(
        config=_primary()
    )

    index: Int32


class Cell(SemOrgDbModel.Class):
    __config__(config=_table())

    node_id: Annotated[Int32, _refs("Node", "id")] = SemOrgDbModel.Field(
        config=_primary()
    )

    index: Int32
    text: str


class List(SemOrgDbModel.Class):
    __config__(config=_table())

    node_id: Annotated[Int32, _refs("Node", "id")] = SemOrgDbModel.Field(
        config=_primary()
    )

    is_description: bool
    is_numbered: bool


class ListItem(SemOrgDbModel.Class):
    __config__(config=_table())

    node_id: Annotated[Int32, _refs("Node", "id")] = SemOrgDbModel.Field(
        config=_primary()
    )

    index: Int32
    checkbox: str
    bullet: Optional[str]
    header: Optional[Annotated[Int32, _refs("Paragraph", "node_id")]]


class Paragraph(SemOrgDbModel.Class):
    __config__(config=_table())

    node_id: Annotated[Int32, _refs("Node", "id")] = SemOrgDbModel.Field(
        config=_primary()
    )
    text: str
    timestamp_id: Optional[Annotated[int, _refs("Time", "id")]]
    admonition: Optional[str]
    tags: list[Annotated[Int32, _refs("HashTagFlat", "id")]]
    links: list[Annotated[Int32, _refs("Link", "id")]]


class Link(SemOrgDbModel.Class):
    __config__(config=_table())

    node_id: Annotated[Int32, _refs("Node", "id")] = SemOrgDbModel.Field(
        config=_primary(), doc="ID of the link node itself"
    )
    # Not using `Paragraph.id` because it would cause the cyclic foreign key dependency
    parent_paragraph: Annotated[Int32, _refs("Node", "id")] = SemOrgDbModel.Field(
        doc="ID of the parent paragraph node."
    )

    description_paragraph: Optional[Annotated[Int32, _refs("Node", "id")]] = (
        SemOrgDbModel.Field(doc="Optional paragraph used as a description for the link")
    )

    link_kind: Annotated[object, OrgSharedModel._T["LinkTarget.Kind"]]
    link_target: Annotated[object, OrgSharedModel._T["LinkTarget"]]


class Node(SemOrgDbModel.Class):
    """
    Main table of all nodes; all other tables reuse the same ID as the node primary key.
    None of the individual tables for the nodes declare a new primary IDs.
    """

    __config__(config=_table())

    id: Int32 = SemOrgDbModel.Field(config=_primary())
    kind: str  # TODO: Replace with the org sem kind enum -- move the enums definition
    # from the nested layers of the codegen into the model definition

    # line/colum/file_id might be NULL if the node is generated or is a file/doc node
    line: Optional[Int32]
    col: Optional[Int32]
    # FIXME: Why this is not generated as a reference in the code?
    file_id: Optional[Annotated[Int32, _refs("Source", "id")]]


class Nesting(SemOrgDbModel.Class):
    """
    Direct nesting between nodes.
    """

    __config__(config=_table(["PRIMARY KEY (from_id, to_id)"]))
    from_id: Annotated[Int32, _refs("Node", "id")]
    to_id: Annotated[Int32, _refs("Node", "id")]


class Source(SemOrgDbModel.Class):
    __config__(config=_table())

    # Physical location of the parsed file.
    id: Int32 = SemOrgDbModel.Field(config=_primary())
    path: Optional[str]


class HashTagFlat(SemOrgDbModel.Class):
    __config__(config=_table())

    id: Int32 = SemOrgDbModel.Field(config=_primary())
    tags: list[str] = SemOrgDbModel.Field(
        doc="Flat list of normalized tags, e.g. `[programming, test]`"
    )


class HashTagNode(SemOrgDbModel.Class):
    __config__(config=_table(["PRIMARY KEY (node_id, hashtag_id)"]))

    node_id: Annotated[Int32, _refs("Node", "id")]
    hashtag_id: Annotated[Int32, _refs("HashTagFlat", "id")]


class Time(SemOrgDbModel.Class):
    __config__(config=_table())

    node_id: Annotated[Int32, _refs("Node", "id")] = SemOrgDbModel.Field(
        config=_primary()
    )
    is_active: bool


class TimeStatic(SemOrgDbModel.Class):
    __config__(config=_table())

    node_id: Annotated[Int32, _refs("Time", "node_id")] = SemOrgDbModel.Field(
        config=_primary()
    )
    timestamp: Annotated[object, HstdModel._T["UserTime"], USER_TIME_ANNOTATION]
    # TODO: replace with the proper STRUCT
    repeat: Optional[str]


class TimeDynamic(SemOrgDbModel.Class):
    __config__(config=_table())

    node_id: Annotated[Int32, _refs("Time", "node_id")] = SemOrgDbModel.Field(
        config=_primary()
    )
    expr: str


class Attached(SemOrgDbModel.Class):
    __config__(config=_table(["PRIMARY KEY (owner_id, node_id)"]))

    owner_id: Annotated[Int32, _refs("Node", "id")]
    node_id: Annotated[Int32, _refs("Node", "id")]
    kind: str
    text: Optional[str]


class File(SemOrgDbModel.Class):
    __config__(config=_table())

    node_id: Annotated[Int32, _refs("Node", "id")] = SemOrgDbModel.Field(
        config=_primary()
    )
    rel_path: str
    abs_path: str
    kind: str


class Directory(SemOrgDbModel.Class):
    __config__(config=_table())

    node_id: Annotated[Int32, _refs("Node", "id")] = SemOrgDbModel.Field(
        config=_primary()
    )
    rel_path: str
    abs_path: str
