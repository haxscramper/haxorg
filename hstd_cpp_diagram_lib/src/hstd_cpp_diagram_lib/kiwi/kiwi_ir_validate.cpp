// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#include <hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp>
#include <hstd_cpp_diagram_lib/kiwi/kiwi_ir_validate.hpp>
namespace ud = hstd::ext::unidata;
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::AnchorSpecBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::RectSpec2SideBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::RectSpec1SideBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::KiwiTermBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::KiwiExpressionBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::VertexRectAttrBase>::__check_vertex_stable_id_vertex_stable_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::kiwi_ir::VertexRectAttrBase const*>(value)->vertex_stable_id);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("string field must not be empty")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::VertexRectAttrBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"VertexRectAttrBase", "vertex_stable_id"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_vertex_stable_id_vertex_stable_id_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::VariableSpec>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::ExprBase::NodeBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::ExprBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::ConstraintBaseData>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::RectBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::EdgeDescBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::PaddingBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::AlignSpecBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::AlignItemBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::AlignConstraintBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::SeparateConstraintBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::RectSpec1SideGroupBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::MultiSeparateConstraintBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::ParentWrapConstraintBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::RelDimensionSpecBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::RelativeConstraintBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::EvenGapConstraintBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::EqualSizeConstraintBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::LinearConstraintBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::ConstraintSpecBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::kiwi_ir::ConstraintEntryBase>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
/* clang-format on */
