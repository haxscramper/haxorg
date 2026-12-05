// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#include "tUnidataDSLModel.hpp"
#include "tUnidataDSLModelValidate.hpp"
#include <hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp>
namespace ud = hstd::ext::unidata;
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::TrivialText>::__check_text_text_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::unidata_dsl::test::TrivialText const*>(value)->text);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("text must not be empty")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::TrivialText>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"TrivialText", "text"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_text_text_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Base>::__check_record_base_positive_id(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::Base const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("id"))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("base id must be positive")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Base>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"Base", std::nullopt},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_record_base_positive_id}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Derived>::__check_record_derived_positive_weight(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::Derived const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("weight"))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("derived weight must be positive")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Derived>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"Derived", std::nullopt},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_record_derived_positive_weight}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Choice::First>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Choice::Second>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Choice>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Eq(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Eq)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(6))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Eq")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Ne(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Ne)})}), ud::eval_op<ud::OpId::NE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(8))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Ne")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Lt(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Lt)})}), ud::eval_op<ud::OpId::LT>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(7))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Lt")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Le(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Le)})}), ud::eval_op<ud::OpId::LE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(6))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Le")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Add(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Add)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::ADD>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(3))}), ctx->constant(static_cast<int64_t>(9))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Add")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Sub(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Sub)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::SUB>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(3))}), ctx->constant(static_cast<int64_t>(3))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Sub")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Mul(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Mul)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MUL>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(3))}), ctx->constant(static_cast<int64_t>(18))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Mul")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Div(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Div)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::DIV>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(3))}), ctx->constant(static_cast<int64_t>(2))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Div")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_ConstFloat(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::ConstFloat)})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("real"))}), ctx->constant(static_cast<double>(2.5))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::DIV>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("real"))}), ctx->constant(static_cast<double>(2.0))}), ctx->constant(static_cast<double>(1.25))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MUL>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("real"))}), ctx->constant(static_cast<double>(2.0))}), ctx->constant(static_cast<double>(5.0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::SUB>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("real"))}), ctx->constant(static_cast<double>(0.5))}), ctx->constant(static_cast<double>(2.0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::ADD>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("real"))}), ctx->constant(static_cast<double>(0.5))}), ctx->constant(static_cast<double>(3.0))})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.ConstFloat")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_ConstBool(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::ConstBool)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("flag"))}), ctx->constant(static_cast<bool>(true))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.ConstBool")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_And(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::And)})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("flag"))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(6))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mapping"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("a"))}), ctx->constant(static_cast<int64_t>(1))})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.And")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Or(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Or)})}), ud::eval_op<ud::OpId::OR>({ctx->constant(static_cast<bool>(false)), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(6))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mapping"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("a"))}), ctx->constant(static_cast<int64_t>(99))})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Or")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Not(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Not)})}), ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::NE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(6))})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Not")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Cond(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Cond)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(6))}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("text"))}), ud::eval_op<ud::OpId::STR_FORMAT>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("other-{}")), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))})})}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("six"))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Cond")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_CondLazy(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::CondLazy)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("flag"))}), ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mapping"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("a"))}), ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mapping"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("absent"))})}), ctx->constant(static_cast<int64_t>(1))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.CondLazy")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Let(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Let)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LET>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("bound")), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ud::eval_op<ud::OpId::LET>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("bound2")), ud::eval_op<ud::OpId::ADD>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("bound"))}), ctx->constant(static_cast<int64_t>(1))}), ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("bound2"))})})}), ctx->constant(static_cast<int64_t>(7))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Let")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_All(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::All)})}), ud::eval_op<ud::OpId::ALL>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number")), ud::eval_op<ud::OpId::LT>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(4))})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.All")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Exists(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Exists)})}), ud::eval_op<ud::OpId::EXISTS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number")), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(3))})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Exists")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_ExistsOne(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::ExistsOne)})}), ud::eval_op<ud::OpId::EXISTS_ONE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number")), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(3))})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.ExistsOne")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Map(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Map)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::MAP>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number")), ud::eval_op<ud::OpId::MUL>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(2))}), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)}), ctx->constant(static_cast<int64_t>(2))}), ctx->constant(static_cast<int64_t>(6))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Map")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Filter(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Filter)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::FILTER>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number")), ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(1)), ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))})})})}), ctx->constant(static_cast<int64_t>(2))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Filter")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_FilterMap(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::FilterMap)})}), ud::eval_op<ud::OpId::LET>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("present")), ud::eval_op<ud::OpId::FILTER_MAP>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("optionals"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("optional")), ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("optional"))}), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("present"))})}), ctx->constant(static_cast<int64_t>(2))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("present"))}), ctx->constant(static_cast<int64_t>(0))}), ctx->constant(static_cast<int64_t>(1))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("present"))}), ctx->constant(static_cast<int64_t>(1))}), ctx->constant(static_cast<int64_t>(3))})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.FilterMap")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_TakeWhile(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::TakeWhile)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::TAKE_WHILE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number")), ud::eval_op<ud::OpId::LT>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(3))})})}), ctx->constant(static_cast<int64_t>(2))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.TakeWhile")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_GroupBy(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::GroupBy)})}), ud::eval_op<ud::OpId::LET>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("groups")), ud::eval_op<ud::OpId::GROUP_BY>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number")), ud::eval_op<ud::OpId::LT>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(3))}), ctx->ConstructType(ud::TypeKind::Map, {ctx->TypeValue<bool>(), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)}, -1)}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_SIZE>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("groups"))})}), ctx->constant(static_cast<int64_t>(2))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::MAP_VALUES>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("groups"))})}), ctx->constant(static_cast<int64_t>(0))}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ctx->constant(static_cast<int64_t>(0))})})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.GroupBy")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Fold(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Fold)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::FOLD>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ctx->constant(static_cast<int64_t>(0)), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("acc")), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number")), ud::eval_op<ud::OpId::ADD>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("acc"))}), ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))})})}), ctx->constant(static_cast<int64_t>(6))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Fold")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Walk(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Walk)})}), ud::eval_op<ud::OpId::LET>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("ids")), ud::eval_op<ud::OpId::FILTER_MAP>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("derived"))})}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("walk_value")), ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("walk_value"))}), ctx->constant(true), ctx->TypeValue<int64_t>(), ud::eval_op<ud::OpId::TYPE_CASE>({ctx->TypeValue<hstd::unidata_dsl::test::Derived>(), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("derived")), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("derived"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("id"))})})}), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("ids"))})}), ctx->constant(static_cast<int64_t>(1))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("ids"))}), ctx->constant(static_cast<int64_t>(0))}), ctx->constant(static_cast<int64_t>(6))})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Walk")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Sum(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Sum)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::SUM>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))})}), ctx->constant(static_cast<int64_t>(6))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Sum")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Min(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Min)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MIN>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))})}), ctx->constant(static_cast<int64_t>(1))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Min")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_Max(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::Max)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAX>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))})}), ctx->constant(static_cast<int64_t>(3))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.Max")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_StrSize(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::StrSize)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("text"))})}), ctx->constant(static_cast<int64_t>(3))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.StrSize")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_StrMatches(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::StrMatches)})}), ud::eval_op<ud::OpId::STR_MATCHES>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("text"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("^s[a-z]{2}$"))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.StrMatches")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_StrFormat(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::StrFormat)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::STR_FORMAT>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("{}:{}")), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("text"))}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))})}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("six:6"))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.StrFormat")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_ListSize(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::ListSize)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))})}), ctx->constant(static_cast<int64_t>(3))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.ListSize")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_ListContains(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::ListContains)})}), ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ctx->constant(static_cast<int64_t>(3))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.ListContains")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_ListAt(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::ListAt)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ctx->constant(static_cast<int64_t>(2))}), ctx->constant(static_cast<int64_t>(3))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.ListAt")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_ListSlice(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::ListSlice)})}), ud::eval_op<ud::OpId::LET>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("slice")), ud::eval_op<ud::OpId::LIST_SLICE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ctx->constant(static_cast<int64_t>(1)), ctx->constant(static_cast<int64_t>(3))}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("slice"))})}), ctx->constant(static_cast<int64_t>(2))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("slice"))}), ctx->constant(static_cast<int64_t>(0))}), ctx->constant(static_cast<int64_t>(2))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("slice"))}), ctx->constant(static_cast<int64_t>(1))}), ctx->constant(static_cast<int64_t>(3))})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.ListSlice")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_ListSliceBounds(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::ListSliceBounds)})}), ud::eval_op<ud::OpId::LET>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("slice")), ud::eval_op<ud::OpId::LIST_SLICE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ctx->constant(static_cast<int64_t>(-2)), ctx->constant(static_cast<int64_t>(100))}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("slice"))})}), ctx->constant(static_cast<int64_t>(2))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("slice"))}), ctx->constant(static_cast<int64_t>(0))}), ctx->constant(static_cast<int64_t>(2))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("slice"))}), ctx->constant(static_cast<int64_t>(1))}), ctx->constant(static_cast<int64_t>(3))})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.ListSliceBounds")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_ListConcat(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::ListConcat)})}), ud::eval_op<ud::OpId::LET>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("joined")), ud::eval_op<ud::OpId::LIST_CONCAT>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("joined"))})}), ctx->constant(static_cast<int64_t>(6))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("joined"))}), ctx->constant(static_cast<int64_t>(3))}), ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ctx->constant(static_cast<int64_t>(0))})})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.ListConcat")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_ListEmpty(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::ListEmpty)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::LIST_EMPTY>({ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)})}), ctx->constant(static_cast<int64_t>(0))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.ListEmpty")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_MapSize(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::MapSize)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_SIZE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mapping"))})}), ctx->constant(static_cast<int64_t>(2))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.MapSize")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_MapContains(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::MapContains)})}), ud::eval_op<ud::OpId::MAP_CONTAINS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mapping"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("a"))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.MapContains")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_MapGet(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::MapGet)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mapping"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("a"))}), ctx->constant(static_cast<int64_t>(1))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.MapGet")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_MapInsert(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::MapInsert)})}), ud::eval_op<ud::OpId::LET>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("updated")), ud::eval_op<ud::OpId::MAP_INSERT>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mapping"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("c")), ctx->constant(static_cast<int64_t>(3))}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_SIZE>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("updated"))})}), ctx->constant(static_cast<int64_t>(3))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("updated"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("c"))}), ctx->constant(static_cast<int64_t>(3))}), ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::MAP_CONTAINS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mapping"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("c"))})})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.MapInsert")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_MapReplace(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::MapReplace)})}), ud::eval_op<ud::OpId::LET>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("updated")), ud::eval_op<ud::OpId::MAP_INSERT>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mapping"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("a")), ctx->constant(static_cast<int64_t>(9))}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_SIZE>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("updated"))})}), ud::eval_op<ud::OpId::MAP_SIZE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mapping"))})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("updated"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("a"))}), ctx->constant(static_cast<int64_t>(9))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mapping"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("a"))}), ctx->constant(static_cast<int64_t>(1))})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.MapReplace")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_MapKeys(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::MapKeys)})}), ud::eval_op<ud::OpId::LET>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("keys")), ud::eval_op<ud::OpId::MAP_KEYS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mapping"))})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("keys"))})}), ctx->constant(static_cast<int64_t>(2))}), ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("keys"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("a"))}), ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("keys"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("b"))})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.MapKeys")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_MapValues(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::MapValues)})}), ud::eval_op<ud::OpId::LET>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("values")), ud::eval_op<ud::OpId::MAP_VALUES>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mapping"))})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("values"))})}), ctx->constant(static_cast<int64_t>(2))}), ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("values"))}), ctx->constant(static_cast<int64_t>(1))}), ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("values"))}), ctx->constant(static_cast<int64_t>(2))})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.MapValues")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_MapEmpty(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::MapEmpty)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_SIZE>({ud::eval_op<ud::OpId::MAP_EMPTY>({ctx->ConstructType(ud::TypeKind::Map, {ctx->TypeValue<hstd::ext::unidata::UniStr>(), ctx->TypeValue<int64_t>()}, -1)})}), ctx->constant(static_cast<int64_t>(0))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.MapEmpty")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_OptHasValue(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::OptHasValue)})}), ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("optional"))})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.OptHasValue")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_OptValue(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::OptValue)})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("optional"))})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("optional"))})}), ctx->constant(static_cast<int64_t>(3))})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.OptValue")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_CaseIs(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::CaseIs)})}), ud::eval_op<ud::OpId::CASE_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("choice"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("data"))}), ctx->TypeValue<hstd::unidata_dsl::test::Choice::First>()})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.CaseIs")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_CaseWhich(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::CaseWhich)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::CASE_WHICH>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("choice"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("data"))}), ctx->TypeValue<int64_t>()}), ctx->constant(static_cast<int64_t>(0))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.CaseWhich")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_CaseField(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::CaseField)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::CASE_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("choice"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("data"))}), ctx->TypeValue<hstd::unidata_dsl::test::Choice::First>()}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("choice"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("data"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("value"))}), ctx->constant(static_cast<int64_t>(-1))}), ctx->constant(static_cast<int64_t>(6))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.CaseField")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_EnumIs(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::EnumIs)})}), ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("status"))}), ctx->constant(hstd::unidata_dsl::test::Status::Ready)})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.EnumIs")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_NthGet(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::NthGet)})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::NTH_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("coords"))}), ctx->constant(0)}), ctx->constant(static_cast<int64_t>(6))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::NTH_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("coords"))}), ctx->constant(1)}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("six"))})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.NthGet")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_IsDerived(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::IsDerived)})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::IS_DERIVED>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("derived"))}), ctx->TypeValue<hstd::unidata_dsl::test::Base>()}), ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::IS_DERIVED>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("base"))}), ctx->TypeValue<hstd::unidata_dsl::test::Derived>()})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.IsDerived")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_TypeCond(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::TypeCond)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("derived"))})}), ctx->constant(static_cast<int64_t>(0))}), ctx->constant(false), ud::eval_op<ud::OpId::TYPE_CASE>({ctx->TypeValue<hstd::unidata_dsl::test::Base>(), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("record")), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("record"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("id"))})}), ud::eval_op<ud::OpId::TYPE_CASE>({ctx->TypeValue<hstd::unidata_dsl::test::Derived>(), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("record")), ctx->constant(static_cast<int64_t>(-1))})}), ctx->constant(static_cast<int64_t>(6))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.TypeCond")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_TypeCondOptional(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::TypeCondOptional)})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("base"))})}), ctx->constant(static_cast<int64_t>(0))}), ctx->constant(true), ctx->TypeValue<int64_t>(), ud::eval_op<ud::OpId::TYPE_CASE>({ctx->TypeValue<hstd::unidata_dsl::test::Derived>(), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("record")), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("record"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("id"))})})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("derived"))})}), ctx->constant(static_cast<int64_t>(0))}), ctx->constant(true), ctx->TypeValue<int64_t>(), ud::eval_op<ud::OpId::TYPE_CASE>({ctx->TypeValue<hstd::unidata_dsl::test::Derived>(), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("record")), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("record"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("id"))})})})}), ctx->constant(static_cast<int64_t>(6))})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.TypeCondOptional")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_TypeOf(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::TypeOf)})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("derived"))})}), ctx->constant(static_cast<int64_t>(0))}), ctx->constant(false), ud::eval_op<ud::OpId::TYPE_CASE>({ctx->TypeValue<hstd::unidata_dsl::test::Base>(), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("record")), ud::eval_op<ud::OpId::TYPE_TEXT>({ud::eval_op<ud::OpId::TYPE_OF>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("record"))})})})})}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Derived"))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.TypeOf")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_PathOf(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::PathOf)})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::STR_FORMAT>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("{}")), ud::eval_op<ud::OpId::PATH_OF>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))})})}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("/number"))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::MAP>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number")), ud::eval_op<ud::OpId::STR_FORMAT>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("{}")), ud::eval_op<ud::OpId::PATH_OF>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))})})}), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<hstd::ext::unidata::UniStr>()}, -1)}), ctx->constant(static_cast<int64_t>(0))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("/numbers/0"))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("derived"))})}), ctx->constant(static_cast<int64_t>(0))}), ctx->constant(false), ud::eval_op<ud::OpId::TYPE_CASE>({ctx->TypeValue<hstd::unidata_dsl::test::Base>(), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("record")), ud::eval_op<ud::OpId::STR_FORMAT>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("{}")), ud::eval_op<ud::OpId::PATH_OF>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("record"))})})})})}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("/derived"))})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.PathOf")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::__check_record_poc_EmptyCollections(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("operation"))}), ctx->constant(hstd::unidata_dsl::test::CheckKind::EmptyCollections)})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::ALL>({ud::eval_op<ud::OpId::LIST_EMPTY>({ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number")), ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))})})}), ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::EXISTS>({ud::eval_op<ud::OpId::LIST_EMPTY>({ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number")), ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))})})})}), ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::EXISTS_ONE>({ud::eval_op<ud::OpId::LIST_EMPTY>({ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number")), ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::SUM>({ud::eval_op<ud::OpId::LIST_EMPTY>({ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::MAP>({ud::eval_op<ud::OpId::LIST_EMPTY>({ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("unused")), ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mapping"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("absent"))}), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::FILTER>({ud::eval_op<ud::OpId::LIST_EMPTY>({ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("unused")), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("optional"))})}), ctx->constant(static_cast<int64_t>(0))})})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::FILTER_MAP>({ud::eval_op<ud::OpId::LIST_EMPTY>({ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("unused")), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("optional"))}), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::TAKE_WHILE>({ud::eval_op<ud::OpId::LIST_EMPTY>({ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("unused")), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("optional"))})}), ctx->constant(static_cast<int64_t>(0))})})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_SIZE>({ud::eval_op<ud::OpId::GROUP_BY>({ud::eval_op<ud::OpId::LIST_EMPTY>({ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("unused")), ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mapping"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("absent"))}), ctx->ConstructType(ud::TypeKind::Map, {ctx->TypeValue<int64_t>(), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)}, -1)})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::FOLD>({ud::eval_op<ud::OpId::LIST_EMPTY>({ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)}), ctx->constant(static_cast<int64_t>(9)), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("acc")), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("unused")), ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mapping"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("absent"))})}), ctx->constant(static_cast<int64_t>(9))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::LIST_CONCAT>({ud::eval_op<ud::OpId::LIST_EMPTY>({ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)}), ud::eval_op<ud::OpId::LIST_EMPTY>({ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)}), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::COND>({ctx->constant(static_cast<bool>(true)), ctx->constant(static_cast<int64_t>(42)), ud::eval_op<ud::OpId::MIN>({ud::eval_op<ud::OpId::LIST_EMPTY>({ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)})})}), ctx->constant(static_cast<int64_t>(42))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::COND>({ctx->constant(static_cast<bool>(true)), ctx->constant(static_cast<int64_t>(42)), ud::eval_op<ud::OpId::MAX>({ud::eval_op<ud::OpId::LIST_EMPTY>({ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<int64_t>()}, -1)})})}), ctx->constant(static_cast<int64_t>(42))})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("poc.EmptyCollections")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"OperationChecks", std::nullopt},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Eq},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Ne},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Lt},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Le},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Add},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Sub},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Mul},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Div},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_ConstFloat},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_ConstBool},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_And},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Or},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Not},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Cond},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_CondLazy},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Let},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_All},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Exists},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_ExistsOne},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Map},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Filter},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_FilterMap},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_TakeWhile},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_GroupBy},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Fold},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Walk},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Sum},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Min},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_Max},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_StrSize},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_StrMatches},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_StrFormat},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_ListSize},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_ListContains},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_ListAt},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_ListSlice},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_ListSliceBounds},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_ListConcat},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_ListEmpty},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_MapSize},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_MapContains},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_MapGet},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_MapInsert},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_MapReplace},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_MapKeys},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_MapValues},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_MapEmpty},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_OptHasValue},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_OptValue},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_CaseIs},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_CaseWhich},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_CaseField},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_EnumIs},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_NthGet},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_IsDerived},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_TypeCond},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_TypeCondOptional},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_TypeOf},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_PathOf},
        hstd::ext::unidata::VerifyCb{&__check_record_poc_EmptyCollections}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::FieldChecks>::__check_text_text_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::unidata_dsl::test::FieldChecks const*>(value)->text);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ud::eval_op<ud::OpId::STR_FORMAT>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("text length is {}")), ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::FieldChecks>::__check_numbers_numbers_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::unidata_dsl::test::FieldChecks const*>(value)->numbers);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::ALL>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number")), ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))})})}),
           ud::eval_op<ud::OpId::STR_FORMAT>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("values={}")), ud::eval_op<ud::OpId::THIS>({})}),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::FieldChecks>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"FieldChecks", "text"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_text_text_check}
        }},
       {hstd::ext::unidata::VerifyKey{"FieldChecks", "numbers"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_numbers_numbers_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::MessageChecks>::__check_record_format_message(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::MessageChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ctx->constant(static_cast<int64_t>(6))}),
           ud::eval_op<ud::OpId::STR_FORMAT>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("n={} real={} sci={:e} hex={} oct={} flag={} text={} list={} lookup={}")), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("real"))}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("real"))}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("number"))}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("flag"))}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("text"))}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("numbers"))}), ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("details"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("detail"))})}),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::MessageChecks>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"MessageChecks", std::nullopt},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_record_format_message}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Node>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Edge>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Graph>::__check_record_graph_unique_node_ids(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::Graph const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::ALL>({ud::eval_op<ud::OpId::MAP_VALUES>({ud::eval_op<ud::OpId::GROUP_BY>({ud::eval_op<ud::OpId::FILTER_MAP>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node_any")), ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node_any"))}), ctx->constant(true), ctx->TypeValue<hstd::unidata_dsl::test::Node>(), ud::eval_op<ud::OpId::TYPE_CASE>({ctx->TypeValue<hstd::unidata_dsl::test::Node>(), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node")), ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node"))})})}), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<hstd::unidata_dsl::test::Node>()}, -1)}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node")), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("id"))}), ctx->ConstructType(ud::TypeKind::Map, {ctx->TypeValue<hstd::ext::unidata::UniStr>(), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<hstd::unidata_dsl::test::Node>()}, -1)}, -1)})}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("group")), ud::eval_op<ud::OpId::LE>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("group"))})}), ctx->constant(static_cast<int64_t>(1))})}),
           ud::eval_op<ud::OpId::STR_FORMAT>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("duplicate node ids at {}")), ud::eval_op<ud::OpId::MAP>({ud::eval_op<ud::OpId::FILTER>({ud::eval_op<ud::OpId::MAP_VALUES>({ud::eval_op<ud::OpId::GROUP_BY>({ud::eval_op<ud::OpId::FILTER_MAP>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node_any")), ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node_any"))}), ctx->constant(true), ctx->TypeValue<hstd::unidata_dsl::test::Node>(), ud::eval_op<ud::OpId::TYPE_CASE>({ctx->TypeValue<hstd::unidata_dsl::test::Node>(), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node")), ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node"))})})}), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<hstd::unidata_dsl::test::Node>()}, -1)}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node")), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("id"))}), ctx->ConstructType(ud::TypeKind::Map, {ctx->TypeValue<hstd::ext::unidata::UniStr>(), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<hstd::unidata_dsl::test::Node>()}, -1)}, -1)})}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("group")), ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(1)), ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("group"))})})})}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("group")), ud::eval_op<ud::OpId::MAP>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("group"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node")), ud::eval_op<ud::OpId::PATH_OF>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node"))})}), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<hstd::ext::unidata::UniPath>()}, -1)}), ctx->ConstructType(ud::TypeKind::List, {ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<hstd::ext::unidata::UniPath>()}, -1)}, -1)})}),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Graph>::__check_record_graph_no_dangling_edges(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::Graph const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LET>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("ids")), ud::eval_op<ud::OpId::MAP>({ud::eval_op<ud::OpId::FILTER_MAP>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node_any")), ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node_any"))}), ctx->constant(true), ctx->TypeValue<hstd::unidata_dsl::test::Node>(), ud::eval_op<ud::OpId::TYPE_CASE>({ctx->TypeValue<hstd::unidata_dsl::test::Node>(), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node")), ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node"))})})}), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<hstd::unidata_dsl::test::Node>()}, -1)}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node")), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("id"))}), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<hstd::ext::unidata::UniStr>()}, -1)}), ud::eval_op<ud::OpId::ALL>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("edges"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("edge")), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("ids"))}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("edge"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("source"))})}), ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("ids"))}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("edge"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("target"))})})})})}),
           ud::eval_op<ud::OpId::LET>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("ids")), ud::eval_op<ud::OpId::MAP>({ud::eval_op<ud::OpId::FILTER_MAP>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node_any")), ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node_any"))}), ctx->constant(true), ctx->TypeValue<hstd::unidata_dsl::test::Node>(), ud::eval_op<ud::OpId::TYPE_CASE>({ctx->TypeValue<hstd::unidata_dsl::test::Node>(), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node")), ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node"))})})}), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<hstd::unidata_dsl::test::Node>()}, -1)}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node")), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("node"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("id"))}), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<hstd::ext::unidata::UniStr>()}, -1)}), ud::eval_op<ud::OpId::STR_FORMAT>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("dangling edges at {}")), ud::eval_op<ud::OpId::MAP>({ud::eval_op<ud::OpId::FILTER>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("edges"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("edge")), ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("ids"))}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("edge"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("source"))})}), ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("ids"))}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("edge"))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("target"))})})})})}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("edge")), ud::eval_op<ud::OpId::PATH_OF>({ud::eval_op<ud::OpId::VAR>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("edge"))})}), ctx->ConstructType(ud::TypeKind::List, {ctx->TypeValue<hstd::ext::unidata::UniPath>()}, -1)})})}),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Graph>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"Graph", std::nullopt},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_record_graph_unique_node_ids},
        hstd::ext::unidata::VerifyCb{&__check_record_graph_no_dangling_edges}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::MultiValueCond>::__check_field_field_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::unidata_dsl::test::MultiValueCond const*>(value)->field);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<int64_t>(1))}), ctx->constant(static_cast<bool>(true)), ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::NE>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<int64_t>(1))}), ctx->constant(static_cast<bool>(false)), ctx->constant(static_cast<bool>(true))})}),
           ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<int64_t>(2))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("field bad: value two")), ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(2)), ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LT>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<int64_t>(10))})}), ud::eval_op<ud::OpId::STR_FORMAT>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("mid-range invalid value: {}")), ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<int64_t>(10))}), ctx->constant(static_cast<hstd::ext::unidata::UniStr>("10, special-case number")), ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(10)), ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::STR_FORMAT>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("very large invalid value: {}")), ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::STR_FORMAT>({ctx->constant(static_cast<hstd::ext::unidata::UniStr>("unexpected range of invalid-ness {}")), ud::eval_op<ud::OpId::THIS>({})})})})})}),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::MultiValueCond>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"MultiValueCond", "field"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_field_field_check}
        }}}};
  return &checks;
}
/* clang-format on */
