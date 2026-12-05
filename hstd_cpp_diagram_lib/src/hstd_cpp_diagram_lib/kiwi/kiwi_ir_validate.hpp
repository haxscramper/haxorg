// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp>
#include <hstd_cpp_diagram_lib/kiwi/kiwi_ir_types.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/stdlib/containers/Variant.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::AnchorSpecBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::RectSpec2SideBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::RectSpec1SideBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::KiwiTermBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::KiwiExpressionBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::VertexRectAttrBase> {
  static hstd::ext::unidata::VerifyResult __check_vertex_stable_id_vertex_stable_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::VariableSpec> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::ExprBase::NodeBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::ExprBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::ConstraintBaseData> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::RectBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::EdgeDescBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::PaddingBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::AlignSpecBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::AlignItemBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::AlignConstraintBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::SeparateConstraintBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::RectSpec1SideGroupBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::MultiSeparateConstraintBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::ParentWrapConstraintBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::RelDimensionSpecBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::RelativeConstraintBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::EvenGapConstraintBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::EqualSizeConstraintBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::LinearConstraintBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::ConstraintSpecBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::ConstraintEntryBase> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

/* clang-format on */
