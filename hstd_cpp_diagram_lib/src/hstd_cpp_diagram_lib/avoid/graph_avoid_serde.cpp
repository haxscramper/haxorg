// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.graph.avoid */
#include <hstd_cpp_diagram_lib/avoid/graph_avoid_serde.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_serde.hpp>
void hstd::serde::proto_serde<hstd::ext::graph::avoid::proto::PortVisualAttributePayloadBase, hstd::ext::graph::avoid::PortVisualAttributePayloadBase>::write(hstd::ext::graph::avoid::proto::PortVisualAttributePayloadBase* out, hstd::ext::graph::avoid::PortVisualAttributePayloadBase const& in) {
  out->set_visibility(static_cast<hstd::ext::graph::avoid::proto::EdgeVisibility>(in.visibility));
  if (in.edge_offset) {
    out->set_edge_offset(*in.edge_offset);
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::avoid::proto::PortVisualAttributePayloadBase, hstd::ext::graph::avoid::PortVisualAttributePayloadBase>::read_fields(hstd::ext::graph::avoid::proto::PortVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::avoid::PortVisualAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::avoid::proto::EdgeVisibility, hstd::ext::graph::avoid::EdgeVisibility, true, false>::read(out.visibility(), in.for_field(&hstd::ext::graph::avoid::PortVisualAttributePayloadBase::visibility), true);
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.edge_offset(), in.for_field(&hstd::ext::graph::avoid::PortVisualAttributePayloadBase::edge_offset), out.has_edge_offset());
}

void hstd::serde::proto_serde<hstd::ext::graph::avoid::proto::PortVisualAttributePayloadBase, hstd::ext::graph::avoid::PortVisualAttributePayloadBase>::read(hstd::ext::graph::avoid::proto::PortVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::avoid::PortVisualAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::avoid::proto::PortVisualAttributePayloadBase, hstd::ext::graph::avoid::PortVisualAttributePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::avoid::proto::PortLayoutAttributePayloadBase, hstd::ext::graph::avoid::PortLayoutAttributePayloadBase>::write(hstd::ext::graph::avoid::proto::PortLayoutAttributePayloadBase* out, hstd::ext::graph::avoid::PortLayoutAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IPortLayoutAttributePayload, hstd::ext::graph::layout::IPortLayoutAttributePayload>::write(out->mutable_base(), in.base);
  out->set_visibility(static_cast<hstd::ext::graph::avoid::proto::EdgeVisibility>(in.visibility));
  out->set_placement(static_cast<hstd::ext::graph::avoid::proto::PortLayoutAttributePayloadBase::Placement>(in.placement));
  out->set_xoffset(in.xOffset);
  out->set_yoffset(in.yOffset);
  out->set_width(in.width);
  out->set_height(in.height);
}

void hstd::serde::proto_serde<hstd::ext::graph::avoid::proto::PortLayoutAttributePayloadBase, hstd::ext::graph::avoid::PortLayoutAttributePayloadBase>::read_fields(hstd::ext::graph::avoid::proto::PortLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::avoid::PortLayoutAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IPortLayoutAttributePayload, hstd::ext::graph::layout::IPortLayoutAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::avoid::PortLayoutAttributePayloadBase::base), true);
  proto_field_reader<hstd::ext::graph::avoid::proto::EdgeVisibility, hstd::ext::graph::avoid::EdgeVisibility, true, false>::read(out.visibility(), in.for_field(&hstd::ext::graph::avoid::PortLayoutAttributePayloadBase::visibility), true);
  proto_field_reader<hstd::ext::graph::avoid::proto::PortLayoutAttributePayloadBase::Placement, hstd::ext::graph::avoid::PortLayoutAttributePayloadBase::Placement, true, false>::read(out.placement(), in.for_field(&hstd::ext::graph::avoid::PortLayoutAttributePayloadBase::placement), true);
  proto_field_reader<double, double, true, false>::read(out.xoffset(), in.for_field(&hstd::ext::graph::avoid::PortLayoutAttributePayloadBase::xOffset), true);
  proto_field_reader<double, double, true, false>::read(out.yoffset(), in.for_field(&hstd::ext::graph::avoid::PortLayoutAttributePayloadBase::yOffset), true);
  proto_field_reader<double, double, true, false>::read(out.width(), in.for_field(&hstd::ext::graph::avoid::PortLayoutAttributePayloadBase::width), true);
  proto_field_reader<double, double, true, false>::read(out.height(), in.for_field(&hstd::ext::graph::avoid::PortLayoutAttributePayloadBase::height), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::avoid::proto::PortLayoutAttributePayloadBase, hstd::ext::graph::avoid::PortLayoutAttributePayloadBase>::read(hstd::ext::graph::avoid::proto::PortLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::avoid::PortLayoutAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::avoid::proto::PortLayoutAttributePayloadBase, hstd::ext::graph::avoid::PortLayoutAttributePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::avoid::proto::EdgeLayoutAttributePayloadBase, hstd::ext::graph::avoid::EdgeLayoutAttributePayloadBase>::write(hstd::ext::graph::avoid::proto::EdgeLayoutAttributePayloadBase* out, hstd::ext::graph::avoid::EdgeLayoutAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload, hstd::ext::graph::layout::IEdgeLayoutAttributePayload>::write(out->mutable_base(), in.base);
}

void hstd::serde::proto_serde<hstd::ext::graph::avoid::proto::EdgeLayoutAttributePayloadBase, hstd::ext::graph::avoid::EdgeLayoutAttributePayloadBase>::read_fields(hstd::ext::graph::avoid::proto::EdgeLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::avoid::EdgeLayoutAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload, hstd::ext::graph::layout::IEdgeLayoutAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::avoid::EdgeLayoutAttributePayloadBase::base), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::avoid::proto::EdgeLayoutAttributePayloadBase, hstd::ext::graph::avoid::EdgeLayoutAttributePayloadBase>::read(hstd::ext::graph::avoid::proto::EdgeLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::avoid::EdgeLayoutAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::avoid::proto::EdgeLayoutAttributePayloadBase, hstd::ext::graph::avoid::EdgeLayoutAttributePayloadBase>::read(out, in, &read_fields);
}

/* clang-format on */
