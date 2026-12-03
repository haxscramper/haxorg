// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#include <hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_validate.hpp>
#include <hstd_cpp_diagram_lib/graphviz/graph_graphviz_validate.hpp>
namespace ud = hstd::ext::unidata;
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::gv::AlignedStr>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::gv::PointPayload>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::graph::gv::NodeAttributePayload>::__check_parent_stable_id_parent_stable_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::graph::gv::NodeAttributePayload const*>(value)->parent_stable_id);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("string field must not be empty")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::gv::NodeAttributePayload>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"NodeAttributePayload", "parent_stable_id"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_parent_stable_id_parent_stable_id_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::graph::gv::EdgeAttributePayload>::__check_parent_stable_id_parent_stable_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::graph::gv::EdgeAttributePayload const*>(value)->parent_stable_id);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("string field must not be empty")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::gv::EdgeAttributePayload>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"EdgeAttributePayload", "parent_stable_id"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_parent_stable_id_parent_stable_id_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::gv::GroupAttributePayload::Common>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::gv::GroupAttributePayload::Dot>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::gv::GroupAttributePayload::Neato>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::gv::GroupAttributePayload::Fdp>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::gv::GroupAttributePayload::Sfdp>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::gv::GroupAttributePayload::Circo>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::gv::GroupAttributePayload::Twopi>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::gv::GroupAttributePayload::Osage>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::gv::GroupAttributePayload::Patchwork>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::graph::gv::GroupAttributePayload>::__check_parent_stable_id_parent_stable_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::graph::gv::GroupAttributePayload const*>(value)->parent_stable_id);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("string field must not be empty")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::gv::GroupAttributePayload>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"GroupAttributePayload", "parent_stable_id"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_parent_stable_id_parent_stable_id_check}
        }}}};
  return &checks;
}
/* clang-format on */
