// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.kiwi_ir */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_diagram_lib/kiwi/kiwi_ir_types.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/stdlib/containers/Variant.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_diagram_lib/kiwi_ir.pb.h>
DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::AnchorSpecBase, hstd::ext::kiwi_ir::AnchorSpecBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AnchorSpecBase, hstd::ext::kiwi_ir::AnchorSpecBase> {
  static void write(hstd::ext::kiwi_ir::proto::AnchorSpecBase* out, hstd::ext::kiwi_ir::AnchorSpecBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::AnchorSpecBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::AnchorSpecBase> in);
  static void read(hstd::ext::kiwi_ir::proto::AnchorSpecBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::AnchorSpecBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::RectSpec2SideBase, hstd::ext::kiwi_ir::RectSpec2SideBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec2SideBase, hstd::ext::kiwi_ir::RectSpec2SideBase> {
  static void write(hstd::ext::kiwi_ir::proto::RectSpec2SideBase* out, hstd::ext::kiwi_ir::RectSpec2SideBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::RectSpec2SideBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec2SideBase> in);
  static void read(hstd::ext::kiwi_ir::proto::RectSpec2SideBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec2SideBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::RectSpec1SideBase, hstd::ext::kiwi_ir::RectSpec1SideBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1SideBase, hstd::ext::kiwi_ir::RectSpec1SideBase> {
  static void write(hstd::ext::kiwi_ir::proto::RectSpec1SideBase* out, hstd::ext::kiwi_ir::RectSpec1SideBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::RectSpec1SideBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec1SideBase> in);
  static void read(hstd::ext::kiwi_ir::proto::RectSpec1SideBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec1SideBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::KiwiTermBase, hstd::ext::kiwi_ir::KiwiTermBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::KiwiTermBase, hstd::ext::kiwi_ir::KiwiTermBase> {
  static void write(hstd::ext::kiwi_ir::proto::KiwiTermBase* out, hstd::ext::kiwi_ir::KiwiTermBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::KiwiTermBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::KiwiTermBase> in);
  static void read(hstd::ext::kiwi_ir::proto::KiwiTermBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::KiwiTermBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::KiwiExpressionBase, hstd::ext::kiwi_ir::KiwiExpressionBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::KiwiExpressionBase, hstd::ext::kiwi_ir::KiwiExpressionBase> {
  static void write(hstd::ext::kiwi_ir::proto::KiwiExpressionBase* out, hstd::ext::kiwi_ir::KiwiExpressionBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::KiwiExpressionBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::KiwiExpressionBase> in);
  static void read(hstd::ext::kiwi_ir::proto::KiwiExpressionBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::KiwiExpressionBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::VertexRectAttrBase, hstd::ext::kiwi_ir::VertexRectAttrBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::VertexRectAttrBase, hstd::ext::kiwi_ir::VertexRectAttrBase> {
  static void write(hstd::ext::kiwi_ir::proto::VertexRectAttrBase* out, hstd::ext::kiwi_ir::VertexRectAttrBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::VertexRectAttrBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::VertexRectAttrBase> in);
  static void read(hstd::ext::kiwi_ir::proto::VertexRectAttrBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::VertexRectAttrBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::VariableSpec, hstd::ext::kiwi_ir::VariableSpec)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::VariableSpec, hstd::ext::kiwi_ir::VariableSpec> {
  static void write(hstd::ext::kiwi_ir::proto::VariableSpec* out, hstd::ext::kiwi_ir::VariableSpec const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::VariableSpec const& out, proto_write_accessor<hstd::ext::kiwi_ir::VariableSpec> in);
  static void read(hstd::ext::kiwi_ir::proto::VariableSpec const& out, proto_write_accessor<hstd::ext::kiwi_ir::VariableSpec> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::ExprBase::NodeBase, hstd::ext::kiwi_ir::ExprBase::NodeBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ExprBase::NodeBase, hstd::ext::kiwi_ir::ExprBase::NodeBase> {
  static void write(hstd::ext::kiwi_ir::proto::ExprBase::NodeBase* out, hstd::ext::kiwi_ir::ExprBase::NodeBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::ExprBase::NodeBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ExprBase::NodeBase> in);
  static void read(hstd::ext::kiwi_ir::proto::ExprBase::NodeBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ExprBase::NodeBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ExprBase, hstd::ext::kiwi_ir::ExprBase> {
  static void write(hstd::ext::kiwi_ir::proto::ExprBase* out, hstd::ext::kiwi_ir::ExprBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::ExprBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ExprBase> in);
  static void read(hstd::ext::kiwi_ir::proto::ExprBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ExprBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::ConstraintBaseData, hstd::ext::kiwi_ir::ConstraintBaseData)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintBaseData, hstd::ext::kiwi_ir::ConstraintBaseData> {
  static void write(hstd::ext::kiwi_ir::proto::ConstraintBaseData* out, hstd::ext::kiwi_ir::ConstraintBaseData const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::ConstraintBaseData const& out, proto_write_accessor<hstd::ext::kiwi_ir::ConstraintBaseData> in);
  static void read(hstd::ext::kiwi_ir::proto::ConstraintBaseData const& out, proto_write_accessor<hstd::ext::kiwi_ir::ConstraintBaseData> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::RectBase, hstd::ext::kiwi_ir::RectBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectBase, hstd::ext::kiwi_ir::RectBase> {
  static void write(hstd::ext::kiwi_ir::proto::RectBase* out, hstd::ext::kiwi_ir::RectBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::RectBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectBase> in);
  static void read(hstd::ext::kiwi_ir::proto::RectBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::EdgeDescBase, hstd::ext::kiwi_ir::EdgeDescBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EdgeDescBase, hstd::ext::kiwi_ir::EdgeDescBase> {
  static void write(hstd::ext::kiwi_ir::proto::EdgeDescBase* out, hstd::ext::kiwi_ir::EdgeDescBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::EdgeDescBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::EdgeDescBase> in);
  static void read(hstd::ext::kiwi_ir::proto::EdgeDescBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::EdgeDescBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::PaddingBase, hstd::ext::kiwi_ir::PaddingBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::PaddingBase, hstd::ext::kiwi_ir::PaddingBase> {
  static void write(hstd::ext::kiwi_ir::proto::PaddingBase* out, hstd::ext::kiwi_ir::PaddingBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::PaddingBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::PaddingBase> in);
  static void read(hstd::ext::kiwi_ir::proto::PaddingBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::PaddingBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::AlignSpecBase, hstd::ext::kiwi_ir::AlignSpecBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignSpecBase, hstd::ext::kiwi_ir::AlignSpecBase> {
  static void write(hstd::ext::kiwi_ir::proto::AlignSpecBase* out, hstd::ext::kiwi_ir::AlignSpecBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::AlignSpecBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignSpecBase> in);
  static void read(hstd::ext::kiwi_ir::proto::AlignSpecBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignSpecBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::AlignItemBase, hstd::ext::kiwi_ir::AlignItemBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignItemBase, hstd::ext::kiwi_ir::AlignItemBase> {
  static void write(hstd::ext::kiwi_ir::proto::AlignItemBase* out, hstd::ext::kiwi_ir::AlignItemBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::AlignItemBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignItemBase> in);
  static void read(hstd::ext::kiwi_ir::proto::AlignItemBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignItemBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::AlignConstraintBase, hstd::ext::kiwi_ir::AlignConstraintBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::AlignConstraintBase, hstd::ext::kiwi_ir::AlignConstraintBase> {
  static void write(hstd::ext::kiwi_ir::proto::AlignConstraintBase* out, hstd::ext::kiwi_ir::AlignConstraintBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::AlignConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignConstraintBase> in);
  static void read(hstd::ext::kiwi_ir::proto::AlignConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::AlignConstraintBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::SeparateConstraintBase, hstd::ext::kiwi_ir::SeparateConstraintBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::SeparateConstraintBase, hstd::ext::kiwi_ir::SeparateConstraintBase> {
  static void write(hstd::ext::kiwi_ir::proto::SeparateConstraintBase* out, hstd::ext::kiwi_ir::SeparateConstraintBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::SeparateConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::SeparateConstraintBase> in);
  static void read(hstd::ext::kiwi_ir::proto::SeparateConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::SeparateConstraintBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::RectSpec1SideGroupBase, hstd::ext::kiwi_ir::RectSpec1SideGroupBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RectSpec1SideGroupBase, hstd::ext::kiwi_ir::RectSpec1SideGroupBase> {
  static void write(hstd::ext::kiwi_ir::proto::RectSpec1SideGroupBase* out, hstd::ext::kiwi_ir::RectSpec1SideGroupBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::RectSpec1SideGroupBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec1SideGroupBase> in);
  static void read(hstd::ext::kiwi_ir::proto::RectSpec1SideGroupBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RectSpec1SideGroupBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::MultiSeparateConstraintBase, hstd::ext::kiwi_ir::MultiSeparateConstraintBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::MultiSeparateConstraintBase, hstd::ext::kiwi_ir::MultiSeparateConstraintBase> {
  static void write(hstd::ext::kiwi_ir::proto::MultiSeparateConstraintBase* out, hstd::ext::kiwi_ir::MultiSeparateConstraintBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::MultiSeparateConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::MultiSeparateConstraintBase> in);
  static void read(hstd::ext::kiwi_ir::proto::MultiSeparateConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::MultiSeparateConstraintBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::ParentWrapConstraintBase, hstd::ext::kiwi_ir::ParentWrapConstraintBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ParentWrapConstraintBase, hstd::ext::kiwi_ir::ParentWrapConstraintBase> {
  static void write(hstd::ext::kiwi_ir::proto::ParentWrapConstraintBase* out, hstd::ext::kiwi_ir::ParentWrapConstraintBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::ParentWrapConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ParentWrapConstraintBase> in);
  static void read(hstd::ext::kiwi_ir::proto::ParentWrapConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ParentWrapConstraintBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::RelDimensionSpecBase, hstd::ext::kiwi_ir::RelDimensionSpecBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RelDimensionSpecBase, hstd::ext::kiwi_ir::RelDimensionSpecBase> {
  static void write(hstd::ext::kiwi_ir::proto::RelDimensionSpecBase* out, hstd::ext::kiwi_ir::RelDimensionSpecBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::RelDimensionSpecBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RelDimensionSpecBase> in);
  static void read(hstd::ext::kiwi_ir::proto::RelDimensionSpecBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RelDimensionSpecBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::RelativeConstraintBase, hstd::ext::kiwi_ir::RelativeConstraintBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::RelativeConstraintBase, hstd::ext::kiwi_ir::RelativeConstraintBase> {
  static void write(hstd::ext::kiwi_ir::proto::RelativeConstraintBase* out, hstd::ext::kiwi_ir::RelativeConstraintBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::RelativeConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RelativeConstraintBase> in);
  static void read(hstd::ext::kiwi_ir::proto::RelativeConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::RelativeConstraintBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::EvenGapConstraintBase, hstd::ext::kiwi_ir::EvenGapConstraintBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EvenGapConstraintBase, hstd::ext::kiwi_ir::EvenGapConstraintBase> {
  static void write(hstd::ext::kiwi_ir::proto::EvenGapConstraintBase* out, hstd::ext::kiwi_ir::EvenGapConstraintBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::EvenGapConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::EvenGapConstraintBase> in);
  static void read(hstd::ext::kiwi_ir::proto::EvenGapConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::EvenGapConstraintBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::EqualSizeConstraintBase, hstd::ext::kiwi_ir::EqualSizeConstraintBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::EqualSizeConstraintBase, hstd::ext::kiwi_ir::EqualSizeConstraintBase> {
  static void write(hstd::ext::kiwi_ir::proto::EqualSizeConstraintBase* out, hstd::ext::kiwi_ir::EqualSizeConstraintBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::EqualSizeConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::EqualSizeConstraintBase> in);
  static void read(hstd::ext::kiwi_ir::proto::EqualSizeConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::EqualSizeConstraintBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::LinearConstraintBase, hstd::ext::kiwi_ir::LinearConstraintBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::LinearConstraintBase, hstd::ext::kiwi_ir::LinearConstraintBase> {
  static void write(hstd::ext::kiwi_ir::proto::LinearConstraintBase* out, hstd::ext::kiwi_ir::LinearConstraintBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::LinearConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::LinearConstraintBase> in);
  static void read(hstd::ext::kiwi_ir::proto::LinearConstraintBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::LinearConstraintBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::ConstraintSpecBase, hstd::ext::kiwi_ir::ConstraintSpecBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintSpecBase, hstd::ext::kiwi_ir::ConstraintSpecBase> {
  static void write(hstd::ext::kiwi_ir::proto::ConstraintSpecBase* out, hstd::ext::kiwi_ir::ConstraintSpecBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::ConstraintSpecBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ConstraintSpecBase> in);
  static void read(hstd::ext::kiwi_ir::proto::ConstraintSpecBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ConstraintSpecBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::kiwi_ir::proto::ConstraintEntryBase, hstd::ext::kiwi_ir::ConstraintEntryBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::kiwi_ir::proto::ConstraintEntryBase, hstd::ext::kiwi_ir::ConstraintEntryBase> {
  static void write(hstd::ext::kiwi_ir::proto::ConstraintEntryBase* out, hstd::ext::kiwi_ir::ConstraintEntryBase const& in);
  static void read_fields(hstd::ext::kiwi_ir::proto::ConstraintEntryBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ConstraintEntryBase> in);
  static void read(hstd::ext::kiwi_ir::proto::ConstraintEntryBase const& out, proto_write_accessor<hstd::ext::kiwi_ir::ConstraintEntryBase> in);
};


/* clang-format on */
