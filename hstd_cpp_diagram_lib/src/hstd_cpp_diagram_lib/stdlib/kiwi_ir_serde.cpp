/* clang-format off */
/* Auto-generated file for model hstd.ext.kiwi_ir */
#if None
#include <hstd_cpp_diagram_lib/kiwi/kiwi_ir_serde.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AnchorSpec, hstd::ext::kiwi_ir::AnchorSpec>::write(hstd::ext::kiwi_ir::proto::AnchorSpec* out, hstd::ext::kiwi_ir::AnchorSpec const& in) {
  out->set_x(static_cast<hstd::ext::kiwi_ir::proto::Anchor>(in.x));
  out->set_y(static_cast<hstd::ext::kiwi_ir::proto::Anchor>(in.y));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AnchorSpec, hstd::ext::kiwi_ir::AnchorSpec>::read_fields(hstd::ext::kiwi_ir::proto::AnchorSpec const& out, proto_write_accessor<hstd::ext::kiwi_ir::AnchorSpec> in) {
  proto_field_reader<hstd::ext::kiwi_ir::proto::Anchor, hstd::ext::kiwi_ir::Anchor, true, false>::read(out.x(), in.for_field(&hstd::ext::kiwi_ir::AnchorSpec::x), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Anchor, hstd::ext::kiwi_ir::Anchor, true, false>::read(out.y(), in.for_field(&hstd::ext::kiwi_ir::AnchorSpec::y), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AnchorSpec, hstd::ext::kiwi_ir::AnchorSpec>::read(hstd::ext::kiwi_ir::proto::AnchorSpec const& out, proto_write_accessor<hstd::ext::kiwi_ir::AnchorSpec> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::AnchorSpec, hstd::ext::kiwi_ir::AnchorSpec>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec2Side, hstd::ext::kiwi_ir::RectSpec2Side>::write(hstd::ext::kiwi_ir::proto::RectSpec2Side* out, hstd::ext::kiwi_ir::RectSpec2Side const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_rect_id(), in.rect_id);
  out->set_min_anchor(static_cast<hstd::ext::kiwi_ir::proto::Anchor>(in.min_anchor));
  out->set_max_anchor(static_cast<hstd::ext::kiwi_ir::proto::Anchor>(in.max_anchor));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec2Side, hstd::ext::kiwi_ir::RectSpec2Side>::read_fields(hstd::ext::kiwi_ir::proto::RectSpec2Side const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec2Side> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rect_id(), in.for_field(&hstd::ext::kiwi_ir::RectSpec2Side::rect_id), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Anchor, hstd::ext::kiwi_ir::Anchor, true, false>::read(out.min_anchor(), in.for_field(&hstd::ext::kiwi_ir::RectSpec2Side::min_anchor), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Anchor, hstd::ext::kiwi_ir::Anchor, true, false>::read(out.max_anchor(), in.for_field(&hstd::ext::kiwi_ir::RectSpec2Side::max_anchor), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec2Side, hstd::ext::kiwi_ir::RectSpec2Side>::read(hstd::ext::kiwi_ir::proto::RectSpec2Side const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec2Side> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::RectSpec2Side, hstd::ext::kiwi_ir::RectSpec2Side>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1Side, hstd::ext::kiwi_ir::RectSpec1Side>::write(hstd::ext::kiwi_ir::proto::RectSpec1Side* out, hstd::ext::kiwi_ir::RectSpec1Side const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_rect_id(), in.rect_id);
  out->set_anchor(static_cast<hstd::ext::kiwi_ir::proto::Anchor>(in.anchor));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1Side, hstd::ext::kiwi_ir::RectSpec1Side>::read_fields(hstd::ext::kiwi_ir::proto::RectSpec1Side const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec1Side> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rect_id(), in.for_field(&hstd::ext::kiwi_ir::RectSpec1Side::rect_id), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Anchor, hstd::ext::kiwi_ir::Anchor, true, false>::read(out.anchor(), in.for_field(&hstd::ext::kiwi_ir::RectSpec1Side::anchor), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1Side, hstd::ext::kiwi_ir::RectSpec1Side>::read(hstd::ext::kiwi_ir::proto::RectSpec1Side const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec1Side> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::RectSpec1Side, hstd::ext::kiwi_ir::RectSpec1Side>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::KiwiTerm, hstd::ext::kiwi_ir::KiwiTerm>::write(hstd::ext::kiwi_ir::proto::KiwiTerm* out, hstd::ext::kiwi_ir::KiwiTerm const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_variable(), in.variable);
  out->set_coefficient(in.coefficient);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::KiwiTerm, hstd::ext::kiwi_ir::KiwiTerm>::read_fields(hstd::ext::kiwi_ir::proto::KiwiTerm const& out, proto_write_accessor<hstd::ext::kiwi_ir::KiwiTerm> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.variable(), in.for_field(&hstd::ext::kiwi_ir::KiwiTerm::variable), true);
  proto_field_reader<double, double, true, false>::read(out.coefficient(), in.for_field(&hstd::ext::kiwi_ir::KiwiTerm::coefficient), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::KiwiTerm, hstd::ext::kiwi_ir::KiwiTerm>::read(hstd::ext::kiwi_ir::proto::KiwiTerm const& out, proto_write_accessor<hstd::ext::kiwi_ir::KiwiTerm> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::KiwiTerm, hstd::ext::kiwi_ir::KiwiTerm>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::KiwiExpression, hstd::ext::kiwi_ir::KiwiExpression>::write(hstd::ext::kiwi_ir::proto::KiwiExpression* out, hstd::ext::kiwi_ir::KiwiExpression const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::KiwiTerm>, hstd::Vec<hstd::ext::kiwi_ir::KiwiTerm>>::write(out->mutable_terms(), in.terms);
  out->set_constant(in.constant);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::KiwiExpression, hstd::ext::kiwi_ir::KiwiExpression>::read_fields(hstd::ext::kiwi_ir::proto::KiwiExpression const& out, proto_write_accessor<hstd::ext::kiwi_ir::KiwiExpression> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::KiwiTerm>, hstd::Vec<hstd::ext::kiwi_ir::KiwiTerm>, false, false>::read(out.terms(), in.for_field(&hstd::ext::kiwi_ir::KiwiExpression::terms), true);
  proto_field_reader<double, double, true, false>::read(out.constant(), in.for_field(&hstd::ext::kiwi_ir::KiwiExpression::constant), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::KiwiExpression, hstd::ext::kiwi_ir::KiwiExpression>::read(hstd::ext::kiwi_ir::proto::KiwiExpression const& out, proto_write_accessor<hstd::ext::kiwi_ir::KiwiExpression> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::KiwiExpression, hstd::ext::kiwi_ir::KiwiExpression>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::Expr::Node, hstd::ext::kiwi_ir::Expr::Node>::write(hstd::ext::kiwi_ir::proto::Expr::Node* out, hstd::ext::kiwi_ir::Expr::Node const& in) {
  out->set_kind(static_cast<hstd::ext::kiwi_ir::proto::Expr::Node::Kind>(in.kind));
  if (in.constant) {
    out->set_constant(*in.constant);
  }
  if (in.variable) {
    proto_serde<kiwi::Variable, kiwi::Variable>::write(out->mutable_variable(), *in.variable);
  }
  if (in.kiwi_expr) {
    proto_serde<kiwi::Expression, kiwi::Expression>::write(out->mutable_kiwi_expr(), *in.kiwi_expr);
  }
  if (in.lhs) {
    proto_serde<hstd::ext::kiwi_ir::proto::Expr::Node, hstd::ext::kiwi_ir::Expr::Node>::write(out->mutable_lhs(), *in.lhs);
  }
  if (in.rhs) {
    proto_serde<hstd::ext::kiwi_ir::proto::Expr::Node, hstd::ext::kiwi_ir::Expr::Node>::write(out->mutable_rhs(), *in.rhs);
  }
  out->set_origin_line(in.origin_line);
  proto_serde<std::string, hstd::Str>::write(out->mutable_origin_function(), in.origin_function);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::Expr::Node, hstd::ext::kiwi_ir::Expr::Node>::read_fields(hstd::ext::kiwi_ir::proto::Expr::Node const& out, proto_write_accessor<hstd::ext::kiwi_ir::Expr::Node> in) {
  proto_field_reader<hstd::ext::kiwi_ir::proto::Expr::Node::Kind, hstd::ext::kiwi_ir::Expr::Node::Kind, true, false>::read(out.kind(), in.for_field(&hstd::ext::kiwi_ir::Expr::Node::kind), true);
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.constant(), in.for_field(&hstd::ext::kiwi_ir::Expr::Node::constant), out.has_constant());
  proto_field_reader<hstd::Opt<kiwi::Variable>, hstd::Opt<kiwi::Variable>, false, false>::read(out.variable(), in.for_field(&hstd::ext::kiwi_ir::Expr::Node::variable), out.has_variable());
  proto_field_reader<hstd::Opt<kiwi::Expression>, hstd::Opt<kiwi::Expression>, false, false>::read(out.kiwi_expr(), in.for_field(&hstd::ext::kiwi_ir::Expr::Node::kiwi_expr), out.has_kiwi_expr());
  proto_field_reader<hstd::Opt<hstd::ext::kiwi_ir::proto::Expr::Node>, hstd::Opt<hstd::ext::kiwi_ir::Expr::Node>, false, false>::read(out.lhs(), in.for_field(&hstd::ext::kiwi_ir::Expr::Node::lhs), out.has_lhs());
  proto_field_reader<hstd::Opt<hstd::ext::kiwi_ir::proto::Expr::Node>, hstd::Opt<hstd::ext::kiwi_ir::Expr::Node>, false, false>::read(out.rhs(), in.for_field(&hstd::ext::kiwi_ir::Expr::Node::rhs), out.has_rhs());
  proto_field_reader<int64_t, int64_t, true, false>::read(out.origin_line(), in.for_field(&hstd::ext::kiwi_ir::Expr::Node::origin_line), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.origin_function(), in.for_field(&hstd::ext::kiwi_ir::Expr::Node::origin_function), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::Expr::Node, hstd::ext::kiwi_ir::Expr::Node>::read(hstd::ext::kiwi_ir::proto::Expr::Node const& out, proto_write_accessor<hstd::ext::kiwi_ir::Expr::Node> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::Expr::Node, hstd::ext::kiwi_ir::Expr::Node>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::Expr, hstd::ext::kiwi_ir::Expr>::write(hstd::ext::kiwi_ir::proto::Expr* out, hstd::ext::kiwi_ir::Expr const& in) {
  proto_serde<hstd::ext::kiwi_ir::proto::Expr::Node, hstd::ext::kiwi_ir::Expr::Node>::write(out->mutable_node(), in.node);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::Expr, hstd::ext::kiwi_ir::Expr>::read_fields(hstd::ext::kiwi_ir::proto::Expr const& out, proto_write_accessor<hstd::ext::kiwi_ir::Expr> in) {
  proto_field_reader<hstd::ext::kiwi_ir::proto::Expr::Node, hstd::ext::kiwi_ir::Expr::Node, false, false>::read(out.node(), in.for_field(&hstd::ext::kiwi_ir::Expr::node), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::Expr, hstd::ext::kiwi_ir::Expr>::read(hstd::ext::kiwi_ir::proto::Expr const& out, proto_write_accessor<hstd::ext::kiwi_ir::Expr> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::Expr, hstd::ext::kiwi_ir::Expr>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::Constraint, hstd::ext::kiwi_ir::Constraint>::write(hstd::ext::kiwi_ir::proto::Constraint* out, hstd::ext::kiwi_ir::Constraint const& in) {
  proto_serde<hstd::ext::kiwi_ir::proto::Expr, hstd::ext::kiwi_ir::Expr>::write(out->mutable_lhs(), in.lhs);
  proto_serde<hstd::ext::kiwi_ir::proto::Expr, hstd::ext::kiwi_ir::Expr>::write(out->mutable_rhs(), in.rhs);
  out->set_op(static_cast<hstd::ext::kiwi_ir::proto::Relation>(in.op));
  if (in.strength) {
    out->set_strength(*in.strength);
  }
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::Constraint, hstd::ext::kiwi_ir::Constraint>::read_fields(hstd::ext::kiwi_ir::proto::Constraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::Constraint> in) {
  proto_field_reader<hstd::ext::kiwi_ir::proto::Expr, hstd::ext::kiwi_ir::Expr, false, false>::read(out.lhs(), in.for_field(&hstd::ext::kiwi_ir::Constraint::lhs), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Expr, hstd::ext::kiwi_ir::Expr, false, false>::read(out.rhs(), in.for_field(&hstd::ext::kiwi_ir::Constraint::rhs), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Relation, hstd::ext::kiwi_ir::Relation, true, false>::read(out.op(), in.for_field(&hstd::ext::kiwi_ir::Constraint::op), true);
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::Constraint::strength), out.has_strength());
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::Constraint, hstd::ext::kiwi_ir::Constraint>::read(hstd::ext::kiwi_ir::proto::Constraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::Constraint> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::Constraint, hstd::ext::kiwi_ir::Constraint>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::Rect, hstd::ext::kiwi_ir::Rect>::write(hstd::ext::kiwi_ir::proto::Rect* out, hstd::ext::kiwi_ir::Rect const& in) {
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

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::Rect, hstd::ext::kiwi_ir::Rect>::read_fields(hstd::ext::kiwi_ir::proto::Rect const& out, proto_write_accessor<hstd::ext::kiwi_ir::Rect> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rect_id(), in.for_field(&hstd::ext::kiwi_ir::Rect::rect_id), true);
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.x0(), in.for_field(&hstd::ext::kiwi_ir::Rect::x0), out.has_x0());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.y0(), in.for_field(&hstd::ext::kiwi_ir::Rect::y0), out.has_y0());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.width0(), in.for_field(&hstd::ext::kiwi_ir::Rect::width0), out.has_width0());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.height0(), in.for_field(&hstd::ext::kiwi_ir::Rect::height0), out.has_height0());
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::Rect, hstd::ext::kiwi_ir::Rect>::read(hstd::ext::kiwi_ir::proto::Rect const& out, proto_write_accessor<hstd::ext::kiwi_ir::Rect> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::Rect, hstd::ext::kiwi_ir::Rect>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EdgeDesc, hstd::ext::kiwi_ir::EdgeDesc>::write(hstd::ext::kiwi_ir::proto::EdgeDesc* out, hstd::ext::kiwi_ir::EdgeDesc const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_rect_id(), in.rect_id);
  proto_serde<std::string, hstd::Str>::write(out->mutable_label(), in.label);
  out->set_axis(static_cast<hstd::ext::kiwi_ir::proto::Axis>(in.axis));
  if (in.color) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_color(), *in.color);
  }
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EdgeDesc, hstd::ext::kiwi_ir::EdgeDesc>::read_fields(hstd::ext::kiwi_ir::proto::EdgeDesc const& out, proto_write_accessor<hstd::ext::kiwi_ir::EdgeDesc> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rect_id(), in.for_field(&hstd::ext::kiwi_ir::EdgeDesc::rect_id), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.label(), in.for_field(&hstd::ext::kiwi_ir::EdgeDesc::label), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Axis, hstd::ext::kiwi_ir::Axis, true, false>::read(out.axis(), in.for_field(&hstd::ext::kiwi_ir::EdgeDesc::axis), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.color(), in.for_field(&hstd::ext::kiwi_ir::EdgeDesc::color), out.has_color());
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EdgeDesc, hstd::ext::kiwi_ir::EdgeDesc>::read(hstd::ext::kiwi_ir::proto::EdgeDesc const& out, proto_write_accessor<hstd::ext::kiwi_ir::EdgeDesc> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::EdgeDesc, hstd::ext::kiwi_ir::EdgeDesc>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::Padding, hstd::ext::kiwi_ir::Padding>::write(hstd::ext::kiwi_ir::proto::Padding* out, hstd::ext::kiwi_ir::Padding const& in) {
  out->set_left(in.left);
  out->set_top(in.top);
  out->set_right(in.right);
  out->set_bottom(in.bottom);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::Padding, hstd::ext::kiwi_ir::Padding>::read_fields(hstd::ext::kiwi_ir::proto::Padding const& out, proto_write_accessor<hstd::ext::kiwi_ir::Padding> in) {
  proto_field_reader<double, double, true, false>::read(out.left(), in.for_field(&hstd::ext::kiwi_ir::Padding::left), true);
  proto_field_reader<double, double, true, false>::read(out.top(), in.for_field(&hstd::ext::kiwi_ir::Padding::top), true);
  proto_field_reader<double, double, true, false>::read(out.right(), in.for_field(&hstd::ext::kiwi_ir::Padding::right), true);
  proto_field_reader<double, double, true, false>::read(out.bottom(), in.for_field(&hstd::ext::kiwi_ir::Padding::bottom), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::Padding, hstd::ext::kiwi_ir::Padding>::read(hstd::ext::kiwi_ir::proto::Padding const& out, proto_write_accessor<hstd::ext::kiwi_ir::Padding> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::Padding, hstd::ext::kiwi_ir::Padding>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignSpec, hstd::ext::kiwi_ir::AlignSpec>::write(hstd::ext::kiwi_ir::proto::AlignSpec* out, hstd::ext::kiwi_ir::AlignSpec const& in) {
  out->set_anchor(static_cast<hstd::ext::kiwi_ir::proto::Anchor>(in.anchor));
  out->set_offset(in.offset);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignSpec, hstd::ext::kiwi_ir::AlignSpec>::read_fields(hstd::ext::kiwi_ir::proto::AlignSpec const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignSpec> in) {
  proto_field_reader<hstd::ext::kiwi_ir::proto::Anchor, hstd::ext::kiwi_ir::Anchor, true, false>::read(out.anchor(), in.for_field(&hstd::ext::kiwi_ir::AlignSpec::anchor), true);
  proto_field_reader<double, double, true, false>::read(out.offset(), in.for_field(&hstd::ext::kiwi_ir::AlignSpec::offset), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignSpec, hstd::ext::kiwi_ir::AlignSpec>::read(hstd::ext::kiwi_ir::proto::AlignSpec const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignSpec> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::AlignSpec, hstd::ext::kiwi_ir::AlignSpec>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignItem, hstd::ext::kiwi_ir::AlignItem>::write(hstd::ext::kiwi_ir::proto::AlignItem* out, hstd::ext::kiwi_ir::AlignItem const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_rect_id(), in.rect_id);
  proto_serde<hstd::ext::kiwi_ir::proto::AlignSpec, hstd::ext::kiwi_ir::AlignSpec>::write(out->mutable_spec(), in.spec);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignItem, hstd::ext::kiwi_ir::AlignItem>::read_fields(hstd::ext::kiwi_ir::proto::AlignItem const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignItem> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rect_id(), in.for_field(&hstd::ext::kiwi_ir::AlignItem::rect_id), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::AlignSpec, hstd::ext::kiwi_ir::AlignSpec, false, false>::read(out.spec(), in.for_field(&hstd::ext::kiwi_ir::AlignItem::spec), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignItem, hstd::ext::kiwi_ir::AlignItem>::read(hstd::ext::kiwi_ir::proto::AlignItem const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignItem> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::AlignItem, hstd::ext::kiwi_ir::AlignItem>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignConstraint, hstd::ext::kiwi_ir::AlignConstraint>::write(hstd::ext::kiwi_ir::proto::AlignConstraint* out, hstd::ext::kiwi_ir::AlignConstraint const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::AlignItem>, hstd::Vec<hstd::ext::kiwi_ir::AlignItem>>::write(out->mutable_items(), in.items);
  out->set_strength(static_cast<hstd::ext::kiwi_ir::proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignConstraint, hstd::ext::kiwi_ir::AlignConstraint>::read_fields(hstd::ext::kiwi_ir::proto::AlignConstraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignConstraint> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::AlignItem>, hstd::Vec<hstd::ext::kiwi_ir::AlignItem>, false, false>::read(out.items(), in.for_field(&hstd::ext::kiwi_ir::AlignConstraint::items), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Strength, hstd::ext::kiwi_ir::Strength, true, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::AlignConstraint::strength), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignConstraint, hstd::ext::kiwi_ir::AlignConstraint>::read(hstd::ext::kiwi_ir::proto::AlignConstraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignConstraint> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::AlignConstraint, hstd::ext::kiwi_ir::AlignConstraint>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::SeparateConstraint, hstd::ext::kiwi_ir::SeparateConstraint>::write(hstd::ext::kiwi_ir::proto::SeparateConstraint* out, hstd::ext::kiwi_ir::SeparateConstraint const& in) {
  proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1Side, hstd::ext::kiwi_ir::RectSpec1Side>::write(out->mutable_rect_a(), in.rect_a);
  proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1Side, hstd::ext::kiwi_ir::RectSpec1Side>::write(out->mutable_rect_b(), in.rect_b);
  out->set_offset(in.offset);
  out->set_strength(static_cast<hstd::ext::kiwi_ir::proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::SeparateConstraint, hstd::ext::kiwi_ir::SeparateConstraint>::read_fields(hstd::ext::kiwi_ir::proto::SeparateConstraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::SeparateConstraint> in) {
  proto_field_reader<hstd::ext::kiwi_ir::proto::RectSpec1Side, hstd::ext::kiwi_ir::RectSpec1Side, false, false>::read(out.rect_a(), in.for_field(&hstd::ext::kiwi_ir::SeparateConstraint::rect_a), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::RectSpec1Side, hstd::ext::kiwi_ir::RectSpec1Side, false, false>::read(out.rect_b(), in.for_field(&hstd::ext::kiwi_ir::SeparateConstraint::rect_b), true);
  proto_field_reader<double, double, true, false>::read(out.offset(), in.for_field(&hstd::ext::kiwi_ir::SeparateConstraint::offset), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Strength, hstd::ext::kiwi_ir::Strength, true, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::SeparateConstraint::strength), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::SeparateConstraint, hstd::ext::kiwi_ir::SeparateConstraint>::read(hstd::ext::kiwi_ir::proto::SeparateConstraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::SeparateConstraint> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::SeparateConstraint, hstd::ext::kiwi_ir::SeparateConstraint>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1SideGroup, hstd::ext::kiwi_ir::RectSpec1SideGroup>::write(hstd::ext::kiwi_ir::proto::RectSpec1SideGroup* out, hstd::ext::kiwi_ir::RectSpec1SideGroup const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::RectSpec1Side>, hstd::Vec<hstd::ext::kiwi_ir::RectSpec1Side>>::write(out->mutable_items(), in.items);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1SideGroup, hstd::ext::kiwi_ir::RectSpec1SideGroup>::read_fields(hstd::ext::kiwi_ir::proto::RectSpec1SideGroup const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec1SideGroup> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::RectSpec1Side>, hstd::Vec<hstd::ext::kiwi_ir::RectSpec1Side>, false, false>::read(out.items(), in.for_field(&hstd::ext::kiwi_ir::RectSpec1SideGroup::items), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1SideGroup, hstd::ext::kiwi_ir::RectSpec1SideGroup>::read(hstd::ext::kiwi_ir::proto::RectSpec1SideGroup const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec1SideGroup> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::RectSpec1SideGroup, hstd::ext::kiwi_ir::RectSpec1SideGroup>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::MultiSeparateConstraint, hstd::ext::kiwi_ir::MultiSeparateConstraint>::write(hstd::ext::kiwi_ir::proto::MultiSeparateConstraint* out, hstd::ext::kiwi_ir::MultiSeparateConstraint const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::RectSpec1SideGroup>, hstd::Vec<hstd::ext::kiwi_ir::RectSpec1SideGroup>>::write(out->mutable_groups(), in.groups);
  out->set_step(in.step);
  out->set_strength(static_cast<hstd::ext::kiwi_ir::proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::MultiSeparateConstraint, hstd::ext::kiwi_ir::MultiSeparateConstraint>::read_fields(hstd::ext::kiwi_ir::proto::MultiSeparateConstraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::MultiSeparateConstraint> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::RectSpec1SideGroup>, hstd::Vec<hstd::ext::kiwi_ir::RectSpec1SideGroup>, false, false>::read(out.groups(), in.for_field(&hstd::ext::kiwi_ir::MultiSeparateConstraint::groups), true);
  proto_field_reader<double, double, true, false>::read(out.step(), in.for_field(&hstd::ext::kiwi_ir::MultiSeparateConstraint::step), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Strength, hstd::ext::kiwi_ir::Strength, true, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::MultiSeparateConstraint::strength), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::MultiSeparateConstraint, hstd::ext::kiwi_ir::MultiSeparateConstraint>::read(hstd::ext::kiwi_ir::proto::MultiSeparateConstraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::MultiSeparateConstraint> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::MultiSeparateConstraint, hstd::ext::kiwi_ir::MultiSeparateConstraint>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ParentWrapConstraint, hstd::ext::kiwi_ir::ParentWrapConstraint>::write(hstd::ext::kiwi_ir::proto::ParentWrapConstraint* out, hstd::ext::kiwi_ir::ParentWrapConstraint const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_parent_rect_id(), in.parent_rect_id);
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_nested_rect_ids(), in.nested_rect_ids);
  proto_serde<hstd::ext::kiwi_ir::proto::Padding, hstd::ext::kiwi_ir::Padding>::write(out->mutable_pad(), in.pad);
  out->set_strength(static_cast<hstd::ext::kiwi_ir::proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ParentWrapConstraint, hstd::ext::kiwi_ir::ParentWrapConstraint>::read_fields(hstd::ext::kiwi_ir::proto::ParentWrapConstraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::ParentWrapConstraint> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.parent_rect_id(), in.for_field(&hstd::ext::kiwi_ir::ParentWrapConstraint::parent_rect_id), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.nested_rect_ids(), in.for_field(&hstd::ext::kiwi_ir::ParentWrapConstraint::nested_rect_ids), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Padding, hstd::ext::kiwi_ir::Padding, false, false>::read(out.pad(), in.for_field(&hstd::ext::kiwi_ir::ParentWrapConstraint::pad), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Strength, hstd::ext::kiwi_ir::Strength, true, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::ParentWrapConstraint::strength), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ParentWrapConstraint, hstd::ext::kiwi_ir::ParentWrapConstraint>::read(hstd::ext::kiwi_ir::proto::ParentWrapConstraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::ParentWrapConstraint> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::ParentWrapConstraint, hstd::ext::kiwi_ir::ParentWrapConstraint>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RelDimensionSpec, hstd::ext::kiwi_ir::RelDimensionSpec>::write(hstd::ext::kiwi_ir::proto::RelDimensionSpec* out, hstd::ext::kiwi_ir::RelDimensionSpec const& in) {
  if (in.size_factor) {
    out->set_size_factor(*in.size_factor);
  }
  if (in.relative_offset) {
    out->set_relative_offset(*in.relative_offset);
  }
  out->set_absolute_offset(in.absolute_offset);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RelDimensionSpec, hstd::ext::kiwi_ir::RelDimensionSpec>::read_fields(hstd::ext::kiwi_ir::proto::RelDimensionSpec const& out, proto_write_accessor<hstd::ext::kiwi_ir::RelDimensionSpec> in) {
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.size_factor(), in.for_field(&hstd::ext::kiwi_ir::RelDimensionSpec::size_factor), out.has_size_factor());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.relative_offset(), in.for_field(&hstd::ext::kiwi_ir::RelDimensionSpec::relative_offset), out.has_relative_offset());
  proto_field_reader<double, double, true, false>::read(out.absolute_offset(), in.for_field(&hstd::ext::kiwi_ir::RelDimensionSpec::absolute_offset), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RelDimensionSpec, hstd::ext::kiwi_ir::RelDimensionSpec>::read(hstd::ext::kiwi_ir::proto::RelDimensionSpec const& out, proto_write_accessor<hstd::ext::kiwi_ir::RelDimensionSpec> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::RelDimensionSpec, hstd::ext::kiwi_ir::RelDimensionSpec>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RelativeConstraint, hstd::ext::kiwi_ir::RelativeConstraint>::write(hstd::ext::kiwi_ir::proto::RelativeConstraint* out, hstd::ext::kiwi_ir::RelativeConstraint const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_relative_rect_id(), in.relative_rect_id);
  proto_serde<std::string, hstd::Str>::write(out->mutable_fixed_rect_id(), in.fixed_rect_id);
  proto_serde<hstd::ext::kiwi_ir::proto::RelDimensionSpec, hstd::ext::kiwi_ir::RelDimensionSpec>::write(out->mutable_x_dim(), in.x_dim);
  proto_serde<hstd::ext::kiwi_ir::proto::RelDimensionSpec, hstd::ext::kiwi_ir::RelDimensionSpec>::write(out->mutable_y_dim(), in.y_dim);
  proto_serde<hstd::ext::kiwi_ir::proto::AnchorSpec, hstd::ext::kiwi_ir::AnchorSpec>::write(out->mutable_anchor_fixed(), in.anchor_fixed);
  proto_serde<hstd::ext::kiwi_ir::proto::AnchorSpec, hstd::ext::kiwi_ir::AnchorSpec>::write(out->mutable_anchor_relative(), in.anchor_relative);
  out->set_strength(static_cast<hstd::ext::kiwi_ir::proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RelativeConstraint, hstd::ext::kiwi_ir::RelativeConstraint>::read_fields(hstd::ext::kiwi_ir::proto::RelativeConstraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::RelativeConstraint> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.relative_rect_id(), in.for_field(&hstd::ext::kiwi_ir::RelativeConstraint::relative_rect_id), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.fixed_rect_id(), in.for_field(&hstd::ext::kiwi_ir::RelativeConstraint::fixed_rect_id), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::RelDimensionSpec, hstd::ext::kiwi_ir::RelDimensionSpec, false, false>::read(out.x_dim(), in.for_field(&hstd::ext::kiwi_ir::RelativeConstraint::x_dim), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::RelDimensionSpec, hstd::ext::kiwi_ir::RelDimensionSpec, false, false>::read(out.y_dim(), in.for_field(&hstd::ext::kiwi_ir::RelativeConstraint::y_dim), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::AnchorSpec, hstd::ext::kiwi_ir::AnchorSpec, false, false>::read(out.anchor_fixed(), in.for_field(&hstd::ext::kiwi_ir::RelativeConstraint::anchor_fixed), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::AnchorSpec, hstd::ext::kiwi_ir::AnchorSpec, false, false>::read(out.anchor_relative(), in.for_field(&hstd::ext::kiwi_ir::RelativeConstraint::anchor_relative), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Strength, hstd::ext::kiwi_ir::Strength, true, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::RelativeConstraint::strength), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RelativeConstraint, hstd::ext::kiwi_ir::RelativeConstraint>::read(hstd::ext::kiwi_ir::proto::RelativeConstraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::RelativeConstraint> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::RelativeConstraint, hstd::ext::kiwi_ir::RelativeConstraint>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EvenGapConstraint, hstd::ext::kiwi_ir::EvenGapConstraint>::write(hstd::ext::kiwi_ir::proto::EvenGapConstraint* out, hstd::ext::kiwi_ir::EvenGapConstraint const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::RectSpec2Side>, hstd::Vec<hstd::ext::kiwi_ir::RectSpec2Side>>::write(out->mutable_rects_spec(), in.rects_spec);
  out->set_strength(static_cast<hstd::ext::kiwi_ir::proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EvenGapConstraint, hstd::ext::kiwi_ir::EvenGapConstraint>::read_fields(hstd::ext::kiwi_ir::proto::EvenGapConstraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::EvenGapConstraint> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::RectSpec2Side>, hstd::Vec<hstd::ext::kiwi_ir::RectSpec2Side>, false, false>::read(out.rects_spec(), in.for_field(&hstd::ext::kiwi_ir::EvenGapConstraint::rects_spec), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Strength, hstd::ext::kiwi_ir::Strength, true, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::EvenGapConstraint::strength), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EvenGapConstraint, hstd::ext::kiwi_ir::EvenGapConstraint>::read(hstd::ext::kiwi_ir::proto::EvenGapConstraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::EvenGapConstraint> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::EvenGapConstraint, hstd::ext::kiwi_ir::EvenGapConstraint>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EqualSizeConstraint, hstd::ext::kiwi_ir::EqualSizeConstraint>::write(hstd::ext::kiwi_ir::proto::EqualSizeConstraint* out, hstd::ext::kiwi_ir::EqualSizeConstraint const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_rect_a_id(), in.rect_a_id);
  proto_serde<std::string, hstd::Str>::write(out->mutable_rect_b_id(), in.rect_b_id);
  out->set_match_width(in.match_width);
  out->set_match_height(in.match_height);
  out->set_strength(static_cast<hstd::ext::kiwi_ir::proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EqualSizeConstraint, hstd::ext::kiwi_ir::EqualSizeConstraint>::read_fields(hstd::ext::kiwi_ir::proto::EqualSizeConstraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::EqualSizeConstraint> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rect_a_id(), in.for_field(&hstd::ext::kiwi_ir::EqualSizeConstraint::rect_a_id), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rect_b_id(), in.for_field(&hstd::ext::kiwi_ir::EqualSizeConstraint::rect_b_id), true);
  proto_field_reader<bool, bool, true, false>::read(out.match_width(), in.for_field(&hstd::ext::kiwi_ir::EqualSizeConstraint::match_width), true);
  proto_field_reader<bool, bool, true, false>::read(out.match_height(), in.for_field(&hstd::ext::kiwi_ir::EqualSizeConstraint::match_height), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Strength, hstd::ext::kiwi_ir::Strength, true, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::EqualSizeConstraint::strength), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EqualSizeConstraint, hstd::ext::kiwi_ir::EqualSizeConstraint>::read(hstd::ext::kiwi_ir::proto::EqualSizeConstraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::EqualSizeConstraint> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::EqualSizeConstraint, hstd::ext::kiwi_ir::EqualSizeConstraint>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::LinearConstraint, hstd::ext::kiwi_ir::LinearConstraint>::write(hstd::ext::kiwi_ir::proto::LinearConstraint* out, hstd::ext::kiwi_ir::LinearConstraint const& in) {
  proto_serde<hstd::ext::kiwi_ir::proto::Expr, hstd::ext::kiwi_ir::Expr>::write(out->mutable_left(), in.left);
  out->set_relation(static_cast<hstd::ext::kiwi_ir::proto::Relation>(in.relation));
  proto_serde<hstd::ext::kiwi_ir::proto::Expr, hstd::ext::kiwi_ir::Expr>::write(out->mutable_right(), in.right);
  out->set_strength(static_cast<hstd::ext::kiwi_ir::proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::LinearConstraint, hstd::ext::kiwi_ir::LinearConstraint>::read_fields(hstd::ext::kiwi_ir::proto::LinearConstraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::LinearConstraint> in) {
  proto_field_reader<hstd::ext::kiwi_ir::proto::Expr, hstd::ext::kiwi_ir::Expr, false, false>::read(out.left(), in.for_field(&hstd::ext::kiwi_ir::LinearConstraint::left), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Relation, hstd::ext::kiwi_ir::Relation, true, false>::read(out.relation(), in.for_field(&hstd::ext::kiwi_ir::LinearConstraint::relation), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Expr, hstd::ext::kiwi_ir::Expr, false, false>::read(out.right(), in.for_field(&hstd::ext::kiwi_ir::LinearConstraint::right), true);
  proto_field_reader<hstd::ext::kiwi_ir::proto::Strength, hstd::ext::kiwi_ir::Strength, true, false>::read(out.strength(), in.for_field(&hstd::ext::kiwi_ir::LinearConstraint::strength), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::LinearConstraint, hstd::ext::kiwi_ir::LinearConstraint>::read(hstd::ext::kiwi_ir::proto::LinearConstraint const& out, proto_write_accessor<hstd::ext::kiwi_ir::LinearConstraint> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::LinearConstraint, hstd::ext::kiwi_ir::LinearConstraint>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintSpec, hstd::ext::kiwi_ir::ConstraintSpec>::write(hstd::ext::kiwi_ir::proto::ConstraintSpec* out, hstd::ext::kiwi_ir::ConstraintSpec const& in) {
  switch (in.kind.index()) {
    case 0:
      proto_serde<hstd::ext::kiwi_ir::proto::AlignConstraint, hstd::ext::kiwi_ir::AlignConstraint>::write(out->mutable_kind()->mutable_alignconstraint(), std::get<0>(in.kind));
      break;
    case 1:
      proto_serde<hstd::ext::kiwi_ir::proto::SeparateConstraint, hstd::ext::kiwi_ir::SeparateConstraint>::write(out->mutable_kind()->mutable_separateconstraint(), std::get<1>(in.kind));
      break;
    case 2:
      proto_serde<hstd::ext::kiwi_ir::proto::MultiSeparateConstraint, hstd::ext::kiwi_ir::MultiSeparateConstraint>::write(out->mutable_kind()->mutable_multiseparateconstraint(), std::get<2>(in.kind));
      break;
    case 3:
      proto_serde<hstd::ext::kiwi_ir::proto::ParentWrapConstraint, hstd::ext::kiwi_ir::ParentWrapConstraint>::write(out->mutable_kind()->mutable_parentwrapconstraint(), std::get<3>(in.kind));
      break;
    case 4:
      proto_serde<hstd::ext::kiwi_ir::proto::RelativeConstraint, hstd::ext::kiwi_ir::RelativeConstraint>::write(out->mutable_kind()->mutable_relativeconstraint(), std::get<4>(in.kind));
      break;
    case 5:
      proto_serde<hstd::ext::kiwi_ir::proto::EvenGapConstraint, hstd::ext::kiwi_ir::EvenGapConstraint>::write(out->mutable_kind()->mutable_evengapconstraint(), std::get<5>(in.kind));
      break;
    case 6:
      proto_serde<hstd::ext::kiwi_ir::proto::EqualSizeConstraint, hstd::ext::kiwi_ir::EqualSizeConstraint>::write(out->mutable_kind()->mutable_equalsizeconstraint(), std::get<6>(in.kind));
      break;
    case 7:
      proto_serde<hstd::ext::kiwi_ir::proto::LinearConstraint, hstd::ext::kiwi_ir::LinearConstraint>::write(out->mutable_kind()->mutable_linearconstraint(), std::get<7>(in.kind));
      break;
  }
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintSpec, hstd::ext::kiwi_ir::ConstraintSpec>::read_fields(hstd::ext::kiwi_ir::proto::ConstraintSpec const& out, proto_write_accessor<hstd::ext::kiwi_ir::ConstraintSpec> in) {
  switch (out.kind().kind_case()) {
    case hstd::ext::kiwi_ir::proto::ConstraintSpec::Data::kAlignconstraint:
      proto_field_reader<hstd::ext::kiwi_ir::proto::AlignConstraint, hstd::ext::kiwi_ir::AlignConstraint, false, true>::read(out.kind().alignconstraint(), in.for_field(&hstd::ext::kiwi_ir::ConstraintSpec::kind).template for_alternative<0>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintSpec::Data::kSeparateconstraint:
      proto_field_reader<hstd::ext::kiwi_ir::proto::SeparateConstraint, hstd::ext::kiwi_ir::SeparateConstraint, false, true>::read(out.kind().separateconstraint(), in.for_field(&hstd::ext::kiwi_ir::ConstraintSpec::kind).template for_alternative<1>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintSpec::Data::kMultiseparateconstraint:
      proto_field_reader<hstd::ext::kiwi_ir::proto::MultiSeparateConstraint, hstd::ext::kiwi_ir::MultiSeparateConstraint, false, true>::read(out.kind().multiseparateconstraint(), in.for_field(&hstd::ext::kiwi_ir::ConstraintSpec::kind).template for_alternative<2>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintSpec::Data::kParentwrapconstraint:
      proto_field_reader<hstd::ext::kiwi_ir::proto::ParentWrapConstraint, hstd::ext::kiwi_ir::ParentWrapConstraint, false, true>::read(out.kind().parentwrapconstraint(), in.for_field(&hstd::ext::kiwi_ir::ConstraintSpec::kind).template for_alternative<3>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintSpec::Data::kRelativeconstraint:
      proto_field_reader<hstd::ext::kiwi_ir::proto::RelativeConstraint, hstd::ext::kiwi_ir::RelativeConstraint, false, true>::read(out.kind().relativeconstraint(), in.for_field(&hstd::ext::kiwi_ir::ConstraintSpec::kind).template for_alternative<4>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintSpec::Data::kEvengapconstraint:
      proto_field_reader<hstd::ext::kiwi_ir::proto::EvenGapConstraint, hstd::ext::kiwi_ir::EvenGapConstraint, false, true>::read(out.kind().evengapconstraint(), in.for_field(&hstd::ext::kiwi_ir::ConstraintSpec::kind).template for_alternative<5>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintSpec::Data::kEqualsizeconstraint:
      proto_field_reader<hstd::ext::kiwi_ir::proto::EqualSizeConstraint, hstd::ext::kiwi_ir::EqualSizeConstraint, false, true>::read(out.kind().equalsizeconstraint(), in.for_field(&hstd::ext::kiwi_ir::ConstraintSpec::kind).template for_alternative<6>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintSpec::Data::kLinearconstraint:
      proto_field_reader<hstd::ext::kiwi_ir::proto::LinearConstraint, hstd::ext::kiwi_ir::LinearConstraint, false, true>::read(out.kind().linearconstraint(), in.for_field(&hstd::ext::kiwi_ir::ConstraintSpec::kind).template for_alternative<7>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintSpec::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintSpec, hstd::ext::kiwi_ir::ConstraintSpec>::read(hstd::ext::kiwi_ir::proto::ConstraintSpec const& out, proto_write_accessor<hstd::ext::kiwi_ir::ConstraintSpec> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::ConstraintSpec, hstd::ext::kiwi_ir::ConstraintSpec>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintEntry, hstd::ext::kiwi_ir::ConstraintEntry>::write(hstd::ext::kiwi_ir::proto::ConstraintEntry* out, hstd::ext::kiwi_ir::ConstraintEntry const& in) {
  switch (in.source.index()) {
    case 0:
      proto_serde<std::string, hstd::Str>::write(out->mutable_string(), std::get<0>(in.source));
      break;
    case 1:
      proto_serde<hstd::ext::kiwi_ir::proto::ConstraintSpec, hstd::ext::kiwi_ir::ConstraintSpec>::write(out->mutable_constraintspec(), std::get<1>(in.source));
      break;
  }
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::Constraint>, hstd::Vec<hstd::ext::kiwi_ir::Constraint>>::write(out->mutable_lowered(), in.lowered);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintEntry, hstd::ext::kiwi_ir::ConstraintEntry>::read_fields(hstd::ext::kiwi_ir::proto::ConstraintEntry const& out, proto_write_accessor<hstd::ext::kiwi_ir::ConstraintEntry> in) {
  switch (out.source_kind_case()) {
    case hstd::ext::kiwi_ir::proto::ConstraintEntry::kString:
      proto_field_reader<std::string, hstd::Str, false, true>::read(out.string(), in.for_field(&hstd::ext::kiwi_ir::ConstraintEntry::source).template for_alternative<0>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintEntry::kConstraintspec:
      proto_field_reader<hstd::ext::kiwi_ir::proto::ConstraintSpec, hstd::ext::kiwi_ir::ConstraintSpec, false, true>::read(out.constraintspec(), in.for_field(&hstd::ext::kiwi_ir::ConstraintEntry::source).template for_alternative<1>(), true);
      break;
    case hstd::ext::kiwi_ir::proto::ConstraintEntry::SOURCE_KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::kiwi_ir::proto::Constraint>, hstd::Vec<hstd::ext::kiwi_ir::Constraint>, false, false>::read(out.lowered(), in.for_field(&hstd::ext::kiwi_ir::ConstraintEntry::lowered), true);
}

void hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintEntry, hstd::ext::kiwi_ir::ConstraintEntry>::read(hstd::ext::kiwi_ir::proto::ConstraintEntry const& out, proto_write_accessor<hstd::ext::kiwi_ir::ConstraintEntry> in) {
  proto_record_reader<hstd::ext::kiwi_ir::proto::ConstraintEntry, hstd::ext::kiwi_ir::ConstraintEntry>::read(out, in, &read_fields);
}

#endif
/* clang-format on */
