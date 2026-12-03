// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.graph.kw */
#include <hstd_cpp_diagram_lib/kiwi/graph_kiwi_serde.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_serde.hpp>
#include <hstd_cpp_diagram_lib/kiwi/kiwi_ir_serde.hpp>
#include <hstd_cpp_lib/graph/graph_base_serde.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry_serde.hpp>
void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiPortVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiPortVisualAttributePayloadBase>::write(hstd::ext::graph::kw::proto::KiwiPortVisualAttributePayloadBase* out, hstd::ext::graph::kw::KiwiPortVisualAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IPortVisualAttributePayload, hstd::ext::graph::layout::IPortVisualAttributePayload>::write(out->mutable_base(), in.base);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiPortVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiPortVisualAttributePayloadBase>::read_fields(hstd::ext::graph::kw::proto::KiwiPortVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiPortVisualAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IPortVisualAttributePayload, hstd::ext::graph::layout::IPortVisualAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::kw::KiwiPortVisualAttributePayloadBase::base), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiPortVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiPortVisualAttributePayloadBase>::read(hstd::ext::graph::kw::proto::KiwiPortVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiPortVisualAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiPortVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiPortVisualAttributePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiPortLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiPortLayoutAttributePayloadBase>::write(hstd::ext::graph::kw::proto::KiwiPortLayoutAttributePayloadBase* out, hstd::ext::graph::kw::KiwiPortLayoutAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IPortLayoutAttributePayload, hstd::ext::graph::layout::IPortLayoutAttributePayload>::write(out->mutable_base(), in.base);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiPortLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiPortLayoutAttributePayloadBase>::read_fields(hstd::ext::graph::kw::proto::KiwiPortLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiPortLayoutAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IPortLayoutAttributePayload, hstd::ext::graph::layout::IPortLayoutAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::kw::KiwiPortLayoutAttributePayloadBase::base), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiPortLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiPortLayoutAttributePayloadBase>::read(hstd::ext::graph::kw::proto::KiwiPortLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiPortLayoutAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiPortLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiPortLayoutAttributePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiEdgeVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase>::write(hstd::ext::graph::kw::proto::KiwiEdgeVisualAttributePayloadBase* out, hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IEdgeVisualAttributePayload, hstd::ext::graph::layout::IEdgeVisualAttributePayload>::write(out->mutable_base(), in.base);
  proto_serde<std::string, hstd::Str>::write(out->mutable_parent_stable_id(), in.parent_stable_id);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiEdgeVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase>::read_fields(hstd::ext::graph::kw::proto::KiwiEdgeVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IEdgeVisualAttributePayload, hstd::ext::graph::layout::IEdgeVisualAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase::base), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.parent_stable_id(), in.for_field(&hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase::parent_stable_id), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiEdgeVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase>::read(hstd::ext::graph::kw::proto::KiwiEdgeVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiEdgeVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiEdgeLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiEdgeLayoutAttributePayloadBase>::write(hstd::ext::graph::kw::proto::KiwiEdgeLayoutAttributePayloadBase* out, hstd::ext::graph::kw::KiwiEdgeLayoutAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload, hstd::ext::graph::layout::IEdgeLayoutAttributePayload>::write(out->mutable_base(), in.base);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiEdgeLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiEdgeLayoutAttributePayloadBase>::read_fields(hstd::ext::graph::kw::proto::KiwiEdgeLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiEdgeLayoutAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload, hstd::ext::graph::layout::IEdgeLayoutAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::kw::KiwiEdgeLayoutAttributePayloadBase::base), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiEdgeLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiEdgeLayoutAttributePayloadBase>::read(hstd::ext::graph::kw::proto::KiwiEdgeLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiEdgeLayoutAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiEdgeLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiEdgeLayoutAttributePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiVertexVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiVertexVisualAttributePayloadBase>::write(hstd::ext::graph::kw::proto::KiwiVertexVisualAttributePayloadBase* out, hstd::ext::graph::kw::KiwiVertexVisualAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IVertexVisualAttributePayload, hstd::ext::graph::layout::IVertexVisualAttributePayload>::write(out->mutable_base(), in.base);
  proto_serde<hstd::ext::kiwi_ir::proto::RectBase, hstd::ext::kiwi_ir::RectBase>::write(out->mutable_rect(), in.rect);
  proto_serde<std::string, hstd::Str>::write(out->mutable_parent_stable_id(), in.parent_stable_id);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiVertexVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiVertexVisualAttributePayloadBase>::read_fields(hstd::ext::graph::kw::proto::KiwiVertexVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiVertexVisualAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IVertexVisualAttributePayload, hstd::ext::graph::layout::IVertexVisualAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::kw::KiwiVertexVisualAttributePayloadBase::base), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::RectBase, hstd::ext::kiwi_ir::RectBase, false, false>::read(out.rect(), in.for_field(&hstd::ext::graph::kw::KiwiVertexVisualAttributePayloadBase::rect), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.parent_stable_id(), in.for_field(&hstd::ext::graph::kw::KiwiVertexVisualAttributePayloadBase::parent_stable_id), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiVertexVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiVertexVisualAttributePayloadBase>::read(hstd::ext::graph::kw::proto::KiwiVertexVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiVertexVisualAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiVertexVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiVertexVisualAttributePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiGroupVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase>::write(hstd::ext::graph::kw::proto::KiwiGroupVisualAttributePayloadBase* out, hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IGroupVisualAttributePayload, hstd::ext::graph::layout::IGroupVisualAttributePayload>::write(out->mutable_base(), in.base);
  if (in.parent_stable_id) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_parent_stable_id(), *in.parent_stable_id);
  }
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiGroupVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase>::read_fields(hstd::ext::graph::kw::proto::KiwiGroupVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IGroupVisualAttributePayload, hstd::ext::graph::layout::IGroupVisualAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase::base), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.parent_stable_id(), in.for_field(&hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase::parent_stable_id), out.has_parent_stable_id());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase::name), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiGroupVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase>::read(hstd::ext::graph::kw::proto::KiwiGroupVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiGroupVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiVertexLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiVertexLayoutAttributePayloadBase>::write(hstd::ext::graph::kw::proto::KiwiVertexLayoutAttributePayloadBase* out, hstd::ext::graph::kw::KiwiVertexLayoutAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IVertexLayoutAttributePayload, hstd::ext::graph::layout::IVertexLayoutAttributePayload>::write(out->mutable_base(), in.base);
  proto_serde<std::string, hstd::Str>::write(out->mutable_text(), in.text);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiVertexLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiVertexLayoutAttributePayloadBase>::read_fields(hstd::ext::graph::kw::proto::KiwiVertexLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiVertexLayoutAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IVertexLayoutAttributePayload, hstd::ext::graph::layout::IVertexLayoutAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::kw::KiwiVertexLayoutAttributePayloadBase::base), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.text(), in.for_field(&hstd::ext::graph::kw::KiwiVertexLayoutAttributePayloadBase::text), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiVertexLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiVertexLayoutAttributePayloadBase>::read(hstd::ext::graph::kw::proto::KiwiVertexLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiVertexLayoutAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiVertexLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiVertexLayoutAttributePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiGroupLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiGroupLayoutAttributePayloadBase>::write(hstd::ext::graph::kw::proto::KiwiGroupLayoutAttributePayloadBase* out, hstd::ext::graph::kw::KiwiGroupLayoutAttributePayloadBase const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IGroupLayoutAttributePayload, hstd::ext::graph::layout::IGroupLayoutAttributePayload>::write(out->mutable_base(), in.base);
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiGroupLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiGroupLayoutAttributePayloadBase>::read_fields(hstd::ext::graph::kw::proto::KiwiGroupLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiGroupLayoutAttributePayloadBase> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IGroupLayoutAttributePayload, hstd::ext::graph::layout::IGroupLayoutAttributePayload, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::kw::KiwiGroupLayoutAttributePayloadBase::base), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&hstd::ext::graph::kw::KiwiGroupLayoutAttributePayloadBase::name), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiGroupLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiGroupLayoutAttributePayloadBase>::read(hstd::ext::graph::kw::proto::KiwiGroupLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiGroupLayoutAttributePayloadBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiGroupLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiGroupLayoutAttributePayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase>::write(hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase* out, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase const& in) {
  out->set_strength(static_cast<hstd::ext::kiwi_ir::proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase>::read_fields(hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase> in) {
  proto_field_reader<hstd::ext::kiwi_ir::proto::Strength, hstd::ext::kiwi_ir::Strength, true, false>::read(out.strength(), in.for_field(&hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase::strength), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase>::read(hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase::Spec, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec>::write(hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase::Spec* out, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_id(), in.id);
  proto_serde<hstd::ext::kiwi_ir::proto::AlignSpecBase, hstd::ext::kiwi_ir::AlignSpecBase>::write(out->mutable_spec(), in.spec);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase::Spec, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec>::read_fields(hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase::Spec const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.id(), in.for_field(&hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec::id), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::AlignSpecBase, hstd::ext::kiwi_ir::AlignSpecBase, false, false>::read(out.spec(), in.for_field(&hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec::spec), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase::Spec, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec>::read(hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase::Spec const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase::Spec, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase>::write(hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase* out, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase const& in) {
  proto_serde<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase>::write(out->mutable_base(), in.base);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase::Spec>, hstd::Vec<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec>>::write(out->mutable_vertices(), in.vertices);
  out->set_dimension(static_cast<hstd::ext::kiwi_ir::proto::Axis>(in.dimension));
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase>::read_fields(hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase> in) {
  proto_field_reader<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::base), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase::Spec>, hstd::Vec<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec>, false, false>::read(out.vertices(), in.for_field(&hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::vertices), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Axis, hstd::ext::kiwi_ir::Axis, true, false>::read(out.dimension(), in.for_field(&hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::dimension), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase>::read(hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase>::write(hstd::ext::graph::kw::proto::KiwiSeparateConstraintPayloadBase* out, hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase const& in) {
  proto_serde<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase>::write(out->mutable_base(), in.base);
  proto_serde<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase>::write(out->mutable_left(), in.left);
  proto_serde<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase>::write(out->mutable_right(), in.right);
  out->set_separationdistance(in.separationDistance);
  out->set_dimension(static_cast<hstd::ext::kiwi_ir::proto::Axis>(in.dimension));
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase>::read_fields(hstd::ext::graph::kw::proto::KiwiSeparateConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase> in) {
  proto_field_reader<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase::base), true);
  proto_field_reader<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase, false, false>::read(out.left(), in.for_field(&hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase::left), true);
  proto_field_reader<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase, false, false>::read(out.right(), in.for_field(&hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase::right), true);
  proto_field_reader<double, double, true, false>::read(out.separationdistance(), in.for_field(&hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase::separationDistance), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Axis, hstd::ext::kiwi_ir::Axis, true, false>::read(out.dimension(), in.for_field(&hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase::dimension), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase>::read(hstd::ext::graph::kw::proto::KiwiSeparateConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiMultiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase>::write(hstd::ext::graph::kw::proto::KiwiMultiSeparateConstraintPayloadBase* out, hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase const& in) {
  proto_serde<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase>::write(out->mutable_base(), in.base);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase>, hstd::Vec<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase>>::write(out->mutable_lines(), in.lines);
  out->set_separationdistance(in.separationDistance);
  out->set_dimension(static_cast<hstd::ext::kiwi_ir::proto::Axis>(in.dimension));
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiMultiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase>::read_fields(hstd::ext::graph::kw::proto::KiwiMultiSeparateConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase> in) {
  proto_field_reader<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase::base), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase>, hstd::Vec<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase>, false, false>::read(out.lines(), in.for_field(&hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase::lines), true);
  proto_field_reader<double, double, true, false>::read(out.separationdistance(), in.for_field(&hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase::separationDistance), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Axis, hstd::ext::kiwi_ir::Axis, true, false>::read(out.dimension(), in.for_field(&hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase::dimension), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiMultiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase>::read(hstd::ext::graph::kw::proto::KiwiMultiSeparateConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiMultiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase::VertexRefBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase>::write(hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase::VertexRefBase* out, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_id(), in.id);
  proto_serde<hstd::ext::kiwi_ir::proto::AnchorSpecBase, hstd::ext::kiwi_ir::AnchorSpecBase>::write(out->mutable_anchor(), in.anchor);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase::VertexRefBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase>::read_fields(hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase::VertexRefBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.id(), in.for_field(&hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase::id), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::AnchorSpecBase, hstd::ext::kiwi_ir::AnchorSpecBase, false, false>::read(out.anchor(), in.for_field(&hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase::anchor), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase::VertexRefBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase>::read(hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase::VertexRefBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase::VertexRefBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase>::write(hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase* out, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase const& in) {
  proto_serde<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase>::write(out->mutable_base(), in.base);
  proto_serde<hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase::VertexRefBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase>::write(out->mutable_fixed(), in.fixed);
  proto_serde<hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase::VertexRefBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase>::write(out->mutable_relative(), in.relative);
  proto_serde<hstd::ext::kiwi_ir::proto::RelDimensionSpecBase, hstd::ext::kiwi_ir::RelDimensionSpecBase>::write(out->mutable_x_dim(), in.x_dim);
  proto_serde<hstd::ext::kiwi_ir::proto::RelDimensionSpecBase, hstd::ext::kiwi_ir::RelDimensionSpecBase>::write(out->mutable_y_dim(), in.y_dim);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase>::read_fields(hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase> in) {
  proto_field_reader<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::base), true);
  proto_field_reader<hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase::VertexRefBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase, false, false>::read(out.fixed(), in.for_field(&hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::fixed), true);
  proto_field_reader<hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase::VertexRefBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase, false, false>::read(out.relative(), in.for_field(&hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::relative), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::RelDimensionSpecBase, hstd::ext::kiwi_ir::RelDimensionSpecBase, false, false>::read(out.x_dim(), in.for_field(&hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::x_dim), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::RelDimensionSpecBase, hstd::ext::kiwi_ir::RelDimensionSpecBase, false, false>::read(out.y_dim(), in.for_field(&hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::y_dim), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase>::read(hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiLinearConstraintPayloadBase, hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase>::write(hstd::ext::graph::kw::proto::KiwiLinearConstraintPayloadBase* out, hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase const& in) {
  proto_serde<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase>::write(out->mutable_base(), in.base);
  proto_serde<hstd::ext::graph::proto::VertexIDVecBase, hstd::ext::graph::VertexIDVecBase>::write(out->mutable_vertices(), in.vertices);
  proto_serde<hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase>::write(out->mutable_lhs(), in.lhs);
  proto_serde<hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase>::write(out->mutable_rhs(), in.rhs);
  out->set_op(static_cast<hstd::ext::kiwi_ir::proto::Relation>(in.op));
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiLinearConstraintPayloadBase, hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase>::read_fields(hstd::ext::graph::kw::proto::KiwiLinearConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase> in) {
  proto_field_reader<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase::base), true);
  proto_field_reader<hstd::ext::graph::proto::VertexIDVecBase, hstd::ext::graph::VertexIDVecBase, false, false>::read(out.vertices(), in.for_field(&hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase::vertices), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase, false, false>::read(out.lhs(), in.for_field(&hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase::lhs), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase, false, false>::read(out.rhs(), in.for_field(&hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase::rhs), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Relation, hstd::ext::kiwi_ir::Relation, true, false>::read(out.op(), in.for_field(&hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase::op), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiLinearConstraintPayloadBase, hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase>::read(hstd::ext::graph::kw::proto::KiwiLinearConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiLinearConstraintPayloadBase, hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiParentWrapConstraintPayloadBase, hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase>::write(hstd::ext::graph::kw::proto::KiwiParentWrapConstraintPayloadBase* out, hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase const& in) {
  proto_serde<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase>::write(out->mutable_base(), in.base);
  proto_serde<std::string, hstd::Str>::write(out->mutable_parent_stable_id(), in.parent_stable_id);
  proto_serde<hstd::ext::graph::proto::VertexIDVecBase, hstd::ext::graph::VertexIDVecBase>::write(out->mutable_nested(), in.nested);
  proto_serde<hstd::ext::geometry::proto::Padding, hstd::ext::geometry::Padding>::write(out->mutable_pad(), in.pad);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiParentWrapConstraintPayloadBase, hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase>::read_fields(hstd::ext::graph::kw::proto::KiwiParentWrapConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase> in) {
  proto_field_reader<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase::base), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.parent_stable_id(), in.for_field(&hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase::parent_stable_id), true);
  proto_field_reader<hstd::ext::graph::proto::VertexIDVecBase, hstd::ext::graph::VertexIDVecBase, false, false>::read(out.nested(), in.for_field(&hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase::nested), true);
  proto_field_reader<hstd::ext::geometry::proto::Padding, hstd::ext::geometry::Padding, false, false>::read(out.pad(), in.for_field(&hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase::pad), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiParentWrapConstraintPayloadBase, hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase>::read(hstd::ext::graph::kw::proto::KiwiParentWrapConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiParentWrapConstraintPayloadBase, hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiEqualSizeConstraintPayloadBase, hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase>::write(hstd::ext::graph::kw::proto::KiwiEqualSizeConstraintPayloadBase* out, hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase const& in) {
  proto_serde<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase>::write(out->mutable_base(), in.base);
  proto_serde<std::string, hstd::Str>::write(out->mutable_rect_a_stable_id(), in.rect_a_stable_id);
  proto_serde<std::string, hstd::Str>::write(out->mutable_rect_b_stable_id(), in.rect_b_stable_id);
  out->set_match_width(in.match_width);
  out->set_match_height(in.match_height);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiEqualSizeConstraintPayloadBase, hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase>::read_fields(hstd::ext::graph::kw::proto::KiwiEqualSizeConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase> in) {
  proto_field_reader<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase::base), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rect_a_stable_id(), in.for_field(&hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase::rect_a_stable_id), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rect_b_stable_id(), in.for_field(&hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase::rect_b_stable_id), true);
  proto_field_reader<bool, bool, true, false>::read(out.match_width(), in.for_field(&hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase::match_width), true);
  proto_field_reader<bool, bool, true, false>::read(out.match_height(), in.for_field(&hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase::match_height), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiEqualSizeConstraintPayloadBase, hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase>::read(hstd::ext::graph::kw::proto::KiwiEqualSizeConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiEqualSizeConstraintPayloadBase, hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiEvenGapConstraintPayloadBase, hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase>::write(hstd::ext::graph::kw::proto::KiwiEvenGapConstraintPayloadBase* out, hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase const& in) {
  proto_serde<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase>::write(out->mutable_base(), in.base);
  proto_serde<hstd::ext::graph::proto::VertexIDVecBase, hstd::ext::graph::VertexIDVecBase>::write(out->mutable_vertices(), in.vertices);
  out->set_anchor(static_cast<hstd::ext::kiwi_ir::proto::Anchor>(in.anchor));
  out->set_axis(static_cast<hstd::ext::kiwi_ir::proto::Axis>(in.axis));
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiEvenGapConstraintPayloadBase, hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase>::read_fields(hstd::ext::graph::kw::proto::KiwiEvenGapConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase> in) {
  proto_field_reader<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase, false, false>::read(out.base(), in.for_field(&hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase::base), true);
  proto_field_reader<hstd::ext::graph::proto::VertexIDVecBase, hstd::ext::graph::VertexIDVecBase, false, false>::read(out.vertices(), in.for_field(&hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase::vertices), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Anchor, hstd::ext::kiwi_ir::Anchor, true, false>::read(out.anchor(), in.for_field(&hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase::anchor), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Axis, hstd::ext::kiwi_ir::Axis, true, false>::read(out.axis(), in.for_field(&hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase::axis), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiEvenGapConstraintPayloadBase, hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase>::read(hstd::ext::graph::kw::proto::KiwiEvenGapConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase> in) {
  proto_record_reader<hstd::ext::graph::kw::proto::KiwiEvenGapConstraintPayloadBase, hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase>::read(out, in, &read_fields);
}

/* clang-format on */
