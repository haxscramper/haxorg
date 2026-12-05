// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.graph */
#include <hstd_cpp_lib/graph/graph_base_serde.hpp>
void hstd::serde::proto_serde<hstd::ext::graph::proto::IAttributeBase, hstd::ext::graph::IAttributeBase>::write(hstd::ext::graph::proto::IAttributeBase* out, hstd::ext::graph::IAttributeBase const& in) {
  proto_serde<google::protobuf::Any, hstd::ext::unidata::UniAny>::write(out->mutable_payload(), in.payload);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IAttributeBase, hstd::ext::graph::IAttributeBase>::read_fields(hstd::ext::graph::proto::IAttributeBase const& out, proto_write_accessor<hstd::ext::graph::IAttributeBase> in) {
  proto_field_reader<google::protobuf::Any, hstd::ext::unidata::UniAny, false, false>::read(out.payload(), in.for_field(&hstd::ext::graph::IAttributeBase::payload), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IAttributeBase, hstd::ext::graph::IAttributeBase>::read(hstd::ext::graph::proto::IAttributeBase const& out, proto_write_accessor<hstd::ext::graph::IAttributeBase> in) {
  proto_record_reader<hstd::ext::graph::proto::IAttributeBase, hstd::ext::graph::IAttributeBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IConstraintBase, hstd::ext::graph::IConstraintBase>::write(hstd::ext::graph::proto::IConstraintBase* out, hstd::ext::graph::IConstraintBase const& in) {
  proto_serde<google::protobuf::Any, hstd::ext::unidata::UniAny>::write(out->mutable_payload(), in.payload);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IConstraintBase, hstd::ext::graph::IConstraintBase>::read_fields(hstd::ext::graph::proto::IConstraintBase const& out, proto_write_accessor<hstd::ext::graph::IConstraintBase> in) {
  proto_field_reader<google::protobuf::Any, hstd::ext::unidata::UniAny, false, false>::read(out.payload(), in.for_field(&hstd::ext::graph::IConstraintBase::payload), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IConstraintBase, hstd::ext::graph::IConstraintBase>::read(hstd::ext::graph::proto::IConstraintBase const& out, proto_write_accessor<hstd::ext::graph::IConstraintBase> in) {
  proto_record_reader<hstd::ext::graph::proto::IConstraintBase, hstd::ext::graph::IConstraintBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialVertexPayloadBase, hstd::ext::graph::TrivialVertexPayloadBase>::write(hstd::ext::graph::proto::TrivialVertexPayloadBase* out, hstd::ext::graph::TrivialVertexPayloadBase const& in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialVertexPayloadBase, hstd::ext::graph::TrivialVertexPayloadBase>::read_fields(hstd::ext::graph::proto::TrivialVertexPayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialVertexPayloadBase> in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialVertexPayloadBase, hstd::ext::graph::TrivialVertexPayloadBase>::read(hstd::ext::graph::proto::TrivialVertexPayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialVertexPayloadBase> in) {
  proto_record_reader<hstd::ext::graph::proto::TrivialVertexPayloadBase, hstd::ext::graph::TrivialVertexPayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IVertexBase, hstd::ext::graph::IVertexBase>::write(hstd::ext::graph::proto::IVertexBase* out, hstd::ext::graph::IVertexBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_stable_id(), in.stable_id);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IAttributeBase>, hstd::Vec<hstd::ext::graph::IAttributeBase>>::write(out->mutable_attributes(), in.attributes);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IConstraintBase>, hstd::Vec<hstd::ext::graph::IConstraintBase>>::write(out->mutable_constraints(), in.constraints);
  proto_serde<google::protobuf::Any, hstd::ext::unidata::UniAny>::write(out->mutable_payload(), in.payload);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IVertexBase, hstd::ext::graph::IVertexBase>::read_fields(hstd::ext::graph::proto::IVertexBase const& out, proto_write_accessor<hstd::ext::graph::IVertexBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.stable_id(), in.for_field(&hstd::ext::graph::IVertexBase::stable_id), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IAttributeBase>, hstd::Vec<hstd::ext::graph::IAttributeBase>, false, false>::read(out.attributes(), in.for_field(&hstd::ext::graph::IVertexBase::attributes), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IConstraintBase>, hstd::Vec<hstd::ext::graph::IConstraintBase>, false, false>::read(out.constraints(), in.for_field(&hstd::ext::graph::IVertexBase::constraints), true);
  proto_field_reader<google::protobuf::Any, hstd::ext::unidata::UniAny, false, false>::read(out.payload(), in.for_field(&hstd::ext::graph::IVertexBase::payload), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IVertexBase, hstd::ext::graph::IVertexBase>::read(hstd::ext::graph::proto::IVertexBase const& out, proto_write_accessor<hstd::ext::graph::IVertexBase> in) {
  proto_record_reader<hstd::ext::graph::proto::IVertexBase, hstd::ext::graph::IVertexBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialEdgePayloadBase, hstd::ext::graph::TrivialEdgePayloadBase>::write(hstd::ext::graph::proto::TrivialEdgePayloadBase* out, hstd::ext::graph::TrivialEdgePayloadBase const& in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialEdgePayloadBase, hstd::ext::graph::TrivialEdgePayloadBase>::read_fields(hstd::ext::graph::proto::TrivialEdgePayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialEdgePayloadBase> in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialEdgePayloadBase, hstd::ext::graph::TrivialEdgePayloadBase>::read(hstd::ext::graph::proto::TrivialEdgePayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialEdgePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::proto::TrivialEdgePayloadBase, hstd::ext::graph::TrivialEdgePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IEdgeBase, hstd::ext::graph::IEdgeBase>::write(hstd::ext::graph::proto::IEdgeBase* out, hstd::ext::graph::IEdgeBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_stable_id(), in.stable_id);
  proto_serde<std::string, hstd::Str>::write(out->mutable_source_vertex_id(), in.source_vertex_id);
  proto_serde<std::string, hstd::Str>::write(out->mutable_target_vertex_id(), in.target_vertex_id);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IAttributeBase>, hstd::Vec<hstd::ext::graph::IAttributeBase>>::write(out->mutable_attributes(), in.attributes);
  proto_serde<google::protobuf::Any, hstd::ext::unidata::UniAny>::write(out->mutable_payload(), in.payload);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IEdgeBase, hstd::ext::graph::IEdgeBase>::read_fields(hstd::ext::graph::proto::IEdgeBase const& out, proto_write_accessor<hstd::ext::graph::IEdgeBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.stable_id(), in.for_field(&hstd::ext::graph::IEdgeBase::stable_id), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.source_vertex_id(), in.for_field(&hstd::ext::graph::IEdgeBase::source_vertex_id), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.target_vertex_id(), in.for_field(&hstd::ext::graph::IEdgeBase::target_vertex_id), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IAttributeBase>, hstd::Vec<hstd::ext::graph::IAttributeBase>, false, false>::read(out.attributes(), in.for_field(&hstd::ext::graph::IEdgeBase::attributes), true);
  proto_field_reader<google::protobuf::Any, hstd::ext::unidata::UniAny, false, false>::read(out.payload(), in.for_field(&hstd::ext::graph::IEdgeBase::payload), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IEdgeBase, hstd::ext::graph::IEdgeBase>::read(hstd::ext::graph::proto::IEdgeBase const& out, proto_write_accessor<hstd::ext::graph::IEdgeBase> in) {
  proto_record_reader<hstd::ext::graph::proto::IEdgeBase, hstd::ext::graph::IEdgeBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IEdgeCollectionBase, hstd::ext::graph::IEdgeCollectionBase>::write(hstd::ext::graph::proto::IEdgeCollectionBase* out, hstd::ext::graph::IEdgeCollectionBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_stable_id(), in.stable_id);
  proto_serde<std::string, hstd::Str>::write(out->mutable_type(), in.type);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IEdgeBase>, hstd::Vec<hstd::ext::graph::IEdgeBase>>::write(out->mutable_edges(), in.edges);
  out->set_collection_id(in.collection_id);
  proto_serde<google::protobuf::Any, hstd::ext::unidata::UniAny>::write(out->mutable_payload(), in.payload);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IEdgeCollectionBase, hstd::ext::graph::IEdgeCollectionBase>::read_fields(hstd::ext::graph::proto::IEdgeCollectionBase const& out, proto_write_accessor<hstd::ext::graph::IEdgeCollectionBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.stable_id(), in.for_field(&hstd::ext::graph::IEdgeCollectionBase::stable_id), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.type(), in.for_field(&hstd::ext::graph::IEdgeCollectionBase::type), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IEdgeBase>, hstd::Vec<hstd::ext::graph::IEdgeBase>, false, false>::read(out.edges(), in.for_field(&hstd::ext::graph::IEdgeCollectionBase::edges), true);
  proto_field_reader<uint32_t, uint32_t, true, false>::read(out.collection_id(), in.for_field(&hstd::ext::graph::IEdgeCollectionBase::collection_id), true);
  proto_field_reader<google::protobuf::Any, hstd::ext::unidata::UniAny, false, false>::read(out.payload(), in.for_field(&hstd::ext::graph::IEdgeCollectionBase::payload), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IEdgeCollectionBase, hstd::ext::graph::IEdgeCollectionBase>::read(hstd::ext::graph::proto::IEdgeCollectionBase const& out, proto_write_accessor<hstd::ext::graph::IEdgeCollectionBase> in) {
  proto_record_reader<hstd::ext::graph::proto::IEdgeCollectionBase, hstd::ext::graph::IEdgeCollectionBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialEdgeCollectionPayloadBase, hstd::ext::graph::TrivialEdgeCollectionPayloadBase>::write(hstd::ext::graph::proto::TrivialEdgeCollectionPayloadBase* out, hstd::ext::graph::TrivialEdgeCollectionPayloadBase const& in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialEdgeCollectionPayloadBase, hstd::ext::graph::TrivialEdgeCollectionPayloadBase>::read_fields(hstd::ext::graph::proto::TrivialEdgeCollectionPayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialEdgeCollectionPayloadBase> in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialEdgeCollectionPayloadBase, hstd::ext::graph::TrivialEdgeCollectionPayloadBase>::read(hstd::ext::graph::proto::TrivialEdgeCollectionPayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialEdgeCollectionPayloadBase> in) {
  proto_record_reader<hstd::ext::graph::proto::TrivialEdgeCollectionPayloadBase, hstd::ext::graph::TrivialEdgeCollectionPayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IdOnlyEdgeCollectionPayloadBase, hstd::ext::graph::IdOnlyEdgeCollectionPayloadBase>::write(hstd::ext::graph::proto::IdOnlyEdgeCollectionPayloadBase* out, hstd::ext::graph::IdOnlyEdgeCollectionPayloadBase const& in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IdOnlyEdgeCollectionPayloadBase, hstd::ext::graph::IdOnlyEdgeCollectionPayloadBase>::read_fields(hstd::ext::graph::proto::IdOnlyEdgeCollectionPayloadBase const& out, proto_write_accessor<hstd::ext::graph::IdOnlyEdgeCollectionPayloadBase> in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IdOnlyEdgeCollectionPayloadBase, hstd::ext::graph::IdOnlyEdgeCollectionPayloadBase>::read(hstd::ext::graph::proto::IdOnlyEdgeCollectionPayloadBase const& out, proto_write_accessor<hstd::ext::graph::IdOnlyEdgeCollectionPayloadBase> in) {
  proto_record_reader<hstd::ext::graph::proto::IdOnlyEdgeCollectionPayloadBase, hstd::ext::graph::IdOnlyEdgeCollectionPayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::AutoSegmentingCollectioneCollectionBase, hstd::ext::graph::AutoSegmentingCollectioneCollectionBase>::write(hstd::ext::graph::proto::AutoSegmentingCollectioneCollectionBase* out, hstd::ext::graph::AutoSegmentingCollectioneCollectionBase const& in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::proto::AutoSegmentingCollectioneCollectionBase, hstd::ext::graph::AutoSegmentingCollectioneCollectionBase>::read_fields(hstd::ext::graph::proto::AutoSegmentingCollectioneCollectionBase const& out, proto_write_accessor<hstd::ext::graph::AutoSegmentingCollectioneCollectionBase> in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::proto::AutoSegmentingCollectioneCollectionBase, hstd::ext::graph::AutoSegmentingCollectioneCollectionBase>::read(hstd::ext::graph::proto::AutoSegmentingCollectioneCollectionBase const& out, proto_write_accessor<hstd::ext::graph::AutoSegmentingCollectioneCollectionBase> in) {
  proto_record_reader<hstd::ext::graph::proto::AutoSegmentingCollectioneCollectionBase, hstd::ext::graph::AutoSegmentingCollectioneCollectionBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::VertexIDVecBase, hstd::ext::graph::VertexIDVecBase>::write(hstd::ext::graph::proto::VertexIDVecBase* out, hstd::ext::graph::VertexIDVecBase const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_vertices(), in.vertices);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::VertexIDVecBase, hstd::ext::graph::VertexIDVecBase>::read_fields(hstd::ext::graph::proto::VertexIDVecBase const& out, proto_write_accessor<hstd::ext::graph::VertexIDVecBase> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.vertices(), in.for_field(&hstd::ext::graph::VertexIDVecBase::vertices), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::VertexIDVecBase, hstd::ext::graph::VertexIDVecBase>::read(hstd::ext::graph::proto::VertexIDVecBase const& out, proto_write_accessor<hstd::ext::graph::VertexIDVecBase> in) {
  proto_record_reader<hstd::ext::graph::proto::VertexIDVecBase, hstd::ext::graph::VertexIDVecBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialVertexHierarchyPayloadBase, hstd::ext::graph::TrivialVertexHierarchyPayloadBase>::write(hstd::ext::graph::proto::TrivialVertexHierarchyPayloadBase* out, hstd::ext::graph::TrivialVertexHierarchyPayloadBase const& in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialVertexHierarchyPayloadBase, hstd::ext::graph::TrivialVertexHierarchyPayloadBase>::read_fields(hstd::ext::graph::proto::TrivialVertexHierarchyPayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialVertexHierarchyPayloadBase> in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialVertexHierarchyPayloadBase, hstd::ext::graph::TrivialVertexHierarchyPayloadBase>::read(hstd::ext::graph::proto::TrivialVertexHierarchyPayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialVertexHierarchyPayloadBase> in) {
  proto_record_reader<hstd::ext::graph::proto::TrivialVertexHierarchyPayloadBase, hstd::ext::graph::TrivialVertexHierarchyPayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IVertexHierarchyBase, hstd::ext::graph::IVertexHierarchyBase>::write(hstd::ext::graph::proto::IVertexHierarchyBase* out, hstd::ext::graph::IVertexHierarchyBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_stable_id(), in.stable_id);
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_root_vertex_ids(), in.root_vertex_ids);
  proto_serde<::google::protobuf::Map<std::string, std::string>, hstd::UnorderedMap<hstd::Str, hstd::Str>>::write(out->mutable_parent_map(), in.parent_map);
  proto_serde<::google::protobuf::Map<std::string, bool>, hstd::UnorderedMap<hstd::Str, bool>>::write(out->mutable_vertex_set(), in.vertex_set);
  proto_serde<::google::protobuf::Map<std::string, hstd::ext::graph::proto::VertexIDVecBase>, hstd::UnorderedMap<hstd::Str, hstd::ext::graph::VertexIDVecBase>>::write(out->mutable_nested_in_map(), in.nested_in_map);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IEdgeBase>, hstd::Vec<hstd::ext::graph::IEdgeBase>>::write(out->mutable_edges(), in.edges);
  proto_serde<google::protobuf::Any, hstd::ext::unidata::UniAny>::write(out->mutable_payload(), in.payload);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IVertexHierarchyBase, hstd::ext::graph::IVertexHierarchyBase>::read_fields(hstd::ext::graph::proto::IVertexHierarchyBase const& out, proto_write_accessor<hstd::ext::graph::IVertexHierarchyBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.stable_id(), in.for_field(&hstd::ext::graph::IVertexHierarchyBase::stable_id), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.root_vertex_ids(), in.for_field(&hstd::ext::graph::IVertexHierarchyBase::root_vertex_ids), true);
  proto_field_reader<::google::protobuf::Map<std::string, std::string>, hstd::UnorderedMap<hstd::Str, hstd::Str>, false, false>::read(out.parent_map(), in.for_field(&hstd::ext::graph::IVertexHierarchyBase::parent_map), true);
  proto_field_reader<::google::protobuf::Map<std::string, bool>, hstd::UnorderedMap<hstd::Str, bool>, false, false>::read(out.vertex_set(), in.for_field(&hstd::ext::graph::IVertexHierarchyBase::vertex_set), true);
  proto_field_reader<::google::protobuf::Map<std::string, hstd::ext::graph::proto::VertexIDVecBase>, hstd::UnorderedMap<hstd::Str, hstd::ext::graph::VertexIDVecBase>, false, false>::read(out.nested_in_map(), in.for_field(&hstd::ext::graph::IVertexHierarchyBase::nested_in_map), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IEdgeBase>, hstd::Vec<hstd::ext::graph::IEdgeBase>, false, false>::read(out.edges(), in.for_field(&hstd::ext::graph::IVertexHierarchyBase::edges), true);
  proto_field_reader<google::protobuf::Any, hstd::ext::unidata::UniAny, false, false>::read(out.payload(), in.for_field(&hstd::ext::graph::IVertexHierarchyBase::payload), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IVertexHierarchyBase, hstd::ext::graph::IVertexHierarchyBase>::read(hstd::ext::graph::proto::IVertexHierarchyBase const& out, proto_write_accessor<hstd::ext::graph::IVertexHierarchyBase> in) {
  proto_record_reader<hstd::ext::graph::proto::IVertexHierarchyBase, hstd::ext::graph::IVertexHierarchyBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IPortBase, hstd::ext::graph::IPortBase>::write(hstd::ext::graph::proto::IPortBase* out, hstd::ext::graph::IPortBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_port_id(), in.port_id);
  proto_serde<std::string, hstd::Str>::write(out->mutable_edge_id(), in.edge_id);
  out->set_is_target(in.is_target);
  proto_serde<std::string, hstd::Str>::write(out->mutable_vertex_id(), in.vertex_id);
  proto_serde<google::protobuf::Any, hstd::ext::unidata::UniAny>::write(out->mutable_payload(), in.payload);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IPortBase, hstd::ext::graph::IPortBase>::read_fields(hstd::ext::graph::proto::IPortBase const& out, proto_write_accessor<hstd::ext::graph::IPortBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.port_id(), in.for_field(&hstd::ext::graph::IPortBase::port_id), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.edge_id(), in.for_field(&hstd::ext::graph::IPortBase::edge_id), true);
  proto_field_reader<bool, bool, true, false>::read(out.is_target(), in.for_field(&hstd::ext::graph::IPortBase::is_target), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.vertex_id(), in.for_field(&hstd::ext::graph::IPortBase::vertex_id), true);
  proto_field_reader<google::protobuf::Any, hstd::ext::unidata::UniAny, false, false>::read(out.payload(), in.for_field(&hstd::ext::graph::IPortBase::payload), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IPortBase, hstd::ext::graph::IPortBase>::read(hstd::ext::graph::proto::IPortBase const& out, proto_write_accessor<hstd::ext::graph::IPortBase> in) {
  proto_record_reader<hstd::ext::graph::proto::IPortBase, hstd::ext::graph::IPortBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialPortCollectionPayloadBase, hstd::ext::graph::TrivialPortCollectionPayloadBase>::write(hstd::ext::graph::proto::TrivialPortCollectionPayloadBase* out, hstd::ext::graph::TrivialPortCollectionPayloadBase const& in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialPortCollectionPayloadBase, hstd::ext::graph::TrivialPortCollectionPayloadBase>::read_fields(hstd::ext::graph::proto::TrivialPortCollectionPayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialPortCollectionPayloadBase> in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialPortCollectionPayloadBase, hstd::ext::graph::TrivialPortCollectionPayloadBase>::read(hstd::ext::graph::proto::TrivialPortCollectionPayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialPortCollectionPayloadBase> in) {
  proto_record_reader<hstd::ext::graph::proto::TrivialPortCollectionPayloadBase, hstd::ext::graph::TrivialPortCollectionPayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IPortCollectionBase, hstd::ext::graph::IPortCollectionBase>::write(hstd::ext::graph::proto::IPortCollectionBase* out, hstd::ext::graph::IPortCollectionBase const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IPortBase>, hstd::Vec<hstd::ext::graph::IPortBase>>::write(out->mutable_ports(), in.ports);
  proto_serde<google::protobuf::Any, hstd::ext::unidata::UniAny>::write(out->mutable_payload(), in.payload);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IPortCollectionBase, hstd::ext::graph::IPortCollectionBase>::read_fields(hstd::ext::graph::proto::IPortCollectionBase const& out, proto_write_accessor<hstd::ext::graph::IPortCollectionBase> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IPortBase>, hstd::Vec<hstd::ext::graph::IPortBase>, false, false>::read(out.ports(), in.for_field(&hstd::ext::graph::IPortCollectionBase::ports), true);
  proto_field_reader<google::protobuf::Any, hstd::ext::unidata::UniAny, false, false>::read(out.payload(), in.for_field(&hstd::ext::graph::IPortCollectionBase::payload), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IPortCollectionBase, hstd::ext::graph::IPortCollectionBase>::read(hstd::ext::graph::proto::IPortCollectionBase const& out, proto_write_accessor<hstd::ext::graph::IPortCollectionBase> in) {
  proto_record_reader<hstd::ext::graph::proto::IPortCollectionBase, hstd::ext::graph::IPortCollectionBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IGraphBase, hstd::ext::graph::IGraphBase>::write(hstd::ext::graph::proto::IGraphBase* out, hstd::ext::graph::IGraphBase const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IEdgeCollectionBase>, hstd::Vec<hstd::ext::graph::IEdgeCollectionBase>>::write(out->mutable_collections(), in.collections);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IVertexHierarchyBase>, hstd::Vec<hstd::ext::graph::IVertexHierarchyBase>>::write(out->mutable_hierarchies(), in.hierarchies);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IVertexBase>, hstd::Vec<hstd::ext::graph::IVertexBase>>::write(out->mutable_vertices(), in.vertices);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IPortCollectionBase>, hstd::Vec<hstd::ext::graph::IPortCollectionBase>>::write(out->mutable_ports(), in.ports);
  proto_serde<google::protobuf::Any, hstd::ext::unidata::UniAny>::write(out->mutable_payload(), in.payload);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IGraphBase, hstd::ext::graph::IGraphBase>::read_fields(hstd::ext::graph::proto::IGraphBase const& out, proto_write_accessor<hstd::ext::graph::IGraphBase> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IEdgeCollectionBase>, hstd::Vec<hstd::ext::graph::IEdgeCollectionBase>, false, false>::read(out.collections(), in.for_field(&hstd::ext::graph::IGraphBase::collections), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IVertexHierarchyBase>, hstd::Vec<hstd::ext::graph::IVertexHierarchyBase>, false, false>::read(out.hierarchies(), in.for_field(&hstd::ext::graph::IGraphBase::hierarchies), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IVertexBase>, hstd::Vec<hstd::ext::graph::IVertexBase>, false, false>::read(out.vertices(), in.for_field(&hstd::ext::graph::IGraphBase::vertices), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::proto::IPortCollectionBase>, hstd::Vec<hstd::ext::graph::IPortCollectionBase>, false, false>::read(out.ports(), in.for_field(&hstd::ext::graph::IGraphBase::ports), true);
  proto_field_reader<google::protobuf::Any, hstd::ext::unidata::UniAny, false, false>::read(out.payload(), in.for_field(&hstd::ext::graph::IGraphBase::payload), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::proto::IGraphBase, hstd::ext::graph::IGraphBase>::read(hstd::ext::graph::proto::IGraphBase const& out, proto_write_accessor<hstd::ext::graph::IGraphBase> in) {
  proto_record_reader<hstd::ext::graph::proto::IGraphBase, hstd::ext::graph::IGraphBase>::read(out, in, &read_fields);
}

/* clang-format on */
