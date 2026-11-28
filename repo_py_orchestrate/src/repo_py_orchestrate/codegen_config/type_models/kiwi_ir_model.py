from __future__ import annotations

import enum
from typing import Annotated, Optional

from hstd_py_unidata.model_dsl import (
    __config__,
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Float64, Variant
from hstd_py_unidata.model_ir import (
    CppTypeConfig,
    EnumConfig,
    FieldConfig,
    ProtoEnumConfig,
    ProtoFieldConfig,
    ProtoTypeConfig,
    TypeAnnotation,
    TypeConfig,
)
from repo_py_orchestrate.codegen_config.type_models.common_model import non_empty_string

M = get_dsl_model("hstd.ext.kiwi_ir")

_EC = EnumConfig(proto=ProtoEnumConfig(passthrough_field_names=True))


class Axis(M.Enum):
    __config__(config=_EC)
    AXIS_X = enum.auto()
    AXIS_Y = enum.auto()


class Anchor(M.Enum):
    __config__(config=_EC)
    ANCHOR_LEFT = enum.auto()
    ANCHOR_HCENTER = enum.auto()
    ANCHOR_RIGHT = enum.auto()
    ANCHOR_TOP = enum.auto()
    ANCHOR_VCENTER = enum.auto()
    ANCHOR_BOTTOM = enum.auto()


class AnchorAxisRelative(M.Enum):
    __config__(config=_EC)
    ANCHOR_AXIS_RELATIVE_MIN_POS = enum.auto()
    ANCHOR_AXIS_RELATIVE_MID_POS = enum.auto()
    ANCHOR_AXIS_RELATIVE_MAX_POS = enum.auto()


class RectAttr(M.Enum):
    __config__(config=_EC)
    RECT_ATTR_X = enum.auto()
    RECT_ATTR_Y = enum.auto()
    RECT_ATTR_WIDTH = enum.auto()
    RECT_ATTR_HEIGHT = enum.auto()
    RECT_ATTR_LEFT = enum.auto()
    RECT_ATTR_HCENTER = enum.auto()
    RECT_ATTR_RIGHT = enum.auto()
    RECT_ATTR_TOP = enum.auto()
    RECT_ATTR_VCENTER = enum.auto()
    RECT_ATTR_BOTTOM = enum.auto()


class Relation(M.Enum):
    __config__(config=_EC)
    RELATION_EQ = enum.auto()
    RELATION_LE = enum.auto()
    RELATION_GE = enum.auto()


class Strength(M.Enum):
    __config__(config=_EC)
    STRENGTH_REQUIRED = enum.auto()
    STRENGTH_STRONG = enum.auto()
    STRENGTH_MEDIUM = enum.auto()
    STRENGTH_WEAK = enum.auto()


class AnchorSpec(M.Class):
    x: Anchor
    y: Anchor


class RectSpec2Side(M.Class):
    rect_id: str
    min_anchor: Anchor
    max_anchor: Anchor


class RectSpec1Side(M.Class):
    rect_id: str
    anchor: Anchor


class KiwiTerm(M.Class):
    variable: str
    coefficient: Float64


class KiwiExpression(M.Class):
    terms: list[KiwiTerm]
    constant: Float64


class Expr(M.Class):
    class VertexRectAttr(M.Class):
        vertex_stable_id: str = M.Field(**non_empty_string(M))
        attr: RectAttr

    class Node(M.Class):
        class Kind(M.Enum):
            __config__(config=_EC)
            Constant = enum.auto()
            Variable = enum.auto()
            KiwiExpression = enum.auto()
            Add = enum.auto()
            Sub = enum.auto()
            Mul = enum.auto()
            Neg = enum.auto()

        kind: Kind
        constant: Optional[Float64]
        variable: Optional[
            Annotated[
                str,
                TypeAnnotation(
                    config=TypeConfig(
                        cpp=CppTypeConfig(gen_type="kiwi::Variable"),
                        proto=ProtoTypeConfig(proto_grammar_type="string"),
                    )
                ),
            ]
        ]
        kiwi_expr: Optional[
            Annotated[
                str,
                TypeAnnotation(
                    config=TypeConfig(
                        cpp=CppTypeConfig(gen_type="kiwi::Expression"),
                        proto=ProtoTypeConfig(proto_grammar_type="string"),
                    )
                ),
            ]
        ]
        lhs: Optional[Expr.Node]
        rhs: Optional[Expr.Node]
        origin_line: int
        origin_function: str

    node: Expr.Node


class Constraint(M.Class):
    lhs: Expr
    rhs: Expr
    op: Relation
    strength: Optional[Float64]


class Rect(M.Class):
    rect_id: str
    x0: Optional[Float64]
    y0: Optional[Float64]
    width0: Optional[Float64]
    height0: Optional[Float64]


class EdgeDesc(M.Class):
    rect_id: str
    label: str
    axis: Axis
    color: Optional[str]


class Padding(M.Class):
    left: Float64
    top: Float64
    right: Float64
    bottom: Float64


class AlignSpec(M.Class):
    anchor: Anchor
    offset: Float64


class AlignItem(M.Class):
    rect_id: str
    spec: AlignSpec


class AlignConstraint(M.Class):
    items: list[AlignItem]
    strength: Strength


class SeparateConstraint(M.Class):
    rect_a: RectSpec1Side
    rect_b: RectSpec1Side
    offset: Float64
    strength: Strength


class RectSpec1SideGroup(M.Class):
    items: list[RectSpec1Side]


class MultiSeparateConstraint(M.Class):
    groups: list[RectSpec1SideGroup]
    step: Float64
    strength: Strength


class ParentWrapConstraint(M.Class):
    parent_rect_id: str
    nested_rect_ids: list[str]
    pad: Padding
    strength: Strength


class RelDimensionSpec(M.Class):
    size_factor: Optional[Float64]
    relative_offset: Optional[Float64]
    absolute_offset: Float64


class RelativeConstraint(M.Class):
    relative_rect_id: str
    fixed_rect_id: str
    x_dim: RelDimensionSpec
    y_dim: RelDimensionSpec
    anchor_fixed: AnchorSpec
    anchor_relative: AnchorSpec
    strength: Strength


class EvenGapConstraint(M.Class):
    rects_spec: list[RectSpec2Side]
    strength: Strength


class EqualSizeConstraint(M.Class):
    rect_a_id: str
    rect_b_id: str
    match_width: bool
    match_height: bool
    strength: Strength


class LinearConstraint(M.Class):
    left: Expr
    relation: Relation
    right: Expr
    strength: Strength


class ConstraintSpec(M.Class):
    class Kind(M.Enum): ...

    data: Variant[
        Annotated[
            object,
            AlignConstraint,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="align"))
            ),
        ],
        Annotated[
            object,
            SeparateConstraint,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="separate"))
            ),
        ],
        Annotated[
            object,
            MultiSeparateConstraint,
            TypeAnnotation(
                config=TypeConfig(
                    proto=ProtoTypeConfig(oneof_field_name="multi_separate")
                )
            ),
        ],
        Annotated[
            object,
            ParentWrapConstraint,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="parent_wrap"))
            ),
        ],
        Annotated[
            object,
            RelativeConstraint,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="relative"))
            ),
        ],
        Annotated[
            object,
            EvenGapConstraint,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="even_gap"))
            ),
        ],
        Annotated[
            object,
            EqualSizeConstraint,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="equal_size"))
            ),
        ],
        Annotated[
            object,
            LinearConstraint,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="linear"))
            ),
        ],
    ] = M.Field(isVariant=True, kind=Kind)


class ConstraintEntry(M.Class):
    source: Variant[
        Annotated[
            str,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="source_text"))
            ),
        ],
        Annotated[
            object,
            ConstraintSpec,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="constraint"))
            ),
        ],
    ] = M.Field(config=FieldConfig(proto=ProtoFieldConfig(oneof_switch_name="source")))
    lowered: list[Constraint]
