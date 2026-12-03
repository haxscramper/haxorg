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
    X = enum.auto()
    Y = enum.auto()


# set of constaints. The "anchor" enum should be broken down into the
# TODO: API should allow for arbitrary relative anchors instead of a fixed
# tuple Axis+AnchorAxisRelative, with the AnchorAxisRelative just being a
# convenient shorthand for the `[0, 1]` range of values.
# <<kiwi-arbitrary-anchor-positions>>
class Anchor(M.Enum):
    LEFT = enum.auto()
    HCENTER = enum.auto()
    RIGHT = enum.auto()
    TOP = enum.auto()
    VCENTER = enum.auto()
    BOTTOM = enum.auto()


class AnchorAxisRelative(M.Enum):
    MIN_POS = enum.auto()
    MID_POS = enum.auto()
    MAX_POS = enum.auto()


class RectAttr(M.Enum):
    X = enum.auto()
    Y = enum.auto()
    WIDTH = enum.auto()
    HEIGHT = enum.auto()
    LEFT = enum.auto()
    HCENTER = enum.auto()
    RIGHT = enum.auto()
    TOP = enum.auto()
    VCENTER = enum.auto()
    BOTTOM = enum.auto()


class Relation(M.Enum):
    EQ = enum.auto()
    LE = enum.auto()
    GE = enum.auto()


class Strength(M.Enum):
    REQUIRED = enum.auto()
    STRONG = enum.auto()
    MEDIUM = enum.auto()
    WEAK = enum.auto()


class AnchorSpecBase(M.Class):
    x: Anchor
    y: Anchor


class RectSpec2SideBase(M.Class):
    rect_id: str
    min_anchor: Anchor
    max_anchor: Anchor


class RectSpec1SideBase(M.Class):
    rect_id: str
    anchor: Anchor


class KiwiTermBase(M.Class):
    variable: str
    coefficient: Float64


class KiwiExpressionBase(M.Class):
    terms: list[KiwiTermBase]
    constant: Float64


class VertexRectAttrBase(M.Class):
    vertex_stable_id: str = M.Field(**non_empty_string(M))
    attr: RectAttr


class VariableSpec(M.Class):
    class Kind(M.Enum): ...

    data: Variant[
        Annotated[
            str,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="var_name"))
            ),
        ],
        Annotated[
            object,
            VertexRectAttrBase,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="vertex"))
            ),
        ],
    ] = M.Field(
        isVariant=True,
        kind=Kind,
    )


class ExprBase(M.Class):
    class NodeBase(M.Class):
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
        variable: Optional[VariableSpec]
        kiwi_expr: Optional[KiwiExpressionBase]
        lhs: Optional[
            Annotated[
                ExprBase.NodeBase,
                TypeAnnotation(
                    config=TypeConfig(
                        cpp=CppTypeConfig(
                            gen_type="boost::recursive_wrapper[hstd::ext::kiwi_ir::ExprBase::NodeBase]"
                        ),
                        proto=ProtoTypeConfig(
                            proto_grammar_type="hstd.ext.kiwi_ir.proto.ExprBase.NodeBase",
                            proto_cpp_type="hstd::ext::kiwi_ir::proto::ExprBase::NodeBase",
                        ),
                    ),
                ),
            ]
        ]
        rhs: Optional[
            Annotated[
                ExprBase.NodeBase,
                TypeAnnotation(
                    config=TypeConfig(
                        cpp=CppTypeConfig(
                            gen_type="boost::recursive_wrapper[hstd::ext::kiwi_ir::ExprBase::NodeBase]"
                        ),
                        proto=ProtoTypeConfig(
                            proto_grammar_type="hstd.ext.kiwi_ir.proto.ExprBase.NodeBase",
                            proto_cpp_type="hstd::ext::kiwi_ir::proto::ExprBase::NodeBase",
                        ),
                    )
                ),
            ]
        ]
        origin_line: int
        origin_function: str

    node: ExprBase.NodeBase


class ConstraintBaseData(M.Class):
    lhs: ExprBase
    rhs: ExprBase
    op: Relation
    strength: Optional[Float64]
    origin_function: Optional[str]
    origin_line: Optional[int]


class RectBase(M.Class):
    rect_id: str
    x0: Optional[Float64]
    y0: Optional[Float64]
    width0: Optional[Float64]
    height0: Optional[Float64]


class EdgeDescBase(M.Class):
    rect_id: str
    label: str
    axis: Axis
    color: Optional[str]


class PaddingBase(M.Class):
    left: Float64
    top: Float64
    right: Float64
    bottom: Float64


class AlignSpecBase(M.Class):
    anchor: Anchor = M.Field(
        doc="brief The anchor line (e.g., LEFT, RIGHT, TOP) used to align the rectangles."
    )
    offset: Float64


class AlignItemBase(M.Class):
    rect_id: str
    spec: AlignSpecBase


class AlignConstraintBase(M.Class):
    items: list[AlignItemBase]
    strength: Strength


class SeparateConstraintBase(M.Class):
    rect_a: RectSpec1SideBase
    rect_b: RectSpec1SideBase
    offset: Float64
    strength: Strength


class RectSpec1SideGroupBase(M.Class):
    items: list[RectSpec1SideBase]


class MultiSeparateConstraintBase(M.Class):
    groups: list[RectSpec1SideGroupBase]
    step: Float64
    strength: Strength


class ParentWrapConstraintBase(M.Class):
    parent_rect_id: str
    nested_rect_ids: list[str]
    pad: PaddingBase
    strength: Strength


class RelDimensionSpecBase(M.Class):
    size_factor: Optional[Float64]
    relative_offset: Optional[Float64]
    absolute_offset: Float64


class RelativeConstraintBase(M.Class):
    relative_rect_id: str
    fixed_rect_id: str
    x_dim: RelDimensionSpecBase
    y_dim: RelDimensionSpecBase
    anchor_fixed: AnchorSpecBase
    anchor_relative: AnchorSpecBase
    strength: Strength


class EvenGapConstraintBase(M.Class):
    rects_spec: list[RectSpec2SideBase]
    strength: Strength


class EqualSizeConstraintBase(M.Class):
    rect_a_id: str
    rect_b_id: str
    match_width: bool
    match_height: bool
    strength: Strength


class LinearConstraintBase(M.Class):
    left: ExprBase
    relation: Relation
    right: ExprBase
    strength: Strength


class ConstraintSpecBase(M.Class):
    class Kind(M.Enum): ...

    data: Variant[
        Annotated[
            object,
            AlignConstraintBase,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="align"))
            ),
        ],
        Annotated[
            object,
            SeparateConstraintBase,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="separate"))
            ),
        ],
        Annotated[
            object,
            MultiSeparateConstraintBase,
            TypeAnnotation(
                config=TypeConfig(
                    proto=ProtoTypeConfig(oneof_field_name="multi_separate")
                )
            ),
        ],
        Annotated[
            object,
            ParentWrapConstraintBase,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="parent_wrap"))
            ),
        ],
        Annotated[
            object,
            RelativeConstraintBase,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="relative"))
            ),
        ],
        Annotated[
            object,
            EvenGapConstraintBase,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="even_gap"))
            ),
        ],
        Annotated[
            object,
            EqualSizeConstraintBase,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="equal_size"))
            ),
        ],
        Annotated[
            object,
            LinearConstraintBase,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="linear"))
            ),
        ],
    ] = M.Field(isVariant=True, kind=Kind)


class ConstraintEntryBase(M.Class):
    source: Variant[
        Annotated[
            str,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="source_text"))
            ),
        ],
        Annotated[
            object,
            ConstraintSpecBase,
            TypeAnnotation(
                config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name="constraint"))
            ),
        ],
    ] = M.Field(config=FieldConfig(proto=ProtoFieldConfig(oneof_switch_name="source")))
    lowered: list[ConstraintBaseData]
