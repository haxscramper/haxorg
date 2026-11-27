#include <hstd_cpp_diagram_lib/kiwi/kiwi_ir_serde.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>

using namespace hstd::ext::kiwi_ir;
using namespace hstd::ext;

namespace {

proto::Relation write_relation(kiwi::RelationalOperator op) {
    switch (op) {
        case kiwi::OP_EQ: return proto::RELATION_EQ;
        case kiwi::OP_LE: return proto::RELATION_LE;
        case kiwi::OP_GE: return proto::RELATION_GE;
    }

    throw std::domain_error("Unsupported kiwi relational operator");
}

kiwi::RelationalOperator read_relation(proto::Relation relation) {
    switch (relation) {
        case proto::RELATION_EQ: return kiwi::OP_EQ;
        case proto::RELATION_LE: return kiwi::OP_LE;
        case proto::RELATION_GE: return kiwi::OP_GE;
    }

    throw std::domain_error("Unsupported protobuf relation");
}

} // namespace

void hstd::serde::proto_serde<proto::AnchorSpec, kiwi_ir::AnchorSpec>::write(
    proto::AnchorSpec*         out,
    kiwi_ir::AnchorSpec const& in) {
    out->set_x(static_cast<proto::Anchor>(in.x));
    out->set_y(static_cast<proto::Anchor>(in.y));
}

void hstd::serde::proto_serde<proto::AnchorSpec, kiwi_ir::AnchorSpec>::read_fields(
    proto::AnchorSpec const&                  out,
    proto_write_accessor<kiwi_ir::AnchorSpec> in) {
    proto_field_reader<proto::Anchor, kiwi_ir::Anchor, true, false>::read(
        out.x(), in.for_field(&kiwi_ir::AnchorSpec::x), true);
    proto_field_reader<proto::Anchor, kiwi_ir::Anchor, true, false>::read(
        out.y(), in.for_field(&kiwi_ir::AnchorSpec::y), true);
}

void hstd::serde::proto_serde<proto::AnchorSpec, kiwi_ir::AnchorSpec>::read(
    proto::AnchorSpec const&                  out,
    proto_write_accessor<kiwi_ir::AnchorSpec> in) {
    proto_record_reader<proto::AnchorSpec, kiwi_ir::AnchorSpec>::read(
        out, in, &read_fields);
}

void hstd::serde::proto_serde<proto::RectSpec2Side, kiwi_ir::RectSpec2Side>::write(
    proto::RectSpec2Side*         out,
    kiwi_ir::RectSpec2Side const& in) {
    out->set_rect_id(in.rect_id);
    out->set_min_anchor(static_cast<proto::Anchor>(in.min_anchor));
    out->set_max_anchor(static_cast<proto::Anchor>(in.max_anchor));
}

void hstd::serde::proto_serde<proto::RectSpec2Side, kiwi_ir::RectSpec2Side>::read_fields(
    proto::RectSpec2Side const&                  out,
    proto_write_accessor<kiwi_ir::RectSpec2Side> in) {
    proto_field_reader<std::string, hstd::Str, false, false>::read(
        out.rect_id(), in.for_field(&kiwi_ir::RectSpec2Side::rect_id), true);
    proto_field_reader<proto::Anchor, kiwi_ir::Anchor, true, false>::read(
        out.min_anchor(), in.for_field(&kiwi_ir::RectSpec2Side::min_anchor), true);
    proto_field_reader<proto::Anchor, kiwi_ir::Anchor, true, false>::read(
        out.max_anchor(), in.for_field(&kiwi_ir::RectSpec2Side::max_anchor), true);
}

void hstd::serde::proto_serde<proto::RectSpec2Side, kiwi_ir::RectSpec2Side>::read(
    proto::RectSpec2Side const&                  out,
    proto_write_accessor<kiwi_ir::RectSpec2Side> in) {
    proto_record_reader<proto::RectSpec2Side, kiwi_ir::RectSpec2Side>::read(
        out, in, &read_fields);
}

void hstd::serde::proto_serde<proto::RectSpec1Side, kiwi_ir::RectSpec1Side>::write(
    proto::RectSpec1Side*         out,
    kiwi_ir::RectSpec1Side const& in) {
    out->set_rect_id(in.rect_id);
    out->set_anchor(static_cast<proto::Anchor>(in.anchor));
}

void hstd::serde::proto_serde<proto::RectSpec1Side, kiwi_ir::RectSpec1Side>::read_fields(
    proto::RectSpec1Side const&                  out,
    proto_write_accessor<kiwi_ir::RectSpec1Side> in) {
    proto_field_reader<std::string, hstd::Str, false, false>::read(
        out.rect_id(), in.for_field(&kiwi_ir::RectSpec1Side::rect_id), true);
    proto_field_reader<proto::Anchor, kiwi_ir::Anchor, true, false>::read(
        out.anchor(), in.for_field(&kiwi_ir::RectSpec1Side::anchor), true);
}

void hstd::serde::proto_serde<proto::RectSpec1Side, kiwi_ir::RectSpec1Side>::read(
    proto::RectSpec1Side const&                  out,
    proto_write_accessor<kiwi_ir::RectSpec1Side> in) {
    proto_record_reader<proto::RectSpec1Side, kiwi_ir::RectSpec1Side>::read(
        out, in, &read_fields);
}

void hstd::serde::proto_serde<proto::Expr, kiwi_ir::Expr>::write(
    proto::Expr*         out,
    kiwi_ir::Expr const& in) {
    in.node->writeSerial(out->mutable_node());
}

void hstd::serde::proto_serde<proto::Expr, kiwi_ir::Expr>::read(
    proto::Expr const&                  out,
    proto_write_accessor<kiwi_ir::Expr> in) {
    in.modify([&](kiwi_ir::Expr& value) { value.node = Expr::readNode(out.node()); });
}

void hstd::serde::proto_serde<proto::Constraint, kiwi_ir::Constraint>::write(
    proto::Constraint*         out,
    kiwi_ir::Constraint const& in) {
    hstd::serde::write_serde(out->mutable_lhs(), in.lhs);
    hstd::serde::write_serde(out->mutable_rhs(), in.rhs);
    out->set_op(write_relation(in.op));

    if (in.strength) { out->set_strength(*in.strength); }
}

void hstd::serde::proto_serde<proto::Constraint, kiwi_ir::Constraint>::read_fields(
    proto::Constraint const&                  out,
    proto_write_accessor<kiwi_ir::Constraint> in) {
    proto_field_reader<proto::Expr, kiwi_ir::Expr, false, false>::read(
        out.lhs(), in.for_field(&kiwi_ir::Constraint::lhs), true);
    proto_field_reader<proto::Expr, kiwi_ir::Expr, false, false>::read(
        out.rhs(), in.for_field(&kiwi_ir::Constraint::rhs), true);
    in.for_field(&kiwi_ir::Constraint::op).set(read_relation(out.op()));
    proto_field_reader<double, hstd::Opt<double>, false, false>::read(
        out.strength(), in.for_field(&kiwi_ir::Constraint::strength), out.has_strength());
}

void hstd::serde::proto_serde<proto::Constraint, kiwi_ir::Constraint>::read(
    proto::Constraint const&                  out,
    proto_write_accessor<kiwi_ir::Constraint> in) {
    proto_record_reader<proto::Constraint, kiwi_ir::Constraint>::read(
        out, in, &read_fields);
}

void hstd::serde::proto_serde<proto::Rect, kiwi_ir::Rect>::write(
    proto::Rect*         out,
    kiwi_ir::Rect const& in) {
    out->set_rect_id(in.rect_id);

    if (in.x0) { out->set_x0(*in.x0); }

    if (in.y0) { out->set_y0(*in.y0); }

    if (in.width0) { out->set_width0(*in.width0); }

    if (in.height0) { out->set_height0(*in.height0); }
}

void hstd::serde::proto_serde<proto::Rect, kiwi_ir::Rect>::read_fields(
    proto::Rect const&                  out,
    proto_write_accessor<kiwi_ir::Rect> in) {
    proto_field_reader<std::string, hstd::Str, false, false>::read(
        out.rect_id(), in.for_field(&kiwi_ir::Rect::rect_id), true);
    proto_field_reader<double, hstd::Opt<double>, false, false>::read(
        out.x0(), in.for_field(&kiwi_ir::Rect::x0), out.has_x0());
    proto_field_reader<double, hstd::Opt<double>, false, false>::read(
        out.y0(), in.for_field(&kiwi_ir::Rect::y0), out.has_y0());
    proto_field_reader<double, hstd::Opt<double>, false, false>::read(
        out.width0(), in.for_field(&kiwi_ir::Rect::width0), out.has_width0());
    proto_field_reader<double, hstd::Opt<double>, false, false>::read(
        out.height0(), in.for_field(&kiwi_ir::Rect::height0), out.has_height0());
}

void hstd::serde::proto_serde<proto::Rect, kiwi_ir::Rect>::read(
    proto::Rect const&                  out,
    proto_write_accessor<kiwi_ir::Rect> in) {
    proto_record_reader<proto::Rect, kiwi_ir::Rect>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<proto::EdgeDesc, kiwi_ir::EdgeDesc>::write(
    proto::EdgeDesc*         out,
    kiwi_ir::EdgeDesc const& in) {
    out->set_rect_id(in.rect_id);
    out->set_label(in.label);
    if (in.axis) { out->set_axis(static_cast<proto::Axis>(in.axis.value())); }

    if (in.color) { out->set_color(*in.color); }
}

void hstd::serde::proto_serde<proto::EdgeDesc, kiwi_ir::EdgeDesc>::read_fields(
    proto::EdgeDesc const&                  out,
    proto_write_accessor<kiwi_ir::EdgeDesc> in) {
    proto_field_reader<std::string, hstd::Str, false, false>::read(
        out.rect_id(), in.for_field(&kiwi_ir::EdgeDesc::rect_id), true);
    proto_field_reader<std::string, hstd::Str, false, false>::read(
        out.label(), in.for_field(&kiwi_ir::EdgeDesc::label), true);
    proto_field_reader<proto::Axis, hstd::Opt<kiwi_ir::Axis>, false, false>::read(
        out.axis(), in.for_field(&kiwi_ir::EdgeDesc::axis), true);
    proto_field_reader<std::string, hstd::Opt<hstd::Str>, false, false>::read(
        out.color(), in.for_field(&kiwi_ir::EdgeDesc::color), out.has_color());
}

void hstd::serde::proto_serde<proto::EdgeDesc, kiwi_ir::EdgeDesc>::read(
    proto::EdgeDesc const&                  out,
    proto_write_accessor<kiwi_ir::EdgeDesc> in) {
    proto_record_reader<proto::EdgeDesc, kiwi_ir::EdgeDesc>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<proto::AlignSpec, kiwi_ir::AlignSpec>::write(
    proto::AlignSpec*         out,
    kiwi_ir::AlignSpec const& in) {
    out->set_anchor(static_cast<proto::Anchor>(in.anchor));
    out->set_offset(in.offset);
}

void hstd::serde::proto_serde<proto::AlignSpec, kiwi_ir::AlignSpec>::read_fields(
    proto::AlignSpec const&                  out,
    proto_write_accessor<kiwi_ir::AlignSpec> in) {
    proto_field_reader<proto::Anchor, kiwi_ir::Anchor, true, false>::read(
        out.anchor(), in.for_field(&kiwi_ir::AlignSpec::anchor), true);
    proto_field_reader<double, double, true, false>::read(
        out.offset(), in.for_field(&kiwi_ir::AlignSpec::offset), true);
}

void hstd::serde::proto_serde<proto::AlignSpec, kiwi_ir::AlignSpec>::read(
    proto::AlignSpec const&                  out,
    proto_write_accessor<kiwi_ir::AlignSpec> in) {
    proto_record_reader<proto::AlignSpec, kiwi_ir::AlignSpec>::read(
        out, in, &read_fields);
}

void hstd::serde::proto_serde<proto::AlignItem, kiwi_ir::AlignItem>::write(
    proto::AlignItem*         out,
    kiwi_ir::AlignItem const& in) {
    out->set_rect_id(in.rect_id);
    hstd::serde::write_serde(out->mutable_spec(), in.spec);
}

void hstd::serde::proto_serde<proto::AlignItem, kiwi_ir::AlignItem>::read_fields(
    proto::AlignItem const&                  out,
    proto_write_accessor<kiwi_ir::AlignItem> in) {
    proto_field_reader<std::string, hstd::Str, false, false>::read(
        out.rect_id(), in.for_field(&kiwi_ir::AlignItem::rect_id), true);
    proto_field_reader<proto::AlignSpec, kiwi_ir::AlignSpec, false, false>::read(
        out.spec(), in.for_field(&kiwi_ir::AlignItem::spec), true);
}

void hstd::serde::proto_serde<proto::AlignItem, kiwi_ir::AlignItem>::read(
    proto::AlignItem const&                  out,
    proto_write_accessor<kiwi_ir::AlignItem> in) {
    proto_record_reader<proto::AlignItem, kiwi_ir::AlignItem>::read(
        out, in, &read_fields);
}

void hstd::serde::proto_serde<proto::AlignConstraint, kiwi_ir::AlignConstraint>::write(
    proto::AlignConstraint*         out,
    kiwi_ir::AlignConstraint const& in) {
    out->clear_items();

    for (kiwi_ir::AlignItem const& item : in.items) {
        hstd::serde::write_serde(out->add_items(), item);
    }

    out->set_strength(static_cast<proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<proto::AlignConstraint, kiwi_ir::AlignConstraint>::
    read_fields(
        proto::AlignConstraint const&                  out,
        proto_write_accessor<kiwi_ir::AlignConstraint> in) {
    proto_field_reader<
        ::google::protobuf::RepeatedPtrField<proto::AlignItem>,
        hstd::Vec<kiwi_ir::AlignItem>,
        false,
        false>::read(out.items(), in.for_field(&kiwi_ir::AlignConstraint::items), true);
    proto_field_reader<proto::Strength, kiwi_ir::Strength, true, false>::read(
        out.strength(), in.for_field(&kiwi_ir::ConstraintBase::strength), true);
}

void hstd::serde::proto_serde<proto::AlignConstraint, kiwi_ir::AlignConstraint>::read(
    proto::AlignConstraint const&                  out,
    proto_write_accessor<kiwi_ir::AlignConstraint> in) {
    proto_record_reader<proto::AlignConstraint, kiwi_ir::AlignConstraint>::read(
        out, in, &read_fields);
}

void hstd::serde::proto_serde<proto::SeparateConstraint, kiwi_ir::SeparateConstraint>::
    write(proto::SeparateConstraint* out, kiwi_ir::SeparateConstraint const& in) {
    hstd::serde::write_serde(out->mutable_rect_a(), in.rect_a);
    hstd::serde::write_serde(out->mutable_rect_b(), in.rect_b);
    out->set_offset(in.offset);
    out->set_strength(static_cast<proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<proto::SeparateConstraint, kiwi_ir::SeparateConstraint>::
    read_fields(
        proto::SeparateConstraint const&                  out,
        proto_write_accessor<kiwi_ir::SeparateConstraint> in) {
    proto_field_reader<proto::RectSpec1Side, kiwi_ir::RectSpec1Side, false, false>::read(
        out.rect_a(), in.for_field(&kiwi_ir::SeparateConstraint::rect_a), true);
    proto_field_reader<proto::RectSpec1Side, kiwi_ir::RectSpec1Side, false, false>::read(
        out.rect_b(), in.for_field(&kiwi_ir::SeparateConstraint::rect_b), true);
    proto_field_reader<double, double, true, false>::read(
        out.offset(), in.for_field(&kiwi_ir::SeparateConstraint::offset), true);
    proto_field_reader<proto::Strength, kiwi_ir::Strength, true, false>::read(
        out.strength(), in.for_field(&kiwi_ir::ConstraintBase::strength), true);
}

void hstd::serde::proto_serde<proto::SeparateConstraint, kiwi_ir::SeparateConstraint>::
    read(
        proto::SeparateConstraint const&                  out,
        proto_write_accessor<kiwi_ir::SeparateConstraint> in) {
    proto_record_reader<proto::SeparateConstraint, kiwi_ir::SeparateConstraint>::read(
        out, in, &read_fields);
}

void hstd::serde::
    proto_serde<proto::MultiSeparateConstraint, kiwi_ir::MultiSeparateConstraint>::write(
        proto::MultiSeparateConstraint*         out,
        kiwi_ir::MultiSeparateConstraint const& in) {
    out->clear_groups();

    for (auto const& group : in.groups) {
        auto* serialized_group = out->add_groups();

        for (kiwi_ir::RectSpec1Side const& item : group) {
            hstd::serde::write_serde(serialized_group->add_items(), item);
        }
    }

    out->set_step(in.step);
    out->set_strength(static_cast<proto::Strength>(in.strength));
}

void hstd::serde::
    proto_serde<proto::MultiSeparateConstraint, kiwi_ir::MultiSeparateConstraint>::
        read_fields(
            proto::MultiSeparateConstraint const&                  out,
            proto_write_accessor<kiwi_ir::MultiSeparateConstraint> in) {
    in.for_field(&kiwi_ir::MultiSeparateConstraint::groups)
        .modify([&out](hstd::Vec<hstd::Vec<kiwi_ir::RectSpec1Side>>& groups) {
            groups.clear();
            groups.reserve(out.groups_size());

            for (proto::RectSpec1SideGroup const& serialized_group : out.groups()) {
                hstd::Vec<kiwi_ir::RectSpec1Side> group;
                group.reserve(serialized_group.items_size());

                for (proto::RectSpec1Side const& item : serialized_group.items()) {
                    kiwi_ir::RectSpec1Side value;
                    proto_serde<proto::RectSpec1Side, kiwi_ir::RectSpec1Side>::read(
                        item,
                        proto_write_accessor<kiwi_ir::RectSpec1Side>::for_ref(value));
                    group.push_back(std::move(value));
                }

                groups.push_back(std::move(group));
            }
        });
    proto_field_reader<double, double, true, false>::read(
        out.step(), in.for_field(&kiwi_ir::MultiSeparateConstraint::step), true);
    proto_field_reader<proto::Strength, kiwi_ir::Strength, true, false>::read(
        out.strength(), in.for_field(&kiwi_ir::ConstraintBase::strength), true);
}

void hstd::serde::
    proto_serde<proto::MultiSeparateConstraint, kiwi_ir::MultiSeparateConstraint>::read(
        proto::MultiSeparateConstraint const&                  out,
        proto_write_accessor<kiwi_ir::MultiSeparateConstraint> in) {
    proto_record_reader<
        proto::MultiSeparateConstraint,
        kiwi_ir::MultiSeparateConstraint>::read(out, in, &read_fields);
}

void hstd::serde::
    proto_serde<proto::ParentWrapConstraint, kiwi_ir::ParentWrapConstraint>::write(
        proto::ParentWrapConstraint*         out,
        kiwi_ir::ParentWrapConstraint const& in) {
    out->set_parent_rect_id(in.parent_rect_id);
    out->clear_nested_rect_ids();

    for (auto const& id : in.nested_rect_ids) { out->add_nested_rect_ids(id); }

    out->mutable_pad()->set_left(in.pad.left);
    out->mutable_pad()->set_top(in.pad.top);
    out->mutable_pad()->set_right(in.pad.right);
    out->mutable_pad()->set_bottom(in.pad.bottom);
    out->set_strength(static_cast<proto::Strength>(in.strength));
}

void hstd::serde::
    proto_serde<proto::ParentWrapConstraint, kiwi_ir::ParentWrapConstraint>::read_fields(
        proto::ParentWrapConstraint const&                  out,
        proto_write_accessor<kiwi_ir::ParentWrapConstraint> in) {
    proto_field_reader<std::string, hstd::Str, false, false>::read(
        out.parent_rect_id(),
        in.for_field(&kiwi_ir::ParentWrapConstraint::parent_rect_id),
        true);
    proto_field_reader<
        ::google::protobuf::RepeatedPtrField<std::string>,
        hstd::Vec<hstd::Str>,
        false,
        false>::
        read(
            out.nested_rect_ids(),
            in.for_field(&kiwi_ir::ParentWrapConstraint::nested_rect_ids),
            true);
    in.for_field(&kiwi_ir::ParentWrapConstraint::pad)
        .modify([&out](geometry::Padding& pad) {
            pad.left   = out.pad().left();
            pad.top    = out.pad().top();
            pad.right  = out.pad().right();
            pad.bottom = out.pad().bottom();
        });
    proto_field_reader<proto::Strength, kiwi_ir::Strength, true, false>::read(
        out.strength(), in.for_field(&kiwi_ir::ConstraintBase::strength), true);
}

void hstd::serde::
    proto_serde<proto::ParentWrapConstraint, kiwi_ir::ParentWrapConstraint>::read(
        proto::ParentWrapConstraint const&                  out,
        proto_write_accessor<kiwi_ir::ParentWrapConstraint> in) {
    proto_record_reader<proto::ParentWrapConstraint, kiwi_ir::ParentWrapConstraint>::read(
        out, in, &read_fields);
}

void hstd::serde::proto_serde<proto::RelDimensionSpec, kiwi_ir::RelDimensionSpec>::write(
    proto::RelDimensionSpec*         out,
    kiwi_ir::RelDimensionSpec const& in) {
    if (in.size_factor) { out->set_size_factor(*in.size_factor); }

    if (in.relative_offset) { out->set_relative_offset(*in.relative_offset); }

    out->set_absolute_offset(in.absolute_offset);
}

void hstd::serde::proto_serde<proto::RelDimensionSpec, kiwi_ir::RelDimensionSpec>::
    read_fields(
        proto::RelDimensionSpec const&                  out,
        proto_write_accessor<kiwi_ir::RelDimensionSpec> in) {
    proto_field_reader<double, hstd::Opt<double>, false, false>::read(
        out.size_factor(),
        in.for_field(&kiwi_ir::RelDimensionSpec::size_factor),
        out.has_size_factor());
    proto_field_reader<double, hstd::Opt<double>, false, false>::read(
        out.relative_offset(),
        in.for_field(&kiwi_ir::RelDimensionSpec::relative_offset),
        out.has_relative_offset());
    proto_field_reader<double, double, true, false>::read(
        out.absolute_offset(),
        in.for_field(&kiwi_ir::RelDimensionSpec::absolute_offset),
        true);
}

void hstd::serde::proto_serde<proto::RelDimensionSpec, kiwi_ir::RelDimensionSpec>::read(
    proto::RelDimensionSpec const&                  out,
    proto_write_accessor<kiwi_ir::RelDimensionSpec> in) {
    proto_record_reader<proto::RelDimensionSpec, kiwi_ir::RelDimensionSpec>::read(
        out, in, &read_fields);
}

void hstd::serde::proto_serde<proto::RelativeConstraint, kiwi_ir::RelativeConstraint>::
    write(proto::RelativeConstraint* out, kiwi_ir::RelativeConstraint const& in) {
    out->set_relative_rect_id(in.relative_rect_id);
    out->set_fixed_rect_id(in.fixed_rect_id);
    hstd::serde::write_serde(out->mutable_x_dim(), in.x_dim);
    hstd::serde::write_serde(out->mutable_y_dim(), in.y_dim);
    hstd::serde::write_serde(out->mutable_anchor_fixed(), in.anchor_fixed);
    hstd::serde::write_serde(out->mutable_anchor_relative(), in.anchor_relative);
    out->set_strength(static_cast<proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<proto::RelativeConstraint, kiwi_ir::RelativeConstraint>::
    read_fields(
        proto::RelativeConstraint const&                  out,
        proto_write_accessor<kiwi_ir::RelativeConstraint> in) {
    proto_field_reader<std::string, hstd::Str, false, false>::read(
        out.relative_rect_id(),
        in.for_field(&kiwi_ir::RelativeConstraint::relative_rect_id),
        true);
    proto_field_reader<std::string, hstd::Str, false, false>::read(
        out.fixed_rect_id(),
        in.for_field(&kiwi_ir::RelativeConstraint::fixed_rect_id),
        true);
    proto_field_reader<proto::RelDimensionSpec, kiwi_ir::RelDimensionSpec, false, false>::
        read(out.x_dim(), in.for_field(&kiwi_ir::RelativeConstraint::x_dim), true);
    proto_field_reader<proto::RelDimensionSpec, kiwi_ir::RelDimensionSpec, false, false>::
        read(out.y_dim(), in.for_field(&kiwi_ir::RelativeConstraint::y_dim), true);
    proto_field_reader<proto::AnchorSpec, kiwi_ir::AnchorSpec, false, false>::read(
        out.anchor_fixed(),
        in.for_field(&kiwi_ir::RelativeConstraint::anchor_fixed),
        true);
    proto_field_reader<proto::AnchorSpec, kiwi_ir::AnchorSpec, false, false>::read(
        out.anchor_relative(),
        in.for_field(&kiwi_ir::RelativeConstraint::anchor_relative),
        true);
    proto_field_reader<proto::Strength, kiwi_ir::Strength, true, false>::read(
        out.strength(), in.for_field(&kiwi_ir::ConstraintBase::strength), true);
}

void hstd::serde::proto_serde<proto::RelativeConstraint, kiwi_ir::RelativeConstraint>::
    read(
        proto::RelativeConstraint const&                  out,
        proto_write_accessor<kiwi_ir::RelativeConstraint> in) {
    proto_record_reader<proto::RelativeConstraint, kiwi_ir::RelativeConstraint>::read(
        out, in, &read_fields);
}

void hstd::serde::proto_serde<proto::EvenGapConstraint, kiwi_ir::EvenGapConstraint>::
    write(proto::EvenGapConstraint* out, kiwi_ir::EvenGapConstraint const& in) {
    out->clear_rects_spec();

    for (kiwi_ir::RectSpec2Side const& spec : in.rects_spec) {
        hstd::serde::write_serde(out->add_rects_spec(), spec);
    }

    out->set_strength(static_cast<proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<proto::EvenGapConstraint, kiwi_ir::EvenGapConstraint>::
    read_fields(
        proto::EvenGapConstraint const&                  out,
        proto_write_accessor<kiwi_ir::EvenGapConstraint> in) {
    proto_field_reader<
        ::google::protobuf::RepeatedPtrField<proto::RectSpec2Side>,
        hstd::Vec<kiwi_ir::RectSpec2Side>,
        false,
        false>::
        read(
            out.rects_spec(),
            in.for_field(&kiwi_ir::EvenGapConstraint::rects_spec),
            true);
    proto_field_reader<proto::Strength, kiwi_ir::Strength, true, false>::read(
        out.strength(), in.for_field(&kiwi_ir::ConstraintBase::strength), true);
}

void hstd::serde::proto_serde<proto::EvenGapConstraint, kiwi_ir::EvenGapConstraint>::read(
    proto::EvenGapConstraint const&                  out,
    proto_write_accessor<kiwi_ir::EvenGapConstraint> in) {
    proto_record_reader<proto::EvenGapConstraint, kiwi_ir::EvenGapConstraint>::read(
        out, in, &read_fields);
}

void hstd::serde::proto_serde<proto::EqualSizeConstraint, kiwi_ir::EqualSizeConstraint>::
    write(proto::EqualSizeConstraint* out, kiwi_ir::EqualSizeConstraint const& in) {
    out->set_rect_a_id(in.rect_a_id);
    out->set_rect_b_id(in.rect_b_id);
    out->set_match_width(in.match_width);
    out->set_match_height(in.match_height);
    out->set_strength(static_cast<proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<proto::EqualSizeConstraint, kiwi_ir::EqualSizeConstraint>::
    read_fields(
        proto::EqualSizeConstraint const&                  out,
        proto_write_accessor<kiwi_ir::EqualSizeConstraint> in) {
    proto_field_reader<std::string, hstd::Str, false, false>::read(
        out.rect_a_id(), in.for_field(&kiwi_ir::EqualSizeConstraint::rect_a_id), true);
    proto_field_reader<std::string, hstd::Str, false, false>::read(
        out.rect_b_id(), in.for_field(&kiwi_ir::EqualSizeConstraint::rect_b_id), true);
    proto_field_reader<bool, bool, true, false>::read(
        out.match_width(),
        in.for_field(&kiwi_ir::EqualSizeConstraint::match_width),
        true);
    proto_field_reader<bool, bool, true, false>::read(
        out.match_height(),
        in.for_field(&kiwi_ir::EqualSizeConstraint::match_height),
        true);
    proto_field_reader<proto::Strength, kiwi_ir::Strength, true, false>::read(
        out.strength(), in.for_field(&kiwi_ir::ConstraintBase::strength), true);
}

void hstd::serde::proto_serde<proto::EqualSizeConstraint, kiwi_ir::EqualSizeConstraint>::
    read(
        proto::EqualSizeConstraint const&                  out,
        proto_write_accessor<kiwi_ir::EqualSizeConstraint> in) {
    proto_record_reader<proto::EqualSizeConstraint, kiwi_ir::EqualSizeConstraint>::read(
        out, in, &read_fields);
}

void hstd::serde::proto_serde<proto::LinearConstraint, kiwi_ir::LinearConstraint>::write(
    proto::LinearConstraint*         out,
    kiwi_ir::LinearConstraint const& in) {
    hstd::serde::write_serde(out->mutable_left(), in.left);
    out->set_relation(static_cast<proto::Relation>(in.relation));
    hstd::serde::write_serde(out->mutable_right(), in.right);
    out->set_strength(static_cast<proto::Strength>(in.strength));
}

void hstd::serde::proto_serde<proto::LinearConstraint, kiwi_ir::LinearConstraint>::
    read_fields(
        proto::LinearConstraint const&                  out,
        proto_write_accessor<kiwi_ir::LinearConstraint> in) {
    proto_field_reader<proto::Expr, kiwi_ir::Expr, false, false>::read(
        out.left(), in.for_field(&kiwi_ir::LinearConstraint::left), true);
    proto_field_reader<proto::Relation, kiwi_ir::Relation, true, false>::read(
        out.relation(), in.for_field(&kiwi_ir::LinearConstraint::relation), true);
    proto_field_reader<proto::Expr, kiwi_ir::Expr, false, false>::read(
        out.right(), in.for_field(&kiwi_ir::LinearConstraint::right), true);
    proto_field_reader<proto::Strength, kiwi_ir::Strength, true, false>::read(
        out.strength(), in.for_field(&kiwi_ir::ConstraintBase::strength), true);
}

void hstd::serde::proto_serde<proto::LinearConstraint, kiwi_ir::LinearConstraint>::read(
    proto::LinearConstraint const&                  out,
    proto_write_accessor<kiwi_ir::LinearConstraint> in) {
    proto_record_reader<proto::LinearConstraint, kiwi_ir::LinearConstraint>::read(
        out, in, &read_fields);
}

void hstd::serde::
    proto_serde<proto::ConstraintSpec, hstd::SPtr<kiwi_ir::ConstraintBase>>::write(
        proto::ConstraintSpec*                     out,
        hstd::SPtr<kiwi_ir::ConstraintBase> const& in) {
    auto data = out->mutable_data();
    if (auto value = std::dynamic_pointer_cast<kiwi_ir::AlignConstraint>(in)) {
        hstd::serde::write_serde(data->mutable_align(), *value);
    } else if (auto value = std::dynamic_pointer_cast<kiwi_ir::SeparateConstraint>(in)) {
        hstd::serde::write_serde(data->mutable_separate(), *value);
    } else if (
        auto value = std::dynamic_pointer_cast<kiwi_ir::MultiSeparateConstraint>(in)) {
        hstd::serde::write_serde(data->mutable_multi_separate(), *value);
    } else if (
        auto value = std::dynamic_pointer_cast<kiwi_ir::ParentWrapConstraint>(in)) {
        hstd::serde::write_serde(data->mutable_parent_wrap(), *value);
    } else if (auto value = std::dynamic_pointer_cast<kiwi_ir::RelativeConstraint>(in)) {
        hstd::serde::write_serde(data->mutable_relative(), *value);
    } else if (auto value = std::dynamic_pointer_cast<kiwi_ir::EvenGapConstraint>(in)) {
        hstd::serde::write_serde(data->mutable_even_gap(), *value);
    } else if (auto value = std::dynamic_pointer_cast<kiwi_ir::EqualSizeConstraint>(in)) {
        hstd::serde::write_serde(data->mutable_equal_size(), *value);
    } else if (auto value = std::dynamic_pointer_cast<kiwi_ir::LinearConstraint>(in)) {
        hstd::serde::write_serde(data->mutable_linear(), *value);
    } else {
        throw std::domain_error("Unsupported ConstraintBase subtype");
    }
}

void hstd::serde::
    proto_serde<proto::ConstraintSpec, hstd::SPtr<kiwi_ir::ConstraintBase>>::read_fields(
        proto::ConstraintSpec const&                              out,
        proto_write_accessor<hstd::SPtr<kiwi_ir::ConstraintBase>> in) {
    using Data = proto::ConstraintSpec::Data;
    switch (out.data().kind_case()) {
        case Data::kAlign: {
            auto value = std::make_shared<kiwi_ir::AlignConstraint>(
                hstd::Vec<kiwi_ir::AlignItem>{});
            proto_serde<proto::AlignConstraint, kiwi_ir::AlignConstraint>::read(
                out.data().align(),
                proto_write_accessor<kiwi_ir::AlignConstraint>::for_ref(*value));
            in.set(std::move(value));
            break;
        }

        case Data::kSeparate: {
            auto value = std::make_shared<kiwi_ir::SeparateConstraint>(
                kiwi_ir::RectSpec1Side{}, kiwi_ir::RectSpec1Side{}, 0.0);
            proto_serde<proto::SeparateConstraint, kiwi_ir::SeparateConstraint>::read(
                out.data().separate(),
                proto_write_accessor<kiwi_ir::SeparateConstraint>::for_ref(*value));
            in.set(std::move(value));
            break;
        }

        case Data::kMultiSeparate: {
            auto value = std::make_shared<kiwi_ir::MultiSeparateConstraint>(
                hstd::Vec<hstd::Vec<kiwi_ir::RectSpec1Side>>{}, 0.0);
            proto_serde<
                proto::MultiSeparateConstraint,
                kiwi_ir::MultiSeparateConstraint>::
                read(
                    out.data().multi_separate(),
                    proto_write_accessor<kiwi_ir::MultiSeparateConstraint>::for_ref(
                        *value));
            in.set(std::move(value));
            break;
        }

        case Data::kParentWrap: {
            auto value = std::make_shared<kiwi_ir::ParentWrapConstraint>(
                hstd::Str{}, hstd::Vec<hstd::Str>{});
            proto_serde<proto::ParentWrapConstraint, kiwi_ir::ParentWrapConstraint>::read(
                out.data().parent_wrap(),
                proto_write_accessor<kiwi_ir::ParentWrapConstraint>::for_ref(*value));
            in.set(std::move(value));
            break;
        }

        case Data::kRelative: {
            auto value = std::make_shared<kiwi_ir::RelativeConstraint>(
                hstd::Str{},
                hstd::Str{},
                kiwi_ir::RelDimensionSpec{},
                kiwi_ir::RelDimensionSpec{});
            proto_serde<proto::RelativeConstraint, kiwi_ir::RelativeConstraint>::read(
                out.data().relative(),
                proto_write_accessor<kiwi_ir::RelativeConstraint>::for_ref(*value));
            in.set(std::move(value));
            break;
        }

        case Data::kEvenGap: {
            auto value = std::make_shared<kiwi_ir::EvenGapConstraint>(
                hstd::Vec<kiwi_ir::RectSpec2Side>{});
            proto_serde<proto::EvenGapConstraint, kiwi_ir::EvenGapConstraint>::read(
                out.data().even_gap(),
                proto_write_accessor<kiwi_ir::EvenGapConstraint>::for_ref(*value));
            in.set(std::move(value));
            break;
        }

        case Data::kEqualSize: {
            auto value = std::make_shared<kiwi_ir::EqualSizeConstraint>(
                hstd::Str{}, hstd::Str{});
            proto_serde<proto::EqualSizeConstraint, kiwi_ir::EqualSizeConstraint>::read(
                out.data().equal_size(),
                proto_write_accessor<kiwi_ir::EqualSizeConstraint>::for_ref(*value));
            in.set(std::move(value));
            break;
        }

        case Data::kLinear: {
            auto value = std::make_shared<kiwi_ir::LinearConstraint>(
                kiwi_ir::Expr(0.0), kiwi_ir::Relation::EQ, kiwi_ir::Expr(0.0));
            proto_serde<proto::LinearConstraint, kiwi_ir::LinearConstraint>::read(
                out.data().linear(),
                proto_write_accessor<kiwi_ir::LinearConstraint>::for_ref(*value));
            in.set(std::move(value));
            break;
        }

        case Data::KIND_NOT_SET:
            throw std::domain_error("ConstraintSpec kind is not set");
    }
}

void hstd::serde::
    proto_serde<proto::ConstraintSpec, hstd::SPtr<kiwi_ir::ConstraintBase>>::read(
        proto::ConstraintSpec const&                              out,
        proto_write_accessor<hstd::SPtr<kiwi_ir::ConstraintBase>> in) {
    proto_record_reader<proto::ConstraintSpec, hstd::SPtr<kiwi_ir::ConstraintBase>>::read(
        out, in, &read_fields);
}

void hstd::serde::proto_serde<proto::ConstraintEntry, kiwi_ir::ConstraintEntry>::write(
    proto::ConstraintEntry*         out,
    kiwi_ir::ConstraintEntry const& in) {
    if (std::holds_alternative<hstd::Str>(in.source)) {
        out->set_source_text(std::get<hstd::Str>(in.source));
    } else {
        hstd::serde::write_serde(
            out->mutable_constraint(),
            std::get<hstd::SPtr<kiwi_ir::ConstraintBase>>(in.source));
    }

    out->clear_lowered();

    for (kiwi_ir::Constraint const& constraint : in.lowered) {
        hstd::serde::write_serde(out->add_lowered(), constraint);
    }
}

void hstd::serde::proto_serde<proto::ConstraintEntry, kiwi_ir::ConstraintEntry>::
    read_fields(
        proto::ConstraintEntry const&                  out,
        proto_write_accessor<kiwi_ir::ConstraintEntry> in) {
    switch (out.source_case()) {
        case proto::ConstraintEntry::kSourceText:
            in.for_field(&kiwi_ir::ConstraintEntry::source)
                .template for_alternative<0>()
                .set(out.source_text());
            break;

        case proto::ConstraintEntry::kConstraint: {
            hstd::SPtr<kiwi_ir::ConstraintBase> value;
            proto_serde<proto::ConstraintSpec, hstd::SPtr<kiwi_ir::ConstraintBase>>::read(
                out.constraint(),
                proto_write_accessor<hstd::SPtr<kiwi_ir::ConstraintBase>>::for_ref(
                    value));
            in.for_field(&kiwi_ir::ConstraintEntry::source)
                .template for_alternative<1>()
                .set(std::move(value));
            break;
        }

        case proto::ConstraintEntry::SOURCE_NOT_SET:
            throw std::domain_error("ConstraintEntry source is not set");
    }

    in.for_field(&kiwi_ir::ConstraintEntry::lowered)
        .modify([&out](hstd::Vec<kiwi_ir::Constraint>& lowered) {
            lowered.clear();
            lowered.reserve(out.lowered_size());

            for (proto::Constraint const& constraint : out.lowered()) {
                kiwi_ir::Constraint value(
                    kiwi_ir::Expr(0.0), kiwi_ir::Expr(0.0), kiwi::OP_EQ);
                proto_serde<proto::Constraint, kiwi_ir::Constraint>::read(
                    constraint,
                    proto_write_accessor<kiwi_ir::Constraint>::for_ref(value));
                lowered.push_back(std::move(value));
            }
        });
}

void hstd::serde::proto_serde<proto::ConstraintEntry, kiwi_ir::ConstraintEntry>::read(
    proto::ConstraintEntry const&                  out,
    proto_write_accessor<kiwi_ir::ConstraintEntry> in) {
    proto_record_reader<proto::ConstraintEntry, kiwi_ir::ConstraintEntry>::read(
        out, in, &read_fields);
}
