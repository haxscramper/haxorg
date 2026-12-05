// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#include <hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp>
#include <hstd_cpp_diagram_lib/graphviz/graph_graphviz_validate.hpp>
#include <hstd_cpp_diagram_lib/kiwi/graph_kiwi_validate.hpp>
#include <hstd_cpp_diagram_lib/elk/graph_elk_validate.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry_validate.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_diagram_validate.hpp>
namespace ud = hstd::ext::unidata;
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaNode>::__check_id_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::graph::diagram::DiaNode const*>(value)->id);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("each node must have non-empty ID")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaNode>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"DiaNode", "id"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_id_id_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaEdge>::__check_source_source_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::graph::diagram::DiaEdge const*>(value)->source);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("string field must not be empty")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaEdge>::__check_target_target_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::graph::diagram::DiaEdge const*>(value)->target);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("string field must not be empty")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaEdge>::__check_id_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::graph::diagram::DiaEdge const*>(value)->id);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("string field must not be empty")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaEdge>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"DiaEdge", "source"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_source_source_check}
        }},
       {hstd::ext::unidata::VerifyKey{"DiaEdge", "target"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_target_target_check}
        }},
       {hstd::ext::unidata::VerifyKey{"DiaEdge", "id"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_id_id_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaConstraint::NoConstraint>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaConstraint>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaCluster::NoAlgorithm>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaCluster>::__check_id_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::graph::diagram::DiaCluster const*>(value)->id);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("string field must not be empty")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaCluster>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"DiaCluster", "id"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_id_id_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaGraphMetadata>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
/* clang-format on */
