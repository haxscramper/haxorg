#pragma once

#include <hstd_cpp_diagram_lib/kiwi/kiwi_ir.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>

namespace hstd::serde {
template <>
struct proto_serde<
    hstd::ext::kiwi_ir::proto::AnchorSpec,
    hstd::ext::kiwi_ir::AnchorSpec> {
    static void write(
        hstd::ext::kiwi_ir::proto::AnchorSpec* out,
        hstd::ext::kiwi_ir::AnchorSpec const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::AnchorSpec const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::AnchorSpec> in);
    static void read(
        hstd::ext::kiwi_ir::proto::AnchorSpec const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::AnchorSpec> in);
};

template <>
struct proto_serde<
    hstd::ext::kiwi_ir::proto::RectSpec2Side,
    hstd::ext::kiwi_ir::RectSpec2Side> {
    static void write(
        hstd::ext::kiwi_ir::proto::RectSpec2Side* out,
        hstd::ext::kiwi_ir::RectSpec2Side const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::RectSpec2Side const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::RectSpec2Side> in);
    static void read(
        hstd::ext::kiwi_ir::proto::RectSpec2Side const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::RectSpec2Side> in);
};

template <>
struct proto_serde<
    hstd::ext::kiwi_ir::proto::RectSpec1Side,
    hstd::ext::kiwi_ir::RectSpec1Side> {
    static void write(
        hstd::ext::kiwi_ir::proto::RectSpec1Side* out,
        hstd::ext::kiwi_ir::RectSpec1Side const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::RectSpec1Side const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::RectSpec1Side> in);
    static void read(
        hstd::ext::kiwi_ir::proto::RectSpec1Side const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::RectSpec1Side> in);
};

template <>
struct proto_serde<hstd::ext::kiwi_ir::proto::Expr, hstd::ext::kiwi_ir::Expr> {
    static void write(
        hstd::ext::kiwi_ir::proto::Expr* out,
        hstd::ext::kiwi_ir::Expr const&  in);
    static void read(
        hstd::ext::kiwi_ir::proto::Expr const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::Expr> in);
};

template <>
struct proto_serde<
    hstd::ext::kiwi_ir::proto::Constraint,
    hstd::ext::kiwi_ir::Constraint> {
    static void write(
        hstd::ext::kiwi_ir::proto::Constraint* out,
        hstd::ext::kiwi_ir::Constraint const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::Constraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::Constraint> in);
    static void read(
        hstd::ext::kiwi_ir::proto::Constraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::Constraint> in);
};

template <>
struct proto_serde<hstd::ext::kiwi_ir::proto::Rect, hstd::ext::kiwi_ir::Rect> {
    static void write(
        hstd::ext::kiwi_ir::proto::Rect* out,
        hstd::ext::kiwi_ir::Rect const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::Rect const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::Rect> in);
    static void read(
        hstd::ext::kiwi_ir::proto::Rect const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::Rect> in);
};

template <>
struct proto_serde<hstd::ext::kiwi_ir::proto::EdgeDesc, hstd::ext::kiwi_ir::EdgeDesc> {
    static void write(
        hstd::ext::kiwi_ir::proto::EdgeDesc* out,
        hstd::ext::kiwi_ir::EdgeDesc const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::EdgeDesc const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::EdgeDesc> in);
    static void read(
        hstd::ext::kiwi_ir::proto::EdgeDesc const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::EdgeDesc> in);
};

template <>
struct proto_serde<hstd::ext::kiwi_ir::proto::AlignSpec, hstd::ext::kiwi_ir::AlignSpec> {
    static void write(
        hstd::ext::kiwi_ir::proto::AlignSpec* out,
        hstd::ext::kiwi_ir::AlignSpec const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::AlignSpec const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::AlignSpec> in);
    static void read(
        hstd::ext::kiwi_ir::proto::AlignSpec const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::AlignSpec> in);
};

template <>
struct proto_serde<hstd::ext::kiwi_ir::proto::AlignItem, hstd::ext::kiwi_ir::AlignItem> {
    static void write(
        hstd::ext::kiwi_ir::proto::AlignItem* out,
        hstd::ext::kiwi_ir::AlignItem const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::AlignItem const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::AlignItem> in);
    static void read(
        hstd::ext::kiwi_ir::proto::AlignItem const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::AlignItem> in);
};

template <>
struct proto_serde<
    hstd::ext::kiwi_ir::proto::AlignConstraint,
    hstd::ext::kiwi_ir::AlignConstraint> {
    static void write(
        hstd::ext::kiwi_ir::proto::AlignConstraint* out,
        hstd::ext::kiwi_ir::AlignConstraint const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::AlignConstraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::AlignConstraint> in);
    static void read(
        hstd::ext::kiwi_ir::proto::AlignConstraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::AlignConstraint> in);
};

template <>
struct proto_serde<
    hstd::ext::kiwi_ir::proto::SeparateConstraint,
    hstd::ext::kiwi_ir::SeparateConstraint> {
    static void write(
        hstd::ext::kiwi_ir::proto::SeparateConstraint* out,
        hstd::ext::kiwi_ir::SeparateConstraint const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::SeparateConstraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::SeparateConstraint> in);
    static void read(
        hstd::ext::kiwi_ir::proto::SeparateConstraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::SeparateConstraint> in);
};

template <>
struct proto_serde<
    hstd::ext::kiwi_ir::proto::MultiSeparateConstraint,
    hstd::ext::kiwi_ir::MultiSeparateConstraint> {
    static void write(
        hstd::ext::kiwi_ir::proto::MultiSeparateConstraint* out,
        hstd::ext::kiwi_ir::MultiSeparateConstraint const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::MultiSeparateConstraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::MultiSeparateConstraint> in);
    static void read(
        hstd::ext::kiwi_ir::proto::MultiSeparateConstraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::MultiSeparateConstraint> in);
};

template <>
struct proto_serde<
    hstd::ext::kiwi_ir::proto::ParentWrapConstraint,
    hstd::ext::kiwi_ir::ParentWrapConstraint> {
    static void write(
        hstd::ext::kiwi_ir::proto::ParentWrapConstraint* out,
        hstd::ext::kiwi_ir::ParentWrapConstraint const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::ParentWrapConstraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::ParentWrapConstraint> in);
    static void read(
        hstd::ext::kiwi_ir::proto::ParentWrapConstraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::ParentWrapConstraint> in);
};

template <>
struct proto_serde<
    hstd::ext::kiwi_ir::proto::RelDimensionSpec,
    hstd::ext::kiwi_ir::RelDimensionSpec> {
    static void write(
        hstd::ext::kiwi_ir::proto::RelDimensionSpec* out,
        hstd::ext::kiwi_ir::RelDimensionSpec const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::RelDimensionSpec const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::RelDimensionSpec> in);
    static void read(
        hstd::ext::kiwi_ir::proto::RelDimensionSpec const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::RelDimensionSpec> in);
};

template <>
struct proto_serde<
    hstd::ext::kiwi_ir::proto::RelativeConstraint,
    hstd::ext::kiwi_ir::RelativeConstraint> {
    static void write(
        hstd::ext::kiwi_ir::proto::RelativeConstraint* out,
        hstd::ext::kiwi_ir::RelativeConstraint const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::RelativeConstraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::RelativeConstraint> in);
    static void read(
        hstd::ext::kiwi_ir::proto::RelativeConstraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::RelativeConstraint> in);
};

template <>
struct proto_serde<
    hstd::ext::kiwi_ir::proto::EvenGapConstraint,
    hstd::ext::kiwi_ir::EvenGapConstraint> {
    static void write(
        hstd::ext::kiwi_ir::proto::EvenGapConstraint* out,
        hstd::ext::kiwi_ir::EvenGapConstraint const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::EvenGapConstraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::EvenGapConstraint> in);
    static void read(
        hstd::ext::kiwi_ir::proto::EvenGapConstraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::EvenGapConstraint> in);
};

template <>
struct proto_serde<
    hstd::ext::kiwi_ir::proto::EqualSizeConstraint,
    hstd::ext::kiwi_ir::EqualSizeConstraint> {
    static void write(
        hstd::ext::kiwi_ir::proto::EqualSizeConstraint* out,
        hstd::ext::kiwi_ir::EqualSizeConstraint const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::EqualSizeConstraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::EqualSizeConstraint> in);
    static void read(
        hstd::ext::kiwi_ir::proto::EqualSizeConstraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::EqualSizeConstraint> in);
};

template <>
struct proto_serde<
    hstd::ext::kiwi_ir::proto::LinearConstraint,
    hstd::ext::kiwi_ir::LinearConstraint> {
    static void write(
        hstd::ext::kiwi_ir::proto::LinearConstraint* out,
        hstd::ext::kiwi_ir::LinearConstraint const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::LinearConstraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::LinearConstraint> in);
    static void read(
        hstd::ext::kiwi_ir::proto::LinearConstraint const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::LinearConstraint> in);
};

template <>
struct proto_serde<
    hstd::ext::kiwi_ir::proto::ConstraintSpec,
    hstd::SPtr<hstd::ext::kiwi_ir::ConstraintBase>> {
    static void write(
        hstd::ext::kiwi_ir::proto::ConstraintSpec*            out,
        hstd::SPtr<hstd::ext::kiwi_ir::ConstraintBase> const& in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::ConstraintSpec const&                     out,
        proto_write_accessor<hstd::SPtr<hstd::ext::kiwi_ir::ConstraintBase>> in);
    static void read(
        hstd::ext::kiwi_ir::proto::ConstraintSpec const&                     out,
        proto_write_accessor<hstd::SPtr<hstd::ext::kiwi_ir::ConstraintBase>> in);
};

template <>
struct proto_serde<
    hstd::ext::kiwi_ir::proto::ConstraintEntry,
    hstd::ext::kiwi_ir::ConstraintEntry> {
    static void write(
        hstd::ext::kiwi_ir::proto::ConstraintEntry* out,
        hstd::ext::kiwi_ir::ConstraintEntry const&  in);
    static void read_fields(
        hstd::ext::kiwi_ir::proto::ConstraintEntry const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::ConstraintEntry> in);
    static void read(
        hstd::ext::kiwi_ir::proto::ConstraintEntry const&         out,
        proto_write_accessor<hstd::ext::kiwi_ir::ConstraintEntry> in);
};

} // namespace hstd::serde
