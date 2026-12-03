// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#include <hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp>
#include <hstd_cpp_lib/geometry/geometry_test_types.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_diagram_types.hpp>
bool hstd::ext::graph::diagram::DiaNode::isGraphviz() const {
  return getKind() == Kind::Graphviz;
}
hstd::ext::graph::gv::NodeAttributePayload const& hstd::ext::graph::diagram::DiaNode::getGraphviz() const {
  return hstd::variant_get<0>(data);
}
hstd::ext::graph::gv::NodeAttributePayload& hstd::ext::graph::diagram::DiaNode::getGraphviz() {
  return hstd::variant_get<0>(data);
}
bool hstd::ext::graph::diagram::DiaNode::isKiwi() const {
  return getKind() == Kind::Kiwi;
}
hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase const& hstd::ext::graph::diagram::DiaNode::getKiwi() const {
  return hstd::variant_get<1>(data);
}
hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase& hstd::ext::graph::diagram::DiaNode::getKiwi() {
  return hstd::variant_get<1>(data);
}
bool hstd::ext::graph::diagram::DiaNode::isElk() const {
  return getKind() == Kind::Elk;
}
hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase const& hstd::ext::graph::diagram::DiaNode::getElk() const {
  return hstd::variant_get<2>(data);
}
hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase& hstd::ext::graph::diagram::DiaNode::getElk() {
  return hstd::variant_get<2>(data);
}
hstd::ext::graph::diagram::DiaNode::Kind hstd::ext::graph::diagram::DiaNode::getKind(hstd::ext::graph::diagram::DiaNode::Data const& __input) {
  return static_cast<hstd::ext::graph::diagram::DiaNode::Kind>(__input.index());
}
hstd::ext::graph::diagram::DiaNode::Kind hstd::ext::graph::diagram::DiaNode::getKind() const {
  return getKind(data);
}
char const* hstd::ext::graph::diagram::DiaNode::sub_variant_get_name() const {
  return "data";
}
hstd::ext::graph::diagram::DiaNode::Data const& hstd::ext::graph::diagram::DiaNode::sub_variant_get_data() const {
  return data;
}
hstd::ext::graph::diagram::DiaNode::Kind hstd::ext::graph::diagram::DiaNode::sub_variant_get_kind() const {
  return getKind();
}
bool hstd::ext::graph::diagram::DiaEdge::isGraphviz() const {
  return getKind() == Kind::Graphviz;
}
hstd::ext::graph::gv::EdgeAttributePayload const& hstd::ext::graph::diagram::DiaEdge::getGraphviz() const {
  return hstd::variant_get<0>(data);
}
hstd::ext::graph::gv::EdgeAttributePayload& hstd::ext::graph::diagram::DiaEdge::getGraphviz() {
  return hstd::variant_get<0>(data);
}
bool hstd::ext::graph::diagram::DiaEdge::isKiwi() const {
  return getKind() == Kind::Kiwi;
}
hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase const& hstd::ext::graph::diagram::DiaEdge::getKiwi() const {
  return hstd::variant_get<1>(data);
}
hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase& hstd::ext::graph::diagram::DiaEdge::getKiwi() {
  return hstd::variant_get<1>(data);
}
bool hstd::ext::graph::diagram::DiaEdge::isElk() const {
  return getKind() == Kind::Elk;
}
hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase const& hstd::ext::graph::diagram::DiaEdge::getElk() const {
  return hstd::variant_get<2>(data);
}
hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase& hstd::ext::graph::diagram::DiaEdge::getElk() {
  return hstd::variant_get<2>(data);
}
hstd::ext::graph::diagram::DiaEdge::Kind hstd::ext::graph::diagram::DiaEdge::getKind(hstd::ext::graph::diagram::DiaEdge::Data const& __input) {
  return static_cast<hstd::ext::graph::diagram::DiaEdge::Kind>(__input.index());
}
hstd::ext::graph::diagram::DiaEdge::Kind hstd::ext::graph::diagram::DiaEdge::getKind() const {
  return getKind(data);
}
char const* hstd::ext::graph::diagram::DiaEdge::sub_variant_get_name() const {
  return "data";
}
hstd::ext::graph::diagram::DiaEdge::Data const& hstd::ext::graph::diagram::DiaEdge::sub_variant_get_data() const {
  return data;
}
hstd::ext::graph::diagram::DiaEdge::Kind hstd::ext::graph::diagram::DiaEdge::sub_variant_get_kind() const {
  return getKind();
}
bool hstd::ext::graph::diagram::DiaConstraint::isNoConstraint() const {
  return getKind() == Kind::NoConstraint;
}
hstd::ext::graph::diagram::DiaConstraint::NoConstraint const& hstd::ext::graph::diagram::DiaConstraint::getNoConstraint() const {
  return hstd::variant_get<0>(data);
}
hstd::ext::graph::diagram::DiaConstraint::NoConstraint& hstd::ext::graph::diagram::DiaConstraint::getNoConstraint() {
  return hstd::variant_get<0>(data);
}
bool hstd::ext::graph::diagram::DiaConstraint::isKwAlign() const {
  return getKind() == Kind::KwAlign;
}
hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase const& hstd::ext::graph::diagram::DiaConstraint::getKwAlign() const {
  return hstd::variant_get<1>(data);
}
hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase& hstd::ext::graph::diagram::DiaConstraint::getKwAlign() {
  return hstd::variant_get<1>(data);
}
bool hstd::ext::graph::diagram::DiaConstraint::isKwSeparate() const {
  return getKind() == Kind::KwSeparate;
}
hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase const& hstd::ext::graph::diagram::DiaConstraint::getKwSeparate() const {
  return hstd::variant_get<2>(data);
}
hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase& hstd::ext::graph::diagram::DiaConstraint::getKwSeparate() {
  return hstd::variant_get<2>(data);
}
bool hstd::ext::graph::diagram::DiaConstraint::isKwMultiSeparate() const {
  return getKind() == Kind::KwMultiSeparate;
}
hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase const& hstd::ext::graph::diagram::DiaConstraint::getKwMultiSeparate() const {
  return hstd::variant_get<3>(data);
}
hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase& hstd::ext::graph::diagram::DiaConstraint::getKwMultiSeparate() {
  return hstd::variant_get<3>(data);
}
bool hstd::ext::graph::diagram::DiaConstraint::isKwRelative() const {
  return getKind() == Kind::KwRelative;
}
hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase const& hstd::ext::graph::diagram::DiaConstraint::getKwRelative() const {
  return hstd::variant_get<4>(data);
}
hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase& hstd::ext::graph::diagram::DiaConstraint::getKwRelative() {
  return hstd::variant_get<4>(data);
}
bool hstd::ext::graph::diagram::DiaConstraint::isKwLinear() const {
  return getKind() == Kind::KwLinear;
}
hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase const& hstd::ext::graph::diagram::DiaConstraint::getKwLinear() const {
  return hstd::variant_get<5>(data);
}
hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase& hstd::ext::graph::diagram::DiaConstraint::getKwLinear() {
  return hstd::variant_get<5>(data);
}
bool hstd::ext::graph::diagram::DiaConstraint::isKwEvenGap() const {
  return getKind() == Kind::KwEvenGap;
}
hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase const& hstd::ext::graph::diagram::DiaConstraint::getKwEvenGap() const {
  return hstd::variant_get<6>(data);
}
hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase& hstd::ext::graph::diagram::DiaConstraint::getKwEvenGap() {
  return hstd::variant_get<6>(data);
}
hstd::ext::graph::diagram::DiaConstraint::Kind hstd::ext::graph::diagram::DiaConstraint::getKind(hstd::ext::graph::diagram::DiaConstraint::Data const& __input) {
  return static_cast<hstd::ext::graph::diagram::DiaConstraint::Kind>(__input.index());
}
hstd::ext::graph::diagram::DiaConstraint::Kind hstd::ext::graph::diagram::DiaConstraint::getKind() const {
  return getKind(data);
}
char const* hstd::ext::graph::diagram::DiaConstraint::sub_variant_get_name() const {
  return "data";
}
hstd::ext::graph::diagram::DiaConstraint::Data const& hstd::ext::graph::diagram::DiaConstraint::sub_variant_get_data() const {
  return data;
}
hstd::ext::graph::diagram::DiaConstraint::Kind hstd::ext::graph::diagram::DiaConstraint::sub_variant_get_kind() const {
  return getKind();
}

bool hstd::ext::graph::diagram::DiaCluster::isNoAlgorithm() const {
  return getKind() == Kind::NoAlgorithm;
}
hstd::ext::graph::diagram::DiaCluster::NoAlgorithm const& hstd::ext::graph::diagram::DiaCluster::getNoAlgorithm() const {
  return hstd::variant_get<0>(data);
}
hstd::ext::graph::diagram::DiaCluster::NoAlgorithm& hstd::ext::graph::diagram::DiaCluster::getNoAlgorithm() {
  return hstd::variant_get<0>(data);
}
bool hstd::ext::graph::diagram::DiaCluster::isGraphviz() const {
  return getKind() == Kind::Graphviz;
}
hstd::ext::graph::gv::GroupAttributePayload const& hstd::ext::graph::diagram::DiaCluster::getGraphviz() const {
  return hstd::variant_get<1>(data);
}
hstd::ext::graph::gv::GroupAttributePayload& hstd::ext::graph::diagram::DiaCluster::getGraphviz() {
  return hstd::variant_get<1>(data);
}
bool hstd::ext::graph::diagram::DiaCluster::isKiwi() const {
  return getKind() == Kind::Kiwi;
}
hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase const& hstd::ext::graph::diagram::DiaCluster::getKiwi() const {
  return hstd::variant_get<2>(data);
}
hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase& hstd::ext::graph::diagram::DiaCluster::getKiwi() {
  return hstd::variant_get<2>(data);
}
bool hstd::ext::graph::diagram::DiaCluster::isElk() const {
  return getKind() == Kind::Elk;
}
hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase const& hstd::ext::graph::diagram::DiaCluster::getElk() const {
  return hstd::variant_get<3>(data);
}
hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase& hstd::ext::graph::diagram::DiaCluster::getElk() {
  return hstd::variant_get<3>(data);
}
hstd::ext::graph::diagram::DiaCluster::Kind hstd::ext::graph::diagram::DiaCluster::getKind(hstd::ext::graph::diagram::DiaCluster::Data const& __input) {
  return static_cast<hstd::ext::graph::diagram::DiaCluster::Kind>(__input.index());
}
hstd::ext::graph::diagram::DiaCluster::Kind hstd::ext::graph::diagram::DiaCluster::getKind() const {
  return getKind(data);
}
char const* hstd::ext::graph::diagram::DiaCluster::sub_variant_get_name() const {
  return "data";
}
hstd::ext::graph::diagram::DiaCluster::Data const& hstd::ext::graph::diagram::DiaCluster::sub_variant_get_data() const {
  return data;
}
hstd::ext::graph::diagram::DiaCluster::Kind hstd::ext::graph::diagram::DiaCluster::sub_variant_get_kind() const {
  return getKind();
}


void hstd::ext::graph::diagram::__unidata_register_hstd_ext_graph_diagram(hstd::ext::unidata::UnidataRegistrationGuard& guard) {
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::diagram::DiaNode>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::diagram::DiaEdge>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::diagram::DiaConstraint::NoConstraint>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::diagram::DiaConstraint>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::diagram::DiaCluster::NoAlgorithm>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::diagram::DiaCluster>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::diagram::DiaGraphMetadata>(guard);
  hstd::ext::unidata::describe_enum<hstd::ext::graph::diagram::DiaNode::Kind>(guard, "Kind");
  hstd::ext::unidata::describe_enum<hstd::ext::graph::diagram::DiaEdge::Kind>(guard, "Kind");
  hstd::ext::unidata::describe_enum<hstd::ext::graph::diagram::DiaConstraint::Kind>(guard, "Kind");
  hstd::ext::unidata::describe_enum<hstd::ext::graph::diagram::DiaCluster::Kind>(guard, "Kind");
  hstd::ext::unidata::describe_vec<hstd::ext::graph::diagram::DiaNode>(guard);
  hstd::ext::unidata::describe_map<hstd::Str, hstd::Str>(guard);
  hstd::ext::unidata::describe_map<hstd::Str, bool>(guard);
  hstd::ext::unidata::describe_variant<hstd::ext::graph::gv::NodeAttributePayload, hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase, hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::geometry::Rect>>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::diagram::DiaEdge>(guard);
  hstd::ext::unidata::describe_variant<hstd::ext::graph::gv::EdgeAttributePayload, hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::geometry::Path>>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::diagram::DiaConstraint>(guard);
  hstd::ext::unidata::describe_variant<hstd::ext::graph::diagram::DiaConstraint::NoConstraint, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase, hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase, hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase, hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::diagram::DiaCluster>(guard);
  hstd::ext::unidata::describe_variant<hstd::ext::graph::diagram::DiaCluster::NoAlgorithm, hstd::ext::graph::gv::GroupAttributePayload, hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase, hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::geometry::Padding>>(guard);
  {
    using T = hstd::ext::graph::diagram::DiaNode;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::id>(factory, "id", 0);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 1);
    hstd::ext::unidata::describe_field<T, &T::bbox>(factory, "bbox", 2);
  }
  {
    using T = hstd::ext::graph::diagram::DiaEdge;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::source>(factory, "source", 0);
    hstd::ext::unidata::describe_field<T, &T::target>(factory, "target", 1);
    hstd::ext::unidata::describe_field<T, &T::id>(factory, "id", 2);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 3);
    hstd::ext::unidata::describe_field<T, &T::path>(factory, "path", 4);
  }
  {
    using T = hstd::ext::graph::diagram::DiaConstraint::NoConstraint;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
  }
  {
    using T = hstd::ext::graph::diagram::DiaConstraint;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 0);
  }
  {
    using T = hstd::ext::graph::diagram::DiaCluster::NoAlgorithm;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
  }
  {
    using T = hstd::ext::graph::diagram::DiaCluster;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::id>(factory, "id", 0);
    hstd::ext::unidata::describe_field<T, &T::nodes>(factory, "nodes", 1);
    hstd::ext::unidata::describe_field<T, &T::edges>(factory, "edges", 2);
    hstd::ext::unidata::describe_field<T, &T::nested>(factory, "nested", 3);
    hstd::ext::unidata::describe_field<T, &T::constraints>(factory, "constraints", 4);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 5);
    hstd::ext::unidata::describe_field<T, &T::bbox>(factory, "bbox", 6);
    hstd::ext::unidata::describe_field<T, &T::outer_padding>(factory, "outer_padding", 7);
  }
  {
    using T = hstd::ext::graph::diagram::DiaGraphMetadata;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::no_algorithm_cluster_ids>(factory, "no_algorithm_cluster_ids", 0);
    hstd::ext::unidata::describe_field<T, &T::edge_parent_cluster_ids>(factory, "edge_parent_cluster_ids", 1);
  }
}

/* clang-format on */
