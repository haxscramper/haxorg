"""
Simplified representation of the graph structure, for describing
the diagram elements using nested elements.

All coordinates are relative to the parent element.
"""

from __future__ import annotations

from typing import Annotated, Optional

from hstd_py_unidata.model_dsl import (
    DslModel,
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Variant
from hstd_py_unidata.model_ir import (
    CppTypeConfig,
    ProtoTypeConfig,
    TypeAnnotation,
    TypeConfig,
)
from repo_py_orchestrate.codegen_config.type_models import (
    elk_model,
    graphviz_model,
    hstd_geometry_model,
    kiwi_model,
)
from repo_py_orchestrate.codegen_config.type_models.common_model import non_empty_string

GvModel = graphviz_model.M
KwModel: DslModel = kiwi_model.M
ElkModel: DslModel = elk_model.M
GeometryModel: DslModel = hstd_geometry_model.M

M = get_dsl_model("hstd.ext.graph.diagram")


def _oo_field(
    name: str,
    # {cpp, protobuf grammar}
    type_name_override: Optional[tuple[str, str]] = None,
    # HACK: protobuf-grammar-is-generated-from-cpp-code strikes again
    # it is not possible to override just C++ name, it brings the
    # protobuf changes with it, so both must be changed at once.
) -> TypeAnnotation:
    return TypeAnnotation(
        config=TypeConfig(
            proto=ProtoTypeConfig(
                oneof_field_name=name,
                proto_grammar_type=type_name_override[1] if type_name_override else None,
            ),
            cpp=CppTypeConfig(
                gen_type=type_name_override[0] if type_name_override else None
            ),
        )
    )


class DiaNode(M.Class):
    id: str = M.Field(
        check=0 < M.This._Str.size(), message="each node must have non-empty ID"
    )

    class Kind(M.Enum): ...

    data: Variant[
        Annotated[
            object,
            GvModel._T["NodeAttributePayload"],
            _oo_field("graphviz"),
        ],
        Annotated[
            object,
            KwModel._T["KiwiVertexVisualAttributePayload"],
            _oo_field(
                "kiwi",
                (
                    "hstd::ext::graph::kw::KiwiVertexAttribute",
                    "hstd.ext.graph.kw.proto.KiwiVertexVisualAttributePayload",
                ),
            ),
        ],
        Annotated[
            object,
            ElkModel._T["ElkNodeVisualAttributePayload"],
            _oo_field(
                "elk",
                (
                    "hstd::ext::graph::elk::ElkNodeVisualAttribute",
                    "hstd.ext.graph.elk.proto.ElkNodeVisualAttributePayload",
                ),
            ),
        ],
    ] = M.Field(isVariant=True, kind=Kind)

    bbox: Optional[Annotated[object, GeometryModel._T["Rect"]]]

    # option (buf.validate.message).cel = {
    #   id: "dia_node.graphviz_dimensions_required"
    #   message: "graphviz width and height are required in the diagram context"
    #   expression: "!has(this.graphviz) || (has(this.graphviz.width) && has(this.graphviz.height))"
    # };


class DiaEdge(M.Class):
    source: str = M.Field(**non_empty_string(M))
    target: str = M.Field(**non_empty_string(M))
    id: str = M.Field(**non_empty_string(M))

    class Kind(M.Enum): ...

    data: Variant[
        Annotated[
            object,
            GvModel._T["EdgeAttributePayload"],
            _oo_field("graphviz"),
        ],
        Annotated[
            object,
            KwModel._T["KiwiEdgeVisualAttributePayload"],
            _oo_field(
                "kiwi",
                (
                    "hstd::ext::graph::kw::KiwiEdgeAttribute",
                    "hstd.ext.graph.kw.proto.KiwiEdgeVisualAttributePayload",
                ),
            ),
        ],
        Annotated[
            object,
            ElkModel._T["ElkEdgeVisualAttributePayload"],
            _oo_field(
                "elk",
                (
                    "hstd::ext::graph::elk::ElkEdgeVisualAttribute",
                    "hstd.ext.graph.elk.proto.ElkEdgeVisualAttributePayload",
                ),
            ),
        ],
    ] = M.Field(isVariant=True, kind=Kind)

    path: Optional[Annotated[object, GeometryModel._T["Path"]]]


class DiaConstraint(M.Class):
    class Kind(M.Enum): ...

    class NoConstraint(M.Class):
        pass

    data: Variant[
        # to make variant default-init-able
        Annotated[
            object,
            NoConstraint,
            _oo_field(
                "no_constraint",
                (
                    "std::monostate",
                    "hstd.ext.graph.diagram.proto.DiaConstraint.NoConstraint",
                ),
            ),
        ],
        Annotated[
            object,
            KwModel._T["KiwiAlignConstraintPayload"],
            _oo_field(
                "kw_align",
                (
                    "hstd::ext::graph::kw::AlignConstraint",
                    "hstd.ext.graph.kw.proto.KiwiAlignConstraintPayload",
                ),
            ),
        ],
        Annotated[
            object,
            KwModel._T["KiwiSeparateConstraintPayload"],
            _oo_field(
                "kw_separate",
                (
                    "hstd::ext::graph::kw::SeparateConstraint",
                    "hstd.ext.graph.kw.proto.KiwiSeparateConstraintPayload",
                ),
            ),
        ],
        Annotated[
            object,
            KwModel._T["KiwiMultiSeparateConstraintPayload"],
            _oo_field(
                "kw_multi_separate",
                (
                    "hstd::ext::graph::kw::MultiSeparateConstraint",
                    "hstd.ext.graph.kw.proto.KiwiMultiSeparateConstraintPayload",
                ),
            ),
        ],
        Annotated[
            object,
            KwModel._T["KiwiRelativeConstraintPayload"],
            _oo_field(
                "kw_relative",
                (
                    "hstd::ext::graph::kw::RelativeConstraint",
                    "hstd.ext.graph.kw.proto.KiwiRelativeConstraintPayload",
                ),
            ),
        ],
        Annotated[
            object,
            KwModel._T["KiwiLinearConstraintPayload"],
            _oo_field(
                "kw_linear",
                (
                    "hstd::ext::graph::kw::LinearConstraint",
                    "hstd.ext.graph.kw.proto.KiwiLinearConstraintPayload",
                ),
            ),
        ],
        Annotated[
            object,
            KwModel._T["KiwiEvenGapConstraintPayload"],
            _oo_field(
                "kw_even_gap",
                (
                    "hstd::ext::graph::kw::EvenGapConstraint",
                    "hstd.ext.graph.kw.proto.KiwiEvenGapConstraintPayload",
                ),
            ),
        ],
    ] = M.Field(
        isVariant=True,
        kind=Kind,
    )


class DiaCluster(M.Class):
    # option (buf.validate.message).cel = {
    #   id: "graphviz_no_kiwi_constraints"
    #   message: "a Graphviz cluster cannot contain Kiwi constraints"
    #   expression: "!has(this.graphviz) || this.constraints.size() == 0"
    # };

    # // Nodes and edges must match the graph algorithm if it is provided,
    # // otherwise they must match the parent algorithm. Some additional
    # // validation is performed at the C++ level, as CEL does not support
    # // arbitrary recursion into the structure.
    # option (buf.validate.message).cel = {
    #   id: "kiwi_payload_kind"
    #   message: "Kiwi cluster payload mismatch"
    #   expression:
    #     "!has(this.kiwi) || ("
    #     "  this.edges.all(e, has(e.kiwi)) && "
    #     "  this.nodes.all(n, has(n.kiwi))"
    #     ") ? '' : "
    #     "'edges=[%s], nodes=[%s]'.format(["
    #     "  this.edges.map(e, '%s'.format([has(e.kiwi)])).join(', '),"
    #     "  this.nodes.map(n, '%s'.format([has(n.kiwi)])).join(', ')"
    #     "])"
    # };

    # option (buf.validate.message).cel = {
    #   id: "elk_payload_kind"
    #   message: "ELK cluster payload mismatch"
    #   expression:
    #     "!has(this.elk) || ("
    #     "  this.edges.all(e, has(e.elk)) && "
    #     "  this.nodes.all(n, has(n.elk))"
    #     ") ? '' : "
    #     "'%s edges=[%s], nodes=[%s]'.format(["
    #     "  'Inconsistent node/edge/constraint types for cluster: ',"
    #     "  this.edges.map(e, '%s'.format([has(e.elk)])).join(', '),"
    #     "  this.nodes.map(n, '%s'.format([has(n.elk)])).join(', ')"
    #     "])"
    # };

    # option (buf.validate.message).cel = {
    #   id: "graphviz_payload_kind"
    #   message: "Graphviz cluster mismatch"
    #   expression:
    #     "!has(this.graphviz) || ("
    #     "  this.constraints.size() == 0 && "
    #     "  this.edges.all(e, has(e.graphviz)) && "
    #     "  this.nodes.all(n, has(n.graphviz))"
    #     ") ? '' : "
    #     "'%s constraints=%s, edges=[%s], nodes=[%s]'.format(["
    #     "  'Inconsistent node/edge/constraint types for cluster: ',"
    #     "  this.constraints.size(),"
    #     "  this.edges.map(e, '%s'.format([has(e.graphviz)])).join(', '),"
    #     "  this.nodes.map(n, '%s'.format([has(n.graphviz)])).join(', ')"
    #     "])"
    # };

    # // If the layout on this specific graph is not provided, the elements must
    # // still be internally consistent -- nested clusters can change the layout
    # // algorithms at any moment, and they will be handled separately.
    # option (buf.validate.message).cel = {
    #   id: "no_algorithm_payload_kind"
    #   message: "Cluster payload kinds are inconsistent"
    #   expression:
    #     "!has(this.no_algorithm) || ("
    #     "  (this.edges.all(e, has(e.kiwi)) && this.nodes.all(n, has(n.kiwi))) || "
    #     "  (this.edges.all(e, has(e.elk)) && this.nodes.all(n, has(n.elk))) || "
    #     "  (this.edges.all(e, has(e.graphviz)) && this.nodes.all(n, has(n.graphviz))"
    #     ")"
    #     ") ? '' : "
    #     "'edges=[%s], nodes=[%s]'.format(["
    #     "  this.edges"
    #     "    .map(e, 'kiwi=%s elk=%s graphviz=%s'.format(["
    #     "      has(e.kiwi), has(e.elk), has(e.graphviz)"
    #     "    ]))"
    #     "    .join(', '),"
    #     "  this.nodes"
    #     "    .map(n, 'kiwi=%s elk=%s graphviz=%s'.format(["
    #     "      has(n.kiwi), has(n.elk), has(n.graphviz)"
    #     "    ]))"
    #     "    .join(', ')"
    #     "])"
    # };

    # option (buf.validate.message).cel = {
    #   id: "outer_padding_requires_algoritm"
    #   message: "Using outer padding without algorithm is not allowed"
    #   // outer padding is used on the nested clusters with layout algorithm
    #   // switch, to create the padding around grouping nodes that are placed
    #   // by the same layout algorithm, use built-in features of said algorithm
    #   // if it supports them natively.
    #   //
    #   // Note: this differes from the handling of the nested hierarchies
    #   // in the IGraph representation. There, each individual group vertex
    #   // gets assigned its own group visual attribute. See `[[code:appendClusterKind]]`
    #   expression: "has(this.outer_padding) ? !has(this.no_algorithm) : true"
    # };

    id: str = M.Field(**non_empty_string(M))
    nodes: list[DiaNode]
    edges: list[DiaEdge]
    nested: list[DiaCluster]
    constraints: list[DiaConstraint]

    class Kind(M.Enum): ...

    class NoAlgorithm(M.Class):
        pass

    data: Variant[
        Annotated[NoAlgorithm, _oo_field("no_algorithm")],
        Annotated[object, GvModel._T["GroupAttributePayload"], _oo_field("graphviz")],
        Annotated[
            object,
            KwModel._T["KiwiGroupVisualAttributePayload"],
            _oo_field(
                "kiwi",
                (
                    "hstd::ext::graph::kw::KiwiGroup",
                    "hstd.ext.graph.kw.proto.KiwiGroupVisualAttributePayload",
                ),
            ),
        ],
        Annotated[
            object,
            ElkModel._T["ElkGroupVisualAttributePayload"],
            _oo_field(
                "elk",
                (
                    "hstd::ext::graph::elk::ElkGroupVisualAttribute",
                    "hstd.ext.graph.elk.proto.ElkGroupVisualAttributePayload",
                ),
            ),
        ],
    ] = M.Field(isVariant=True, kind=Kind)

    bbox: Optional[Annotated[object, GeometryModel._T["Rect"]]]
    outer_padding: Optional[Annotated[object, GeometryModel._T["Padding"]]]


class DiaGraphMetadata(M.Class):
    no_algorithm_cluster_ids: dict[str, bool]
    edge_parent_cluster_ids: dict[str, str]
