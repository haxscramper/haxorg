// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.graph.elk */
#include <hstd_cpp_diagram_lib/elk/graph_elk_serde.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry_serde.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_serde.hpp>
void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::PortPropertiesBase, hstd::ext::graph::elk::PortPropertiesBase>::write(hstd::ext::graph::elk::proto::PortPropertiesBase* out, hstd::ext::graph::elk::PortPropertiesBase const& in) {
  proto_serde<google::protobuf::Value, json>::write(out->mutable_port(), in.port);
  if (in.portConstraints) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_portconstraints(), *in.portConstraints);
  }
  if (in.portAlignment) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_portalignment(), *in.portAlignment);
  }
  if (in.allowNonFlowPortsToSwitchSides) {
    out->set_allownonflowportstoswitchsides(*in.allowNonFlowPortsToSwitchSides);
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::PortPropertiesBase, hstd::ext::graph::elk::PortPropertiesBase>::read_fields(hstd::ext::graph::elk::proto::PortPropertiesBase const& out, proto_write_accessor<hstd::ext::graph::elk::PortPropertiesBase> in) {
  proto_field_reader<google::protobuf::Value, json, false, false>::read(out.port(), in.for_field(&hstd::ext::graph::elk::PortPropertiesBase::port), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.portconstraints(), in.for_field(&hstd::ext::graph::elk::PortPropertiesBase::portConstraints), out.has_portconstraints());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.portalignment(), in.for_field(&hstd::ext::graph::elk::PortPropertiesBase::portAlignment), out.has_portalignment());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.allownonflowportstoswitchsides(), in.for_field(&hstd::ext::graph::elk::PortPropertiesBase::allowNonFlowPortsToSwitchSides), out.has_allownonflowportstoswitchsides());
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::PortPropertiesBase, hstd::ext::graph::elk::PortPropertiesBase>::read(hstd::ext::graph::elk::proto::PortPropertiesBase const& out, proto_write_accessor<hstd::ext::graph::elk::PortPropertiesBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::PortPropertiesBase, hstd::ext::graph::elk::PortPropertiesBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::NodePropertiesBase, hstd::ext::graph::elk::NodePropertiesBase>::write(hstd::ext::graph::elk::proto::NodePropertiesBase* out, hstd::ext::graph::elk::NodePropertiesBase const& in) {
  if (in.portConstraints) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_portconstraints(), *in.portConstraints);
  }
  if (in.portAlignment) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_portalignment(), *in.portAlignment);
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::NodePropertiesBase, hstd::ext::graph::elk::NodePropertiesBase>::read_fields(hstd::ext::graph::elk::proto::NodePropertiesBase const& out, proto_write_accessor<hstd::ext::graph::elk::NodePropertiesBase> in) {
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.portconstraints(), in.for_field(&hstd::ext::graph::elk::NodePropertiesBase::portConstraints), out.has_portconstraints());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.portalignment(), in.for_field(&hstd::ext::graph::elk::NodePropertiesBase::portAlignment), out.has_portalignment());
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::NodePropertiesBase, hstd::ext::graph::elk::NodePropertiesBase>::read(hstd::ext::graph::elk::proto::NodePropertiesBase const& out, proto_write_accessor<hstd::ext::graph::elk::NodePropertiesBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::NodePropertiesBase, hstd::ext::graph::elk::NodePropertiesBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase>::write(hstd::ext::graph::elk::proto::OptionsBase* out, hstd::ext::graph::elk::OptionsBase const& in) {
  proto_serde<google::protobuf::Value, json>::write(out->mutable_data(), in.data);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase>::read_fields(hstd::ext::graph::elk::proto::OptionsBase const& out, proto_write_accessor<hstd::ext::graph::elk::OptionsBase> in) {
  proto_field_reader<google::protobuf::Value, json, false, false>::read(out.data(), in.for_field(&hstd::ext::graph::elk::OptionsBase::data), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase>::read(hstd::ext::graph::elk::proto::OptionsBase const& out, proto_write_accessor<hstd::ext::graph::elk::OptionsBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::LabelBase, hstd::ext::graph::elk::LabelBase>::write(hstd::ext::graph::elk::proto::LabelBase* out, hstd::ext::graph::elk::LabelBase const& in) {
  if (in.id) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_id(), *in.id);
  }
  if (in.x) {
    out->set_x(*in.x);
  }
  if (in.y) {
    out->set_y(*in.y);
  }
  if (in.width) {
    out->set_width(*in.width);
  }
  if (in.height) {
    out->set_height(*in.height);
  }
  if (in.text) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_text(), *in.text);
  }
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::LabelBase>, hstd::Vec<hstd::ext::graph::elk::LabelBase>>::write(out->mutable_labels(), in.labels);
  proto_serde<hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase>::write(out->mutable_layoutoptions(), in.layoutOptions);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::LabelBase, hstd::ext::graph::elk::LabelBase>::read_fields(hstd::ext::graph::elk::proto::LabelBase const& out, proto_write_accessor<hstd::ext::graph::elk::LabelBase> in) {
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.id(), in.for_field(&hstd::ext::graph::elk::LabelBase::id), out.has_id());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.x(), in.for_field(&hstd::ext::graph::elk::LabelBase::x), out.has_x());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.y(), in.for_field(&hstd::ext::graph::elk::LabelBase::y), out.has_y());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.width(), in.for_field(&hstd::ext::graph::elk::LabelBase::width), out.has_width());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.height(), in.for_field(&hstd::ext::graph::elk::LabelBase::height), out.has_height());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.text(), in.for_field(&hstd::ext::graph::elk::LabelBase::text), out.has_text());
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::LabelBase>, hstd::Vec<hstd::ext::graph::elk::LabelBase>, false, false>::read(out.labels(), in.for_field(&hstd::ext::graph::elk::LabelBase::labels), true);
  proto_field_reader<hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase, false, false>::read(out.layoutoptions(), in.for_field(&hstd::ext::graph::elk::LabelBase::layoutOptions), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::LabelBase, hstd::ext::graph::elk::LabelBase>::read(hstd::ext::graph::elk::proto::LabelBase const& out, proto_write_accessor<hstd::ext::graph::elk::LabelBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::LabelBase, hstd::ext::graph::elk::LabelBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkPortDataBase, hstd::ext::graph::elk::ElkPortDataBase>::write(hstd::ext::graph::elk::proto::ElkPortDataBase* out, hstd::ext::graph::elk::ElkPortDataBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_id(), in.id);
  if (in.x) {
    out->set_x(*in.x);
  }
  if (in.y) {
    out->set_y(*in.y);
  }
  if (in.width) {
    out->set_width(*in.width);
  }
  if (in.height) {
    out->set_height(*in.height);
  }
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::LabelBase>, hstd::Vec<hstd::ext::graph::elk::LabelBase>>::write(out->mutable_labels(), in.labels);
  if (in.properties) {
    proto_serde<hstd::ext::graph::elk::proto::PortPropertiesBase, hstd::ext::graph::elk::PortPropertiesBase>::write(out->mutable_properties(), *in.properties);
  }
  proto_serde<hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase>::write(out->mutable_layoutoptions(), in.layoutOptions);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkPortDataBase, hstd::ext::graph::elk::ElkPortDataBase>::read_fields(hstd::ext::graph::elk::proto::ElkPortDataBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkPortDataBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.id(), in.for_field(&hstd::ext::graph::elk::ElkPortDataBase::id), true);
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.x(), in.for_field(&hstd::ext::graph::elk::ElkPortDataBase::x), out.has_x());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.y(), in.for_field(&hstd::ext::graph::elk::ElkPortDataBase::y), out.has_y());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.width(), in.for_field(&hstd::ext::graph::elk::ElkPortDataBase::width), out.has_width());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.height(), in.for_field(&hstd::ext::graph::elk::ElkPortDataBase::height), out.has_height());
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::LabelBase>, hstd::Vec<hstd::ext::graph::elk::LabelBase>, false, false>::read(out.labels(), in.for_field(&hstd::ext::graph::elk::ElkPortDataBase::labels), true);
  proto_field_reader<hstd::Opt<hstd::ext::graph::elk::proto::PortPropertiesBase>, hstd::Opt<hstd::ext::graph::elk::PortPropertiesBase>, false, false>::read(out.properties(), in.for_field(&hstd::ext::graph::elk::ElkPortDataBase::properties), out.has_properties());
  proto_field_reader<hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase, false, false>::read(out.layoutoptions(), in.for_field(&hstd::ext::graph::elk::ElkPortDataBase::layoutOptions), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkPortDataBase, hstd::ext::graph::elk::ElkPortDataBase>::read(hstd::ext::graph::elk::proto::ElkPortDataBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkPortDataBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::ElkPortDataBase, hstd::ext::graph::elk::ElkPortDataBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::EdgeSectionBase, hstd::ext::graph::elk::EdgeSectionBase>::write(hstd::ext::graph::elk::proto::EdgeSectionBase* out, hstd::ext::graph::elk::EdgeSectionBase const& in) {
  if (in.id) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_id(), *in.id);
  }
  proto_serde<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point>::write(out->mutable_startpoint(), in.startPoint);
  proto_serde<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point>::write(out->mutable_endpoint(), in.endPoint);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::geometry::proto::Point>, hstd::Vec<hstd::ext::geometry::Point>>::write(out->mutable_bendpoints(), in.bendPoints);
  if (in.incomingShape) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_incomingshape(), *in.incomingShape);
  }
  if (in.outgoingShape) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_outgoingshape(), *in.outgoingShape);
  }
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_incomingsections(), in.incomingSections);
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_outgoingsections(), in.outgoingSections);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::EdgeSectionBase, hstd::ext::graph::elk::EdgeSectionBase>::read_fields(hstd::ext::graph::elk::proto::EdgeSectionBase const& out, proto_write_accessor<hstd::ext::graph::elk::EdgeSectionBase> in) {
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.id(), in.for_field(&hstd::ext::graph::elk::EdgeSectionBase::id), out.has_id());
  proto_field_reader<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point, false, false>::read(out.startpoint(), in.for_field(&hstd::ext::graph::elk::EdgeSectionBase::startPoint), true);
  proto_field_reader<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point, false, false>::read(out.endpoint(), in.for_field(&hstd::ext::graph::elk::EdgeSectionBase::endPoint), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::geometry::proto::Point>, hstd::Vec<hstd::ext::geometry::Point>, false, false>::read(out.bendpoints(), in.for_field(&hstd::ext::graph::elk::EdgeSectionBase::bendPoints), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.incomingshape(), in.for_field(&hstd::ext::graph::elk::EdgeSectionBase::incomingShape), out.has_incomingshape());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.outgoingshape(), in.for_field(&hstd::ext::graph::elk::EdgeSectionBase::outgoingShape), out.has_outgoingshape());
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.incomingsections(), in.for_field(&hstd::ext::graph::elk::EdgeSectionBase::incomingSections), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.outgoingsections(), in.for_field(&hstd::ext::graph::elk::EdgeSectionBase::outgoingSections), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::EdgeSectionBase, hstd::ext::graph::elk::EdgeSectionBase>::read(hstd::ext::graph::elk::proto::EdgeSectionBase const& out, proto_write_accessor<hstd::ext::graph::elk::EdgeSectionBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::EdgeSectionBase, hstd::ext::graph::elk::EdgeSectionBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkEdgeDataBase, hstd::ext::graph::elk::ElkEdgeDataBase>::write(hstd::ext::graph::elk::proto::ElkEdgeDataBase* out, hstd::ext::graph::elk::ElkEdgeDataBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_id(), in.id);
  if (in.source) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_source(), *in.source);
  }
  if (in.sourcePort) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_sourceport(), *in.sourcePort);
  }
  if (in.target) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_target(), *in.target);
  }
  if (in.targetPort) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_targetport(), *in.targetPort);
  }
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_sources(), in.sources);
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_targets(), in.targets);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::EdgeSectionBase>, hstd::Vec<hstd::ext::graph::elk::EdgeSectionBase>>::write(out->mutable_sections(), in.sections);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::LabelBase>, hstd::Vec<hstd::ext::graph::elk::LabelBase>>::write(out->mutable_labels(), in.labels);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::geometry::proto::Point>, hstd::Vec<hstd::ext::geometry::Point>>::write(out->mutable_junctionpoints(), in.junctionPoints);
  proto_serde<hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase>::write(out->mutable_layoutoptions(), in.layoutOptions);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkEdgeDataBase, hstd::ext::graph::elk::ElkEdgeDataBase>::read_fields(hstd::ext::graph::elk::proto::ElkEdgeDataBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkEdgeDataBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.id(), in.for_field(&hstd::ext::graph::elk::ElkEdgeDataBase::id), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.source(), in.for_field(&hstd::ext::graph::elk::ElkEdgeDataBase::source), out.has_source());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.sourceport(), in.for_field(&hstd::ext::graph::elk::ElkEdgeDataBase::sourcePort), out.has_sourceport());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.target(), in.for_field(&hstd::ext::graph::elk::ElkEdgeDataBase::target), out.has_target());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.targetport(), in.for_field(&hstd::ext::graph::elk::ElkEdgeDataBase::targetPort), out.has_targetport());
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.sources(), in.for_field(&hstd::ext::graph::elk::ElkEdgeDataBase::sources), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.targets(), in.for_field(&hstd::ext::graph::elk::ElkEdgeDataBase::targets), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::EdgeSectionBase>, hstd::Vec<hstd::ext::graph::elk::EdgeSectionBase>, false, false>::read(out.sections(), in.for_field(&hstd::ext::graph::elk::ElkEdgeDataBase::sections), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::LabelBase>, hstd::Vec<hstd::ext::graph::elk::LabelBase>, false, false>::read(out.labels(), in.for_field(&hstd::ext::graph::elk::ElkEdgeDataBase::labels), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::geometry::proto::Point>, hstd::Vec<hstd::ext::geometry::Point>, false, false>::read(out.junctionpoints(), in.for_field(&hstd::ext::graph::elk::ElkEdgeDataBase::junctionPoints), true);
  proto_field_reader<hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase, false, false>::read(out.layoutoptions(), in.for_field(&hstd::ext::graph::elk::ElkEdgeDataBase::layoutOptions), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkEdgeDataBase, hstd::ext::graph::elk::ElkEdgeDataBase>::read(hstd::ext::graph::elk::proto::ElkEdgeDataBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkEdgeDataBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::ElkEdgeDataBase, hstd::ext::graph::elk::ElkEdgeDataBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::NodeElkLayoutDataBase, hstd::ext::graph::elk::NodeElkLayoutDataBase>::write(hstd::ext::graph::elk::proto::NodeElkLayoutDataBase* out, hstd::ext::graph::elk::NodeElkLayoutDataBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_id(), in.id);
  if (in.x) {
    out->set_x(*in.x);
  }
  if (in.y) {
    out->set_y(*in.y);
  }
  if (in.width) {
    out->set_width(*in.width);
  }
  if (in.height) {
    out->set_height(*in.height);
  }
  if (in.type) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_type(), *in.type);
  }
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::ElkPortDataBase>, hstd::Vec<hstd::ext::graph::elk::ElkPortDataBase>>::write(out->mutable_ports(), in.ports);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::LabelBase>, hstd::Vec<hstd::ext::graph::elk::LabelBase>>::write(out->mutable_labels(), in.labels);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::NodeElkLayoutDataBase>, hstd::Vec<hstd::ext::graph::elk::NodeElkLayoutDataBase>>::write(out->mutable_children(), in.children);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::ElkEdgeDataBase>, hstd::Vec<hstd::ext::graph::elk::ElkEdgeDataBase>>::write(out->mutable_edges(), in.edges);
  if (in.properties) {
    proto_serde<hstd::ext::graph::elk::proto::NodePropertiesBase, hstd::ext::graph::elk::NodePropertiesBase>::write(out->mutable_properties(), *in.properties);
  }
  proto_serde<hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase>::write(out->mutable_layoutoptions(), in.layoutOptions);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::NodeElkLayoutDataBase, hstd::ext::graph::elk::NodeElkLayoutDataBase>::read_fields(hstd::ext::graph::elk::proto::NodeElkLayoutDataBase const& out, proto_write_accessor<hstd::ext::graph::elk::NodeElkLayoutDataBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.id(), in.for_field(&hstd::ext::graph::elk::NodeElkLayoutDataBase::id), true);
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.x(), in.for_field(&hstd::ext::graph::elk::NodeElkLayoutDataBase::x), out.has_x());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.y(), in.for_field(&hstd::ext::graph::elk::NodeElkLayoutDataBase::y), out.has_y());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.width(), in.for_field(&hstd::ext::graph::elk::NodeElkLayoutDataBase::width), out.has_width());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.height(), in.for_field(&hstd::ext::graph::elk::NodeElkLayoutDataBase::height), out.has_height());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.type(), in.for_field(&hstd::ext::graph::elk::NodeElkLayoutDataBase::type), out.has_type());
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::ElkPortDataBase>, hstd::Vec<hstd::ext::graph::elk::ElkPortDataBase>, false, false>::read(out.ports(), in.for_field(&hstd::ext::graph::elk::NodeElkLayoutDataBase::ports), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::LabelBase>, hstd::Vec<hstd::ext::graph::elk::LabelBase>, false, false>::read(out.labels(), in.for_field(&hstd::ext::graph::elk::NodeElkLayoutDataBase::labels), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::NodeElkLayoutDataBase>, hstd::Vec<hstd::ext::graph::elk::NodeElkLayoutDataBase>, false, false>::read(out.children(), in.for_field(&hstd::ext::graph::elk::NodeElkLayoutDataBase::children), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::ElkEdgeDataBase>, hstd::Vec<hstd::ext::graph::elk::ElkEdgeDataBase>, false, false>::read(out.edges(), in.for_field(&hstd::ext::graph::elk::NodeElkLayoutDataBase::edges), true);
  proto_field_reader<hstd::Opt<hstd::ext::graph::elk::proto::NodePropertiesBase>, hstd::Opt<hstd::ext::graph::elk::NodePropertiesBase>, false, false>::read(out.properties(), in.for_field(&hstd::ext::graph::elk::NodeElkLayoutDataBase::properties), out.has_properties());
  proto_field_reader<hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase, false, false>::read(out.layoutoptions(), in.for_field(&hstd::ext::graph::elk::NodeElkLayoutDataBase::layoutOptions), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::NodeElkLayoutDataBase, hstd::ext::graph::elk::NodeElkLayoutDataBase>::read(hstd::ext::graph::elk::proto::NodeElkLayoutDataBase const& out, proto_write_accessor<hstd::ext::graph::elk::NodeElkLayoutDataBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::NodeElkLayoutDataBase, hstd::ext::graph::elk::NodeElkLayoutDataBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::GraphElkLayoutDataBase, hstd::ext::graph::elk::GraphElkLayoutDataBase>::write(hstd::ext::graph::elk::proto::GraphElkLayoutDataBase* out, hstd::ext::graph::elk::GraphElkLayoutDataBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_id(), in.id);
  if (in.x) {
    out->set_x(*in.x);
  }
  if (in.y) {
    out->set_y(*in.y);
  }
  if (in.width) {
    out->set_width(*in.width);
  }
  if (in.height) {
    out->set_height(*in.height);
  }
  proto_serde<hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase>::write(out->mutable_layoutoptions(), in.layoutOptions);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::NodeElkLayoutDataBase>, hstd::Vec<hstd::ext::graph::elk::NodeElkLayoutDataBase>>::write(out->mutable_children(), in.children);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::ElkEdgeDataBase>, hstd::Vec<hstd::ext::graph::elk::ElkEdgeDataBase>>::write(out->mutable_edges(), in.edges);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::ElkPortDataBase>, hstd::Vec<hstd::ext::graph::elk::ElkPortDataBase>>::write(out->mutable_ports(), in.ports);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::LabelBase>, hstd::Vec<hstd::ext::graph::elk::LabelBase>>::write(out->mutable_labels(), in.labels);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::GraphElkLayoutDataBase, hstd::ext::graph::elk::GraphElkLayoutDataBase>::read_fields(hstd::ext::graph::elk::proto::GraphElkLayoutDataBase const& out, proto_write_accessor<hstd::ext::graph::elk::GraphElkLayoutDataBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.id(), in.for_field(&hstd::ext::graph::elk::GraphElkLayoutDataBase::id), true);
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.x(), in.for_field(&hstd::ext::graph::elk::GraphElkLayoutDataBase::x), out.has_x());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.y(), in.for_field(&hstd::ext::graph::elk::GraphElkLayoutDataBase::y), out.has_y());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.width(), in.for_field(&hstd::ext::graph::elk::GraphElkLayoutDataBase::width), out.has_width());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.height(), in.for_field(&hstd::ext::graph::elk::GraphElkLayoutDataBase::height), out.has_height());
  proto_field_reader<hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase, false, false>::read(out.layoutoptions(), in.for_field(&hstd::ext::graph::elk::GraphElkLayoutDataBase::layoutOptions), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::NodeElkLayoutDataBase>, hstd::Vec<hstd::ext::graph::elk::NodeElkLayoutDataBase>, false, false>::read(out.children(), in.for_field(&hstd::ext::graph::elk::GraphElkLayoutDataBase::children), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::ElkEdgeDataBase>, hstd::Vec<hstd::ext::graph::elk::ElkEdgeDataBase>, false, false>::read(out.edges(), in.for_field(&hstd::ext::graph::elk::GraphElkLayoutDataBase::edges), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::ElkPortDataBase>, hstd::Vec<hstd::ext::graph::elk::ElkPortDataBase>, false, false>::read(out.ports(), in.for_field(&hstd::ext::graph::elk::GraphElkLayoutDataBase::ports), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::elk::proto::LabelBase>, hstd::Vec<hstd::ext::graph::elk::LabelBase>, false, false>::read(out.labels(), in.for_field(&hstd::ext::graph::elk::GraphElkLayoutDataBase::labels), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::GraphElkLayoutDataBase, hstd::ext::graph::elk::GraphElkLayoutDataBase>::read(hstd::ext::graph::elk::proto::GraphElkLayoutDataBase const& out, proto_write_accessor<hstd::ext::graph::elk::GraphElkLayoutDataBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::GraphElkLayoutDataBase, hstd::ext::graph::elk::GraphElkLayoutDataBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkLayoutAlgorithmPayloadBase, hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase>::write(hstd::ext::graph::elk::proto::ElkLayoutAlgorithmPayloadBase* out, hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase const& in) {
  if (in.x) {
    out->set_x(*in.x);
  }
  if (in.y) {
    out->set_y(*in.y);
  }
  if (in.width) {
    out->set_width(*in.width);
  }
  if (in.height) {
    out->set_height(*in.height);
  }
  proto_serde<hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase>::write(out->mutable_layoutoptions(), in.layoutOptions);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkLayoutAlgorithmPayloadBase, hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase>::read_fields(hstd::ext::graph::elk::proto::ElkLayoutAlgorithmPayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase> in) {
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.x(), in.for_field(&hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase::x), out.has_x());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.y(), in.for_field(&hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase::y), out.has_y());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.width(), in.for_field(&hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase::width), out.has_width());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.height(), in.for_field(&hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase::height), out.has_height());
  proto_field_reader<hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase, false, false>::read(out.layoutoptions(), in.for_field(&hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase::layoutOptions), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkLayoutAlgorithmPayloadBase, hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase>::read(hstd::ext::graph::elk::proto::ElkLayoutAlgorithmPayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::ElkLayoutAlgorithmPayloadBase, hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkPortVisualAttributePayloadBase, hstd::ext::graph::elk::ElkPortVisualAttributePayloadBase>::write(hstd::ext::graph::elk::proto::ElkPortVisualAttributePayloadBase* out, hstd::ext::graph::elk::ElkPortVisualAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IPortVisualAttributePayload, hstd::ext::graph::layout::IPortVisualAttributePayload>::write(out->mutable_base(), in.base);
  proto_serde<hstd::ext::graph::elk::proto::ElkPortDataBase, hstd::ext::graph::elk::ElkPortDataBase>::write(out->mutable_data(), in.data);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkPortVisualAttributePayloadBase, hstd::ext::graph::elk::ElkPortVisualAttributePayloadBase>::read_fields(hstd::ext::graph::elk::proto::ElkPortVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkPortVisualAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IPortVisualAttributePayload, hstd::ext::graph::layout::IPortVisualAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::elk::ElkPortVisualAttributePayloadBase::base), true);
  proto_field_reader<hstd::ext::graph::elk::proto::ElkPortDataBase, hstd::ext::graph::elk::ElkPortDataBase, false, false>::read(out.data(), in.for_field(&hstd::ext::graph::elk::ElkPortVisualAttributePayloadBase::data), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkPortVisualAttributePayloadBase, hstd::ext::graph::elk::ElkPortVisualAttributePayloadBase>::read(hstd::ext::graph::elk::proto::ElkPortVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkPortVisualAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::ElkPortVisualAttributePayloadBase, hstd::ext::graph::elk::ElkPortVisualAttributePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkPortLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkPortLayoutAttributePayloadBase>::write(hstd::ext::graph::elk::proto::ElkPortLayoutAttributePayloadBase* out, hstd::ext::graph::elk::ElkPortLayoutAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IPortLayoutAttributePayload, hstd::ext::graph::layout::IPortLayoutAttributePayload>::write(out->mutable_base(), in.base);
  proto_serde<hstd::ext::graph::elk::proto::ElkPortDataBase, hstd::ext::graph::elk::ElkPortDataBase>::write(out->mutable_data(), in.data);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkPortLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkPortLayoutAttributePayloadBase>::read_fields(hstd::ext::graph::elk::proto::ElkPortLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkPortLayoutAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IPortLayoutAttributePayload, hstd::ext::graph::layout::IPortLayoutAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::elk::ElkPortLayoutAttributePayloadBase::base), true);
  proto_field_reader<hstd::ext::graph::elk::proto::ElkPortDataBase, hstd::ext::graph::elk::ElkPortDataBase, false, false>::read(out.data(), in.for_field(&hstd::ext::graph::elk::ElkPortLayoutAttributePayloadBase::data), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkPortLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkPortLayoutAttributePayloadBase>::read(hstd::ext::graph::elk::proto::ElkPortLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkPortLayoutAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::ElkPortLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkPortLayoutAttributePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkEdgeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase>::write(hstd::ext::graph::elk::proto::ElkEdgeVisualAttributePayloadBase* out, hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IEdgeVisualAttributePayload, hstd::ext::graph::layout::IEdgeVisualAttributePayload>::write(out->mutable_base(), in.base);
  proto_serde<hstd::ext::graph::elk::proto::ElkEdgeDataBase, hstd::ext::graph::elk::ElkEdgeDataBase>::write(out->mutable_data(), in.data);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkEdgeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase>::read_fields(hstd::ext::graph::elk::proto::ElkEdgeVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IEdgeVisualAttributePayload, hstd::ext::graph::layout::IEdgeVisualAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase::base), true);
  proto_field_reader<hstd::ext::graph::elk::proto::ElkEdgeDataBase, hstd::ext::graph::elk::ElkEdgeDataBase, false, false>::read(out.data(), in.for_field(&hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase::data), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkEdgeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase>::read(hstd::ext::graph::elk::proto::ElkEdgeVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::ElkEdgeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkEdgeLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkEdgeLayoutAttributePayloadBase>::write(hstd::ext::graph::elk::proto::ElkEdgeLayoutAttributePayloadBase* out, hstd::ext::graph::elk::ElkEdgeLayoutAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload, hstd::ext::graph::layout::IEdgeLayoutAttributePayload>::write(out->mutable_base(), in.base);
  proto_serde<hstd::ext::graph::elk::proto::ElkEdgeDataBase, hstd::ext::graph::elk::ElkEdgeDataBase>::write(out->mutable_data(), in.data);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkEdgeLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkEdgeLayoutAttributePayloadBase>::read_fields(hstd::ext::graph::elk::proto::ElkEdgeLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkEdgeLayoutAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload, hstd::ext::graph::layout::IEdgeLayoutAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::elk::ElkEdgeLayoutAttributePayloadBase::base), true);
  proto_field_reader<hstd::ext::graph::elk::proto::ElkEdgeDataBase, hstd::ext::graph::elk::ElkEdgeDataBase, false, false>::read(out.data(), in.for_field(&hstd::ext::graph::elk::ElkEdgeLayoutAttributePayloadBase::data), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkEdgeLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkEdgeLayoutAttributePayloadBase>::read(hstd::ext::graph::elk::proto::ElkEdgeLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkEdgeLayoutAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::ElkEdgeLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkEdgeLayoutAttributePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkNodeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase>::write(hstd::ext::graph::elk::proto::ElkNodeVisualAttributePayloadBase* out, hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IVertexVisualAttributePayload, hstd::ext::graph::layout::IVertexVisualAttributePayload>::write(out->mutable_base(), in.base);
  proto_serde<hstd::ext::graph::elk::proto::NodeElkLayoutDataBase, hstd::ext::graph::elk::NodeElkLayoutDataBase>::write(out->mutable_data(), in.data);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkNodeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase>::read_fields(hstd::ext::graph::elk::proto::ElkNodeVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IVertexVisualAttributePayload, hstd::ext::graph::layout::IVertexVisualAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase::base), true);
  proto_field_reader<hstd::ext::graph::elk::proto::NodeElkLayoutDataBase, hstd::ext::graph::elk::NodeElkLayoutDataBase, false, false>::read(out.data(), in.for_field(&hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase::data), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkNodeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase>::read(hstd::ext::graph::elk::proto::ElkNodeVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::ElkNodeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkGroupVisualAttributePayloadBase, hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase>::write(hstd::ext::graph::elk::proto::ElkGroupVisualAttributePayloadBase* out, hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IGroupVisualAttributePayload, hstd::ext::graph::layout::IGroupVisualAttributePayload>::write(out->mutable_base(), in.base);
  proto_serde<hstd::ext::graph::elk::proto::NodeElkLayoutDataBase, hstd::ext::graph::elk::NodeElkLayoutDataBase>::write(out->mutable_data(), in.data);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkGroupVisualAttributePayloadBase, hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase>::read_fields(hstd::ext::graph::elk::proto::ElkGroupVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IGroupVisualAttributePayload, hstd::ext::graph::layout::IGroupVisualAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase::base), true);
  proto_field_reader<hstd::ext::graph::elk::proto::NodeElkLayoutDataBase, hstd::ext::graph::elk::NodeElkLayoutDataBase, false, false>::read(out.data(), in.for_field(&hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase::data), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkGroupVisualAttributePayloadBase, hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase>::read(hstd::ext::graph::elk::proto::ElkGroupVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::ElkGroupVisualAttributePayloadBase, hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkNodeLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkNodeLayoutAttributePayloadBase>::write(hstd::ext::graph::elk::proto::ElkNodeLayoutAttributePayloadBase* out, hstd::ext::graph::elk::ElkNodeLayoutAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IVertexLayoutAttributePayload, hstd::ext::graph::layout::IVertexLayoutAttributePayload>::write(out->mutable_base(), in.base);
  proto_serde<hstd::ext::graph::elk::proto::NodeElkLayoutDataBase, hstd::ext::graph::elk::NodeElkLayoutDataBase>::write(out->mutable_data(), in.data);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkNodeLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkNodeLayoutAttributePayloadBase>::read_fields(hstd::ext::graph::elk::proto::ElkNodeLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkNodeLayoutAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IVertexLayoutAttributePayload, hstd::ext::graph::layout::IVertexLayoutAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::elk::ElkNodeLayoutAttributePayloadBase::base), true);
  proto_field_reader<hstd::ext::graph::elk::proto::NodeElkLayoutDataBase, hstd::ext::graph::elk::NodeElkLayoutDataBase, false, false>::read(out.data(), in.for_field(&hstd::ext::graph::elk::ElkNodeLayoutAttributePayloadBase::data), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkNodeLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkNodeLayoutAttributePayloadBase>::read(hstd::ext::graph::elk::proto::ElkNodeLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkNodeLayoutAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::ElkNodeLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkNodeLayoutAttributePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkGroupLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkGroupLayoutAttributePayloadBase>::write(hstd::ext::graph::elk::proto::ElkGroupLayoutAttributePayloadBase* out, hstd::ext::graph::elk::ElkGroupLayoutAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IGroupLayoutAttributePayload, hstd::ext::graph::layout::IGroupLayoutAttributePayload>::write(out->mutable_base(), in.base);
  proto_serde<hstd::ext::graph::elk::proto::NodeElkLayoutDataBase, hstd::ext::graph::elk::NodeElkLayoutDataBase>::write(out->mutable_data(), in.data);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkGroupLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkGroupLayoutAttributePayloadBase>::read_fields(hstd::ext::graph::elk::proto::ElkGroupLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkGroupLayoutAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IGroupLayoutAttributePayload, hstd::ext::graph::layout::IGroupLayoutAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::elk::ElkGroupLayoutAttributePayloadBase::base), true);
  proto_field_reader<hstd::ext::graph::elk::proto::NodeElkLayoutDataBase, hstd::ext::graph::elk::NodeElkLayoutDataBase, false, false>::read(out.data(), in.for_field(&hstd::ext::graph::elk::ElkGroupLayoutAttributePayloadBase::data), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkGroupLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkGroupLayoutAttributePayloadBase>::read(hstd::ext::graph::elk::proto::ElkGroupLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkGroupLayoutAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::elk::proto::ElkGroupLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkGroupLayoutAttributePayloadBase>::read(out, in, &read_fields);
}

/* clang-format on */
