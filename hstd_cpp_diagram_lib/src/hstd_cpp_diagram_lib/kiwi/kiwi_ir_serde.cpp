// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.kiwi_ir */
#include <hstd_cpp_diagram_lib/kiwi/kiwi_ir_serde.hpp>
void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AnchorSpecBase, hstd::ext::kiwi_ir::AnchorSpecBase>::write(hstd::ext::kiwi_ir::proto::AnchorSpecBase* out, hstd::ext::kiwi_ir::AnchorSpecBase const& in) {
  out->set_x(static_cast<hstd::ext::kiwi_ir::proto::Anchor>(in.x));
  out->set_y(static_cast<hstd::ext::kiwi_ir::proto::Anchor>(in.y));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AnchorSpecBase, hstd::ext::kiwi_ir::AnchorSpecBase>::read_fields(hstd::ext::kiwi_ir::proto::AnchorSpecBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::AnchorSpecBase> in) {
  proto_field_reader<hstd::ext::kiwi_ir::proto::Anchor, hstd::ext::kiwi_ir::Anchor, true, false>::read(out.x(), in.for_field(&hstd::ext::kiwi_ir::AnchorSpecBase::x), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Anchor, hstd::ext::kiwi_ir::Anchor, true, false>::read(out.y(), in.for_field(&hstd::ext::kiwi_ir::AnchorSpecBase::y), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AnchorSpecBase, hstd::ext::kiwi_ir::AnchorSpecBase>::read(hstd::ext::kiwi_ir::proto::AnchorSpecBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::AnchorSpecBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::AnchorSpecBase, hstd::ext::kiwi_ir::AnchorSpecBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec2SideBase, hstd::ext::kiwi_ir::RectSpec2SideBase>::write(hstd::ext::kiwi_ir::proto::RectSpec2SideBase* out, hstd::ext::kiwi_ir::RectSpec2SideBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_rect_id(), in.rect_id);
  out->set_min_anchor(static_cast<hstd::ext::kiwi_ir::proto::Anchor>(in.min_anchor));
  out->set_max_anchor(static_cast<hstd::ext::kiwi_ir::proto::Anchor>(in.max_anchor));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec2SideBase, hstd::ext::kiwi_ir::RectSpec2SideBase>::read_fields(hstd::ext::kiwi_ir::proto::RectSpec2SideBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec2SideBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rect_id(), in.for_field(&hstd::ext::kiwi_ir::RectSpec2SideBase::rect_id), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Anchor, hstd::ext::kiwi_ir::Anchor, true, false>::read(out.min_anchor(), in.for_field(&hstd::ext::kiwi_ir::RectSpec2SideBase::min_anchor), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Anchor, hstd::ext::kiwi_ir::Anchor, true, false>::read(out.max_anchor(), in.for_field(&hstd::ext::kiwi_ir::RectSpec2SideBase::max_anchor), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec2SideBase, hstd::ext::kiwi_ir::RectSpec2SideBase>::read(hstd::ext::kiwi_ir::proto::RectSpec2SideBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec2SideBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::RectSpec2SideBase, hstd::ext::kiwi_ir::RectSpec2SideBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1SideBase, hstd::ext::kiwi_ir::RectSpec1SideBase>::write(hstd::ext::kiwi_ir::proto::RectSpec1SideBase* out, hstd::ext::kiwi_ir::RectSpec1SideBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_rect_id(), in.rect_id);
  out->set_anchor(static_cast<hstd::ext::kiwi_ir::proto::Anchor>(in.anchor));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1SideBase, hstd::ext::kiwi_ir::RectSpec1SideBase>::read_fields(hstd::ext::kiwi_ir::proto::RectSpec1SideBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec1SideBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rect_id(), in.for_field(&hstd::ext::kiwi_ir::RectSpec1SideBase::rect_id), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Anchor, hstd::ext::kiwi_ir::Anchor, true, false>::read(out.anchor(), in.for_field(&hstd::ext::kiwi_ir::RectSpec1SideBase::anchor), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1SideBase, hstd::ext::kiwi_ir::RectSpec1SideBase>::read(hstd::ext::kiwi_ir::proto::RectSpec1SideBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec1SideBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::RectSpec1SideBase, hstd::ext::kiwi_ir::RectSpec1SideBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::KiwiTermBase, hstd::ext::kiwi_ir::KiwiTermBase>::write(hstd::ext::kiwi_ir::proto::KiwiTermBase* out, hstd::ext::kiwi_ir::KiwiTermBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_variable(), in.variable);
  out->set_coefficient(in.coefficient);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::KiwiTermBase, hstd::ext::kiwi_ir::KiwiTermBase>::read_fields(hstd::ext::kiwi_ir::proto::KiwiTermBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::KiwiTermBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.variable(), in.for_field(&hstd::ext::kiwi_ir::KiwiTermBase::variable), true);
  proto_field_reader<double, double, true, false>::read(out.coefficient(), in.for_field(&hstd::ext::kiwi_ir::KiwiTermBase::coefficient), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::KiwiTermBase, hstd::ext::kiwi_ir::KiwiTermBase>::read(hstd::ext::kiwi_ir::proto::KiwiTermBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::KiwiTermBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::KiwiTermBase, hstd::ext::kiwi_ir::KiwiTermBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::KiwiExpressionBase, hstd::ext::kiwi_ir::KiwiExpressionBase>::write(hstd::ext::kiwi_ir::proto::KiwiExpressionBase* out, hstd::ext::kiwi_ir::KiwiExpressionBase const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::KiwiTermBase>, hstd::Vec<hstd::ext::kiwi_ir::KiwiTermBase>>::write(out->mutable_terms(), in.terms);
  out->set_constant(in.constant);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::KiwiExpressionBase, hstd::ext::kiwi_ir::KiwiExpressionBase>::read_fields(hstd::ext::kiwi_ir::proto::KiwiExpressionBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::KiwiExpressionBase> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::KiwiTermBase>, hstd::Vec<hstd::ext::kiwi_ir::KiwiTermBase>, false, false>::read(out.terms(), in.for_field(&hstd::ext::kiwi_ir::KiwiExpressionBase::terms), true);
  proto_field_reader<double, double, true, false>::read(out.constant(), in.for_field(&hstd::ext::kiwi_ir::KiwiExpressionBase::constant), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::KiwiExpressionBase, hstd::ext::kiwi_ir::KiwiExpressionBase>::read(hstd::ext::kiwi_ir::proto::KiwiExpressionBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::KiwiExpressionBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::KiwiExpressionBase, hstd::ext::kiwi_ir::KiwiExpressionBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::VertexRectAttrBase, hstd::ext::kiwi_ir::VertexRectAttrBase>::write(hstd::ext::kiwi_ir::proto::VertexRectAttrBase* out, hstd::ext::kiwi_ir::VertexRectAttrBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_vertex_stable_id(), in.vertex_stable_id);
  out->set_attr(static_cast<hstd::ext::kiwi_ir::proto::RectAttr>(in.attr));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::VertexRectAttrBase, hstd::ext::kiwi_ir::VertexRectAttrBase>::read_fields(hstd::ext::kiwi_ir::proto::VertexRectAttrBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::VertexRectAttrBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.vertex_stable_id(), in.for_field(&hstd::ext::kiwi_ir::VertexRectAttrBase::vertex_stable_id), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::RectAttr, hstd::ext::kiwi_ir::RectAttr, true, false>::read(out.attr(), in.for_field(&hstd::ext::kiwi_ir::VertexRectAttrBase::attr), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::VertexRectAttrBase, hstd::ext::kiwi_ir::VertexRectAttrBase>::read(hstd::ext::kiwi_ir::proto::VertexRectAttrBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::VertexRectAttrBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::VertexRectAttrBase, hstd::ext::kiwi_ir::VertexRectAttrBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::VariableSpec, hstd::ext::kiwi_ir::VariableSpec>::write(hstd::ext::kiwi_ir::proto::VariableSpec* out, hstd::ext::kiwi_ir::VariableSpec const& in) {
  switch (in.data.index()) {
    case 0:
      proto_serde<std::string, hstd::Str>::write(out->mutable_data()->mutable_var_name(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<hstd::ext::kiwi_ir::proto::VertexRectAttrBase, hstd::ext::kiwi_ir::VertexRectAttrBase>::write(out->mutable_data()->mutable_vertex(), std::get<1>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::VariableSpec, hstd::ext::kiwi_ir::VariableSpec>::read_fields(hstd::ext::kiwi_ir::proto::VariableSpec const& out, proto_write_accessor<hstd::ext::kiwi_ir::VariableSpec> in) {
  switch (out.data().kind_case()) {
    case hstd::ext::kiwi_ir::proto::VariableSpec::Data::kVarName:
      proto_field_reader<std::string, hstd::Str, false, true>::read(out.data().var_name(), in.for_field(&hstd::ext::kiwi_ir::VariableSpec::data).template for_alternative<0>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::VariableSpec::Data::kVertex:
      proto_field_reader<hstd::ext::kiwi_ir::proto::VertexRectAttrBase, hstd::ext::kiwi_ir::VertexRectAttrBase, false, true>::read(out.data().vertex(), in.for_field(&hstd::ext::kiwi_ir::VariableSpec::data).template for_alternative<1>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::VariableSpec::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::VariableSpec, hstd::ext::kiwi_ir::VariableSpec>::read(hstd::ext::kiwi_ir::proto::VariableSpec const& out, proto_write_accessor<hstd::ext::kiwi_ir::VariableSpec> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::VariableSpec, hstd::ext::kiwi_ir::VariableSpec>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ExprBase::NodeBase, hstd::ext::kiwi_ir::ExprBase::NodeBase>::write(hstd::ext::kiwi_ir::proto::ExprBase::NodeBase* out, hstd::ext::kiwi_ir::ExprBase::NodeBase const& in) {
  out->set_kind(static_cast<hstd::ext::kiwi_ir::proto::ExprBase::NodeBase::Kind>(in.kind));
  if (in.constant) {
    out->set_constant(*in.constant);
  }
  if (in.variable) {
    proto_serde<hstd::ext::kiwi_ir::proto::VariableSpec, hstd::ext::kiwi_ir::VariableSpec>::write(out->mutable_variable(), *in.variable);
  }
  if (in.kiwi_expr) {
    proto_serde<hstd::ext::kiwi_ir::proto::KiwiExpressionBase, hstd::ext::kiwi_ir::KiwiExpressionBase>::write(out->mutable_kiwi_expr(), *in.kiwi_expr);
  }
  if (in.lhs) {
    proto_serde<hstd::ext::kiwi_ir::proto::ExprBase::NodeBase, boost::recursive_wrapper<hstd::ext::kiwi_ir::ExprBase::NodeBase>>::write(out->mutable_lhs(), *in.lhs);
  }
  if (in.rhs) {
    proto_serde<hstd::ext::kiwi_ir::proto::ExprBase::NodeBase, boost::recursive_wrapper<hstd::ext::kiwi_ir::ExprBase::NodeBase>>::write(out->mutable_rhs(), *in.rhs);
  }
  out->set_origin_line(in.origin_line);
  proto_serde<std::string, hstd::Str>::write(out->mutable_origin_function(), in.origin_function);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ExprBase::NodeBase, hstd::ext::kiwi_ir::ExprBase::NodeBase>::read_fields(hstd::ext::kiwi_ir::proto::ExprBase::NodeBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ExprBase::NodeBase> in) {
  proto_field_reader<hstd::ext::kiwi_ir::proto::ExprBase::NodeBase::Kind, hstd::ext::kiwi_ir::ExprBase::NodeBase::Kind, true, false>::read(out.kind(), in.for_field(&hstd::ext::kiwi_ir::ExprBase::NodeBase::kind), true);
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.constant(), in.for_field(&hstd::ext::kiwi_ir::ExprBase::NodeBase::constant), out.has_constant());
  proto_field_reader<hstd::Opt<hstd::ext::kiwi_ir::proto::VariableSpec>, hstd::Opt<hstd::ext::kiwi_ir::VariableSpec>, false, false>::read(out.variable(), in.for_field(&hstd::ext::kiwi_ir::ExprBase::NodeBase::variable), out.has_variable());
  proto_field_reader<hstd::Opt<hstd::ext::kiwi_ir::proto::KiwiExpressionBase>, hstd::Opt<hstd::ext::kiwi_ir::KiwiExpressionBase>, false, false>::read(out.kiwi_expr(), in.for_field(&hstd::ext::kiwi_ir::ExprBase::NodeBase::kiwi_expr), out.has_kiwi_expr());
  proto_field_reader<hstd::Opt<hstd::ext::kiwi_ir::proto::ExprBase::NodeBase>, hstd::Opt<boost::recursive_wrapper<hstd::ext::kiwi_ir::ExprBase::NodeBase>>, false, false>::read(out.lhs(), in.for_field(&hstd::ext::kiwi_ir::ExprBase::NodeBase::lhs), out.has_lhs());
  proto_field_reader<hstd::Opt<hstd::ext::kiwi_ir::proto::ExprBase::NodeBase>, hstd::Opt<boost::recursive_wrapper<hstd::ext::kiwi_ir::ExprBase::NodeBase>>, false, false>::read(out.rhs(), in.for_field(&hstd::ext::kiwi_ir::ExprBase::NodeBase::rhs), out.has_rhs());
  proto_field_reader<int64_t, int64_t, true, false>::read(out.origin_line(), in.for_field(&hstd::ext::kiwi_ir::ExprBase::NodeBase::origin_line), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.origin_function(), in.for_field(&hstd::ext::kiwi_ir::ExprBase::NodeBase::origin_function), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ExprBase::NodeBase, hstd::ext::kiwi_ir::ExprBase::NodeBase>::read(hstd::ext::kiwi_ir::proto::ExprBase::NodeBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ExprBase::NodeBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::ExprBase::NodeBase, hstd::ext::kiwi_ir::ExprBase::NodeBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase>::write(hstd::ext::kiwi_ir::proto::ExprBase* out, hstd::ext::kiwi_ir::ExprBase const& in) {
  proto_serde<hstd::ext::kiwi_ir::proto::ExprBase::NodeBase, hstd::ext::kiwi_ir::ExprBase::NodeBase>::write(out->mutable_node(), in.node);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase>::read_fields(hstd::ext::kiwi_ir::proto::ExprBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ExprBase> in) {
  proto_field_reader<hstd::ext::kiwi_ir::proto::ExprBase::NodeBase, hstd::ext::kiwi_ir::ExprBase::NodeBase, false, false>::read(out.node(), in.for_field(&hstd::ext::kiwi_ir::ExprBase::node), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase>::read(hstd::ext::kiwi_ir::proto::ExprBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ExprBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintBaseData, hstd::ext::kiwi_ir::ConstraintBaseData>::write(hstd::ext::kiwi_ir::proto::ConstraintBaseData* out, hstd::ext::kiwi_ir::ConstraintBaseData const& in) {
  proto_serde<hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase>::write(out->mutable_lhs(), in.lhs);
  proto_serde<hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase>::write(out->mutable_rhs(), in.rhs);
  out->set_op(static_cast<hstd::ext::kiwi_ir::proto::Relation>(in.op));
  if (in.strength) {
    out->set_strength(*in.strength);
  }
  if (in.origin_function) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_origin_function(), *in.origin_function);
  }
  if (in.origin_line) {
    out->set_origin_line(*in.origin_line);
  }
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintBaseData, hstd::ext::kiwi_ir::ConstraintBaseData>::read_fields(hstd::ext::kiwi_ir::proto::ConstraintBaseData const& out, proto_write_accessor<hstd::ext::kiwi_ir::ConstraintBaseData> in) {
  proto_field_reader<hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase, false, false>::read(out.lhs(), in.for_field(&hstd::ext::kiwi_ir::ConstraintBaseData::lhs), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase, false, false>::read(out.rhs(), in.for_field(&hstd::ext::kiwi_ir::ConstraintBaseData::rhs), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Relation, hstd::ext::kiwi_ir::Relation, true, false>::read(out.op(), in.for_field(&hstd::ext::kiwi_ir::ConstraintBaseData::op), true);
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::ConstraintBaseData::strength), out.has_strength());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.origin_function(), in.for_field(&hstd::ext::kiwi_ir::ConstraintBaseData::origin_function), out.has_origin_function());
  proto_field_reader<int64_t, hstd::Opt<int64_t>, false, false>::read(out.origin_line(), in.for_field(&hstd::ext::kiwi_ir::ConstraintBaseData::origin_line), out.has_origin_line());
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintBaseData, hstd::ext::kiwi_ir::ConstraintBaseData>::read(hstd::ext::kiwi_ir::proto::ConstraintBaseData const& out, proto_write_accessor<hstd::ext::kiwi_ir::ConstraintBaseData> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::ConstraintBaseData, hstd::ext::kiwi_ir::ConstraintBaseData>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectBase, hstd::ext::kiwi_ir::RectBase>::write(hstd::ext::kiwi_ir::proto::RectBase* out, hstd::ext::kiwi_ir::RectBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_rect_id(), in.rect_id);
  if (in.x0) {
    out->set_x0(*in.x0);
  }
  if (in.y0) {
    out->set_y0(*in.y0);
  }
  if (in.width0) {
    out->set_width0(*in.width0);
  }
  if (in.height0) {
    out->set_height0(*in.height0);
  }
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectBase, hstd::ext::kiwi_ir::RectBase>::read_fields(hstd::ext::kiwi_ir::proto::RectBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rect_id(), in.for_field(&hstd::ext::kiwi_ir::RectBase::rect_id), true);
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.x0(), in.for_field(&hstd::ext::kiwi_ir::RectBase::x0), out.has_x0());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.y0(), in.for_field(&hstd::ext::kiwi_ir::RectBase::y0), out.has_y0());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.width0(), in.for_field(&hstd::ext::kiwi_ir::RectBase::width0), out.has_width0());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.height0(), in.for_field(&hstd::ext::kiwi_ir::RectBase::height0), out.has_height0());
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectBase, hstd::ext::kiwi_ir::RectBase>::read(hstd::ext::kiwi_ir::proto::RectBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::RectBase, hstd::ext::kiwi_ir::RectBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EdgeDescBase, hstd::ext::kiwi_ir::EdgeDescBase>::write(hstd::ext::kiwi_ir::proto::EdgeDescBase* out, hstd::ext::kiwi_ir::EdgeDescBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_rect_id(), in.rect_id);
  proto_serde<std::string, hstd::Str>::write(out->mutable_label(), in.label);
  out->set_axis(static_cast<hstd::ext::kiwi_ir::proto::Axis>(in.axis));
  if (in.color) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_color(), *in.color);
  }
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EdgeDescBase, hstd::ext::kiwi_ir::EdgeDescBase>::read_fields(hstd::ext::kiwi_ir::proto::EdgeDescBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::EdgeDescBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rect_id(), in.for_field(&hstd::ext::kiwi_ir::EdgeDescBase::rect_id), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.label(), in.for_field(&hstd::ext::kiwi_ir::EdgeDescBase::label), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Axis, hstd::ext::kiwi_ir::Axis, true, false>::read(out.axis(), in.for_field(&hstd::ext::kiwi_ir::EdgeDescBase::axis), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.color(), in.for_field(&hstd::ext::kiwi_ir::EdgeDescBase::color), out.has_color());
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EdgeDescBase, hstd::ext::kiwi_ir::EdgeDescBase>::read(hstd::ext::kiwi_ir::proto::EdgeDescBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::EdgeDescBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::EdgeDescBase, hstd::ext::kiwi_ir::EdgeDescBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::PaddingBase, hstd::ext::kiwi_ir::PaddingBase>::write(hstd::ext::kiwi_ir::proto::PaddingBase* out, hstd::ext::kiwi_ir::PaddingBase const& in) {
  out->set_left(in.left);
  out->set_top(in.top);
  out->set_right(in.right);
  out->set_bottom(in.bottom);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::PaddingBase, hstd::ext::kiwi_ir::PaddingBase>::read_fields(hstd::ext::kiwi_ir::proto::PaddingBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::PaddingBase> in) {
  proto_field_reader<double, double, true, false>::read(out.left(), in.for_field(&hstd::ext::kiwi_ir::PaddingBase::left), true);
  proto_field_reader<double, double, true, false>::read(out.top(), in.for_field(&hstd::ext::kiwi_ir::PaddingBase::top), true);
  proto_field_reader<double, double, true, false>::read(out.right(), in.for_field(&hstd::ext::kiwi_ir::PaddingBase::right), true);
  proto_field_reader<double, double, true, false>::read(out.bottom(), in.for_field(&hstd::ext::kiwi_ir::PaddingBase::bottom), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::PaddingBase, hstd::ext::kiwi_ir::PaddingBase>::read(hstd::ext::kiwi_ir::proto::PaddingBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::PaddingBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::PaddingBase, hstd::ext::kiwi_ir::PaddingBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignSpecBase, hstd::ext::kiwi_ir::AlignSpecBase>::write(hstd::ext::kiwi_ir::proto::AlignSpecBase* out, hstd::ext::kiwi_ir::AlignSpecBase const& in) {
  out->set_anchor(static_cast<hstd::ext::kiwi_ir::proto::Anchor>(in.anchor));
  out->set_offset(in.offset);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignSpecBase, hstd::ext::kiwi_ir::AlignSpecBase>::read_fields(hstd::ext::kiwi_ir::proto::AlignSpecBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignSpecBase> in) {
  proto_field_reader<hstd::ext::kiwi_ir::proto::Anchor, hstd::ext::kiwi_ir::Anchor, true, false>::read(out.anchor(), in.for_field(&hstd::ext::kiwi_ir::AlignSpecBase::anchor), true);
  proto_field_reader<double, double, true, false>::read(out.offset(), in.for_field(&hstd::ext::kiwi_ir::AlignSpecBase::offset), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignSpecBase, hstd::ext::kiwi_ir::AlignSpecBase>::read(hstd::ext::kiwi_ir::proto::AlignSpecBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignSpecBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::AlignSpecBase, hstd::ext::kiwi_ir::AlignSpecBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignItemBase, hstd::ext::kiwi_ir::AlignItemBase>::write(hstd::ext::kiwi_ir::proto::AlignItemBase* out, hstd::ext::kiwi_ir::AlignItemBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_rect_id(), in.rect_id);
  proto_serde<hstd::ext::kiwi_ir::proto::AlignSpecBase, hstd::ext::kiwi_ir::AlignSpecBase>::write(out->mutable_spec(), in.spec);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignItemBase, hstd::ext::kiwi_ir::AlignItemBase>::read_fields(hstd::ext::kiwi_ir::proto::AlignItemBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignItemBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rect_id(), in.for_field(&hstd::ext::kiwi_ir::AlignItemBase::rect_id), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::AlignSpecBase, hstd::ext::kiwi_ir::AlignSpecBase, false, false>::read(out.spec(), in.for_field(&hstd::ext::kiwi_ir::AlignItemBase::spec), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignItemBase, hstd::ext::kiwi_ir::AlignItemBase>::read(hstd::ext::kiwi_ir::proto::AlignItemBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignItemBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::AlignItemBase, hstd::ext::kiwi_ir::AlignItemBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignConstraintBase, hstd::ext::kiwi_ir::AlignConstraintBase>::write(hstd::ext::kiwi_ir::proto::AlignConstraintBase* out, hstd::ext::kiwi_ir::AlignConstraintBase const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::AlignItemBase>, hstd::Vec<hstd::ext::kiwi_ir::AlignItemBase>>::write(out->mutable_items(), in.items);
  out->set_strength(static_cast<hstd::ext::kiwi_ir::proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignConstraintBase, hstd::ext::kiwi_ir::AlignConstraintBase>::read_fields(hstd::ext::kiwi_ir::proto::AlignConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignConstraintBase> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::AlignItemBase>, hstd::Vec<hstd::ext::kiwi_ir::AlignItemBase>, false, false>::read(out.items(), in.for_field(&hstd::ext::kiwi_ir::AlignConstraintBase::items), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Strength, hstd::ext::kiwi_ir::Strength, true, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::AlignConstraintBase::strength), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignConstraintBase, hstd::ext::kiwi_ir::AlignConstraintBase>::read(hstd::ext::kiwi_ir::proto::AlignConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignConstraintBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::AlignConstraintBase, hstd::ext::kiwi_ir::AlignConstraintBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::SeparateConstraintBase, hstd::ext::kiwi_ir::SeparateConstraintBase>::write(hstd::ext::kiwi_ir::proto::SeparateConstraintBase* out, hstd::ext::kiwi_ir::SeparateConstraintBase const& in) {
  proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1SideBase, hstd::ext::kiwi_ir::RectSpec1SideBase>::write(out->mutable_rect_a(), in.rect_a);
  proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1SideBase, hstd::ext::kiwi_ir::RectSpec1SideBase>::write(out->mutable_rect_b(), in.rect_b);
  out->set_offset(in.offset);
  out->set_strength(static_cast<hstd::ext::kiwi_ir::proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::SeparateConstraintBase, hstd::ext::kiwi_ir::SeparateConstraintBase>::read_fields(hstd::ext::kiwi_ir::proto::SeparateConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::SeparateConstraintBase> in) {
  proto_field_reader<hstd::ext::kiwi_ir::proto::RectSpec1SideBase, hstd::ext::kiwi_ir::RectSpec1SideBase, false, false>::read(out.rect_a(), in.for_field(&hstd::ext::kiwi_ir::SeparateConstraintBase::rect_a), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::RectSpec1SideBase, hstd::ext::kiwi_ir::RectSpec1SideBase, false, false>::read(out.rect_b(), in.for_field(&hstd::ext::kiwi_ir::SeparateConstraintBase::rect_b), true);
  proto_field_reader<double, double, true, false>::read(out.offset(), in.for_field(&hstd::ext::kiwi_ir::SeparateConstraintBase::offset), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Strength, hstd::ext::kiwi_ir::Strength, true, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::SeparateConstraintBase::strength), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::SeparateConstraintBase, hstd::ext::kiwi_ir::SeparateConstraintBase>::read(hstd::ext::kiwi_ir::proto::SeparateConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::SeparateConstraintBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::SeparateConstraintBase, hstd::ext::kiwi_ir::SeparateConstraintBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1SideGroupBase, hstd::ext::kiwi_ir::RectSpec1SideGroupBase>::write(hstd::ext::kiwi_ir::proto::RectSpec1SideGroupBase* out, hstd::ext::kiwi_ir::RectSpec1SideGroupBase const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::RectSpec1SideBase>, hstd::Vec<hstd::ext::kiwi_ir::RectSpec1SideBase>>::write(out->mutable_items(), in.items);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1SideGroupBase, hstd::ext::kiwi_ir::RectSpec1SideGroupBase>::read_fields(hstd::ext::kiwi_ir::proto::RectSpec1SideGroupBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec1SideGroupBase> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::RectSpec1SideBase>, hstd::Vec<hstd::ext::kiwi_ir::RectSpec1SideBase>, false, false>::read(out.items(), in.for_field(&hstd::ext::kiwi_ir::RectSpec1SideGroupBase::items), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1SideGroupBase, hstd::ext::kiwi_ir::RectSpec1SideGroupBase>::read(hstd::ext::kiwi_ir::proto::RectSpec1SideGroupBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec1SideGroupBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::RectSpec1SideGroupBase, hstd::ext::kiwi_ir::RectSpec1SideGroupBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::MultiSeparateConstraintBase, hstd::ext::kiwi_ir::MultiSeparateConstraintBase>::write(hstd::ext::kiwi_ir::proto::MultiSeparateConstraintBase* out, hstd::ext::kiwi_ir::MultiSeparateConstraintBase const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::RectSpec1SideGroupBase>, hstd::Vec<hstd::ext::kiwi_ir::RectSpec1SideGroupBase>>::write(out->mutable_groups(), in.groups);
  out->set_step(in.step);
  out->set_strength(static_cast<hstd::ext::kiwi_ir::proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::MultiSeparateConstraintBase, hstd::ext::kiwi_ir::MultiSeparateConstraintBase>::read_fields(hstd::ext::kiwi_ir::proto::MultiSeparateConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::MultiSeparateConstraintBase> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::RectSpec1SideGroupBase>, hstd::Vec<hstd::ext::kiwi_ir::RectSpec1SideGroupBase>, false, false>::read(out.groups(), in.for_field(&hstd::ext::kiwi_ir::MultiSeparateConstraintBase::groups), true);
  proto_field_reader<double, double, true, false>::read(out.step(), in.for_field(&hstd::ext::kiwi_ir::MultiSeparateConstraintBase::step), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Strength, hstd::ext::kiwi_ir::Strength, true, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::MultiSeparateConstraintBase::strength), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::MultiSeparateConstraintBase, hstd::ext::kiwi_ir::MultiSeparateConstraintBase>::read(hstd::ext::kiwi_ir::proto::MultiSeparateConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::MultiSeparateConstraintBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::MultiSeparateConstraintBase, hstd::ext::kiwi_ir::MultiSeparateConstraintBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ParentWrapConstraintBase, hstd::ext::kiwi_ir::ParentWrapConstraintBase>::write(hstd::ext::kiwi_ir::proto::ParentWrapConstraintBase* out, hstd::ext::kiwi_ir::ParentWrapConstraintBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_parent_rect_id(), in.parent_rect_id);
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_nested_rect_ids(), in.nested_rect_ids);
  proto_serde<hstd::ext::kiwi_ir::proto::PaddingBase, hstd::ext::kiwi_ir::PaddingBase>::write(out->mutable_pad(), in.pad);
  out->set_strength(static_cast<hstd::ext::kiwi_ir::proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ParentWrapConstraintBase, hstd::ext::kiwi_ir::ParentWrapConstraintBase>::read_fields(hstd::ext::kiwi_ir::proto::ParentWrapConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ParentWrapConstraintBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.parent_rect_id(), in.for_field(&hstd::ext::kiwi_ir::ParentWrapConstraintBase::parent_rect_id), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.nested_rect_ids(), in.for_field(&hstd::ext::kiwi_ir::ParentWrapConstraintBase::nested_rect_ids), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::PaddingBase, hstd::ext::kiwi_ir::PaddingBase, false, false>::read(out.pad(), in.for_field(&hstd::ext::kiwi_ir::ParentWrapConstraintBase::pad), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Strength, hstd::ext::kiwi_ir::Strength, true, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::ParentWrapConstraintBase::strength), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ParentWrapConstraintBase, hstd::ext::kiwi_ir::ParentWrapConstraintBase>::read(hstd::ext::kiwi_ir::proto::ParentWrapConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ParentWrapConstraintBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::ParentWrapConstraintBase, hstd::ext::kiwi_ir::ParentWrapConstraintBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RelDimensionSpecBase, hstd::ext::kiwi_ir::RelDimensionSpecBase>::write(hstd::ext::kiwi_ir::proto::RelDimensionSpecBase* out, hstd::ext::kiwi_ir::RelDimensionSpecBase const& in) {
  if (in.size_factor) {
    out->set_size_factor(*in.size_factor);
  }
  if (in.relative_offset) {
    out->set_relative_offset(*in.relative_offset);
  }
  out->set_absolute_offset(in.absolute_offset);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RelDimensionSpecBase, hstd::ext::kiwi_ir::RelDimensionSpecBase>::read_fields(hstd::ext::kiwi_ir::proto::RelDimensionSpecBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RelDimensionSpecBase> in) {
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.size_factor(), in.for_field(&hstd::ext::kiwi_ir::RelDimensionSpecBase::size_factor), out.has_size_factor());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.relative_offset(), in.for_field(&hstd::ext::kiwi_ir::RelDimensionSpecBase::relative_offset), out.has_relative_offset());
  proto_field_reader<double, double, true, false>::read(out.absolute_offset(), in.for_field(&hstd::ext::kiwi_ir::RelDimensionSpecBase::absolute_offset), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RelDimensionSpecBase, hstd::ext::kiwi_ir::RelDimensionSpecBase>::read(hstd::ext::kiwi_ir::proto::RelDimensionSpecBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RelDimensionSpecBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::RelDimensionSpecBase, hstd::ext::kiwi_ir::RelDimensionSpecBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RelativeConstraintBase, hstd::ext::kiwi_ir::RelativeConstraintBase>::write(hstd::ext::kiwi_ir::proto::RelativeConstraintBase* out, hstd::ext::kiwi_ir::RelativeConstraintBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_relative_rect_id(), in.relative_rect_id);
  proto_serde<std::string, hstd::Str>::write(out->mutable_fixed_rect_id(), in.fixed_rect_id);
  proto_serde<hstd::ext::kiwi_ir::proto::RelDimensionSpecBase, hstd::ext::kiwi_ir::RelDimensionSpecBase>::write(out->mutable_x_dim(), in.x_dim);
  proto_serde<hstd::ext::kiwi_ir::proto::RelDimensionSpecBase, hstd::ext::kiwi_ir::RelDimensionSpecBase>::write(out->mutable_y_dim(), in.y_dim);
  proto_serde<hstd::ext::kiwi_ir::proto::AnchorSpecBase, hstd::ext::kiwi_ir::AnchorSpecBase>::write(out->mutable_anchor_fixed(), in.anchor_fixed);
  proto_serde<hstd::ext::kiwi_ir::proto::AnchorSpecBase, hstd::ext::kiwi_ir::AnchorSpecBase>::write(out->mutable_anchor_relative(), in.anchor_relative);
  out->set_strength(static_cast<hstd::ext::kiwi_ir::proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RelativeConstraintBase, hstd::ext::kiwi_ir::RelativeConstraintBase>::read_fields(hstd::ext::kiwi_ir::proto::RelativeConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RelativeConstraintBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.relative_rect_id(), in.for_field(&hstd::ext::kiwi_ir::RelativeConstraintBase::relative_rect_id), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.fixed_rect_id(), in.for_field(&hstd::ext::kiwi_ir::RelativeConstraintBase::fixed_rect_id), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::RelDimensionSpecBase, hstd::ext::kiwi_ir::RelDimensionSpecBase, false, false>::read(out.x_dim(), in.for_field(&hstd::ext::kiwi_ir::RelativeConstraintBase::x_dim), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::RelDimensionSpecBase, hstd::ext::kiwi_ir::RelDimensionSpecBase, false, false>::read(out.y_dim(), in.for_field(&hstd::ext::kiwi_ir::RelativeConstraintBase::y_dim), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::AnchorSpecBase, hstd::ext::kiwi_ir::AnchorSpecBase, false, false>::read(out.anchor_fixed(), in.for_field(&hstd::ext::kiwi_ir::RelativeConstraintBase::anchor_fixed), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::AnchorSpecBase, hstd::ext::kiwi_ir::AnchorSpecBase, false, false>::read(out.anchor_relative(), in.for_field(&hstd::ext::kiwi_ir::RelativeConstraintBase::anchor_relative), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Strength, hstd::ext::kiwi_ir::Strength, true, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::RelativeConstraintBase::strength), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RelativeConstraintBase, hstd::ext::kiwi_ir::RelativeConstraintBase>::read(hstd::ext::kiwi_ir::proto::RelativeConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RelativeConstraintBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::RelativeConstraintBase, hstd::ext::kiwi_ir::RelativeConstraintBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EvenGapConstraintBase, hstd::ext::kiwi_ir::EvenGapConstraintBase>::write(hstd::ext::kiwi_ir::proto::EvenGapConstraintBase* out, hstd::ext::kiwi_ir::EvenGapConstraintBase const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::RectSpec2SideBase>, hstd::Vec<hstd::ext::kiwi_ir::RectSpec2SideBase>>::write(out->mutable_rects_spec(), in.rects_spec);
  out->set_strength(static_cast<hstd::ext::kiwi_ir::proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EvenGapConstraintBase, hstd::ext::kiwi_ir::EvenGapConstraintBase>::read_fields(hstd::ext::kiwi_ir::proto::EvenGapConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::EvenGapConstraintBase> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::RectSpec2SideBase>, hstd::Vec<hstd::ext::kiwi_ir::RectSpec2SideBase>, false, false>::read(out.rects_spec(), in.for_field(&hstd::ext::kiwi_ir::EvenGapConstraintBase::rects_spec), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Strength, hstd::ext::kiwi_ir::Strength, true, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::EvenGapConstraintBase::strength), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EvenGapConstraintBase, hstd::ext::kiwi_ir::EvenGapConstraintBase>::read(hstd::ext::kiwi_ir::proto::EvenGapConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::EvenGapConstraintBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::EvenGapConstraintBase, hstd::ext::kiwi_ir::EvenGapConstraintBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EqualSizeConstraintBase, hstd::ext::kiwi_ir::EqualSizeConstraintBase>::write(hstd::ext::kiwi_ir::proto::EqualSizeConstraintBase* out, hstd::ext::kiwi_ir::EqualSizeConstraintBase const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_rect_a_id(), in.rect_a_id);
  proto_serde<std::string, hstd::Str>::write(out->mutable_rect_b_id(), in.rect_b_id);
  out->set_match_width(in.match_width);
  out->set_match_height(in.match_height);
  out->set_strength(static_cast<hstd::ext::kiwi_ir::proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EqualSizeConstraintBase, hstd::ext::kiwi_ir::EqualSizeConstraintBase>::read_fields(hstd::ext::kiwi_ir::proto::EqualSizeConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::EqualSizeConstraintBase> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rect_a_id(), in.for_field(&hstd::ext::kiwi_ir::EqualSizeConstraintBase::rect_a_id), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rect_b_id(), in.for_field(&hstd::ext::kiwi_ir::EqualSizeConstraintBase::rect_b_id), true);
  proto_field_reader<bool, bool, true, false>::read(out.match_width(), in.for_field(&hstd::ext::kiwi_ir::EqualSizeConstraintBase::match_width), true);
  proto_field_reader<bool, bool, true, false>::read(out.match_height(), in.for_field(&hstd::ext::kiwi_ir::EqualSizeConstraintBase::match_height), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Strength, hstd::ext::kiwi_ir::Strength, true, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::EqualSizeConstraintBase::strength), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EqualSizeConstraintBase, hstd::ext::kiwi_ir::EqualSizeConstraintBase>::read(hstd::ext::kiwi_ir::proto::EqualSizeConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::EqualSizeConstraintBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::EqualSizeConstraintBase, hstd::ext::kiwi_ir::EqualSizeConstraintBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::LinearConstraintBase, hstd::ext::kiwi_ir::LinearConstraintBase>::write(hstd::ext::kiwi_ir::proto::LinearConstraintBase* out, hstd::ext::kiwi_ir::LinearConstraintBase const& in) {
  proto_serde<hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase>::write(out->mutable_left(), in.left);
  out->set_relation(static_cast<hstd::ext::kiwi_ir::proto::Relation>(in.relation));
  proto_serde<hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase>::write(out->mutable_right(), in.right);
  out->set_strength(static_cast<hstd::ext::kiwi_ir::proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::LinearConstraintBase, hstd::ext::kiwi_ir::LinearConstraintBase>::read_fields(hstd::ext::kiwi_ir::proto::LinearConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::LinearConstraintBase> in) {
  proto_field_reader<hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase, false, false>::read(out.left(), in.for_field(&hstd::ext::kiwi_ir::LinearConstraintBase::left), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Relation, hstd::ext::kiwi_ir::Relation, true, false>::read(out.relation(), in.for_field(&hstd::ext::kiwi_ir::LinearConstraintBase::relation), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase, false, false>::read(out.right(), in.for_field(&hstd::ext::kiwi_ir::LinearConstraintBase::right), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Strength, hstd::ext::kiwi_ir::Strength, true, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::LinearConstraintBase::strength), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::LinearConstraintBase, hstd::ext::kiwi_ir::LinearConstraintBase>::read(hstd::ext::kiwi_ir::proto::LinearConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::LinearConstraintBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::LinearConstraintBase, hstd::ext::kiwi_ir::LinearConstraintBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintSpecBase, hstd::ext::kiwi_ir::ConstraintSpecBase>::write(hstd::ext::kiwi_ir::proto::ConstraintSpecBase* out, hstd::ext::kiwi_ir::ConstraintSpecBase const& in) {
  switch (in.data.index()) {
    case 0:
      proto_serde<hstd::ext::kiwi_ir::proto::AlignConstraintBase, hstd::ext::kiwi_ir::AlignConstraintBase>::write(out->mutable_data()->mutable_align(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<hstd::ext::kiwi_ir::proto::SeparateConstraintBase, hstd::ext::kiwi_ir::SeparateConstraintBase>::write(out->mutable_data()->mutable_separate(), std::get<1>(in.data));
      break;
    case 2:
      proto_serde<hstd::ext::kiwi_ir::proto::MultiSeparateConstraintBase, hstd::ext::kiwi_ir::MultiSeparateConstraintBase>::write(out->mutable_data()->mutable_multi_separate(), std::get<2>(in.data));
      break;
    case 3:
      proto_serde<hstd::ext::kiwi_ir::proto::ParentWrapConstraintBase, hstd::ext::kiwi_ir::ParentWrapConstraintBase>::write(out->mutable_data()->mutable_parent_wrap(), std::get<3>(in.data));
      break;
    case 4:
      proto_serde<hstd::ext::kiwi_ir::proto::RelativeConstraintBase, hstd::ext::kiwi_ir::RelativeConstraintBase>::write(out->mutable_data()->mutable_relative(), std::get<4>(in.data));
      break;
    case 5:
      proto_serde<hstd::ext::kiwi_ir::proto::EvenGapConstraintBase, hstd::ext::kiwi_ir::EvenGapConstraintBase>::write(out->mutable_data()->mutable_even_gap(), std::get<5>(in.data));
      break;
    case 6:
      proto_serde<hstd::ext::kiwi_ir::proto::EqualSizeConstraintBase, hstd::ext::kiwi_ir::EqualSizeConstraintBase>::write(out->mutable_data()->mutable_equal_size(), std::get<6>(in.data));
      break;
    case 7:
      proto_serde<hstd::ext::kiwi_ir::proto::LinearConstraintBase, hstd::ext::kiwi_ir::LinearConstraintBase>::write(out->mutable_data()->mutable_linear(), std::get<7>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintSpecBase, hstd::ext::kiwi_ir::ConstraintSpecBase>::read_fields(hstd::ext::kiwi_ir::proto::ConstraintSpecBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ConstraintSpecBase> in) {
  switch (out.data().kind_case()) {
    case hstd::ext::kiwi_ir::proto::ConstraintSpecBase::Data::kAlign:
      proto_field_reader<hstd::ext::kiwi_ir::proto::AlignConstraintBase, hstd::ext::kiwi_ir::AlignConstraintBase, false, true>::read(out.data().align(), in.for_field(&hstd::ext::kiwi_ir::ConstraintSpecBase::data).template for_alternative<0>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintSpecBase::Data::kSeparate:
      proto_field_reader<hstd::ext::kiwi_ir::proto::SeparateConstraintBase, hstd::ext::kiwi_ir::SeparateConstraintBase, false, true>::read(out.data().separate(), in.for_field(&hstd::ext::kiwi_ir::ConstraintSpecBase::data).template for_alternative<1>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintSpecBase::Data::kMultiSeparate:
      proto_field_reader<hstd::ext::kiwi_ir::proto::MultiSeparateConstraintBase, hstd::ext::kiwi_ir::MultiSeparateConstraintBase, false, true>::read(out.data().multi_separate(), in.for_field(&hstd::ext::kiwi_ir::ConstraintSpecBase::data).template for_alternative<2>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintSpecBase::Data::kParentWrap:
      proto_field_reader<hstd::ext::kiwi_ir::proto::ParentWrapConstraintBase, hstd::ext::kiwi_ir::ParentWrapConstraintBase, false, true>::read(out.data().parent_wrap(), in.for_field(&hstd::ext::kiwi_ir::ConstraintSpecBase::data).template for_alternative<3>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintSpecBase::Data::kRelative:
      proto_field_reader<hstd::ext::kiwi_ir::proto::RelativeConstraintBase, hstd::ext::kiwi_ir::RelativeConstraintBase, false, true>::read(out.data().relative(), in.for_field(&hstd::ext::kiwi_ir::ConstraintSpecBase::data).template for_alternative<4>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintSpecBase::Data::kEvenGap:
      proto_field_reader<hstd::ext::kiwi_ir::proto::EvenGapConstraintBase, hstd::ext::kiwi_ir::EvenGapConstraintBase, false, true>::read(out.data().even_gap(), in.for_field(&hstd::ext::kiwi_ir::ConstraintSpecBase::data).template for_alternative<5>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintSpecBase::Data::kEqualSize:
      proto_field_reader<hstd::ext::kiwi_ir::proto::EqualSizeConstraintBase, hstd::ext::kiwi_ir::EqualSizeConstraintBase, false, true>::read(out.data().equal_size(), in.for_field(&hstd::ext::kiwi_ir::ConstraintSpecBase::data).template for_alternative<6>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintSpecBase::Data::kLinear:
      proto_field_reader<hstd::ext::kiwi_ir::proto::LinearConstraintBase, hstd::ext::kiwi_ir::LinearConstraintBase, false, true>::read(out.data().linear(), in.for_field(&hstd::ext::kiwi_ir::ConstraintSpecBase::data).template for_alternative<7>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintSpecBase::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintSpecBase, hstd::ext::kiwi_ir::ConstraintSpecBase>::read(hstd::ext::kiwi_ir::proto::ConstraintSpecBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ConstraintSpecBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::ConstraintSpecBase, hstd::ext::kiwi_ir::ConstraintSpecBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintEntryBase, hstd::ext::kiwi_ir::ConstraintEntryBase>::write(hstd::ext::kiwi_ir::proto::ConstraintEntryBase* out, hstd::ext::kiwi_ir::ConstraintEntryBase const& in) {
  switch (in.source.index()) {
    case 0:
      proto_serde<std::string, hstd::Str>::write(out->mutable_source_text(), std::get<0>(in.source));
      break;
    case 1:
      proto_serde<hstd::ext::kiwi_ir::proto::ConstraintSpecBase, hstd::ext::kiwi_ir::ConstraintSpecBase>::write(out->mutable_constraint(), std::get<1>(in.source));
      break;
  }
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::ConstraintBaseData>, hstd::Vec<hstd::ext::kiwi_ir::ConstraintBaseData>>::write(out->mutable_lowered(), in.lowered);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintEntryBase, hstd::ext::kiwi_ir::ConstraintEntryBase>::read_fields(hstd::ext::kiwi_ir::proto::ConstraintEntryBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ConstraintEntryBase> in) {
  switch (out.source_case()) {
    case hstd::ext::kiwi_ir::proto::ConstraintEntryBase::kSourceText:
      proto_field_reader<std::string, hstd::Str, false, true>::read(out.source_text(), in.for_field(&hstd::ext::kiwi_ir::ConstraintEntryBase::source).template for_alternative<0>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintEntryBase::kConstraint:
      proto_field_reader<hstd::ext::kiwi_ir::proto::ConstraintSpecBase, hstd::ext::kiwi_ir::ConstraintSpecBase, false, true>::read(out.constraint(), in.for_field(&hstd::ext::kiwi_ir::ConstraintEntryBase::source).template for_alternative<1>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintEntryBase::SOURCE_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::ConstraintBaseData>, hstd::Vec<hstd::ext::kiwi_ir::ConstraintBaseData>, false, false>::read(out.lowered(), in.for_field(&hstd::ext::kiwi_ir::ConstraintEntryBase::lowered), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintEntryBase, hstd::ext::kiwi_ir::ConstraintEntryBase>::read(hstd::ext::kiwi_ir::proto::ConstraintEntryBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ConstraintEntryBase> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::ConstraintEntryBase, hstd::ext::kiwi_ir::ConstraintEntryBase>::read(out, in, &read_fields);
}

/* clang-format on */
