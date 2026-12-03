// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.graph.layout */
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_serde.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry_serde.hpp>
#include <hstd_cpp_lib/geometry/hstd_visual_serde.hpp>
void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IPortLayoutAttributePayload, hstd::ext::graph::layout::IPortLayoutAttributePayload>::write(hstd::ext::graph::layout::proto::IPortLayoutAttributePayload* out, hstd::ext::graph::layout::IPortLayoutAttributePayload const& in) {
  proto_serde<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect>::write(out->mutable_bbox(), in.bbox);
  proto_serde<hstd::ext::visual::proto::VisGroup, hstd::ext::visual::VisGroup>::write(out->mutable_group(), in.group);
}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IPortLayoutAttributePayload, hstd::ext::graph::layout::IPortLayoutAttributePayload>::read_fields(hstd::ext::graph::layout::proto::IPortLayoutAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IPortLayoutAttributePayload> in) {
  proto_field_reader<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect, false, false>::read(out.bbox(), in.for_field(&hstd::ext::graph::layout::IPortLayoutAttributePayload::bbox), true);
  proto_field_reader<hstd::ext::visual::proto::VisGroup, hstd::ext::visual::VisGroup, false, false>::read(out.group(), in.for_field(&hstd::ext::graph::layout::IPortLayoutAttributePayload::group), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IPortLayoutAttributePayload, hstd::ext::graph::layout::IPortLayoutAttributePayload>::read(hstd::ext::graph::layout::proto::IPortLayoutAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IPortLayoutAttributePayload> in) {
  proto_record_reader<hstd::ext::graph::layout::proto::IPortLayoutAttributePayload, hstd::ext::graph::layout::IPortLayoutAttributePayload>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload, hstd::ext::graph::layout::IEdgeLayoutAttributePayload>::write(hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload* out, hstd::ext::graph::layout::IEdgeLayoutAttributePayload const& in) {
  proto_serde<hstd::ext::geometry::proto::Path, hstd::ext::geometry::Path>::write(out->mutable_path(), in.path);
  proto_serde<hstd::ext::visual::proto::VisGroup, hstd::ext::visual::VisGroup>::write(out->mutable_group(), in.group);
}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload, hstd::ext::graph::layout::IEdgeLayoutAttributePayload>::read_fields(hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IEdgeLayoutAttributePayload> in) {
  proto_field_reader<hstd::ext::geometry::proto::Path, hstd::ext::geometry::Path, false, false>::read(out.path(), in.for_field(&hstd::ext::graph::layout::IEdgeLayoutAttributePayload::path), true);
  proto_field_reader<hstd::ext::visual::proto::VisGroup, hstd::ext::visual::VisGroup, false, false>::read(out.group(), in.for_field(&hstd::ext::graph::layout::IEdgeLayoutAttributePayload::group), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload, hstd::ext::graph::layout::IEdgeLayoutAttributePayload>::read(hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IEdgeLayoutAttributePayload> in) {
  proto_record_reader<hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload, hstd::ext::graph::layout::IEdgeLayoutAttributePayload>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IVertexLayoutAttributePayload, hstd::ext::graph::layout::IVertexLayoutAttributePayload>::write(hstd::ext::graph::layout::proto::IVertexLayoutAttributePayload* out, hstd::ext::graph::layout::IVertexLayoutAttributePayload const& in) {
  proto_serde<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect>::write(out->mutable_bbox(), in.bbox);
  proto_serde<hstd::ext::visual::proto::VisGroup, hstd::ext::visual::VisGroup>::write(out->mutable_group(), in.group);
}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IVertexLayoutAttributePayload, hstd::ext::graph::layout::IVertexLayoutAttributePayload>::read_fields(hstd::ext::graph::layout::proto::IVertexLayoutAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IVertexLayoutAttributePayload> in) {
  proto_field_reader<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect, false, false>::read(out.bbox(), in.for_field(&hstd::ext::graph::layout::IVertexLayoutAttributePayload::bbox), true);
  proto_field_reader<hstd::ext::visual::proto::VisGroup, hstd::ext::visual::VisGroup, false, false>::read(out.group(), in.for_field(&hstd::ext::graph::layout::IVertexLayoutAttributePayload::group), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IVertexLayoutAttributePayload, hstd::ext::graph::layout::IVertexLayoutAttributePayload>::read(hstd::ext::graph::layout::proto::IVertexLayoutAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IVertexLayoutAttributePayload> in) {
  proto_record_reader<hstd::ext::graph::layout::proto::IVertexLayoutAttributePayload, hstd::ext::graph::layout::IVertexLayoutAttributePayload>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IGroupLayoutAttributePayload, hstd::ext::graph::layout::IGroupLayoutAttributePayload>::write(hstd::ext::graph::layout::proto::IGroupLayoutAttributePayload* out, hstd::ext::graph::layout::IGroupLayoutAttributePayload const& in) {
  proto_serde<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect>::write(out->mutable_bbox(), in.bbox);
  proto_serde<hstd::ext::visual::proto::VisGroup, hstd::ext::visual::VisGroup>::write(out->mutable_group(), in.group);
}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IGroupLayoutAttributePayload, hstd::ext::graph::layout::IGroupLayoutAttributePayload>::read_fields(hstd::ext::graph::layout::proto::IGroupLayoutAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IGroupLayoutAttributePayload> in) {
  proto_field_reader<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect, false, false>::read(out.bbox(), in.for_field(&hstd::ext::graph::layout::IGroupLayoutAttributePayload::bbox), true);
  proto_field_reader<hstd::ext::visual::proto::VisGroup, hstd::ext::visual::VisGroup, false, false>::read(out.group(), in.for_field(&hstd::ext::graph::layout::IGroupLayoutAttributePayload::group), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IGroupLayoutAttributePayload, hstd::ext::graph::layout::IGroupLayoutAttributePayload>::read(hstd::ext::graph::layout::proto::IGroupLayoutAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IGroupLayoutAttributePayload> in) {
  proto_record_reader<hstd::ext::graph::layout::proto::IGroupLayoutAttributePayload, hstd::ext::graph::layout::IGroupLayoutAttributePayload>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IGroupVisualAttributePayload, hstd::ext::graph::layout::IGroupVisualAttributePayload>::write(hstd::ext::graph::layout::proto::IGroupVisualAttributePayload* out, hstd::ext::graph::layout::IGroupVisualAttributePayload const& in) {
  proto_serde<google::protobuf::Any, hstd::ext::unidata::UniAny>::write(out->mutable_algorithm_payload(), in.algorithm_payload);
  if (in.outer_padding) {
    proto_serde<hstd::ext::geometry::proto::Padding, hstd::ext::geometry::Padding>::write(out->mutable_outer_padding(), *in.outer_padding);
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IGroupVisualAttributePayload, hstd::ext::graph::layout::IGroupVisualAttributePayload>::read_fields(hstd::ext::graph::layout::proto::IGroupVisualAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IGroupVisualAttributePayload> in) {
  proto_field_reader<google::protobuf::Any, hstd::ext::unidata::UniAny, false, false>::read(out.algorithm_payload(), in.for_field(&hstd::ext::graph::layout::IGroupVisualAttributePayload::algorithm_payload), true);
  proto_field_reader<hstd::Opt<hstd::ext::geometry::proto::Padding>, hstd::Opt<hstd::ext::geometry::Padding>, false, false>::read(out.outer_padding(), in.for_field(&hstd::ext::graph::layout::IGroupVisualAttributePayload::outer_padding), out.has_outer_padding());
}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IGroupVisualAttributePayload, hstd::ext::graph::layout::IGroupVisualAttributePayload>::read(hstd::ext::graph::layout::proto::IGroupVisualAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IGroupVisualAttributePayload> in) {
  proto_record_reader<hstd::ext::graph::layout::proto::IGroupVisualAttributePayload, hstd::ext::graph::layout::IGroupVisualAttributePayload>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IPortVisualAttributePayload, hstd::ext::graph::layout::IPortVisualAttributePayload>::write(hstd::ext::graph::layout::proto::IPortVisualAttributePayload* out, hstd::ext::graph::layout::IPortVisualAttributePayload const& in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IPortVisualAttributePayload, hstd::ext::graph::layout::IPortVisualAttributePayload>::read_fields(hstd::ext::graph::layout::proto::IPortVisualAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IPortVisualAttributePayload> in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IPortVisualAttributePayload, hstd::ext::graph::layout::IPortVisualAttributePayload>::read(hstd::ext::graph::layout::proto::IPortVisualAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IPortVisualAttributePayload> in) {
  proto_record_reader<hstd::ext::graph::layout::proto::IPortVisualAttributePayload, hstd::ext::graph::layout::IPortVisualAttributePayload>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IEdgeVisualAttributePayload, hstd::ext::graph::layout::IEdgeVisualAttributePayload>::write(hstd::ext::graph::layout::proto::IEdgeVisualAttributePayload* out, hstd::ext::graph::layout::IEdgeVisualAttributePayload const& in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IEdgeVisualAttributePayload, hstd::ext::graph::layout::IEdgeVisualAttributePayload>::read_fields(hstd::ext::graph::layout::proto::IEdgeVisualAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IEdgeVisualAttributePayload> in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IEdgeVisualAttributePayload, hstd::ext::graph::layout::IEdgeVisualAttributePayload>::read(hstd::ext::graph::layout::proto::IEdgeVisualAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IEdgeVisualAttributePayload> in) {
  proto_record_reader<hstd::ext::graph::layout::proto::IEdgeVisualAttributePayload, hstd::ext::graph::layout::IEdgeVisualAttributePayload>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IVertexVisualAttributePayload, hstd::ext::graph::layout::IVertexVisualAttributePayload>::write(hstd::ext::graph::layout::proto::IVertexVisualAttributePayload* out, hstd::ext::graph::layout::IVertexVisualAttributePayload const& in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IVertexVisualAttributePayload, hstd::ext::graph::layout::IVertexVisualAttributePayload>::read_fields(hstd::ext::graph::layout::proto::IVertexVisualAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IVertexVisualAttributePayload> in) {

}

void hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IVertexVisualAttributePayload, hstd::ext::graph::layout::IVertexVisualAttributePayload>::read(hstd::ext::graph::layout::proto::IVertexVisualAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IVertexVisualAttributePayload> in) {
  proto_record_reader<hstd::ext::graph::layout::proto::IVertexVisualAttributePayload, hstd::ext::graph::layout::IVertexVisualAttributePayload>::read(out, in, &read_fields);
}

/* clang-format on */
