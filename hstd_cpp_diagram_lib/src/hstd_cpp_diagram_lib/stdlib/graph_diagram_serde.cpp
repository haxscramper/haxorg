// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.graph.diagram */
#include <hstd_cpp_diagram_lib/stdlib/graph_diagram_serde.hpp>
#include <hstd_cpp_diagram_lib/graphviz/graph_graphviz_serde.hpp>
#include <hstd_cpp_diagram_lib/kiwi/graph_kiwi_serde.hpp>
#include <hstd_cpp_diagram_lib/elk/graph_elk_serde.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry_serde.hpp>
void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaNode, hstd::ext::graph::diagram::DiaNode>::write(hstd::ext::graph::diagram::proto::DiaNode* out, hstd::ext::graph::diagram::DiaNode const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_id(), in.id);
  if (in.bbox) {
    proto_serde<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect>::write(out->mutable_bbox(), *in.bbox);
  }
  switch (in.data.index()) {
    case 0:
      proto_serde<hstd::ext::graph::gv::proto::NodeAttributePayload, hstd::ext::graph::gv::NodeAttributePayload>::write(out->mutable_data()->mutable_graphviz(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<hstd::ext::graph::kw::proto::KiwiLinearConstraintPayloadBase, hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase>::write(out->mutable_data()->mutable_kiwi(), std::get<1>(in.data));
      break;
    case 2:
      proto_serde<hstd::ext::graph::elk::proto::ElkNodeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase>::write(out->mutable_data()->mutable_elk(), std::get<2>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaNode, hstd::ext::graph::diagram::DiaNode>::read_fields(hstd::ext::graph::diagram::proto::DiaNode const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaNode> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.id(), in.for_field(&hstd::ext::graph::diagram::DiaNode::id), true);
  proto_field_reader<hstd::Opt<hstd::ext::geometry::proto::Rect>, hstd::Opt<hstd::ext::geometry::Rect>, false, false>::read(out.bbox(), in.for_field(&hstd::ext::graph::diagram::DiaNode::bbox), out.has_bbox());
  switch (out.data().kind_case()) {
    case hstd::ext::graph::diagram::proto::DiaNode::Data::kGraphviz:
      proto_field_reader<hstd::ext::graph::gv::proto::NodeAttributePayload, hstd::ext::graph::gv::NodeAttributePayload, false, true>::read(out.data().graphviz(), in.for_field(&hstd::ext::graph::diagram::DiaNode::data).template for_alternative<0>(), true);
      break;
    case hstd::ext::graph::diagram::proto::DiaNode::Data::kKiwi:
      proto_field_reader<hstd::ext::graph::kw::proto::KiwiLinearConstraintPayloadBase, hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase, false, true>::read(out.data().kiwi(), in.for_field(&hstd::ext::graph::diagram::DiaNode::data).template for_alternative<1>(), true);
      break;
    case hstd::ext::graph::diagram::proto::DiaNode::Data::kElk:
      proto_field_reader<hstd::ext::graph::elk::proto::ElkNodeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase, false, true>::read(out.data().elk(), in.for_field(&hstd::ext::graph::diagram::DiaNode::data).template for_alternative<2>(), true);
      break;
    case hstd::ext::graph::diagram::proto::DiaNode::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaNode, hstd::ext::graph::diagram::DiaNode>::read(hstd::ext::graph::diagram::proto::DiaNode const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaNode> in) {
  proto_record_reader<hstd::ext::graph::diagram::proto::DiaNode, hstd::ext::graph::diagram::DiaNode>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaEdge, hstd::ext::graph::diagram::DiaEdge>::write(hstd::ext::graph::diagram::proto::DiaEdge* out, hstd::ext::graph::diagram::DiaEdge const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_source(), in.source);
  proto_serde<std::string, hstd::Str>::write(out->mutable_target(), in.target);
  proto_serde<std::string, hstd::Str>::write(out->mutable_id(), in.id);
  if (in.path) {
    proto_serde<hstd::ext::geometry::proto::Path, hstd::ext::geometry::Path>::write(out->mutable_path(), *in.path);
  }
  switch (in.data.index()) {
    case 0:
      proto_serde<hstd::ext::graph::gv::proto::EdgeAttributePayload, hstd::ext::graph::gv::EdgeAttributePayload>::write(out->mutable_data()->mutable_graphviz(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<hstd::ext::graph::kw::proto::KiwiEdgeVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase>::write(out->mutable_data()->mutable_kiwi(), std::get<1>(in.data));
      break;
    case 2:
      proto_serde<hstd::ext::graph::elk::proto::ElkEdgeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase>::write(out->mutable_data()->mutable_elk(), std::get<2>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaEdge, hstd::ext::graph::diagram::DiaEdge>::read_fields(hstd::ext::graph::diagram::proto::DiaEdge const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaEdge> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.source(), in.for_field(&hstd::ext::graph::diagram::DiaEdge::source), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.target(), in.for_field(&hstd::ext::graph::diagram::DiaEdge::target), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.id(), in.for_field(&hstd::ext::graph::diagram::DiaEdge::id), true);
  proto_field_reader<hstd::Opt<hstd::ext::geometry::proto::Path>, hstd::Opt<hstd::ext::geometry::Path>, false, false>::read(out.path(), in.for_field(&hstd::ext::graph::diagram::DiaEdge::path), out.has_path());
  switch (out.data().kind_case()) {
    case hstd::ext::graph::diagram::proto::DiaEdge::Data::kGraphviz:
      proto_field_reader<hstd::ext::graph::gv::proto::EdgeAttributePayload, hstd::ext::graph::gv::EdgeAttributePayload, false, true>::read(out.data().graphviz(), in.for_field(&hstd::ext::graph::diagram::DiaEdge::data).template for_alternative<0>(), true);
      break;
    case hstd::ext::graph::diagram::proto::DiaEdge::Data::kKiwi:
      proto_field_reader<hstd::ext::graph::kw::proto::KiwiEdgeVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase, false, true>::read(out.data().kiwi(), in.for_field(&hstd::ext::graph::diagram::DiaEdge::data).template for_alternative<1>(), true);
      break;
    case hstd::ext::graph::diagram::proto::DiaEdge::Data::kElk:
      proto_field_reader<hstd::ext::graph::elk::proto::ElkEdgeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase, false, true>::read(out.data().elk(), in.for_field(&hstd::ext::graph::diagram::DiaEdge::data).template for_alternative<2>(), true);
      break;
    case hstd::ext::graph::diagram::proto::DiaEdge::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaEdge, hstd::ext::graph::diagram::DiaEdge>::read(hstd::ext::graph::diagram::proto::DiaEdge const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaEdge> in) {
  proto_record_reader<hstd::ext::graph::diagram::proto::DiaEdge, hstd::ext::graph::diagram::DiaEdge>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaConstraint::NoConstraint, hstd::ext::graph::diagram::DiaConstraint::NoConstraint>::write(hstd::ext::graph::diagram::proto::DiaConstraint::NoConstraint* out, hstd::ext::graph::diagram::DiaConstraint::NoConstraint const& in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaConstraint::NoConstraint, hstd::ext::graph::diagram::DiaConstraint::NoConstraint>::read_fields(hstd::ext::graph::diagram::proto::DiaConstraint::NoConstraint const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaConstraint::NoConstraint> in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaConstraint::NoConstraint, hstd::ext::graph::diagram::DiaConstraint::NoConstraint>::read(hstd::ext::graph::diagram::proto::DiaConstraint::NoConstraint const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaConstraint::NoConstraint> in) {
  proto_record_reader<hstd::ext::graph::diagram::proto::DiaConstraint::NoConstraint, hstd::ext::graph::diagram::DiaConstraint::NoConstraint>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaConstraint, hstd::ext::graph::diagram::DiaConstraint>::write(hstd::ext::graph::diagram::proto::DiaConstraint* out, hstd::ext::graph::diagram::DiaConstraint const& in) {
  switch (in.data.index()) {
    case 0:
      proto_serde<hstd::ext::graph::diagram::proto::DiaConstraint::NoConstraint, hstd::ext::graph::diagram::DiaConstraint::NoConstraint>::write(out->mutable_data()->mutable_no_constraint(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase>::write(out->mutable_data()->mutable_kw_align(), std::get<1>(in.data));
      break;
    case 2:
      proto_serde<hstd::ext::graph::kw::proto::KiwiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase>::write(out->mutable_data()->mutable_kw_separate(), std::get<2>(in.data));
      break;
    case 3:
      proto_serde<hstd::ext::graph::kw::proto::KiwiMultiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase>::write(out->mutable_data()->mutable_kw_multi_separate(), std::get<3>(in.data));
      break;
    case 4:
      proto_serde<hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase>::write(out->mutable_data()->mutable_kw_relative(), std::get<4>(in.data));
      break;
    case 5:
      proto_serde<hstd::ext::graph::kw::proto::KiwiLinearConstraintPayloadBase, hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase>::write(out->mutable_data()->mutable_kw_linear(), std::get<5>(in.data));
      break;
    case 6:
      proto_serde<hstd::ext::graph::kw::proto::KiwiEvenGapConstraintPayloadBase, hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase>::write(out->mutable_data()->mutable_kw_even_gap(), std::get<6>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaConstraint, hstd::ext::graph::diagram::DiaConstraint>::read_fields(hstd::ext::graph::diagram::proto::DiaConstraint const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaConstraint> in) {
  switch (out.data().kind_case()) {
    case hstd::ext::graph::diagram::proto::DiaConstraint::Data::kNoConstraint:
      proto_field_reader<hstd::ext::graph::diagram::proto::DiaConstraint::NoConstraint, hstd::ext::graph::diagram::DiaConstraint::NoConstraint, false, true>::read(out.data().no_constraint(), in.for_field(&hstd::ext::graph::diagram::DiaConstraint::data).template for_alternative<0>(), true);
      break;
    case hstd::ext::graph::diagram::proto::DiaConstraint::Data::kKwAlign:
      proto_field_reader<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase, false, true>::read(out.data().kw_align(), in.for_field(&hstd::ext::graph::diagram::DiaConstraint::data).template for_alternative<1>(), true);
      break;
    case hstd::ext::graph::diagram::proto::DiaConstraint::Data::kKwSeparate:
      proto_field_reader<hstd::ext::graph::kw::proto::KiwiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase, false, true>::read(out.data().kw_separate(), in.for_field(&hstd::ext::graph::diagram::DiaConstraint::data).template for_alternative<2>(), true);
      break;
    case hstd::ext::graph::diagram::proto::DiaConstraint::Data::kKwMultiSeparate:
      proto_field_reader<hstd::ext::graph::kw::proto::KiwiMultiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase, false, true>::read(out.data().kw_multi_separate(), in.for_field(&hstd::ext::graph::diagram::DiaConstraint::data).template for_alternative<3>(), true);
      break;
    case hstd::ext::graph::diagram::proto::DiaConstraint::Data::kKwRelative:
      proto_field_reader<hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase, false, true>::read(out.data().kw_relative(), in.for_field(&hstd::ext::graph::diagram::DiaConstraint::data).template for_alternative<4>(), true);
      break;
    case hstd::ext::graph::diagram::proto::DiaConstraint::Data::kKwLinear:
      proto_field_reader<hstd::ext::graph::kw::proto::KiwiLinearConstraintPayloadBase, hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase, false, true>::read(out.data().kw_linear(), in.for_field(&hstd::ext::graph::diagram::DiaConstraint::data).template for_alternative<5>(), true);
      break;
    case hstd::ext::graph::diagram::proto::DiaConstraint::Data::kKwEvenGap:
      proto_field_reader<hstd::ext::graph::kw::proto::KiwiEvenGapConstraintPayloadBase, hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase, false, true>::read(out.data().kw_even_gap(), in.for_field(&hstd::ext::graph::diagram::DiaConstraint::data).template for_alternative<6>(), true);
      break;
    case hstd::ext::graph::diagram::proto::DiaConstraint::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaConstraint, hstd::ext::graph::diagram::DiaConstraint>::read(hstd::ext::graph::diagram::proto::DiaConstraint const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaConstraint> in) {
  proto_record_reader<hstd::ext::graph::diagram::proto::DiaConstraint, hstd::ext::graph::diagram::DiaConstraint>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaCluster::NoAlgorithm, hstd::ext::graph::diagram::DiaCluster::NoAlgorithm>::write(hstd::ext::graph::diagram::proto::DiaCluster::NoAlgorithm* out, hstd::ext::graph::diagram::DiaCluster::NoAlgorithm const& in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaCluster::NoAlgorithm, hstd::ext::graph::diagram::DiaCluster::NoAlgorithm>::read_fields(hstd::ext::graph::diagram::proto::DiaCluster::NoAlgorithm const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaCluster::NoAlgorithm> in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaCluster::NoAlgorithm, hstd::ext::graph::diagram::DiaCluster::NoAlgorithm>::read(hstd::ext::graph::diagram::proto::DiaCluster::NoAlgorithm const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaCluster::NoAlgorithm> in) {
  proto_record_reader<hstd::ext::graph::diagram::proto::DiaCluster::NoAlgorithm, hstd::ext::graph::diagram::DiaCluster::NoAlgorithm>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaCluster, hstd::ext::graph::diagram::DiaCluster>::write(hstd::ext::graph::diagram::proto::DiaCluster* out, hstd::ext::graph::diagram::DiaCluster const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_id(), in.id);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::diagram::proto::DiaNode>, hstd::Vec<hstd::ext::graph::diagram::DiaNode>>::write(out->mutable_nodes(), in.nodes);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::diagram::proto::DiaEdge>, hstd::Vec<hstd::ext::graph::diagram::DiaEdge>>::write(out->mutable_edges(), in.edges);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::diagram::proto::DiaCluster>, hstd::Vec<hstd::ext::graph::diagram::DiaCluster>>::write(out->mutable_nested(), in.nested);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::diagram::proto::DiaConstraint>, hstd::Vec<hstd::ext::graph::diagram::DiaConstraint>>::write(out->mutable_constraints(), in.constraints);
  if (in.bbox) {
    proto_serde<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect>::write(out->mutable_bbox(), *in.bbox);
  }
  if (in.outer_padding) {
    proto_serde<hstd::ext::geometry::proto::Padding, hstd::ext::geometry::Padding>::write(out->mutable_outer_padding(), *in.outer_padding);
  }
  switch (in.data.index()) {
    case 0:
      proto_serde<hstd::ext::graph::diagram::proto::DiaCluster::NoAlgorithm, hstd::ext::graph::diagram::DiaCluster::NoAlgorithm>::write(out->mutable_data()->mutable_no_algorithm(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload, hstd::ext::graph::gv::GroupAttributePayload>::write(out->mutable_data()->mutable_graphviz(), std::get<1>(in.data));
      break;
    case 2:
      proto_serde<hstd::ext::graph::kw::proto::KiwiGroupVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase>::write(out->mutable_data()->mutable_kiwi(), std::get<2>(in.data));
      break;
    case 3:
      proto_serde<hstd::ext::graph::elk::proto::ElkGroupVisualAttributePayloadBase, hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase>::write(out->mutable_data()->mutable_elk(), std::get<3>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaCluster, hstd::ext::graph::diagram::DiaCluster>::read_fields(hstd::ext::graph::diagram::proto::DiaCluster const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaCluster> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.id(), in.for_field(&hstd::ext::graph::diagram::DiaCluster::id), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::diagram::proto::DiaNode>, hstd::Vec<hstd::ext::graph::diagram::DiaNode>, false, false>::read(out.nodes(), in.for_field(&hstd::ext::graph::diagram::DiaCluster::nodes), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::diagram::proto::DiaEdge>, hstd::Vec<hstd::ext::graph::diagram::DiaEdge>, false, false>::read(out.edges(), in.for_field(&hstd::ext::graph::diagram::DiaCluster::edges), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::diagram::proto::DiaCluster>, hstd::Vec<hstd::ext::graph::diagram::DiaCluster>, false, false>::read(out.nested(), in.for_field(&hstd::ext::graph::diagram::DiaCluster::nested), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::diagram::proto::DiaConstraint>, hstd::Vec<hstd::ext::graph::diagram::DiaConstraint>, false, false>::read(out.constraints(), in.for_field(&hstd::ext::graph::diagram::DiaCluster::constraints), true);
  proto_field_reader<hstd::Opt<hstd::ext::geometry::proto::Rect>, hstd::Opt<hstd::ext::geometry::Rect>, false, false>::read(out.bbox(), in.for_field(&hstd::ext::graph::diagram::DiaCluster::bbox), out.has_bbox());
  proto_field_reader<hstd::Opt<hstd::ext::geometry::proto::Padding>, hstd::Opt<hstd::ext::geometry::Padding>, false, false>::read(out.outer_padding(), in.for_field(&hstd::ext::graph::diagram::DiaCluster::outer_padding), out.has_outer_padding());
  switch (out.data().kind_case()) {
    case hstd::ext::graph::diagram::proto::DiaCluster::Data::kNoAlgorithm:
      proto_field_reader<hstd::ext::graph::diagram::proto::DiaCluster::NoAlgorithm, hstd::ext::graph::diagram::DiaCluster::NoAlgorithm, false, true>::read(out.data().no_algorithm(), in.for_field(&hstd::ext::graph::diagram::DiaCluster::data).template for_alternative<0>(), true);
      break;
    case hstd::ext::graph::diagram::proto::DiaCluster::Data::kGraphviz:
      proto_field_reader<hstd::ext::graph::gv::proto::GroupAttributePayload, hstd::ext::graph::gv::GroupAttributePayload, false, true>::read(out.data().graphviz(), in.for_field(&hstd::ext::graph::diagram::DiaCluster::data).template for_alternative<1>(), true);
      break;
    case hstd::ext::graph::diagram::proto::DiaCluster::Data::kKiwi:
      proto_field_reader<hstd::ext::graph::kw::proto::KiwiGroupVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase, false, true>::read(out.data().kiwi(), in.for_field(&hstd::ext::graph::diagram::DiaCluster::data).template for_alternative<2>(), true);
      break;
    case hstd::ext::graph::diagram::proto::DiaCluster::Data::kElk:
      proto_field_reader<hstd::ext::graph::elk::proto::ElkGroupVisualAttributePayloadBase, hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase, false, true>::read(out.data().elk(), in.for_field(&hstd::ext::graph::diagram::DiaCluster::data).template for_alternative<3>(), true);
      break;
    case hstd::ext::graph::diagram::proto::DiaCluster::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaCluster, hstd::ext::graph::diagram::DiaCluster>::read(hstd::ext::graph::diagram::proto::DiaCluster const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaCluster> in) {
  proto_record_reader<hstd::ext::graph::diagram::proto::DiaCluster, hstd::ext::graph::diagram::DiaCluster>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaGraphMetadata, hstd::ext::graph::diagram::DiaGraphMetadata>::write(hstd::ext::graph::diagram::proto::DiaGraphMetadata* out, hstd::ext::graph::diagram::DiaGraphMetadata const& in) {
  proto_serde<::google::protobuf::Map<std::string, bool>, hstd::UnorderedMap<hstd::Str, bool>>::write(out->mutable_no_algorithm_cluster_ids(), in.no_algorithm_cluster_ids);
  proto_serde<::google::protobuf::Map<std::string, std::string>, hstd::UnorderedMap<hstd::Str, hstd::Str>>::write(out->mutable_edge_parent_cluster_ids(), in.edge_parent_cluster_ids);
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaGraphMetadata, hstd::ext::graph::diagram::DiaGraphMetadata>::read_fields(hstd::ext::graph::diagram::proto::DiaGraphMetadata const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaGraphMetadata> in) {
  proto_field_reader<::google::protobuf::Map<std::string, bool>, hstd::UnorderedMap<hstd::Str, bool>, false, false>::read(out.no_algorithm_cluster_ids(), in.for_field(&hstd::ext::graph::diagram::DiaGraphMetadata::no_algorithm_cluster_ids), true);
  proto_field_reader<::google::protobuf::Map<std::string, std::string>, hstd::UnorderedMap<hstd::Str, hstd::Str>, false, false>::read(out.edge_parent_cluster_ids(), in.for_field(&hstd::ext::graph::diagram::DiaGraphMetadata::edge_parent_cluster_ids), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaGraphMetadata, hstd::ext::graph::diagram::DiaGraphMetadata>::read(hstd::ext::graph::diagram::proto::DiaGraphMetadata const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaGraphMetadata> in) {
  proto_record_reader<hstd::ext::graph::diagram::proto::DiaGraphMetadata, hstd::ext::graph::diagram::DiaGraphMetadata>::read(out, in, &read_fields);
}

/* clang-format on */
