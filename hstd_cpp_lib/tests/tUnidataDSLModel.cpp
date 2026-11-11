/* clang-format off */
#include "tUnidataDSLModel.hpp"
#include <hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp>
namespace ud = hstd::ext::unidata;


hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::TrivialText::__check_text_text_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::TrivialText const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::Str>("text must not be empty"))
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::unidata_dsl::test::TrivialText::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"TrivialText", "text"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_text_text_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::Base::__check_record_base_positive_id(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::Base const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::Str>("base id must be positive"))
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::unidata_dsl::test::Base::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"Base", std::nullopt},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_record_base_positive_id}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::Derived::__check_record_derived_positive_weight(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::Derived const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::Str>("derived weight must be positive"))
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::unidata_dsl::test::Derived::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"Derived", std::nullopt},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_record_derived_positive_weight}
        }}}};
  return &checks;
}
bool hstd::unidata_dsl::test::Choice::isFirst() const {
  return getKind() == Kind::First;
}
hstd::unidata_dsl::test::Choice::First const& hstd::unidata_dsl::test::Choice::getFirst() const {
  return hstd::variant_get<0>(data);
}
hstd::unidata_dsl::test::Choice::First& hstd::unidata_dsl::test::Choice::getFirst() {
  return hstd::variant_get<0>(data);
}
bool hstd::unidata_dsl::test::Choice::isSecond() const {
  return getKind() == Kind::Second;
}
hstd::unidata_dsl::test::Choice::Second const& hstd::unidata_dsl::test::Choice::getSecond() const {
  return hstd::variant_get<1>(data);
}
hstd::unidata_dsl::test::Choice::Second& hstd::unidata_dsl::test::Choice::getSecond() {
  return hstd::variant_get<1>(data);
}
hstd::unidata_dsl::test::Choice::Kind hstd::unidata_dsl::test::Choice::getKind(hstd::unidata_dsl::test::Choice::Data const& __input) {
  return static_cast<hstd::unidata_dsl::test::Choice::Kind>(__input.index());
}
hstd::unidata_dsl::test::Choice::Kind hstd::unidata_dsl::test::Choice::getKind() const {
  return getKind(data);
}
char const* hstd::unidata_dsl::test::Choice::sub_variant_get_name() const {
  return "data";
}
hstd::unidata_dsl::test::Choice::Data const& hstd::unidata_dsl::test::Choice::sub_variant_get_data() const {
  return data;
}
hstd::unidata_dsl::test::Choice::Kind hstd::unidata_dsl::test::Choice::sub_variant_get_kind() const {
  return getKind();
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Eq(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(6))})}),
           ctx->constant(static_cast<hstd::Str>("poc.Eq"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Ne(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::NE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(8))})}),
           ctx->constant(static_cast<hstd::Str>("poc.Ne"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Lt(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::LT>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(7))})}),
           ctx->constant(static_cast<hstd::Str>("poc.Lt"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Le(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::LE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(6))})}),
           ctx->constant(static_cast<hstd::Str>("poc.Le"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Add(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::ADD>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(3))}), ctx->constant(static_cast<int64_t>(9))})}),
           ctx->constant(static_cast<hstd::Str>("poc.Add"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Sub(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::SUB>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(3))}), ctx->constant(static_cast<int64_t>(3))})}),
           ctx->constant(static_cast<hstd::Str>("poc.Sub"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Mul(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MUL>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(3))}), ctx->constant(static_cast<int64_t>(18))})}),
           ctx->constant(static_cast<hstd::Str>("poc.Mul"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Div(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::DIV>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(3))}), ctx->constant(static_cast<int64_t>(2))})}),
           ctx->constant(static_cast<hstd::Str>("poc.Div"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ConstFloat(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<double>(2.5))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::DIV>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<double>(2.0))}), ctx->constant(static_cast<double>(1.25))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MUL>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<double>(2.0))}), ctx->constant(static_cast<double>(5.0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::SUB>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<double>(0.5))}), ctx->constant(static_cast<double>(2.0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::ADD>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<double>(0.5))}), ctx->constant(static_cast<double>(3.0))})})}),
           ctx->constant(static_cast<hstd::Str>("poc.ConstFloat"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ConstBool(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<bool>(true))})}),
           ctx->constant(static_cast<hstd::Str>("poc.ConstBool"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_And(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(6))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::Str>("a"))}), ctx->constant(static_cast<int64_t>(1))})})}),
           ctx->constant(static_cast<hstd::Str>("poc.And"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Or(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::OR>({ctx->constant(static_cast<bool>(false)), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(6))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::Str>("a"))}), ctx->constant(static_cast<int64_t>(99))})})}),
           ctx->constant(static_cast<hstd::Str>("poc.Or"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Not(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::NE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(6))})})}),
           ctx->constant(static_cast<hstd::Str>("poc.Not"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Cond(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(6))}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::STR_FORMAT>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ctx->constant(static_cast<hstd::Str>("six"))})}),
           ctx->constant(static_cast<hstd::Str>("poc.Cond"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_CondLazy(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::Str>("a"))}), ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::Str>("absent"))})}), ctx->constant(static_cast<int64_t>(1))})}),
           ctx->constant(static_cast<hstd::Str>("poc.CondLazy"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Let(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LET>({ud::eval_op<ud::OpId::ADD>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<int64_t>(1))}), ud::eval_op<ud::OpId::VAR>({})})}), ctx->constant(static_cast<int64_t>(7))})}),
           ctx->constant(static_cast<hstd::Str>("poc.Let"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_All(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::ALL>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LT>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<int64_t>(4))})})}),
           ctx->constant(static_cast<hstd::Str>("poc.All"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Exists(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EXISTS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<int64_t>(3))})})}),
           ctx->constant(static_cast<hstd::Str>("poc.Exists"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ExistsOne(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EXISTS_ONE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<int64_t>(3))})})}),
           ctx->constant(static_cast<hstd::Str>("poc.ExistsOne"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Map(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::MAP>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::MUL>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<int64_t>(2))})}), ctx->constant(static_cast<int64_t>(2))}), ctx->constant(static_cast<int64_t>(6))})}),
           ctx->constant(static_cast<hstd::Str>("poc.Map"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Filter(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::FILTER>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(1)), ud::eval_op<ud::OpId::VAR>({})})})}), ctx->constant(static_cast<int64_t>(2))})}),
           ctx->constant(static_cast<hstd::Str>("poc.Filter"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_FilterMap(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::LET>({ud::eval_op<ud::OpId::FILTER_MAP>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::VAR>({})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({})}), ctx->constant(static_cast<int64_t>(2))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<int64_t>(0))}), ctx->constant(static_cast<int64_t>(1))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<int64_t>(1))}), ctx->constant(static_cast<int64_t>(3))})})})}),
           ctx->constant(static_cast<hstd::Str>("poc.FilterMap"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_TakeWhile(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::TAKE_WHILE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LT>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<int64_t>(3))})})}), ctx->constant(static_cast<int64_t>(2))})}),
           ctx->constant(static_cast<hstd::Str>("poc.TakeWhile"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_GroupBy(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::LET>({ud::eval_op<ud::OpId::GROUP_BY>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LT>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<int64_t>(3))})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_SIZE>({ud::eval_op<ud::OpId::VAR>({})}), ctx->constant(static_cast<int64_t>(2))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::MAP_VALUES>({ud::eval_op<ud::OpId::VAR>({})}), ctx->constant(static_cast<int64_t>(0))}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(0))})})})})}),
           ctx->constant(static_cast<hstd::Str>("poc.GroupBy"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Fold(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::FOLD>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::ADD>({ud::eval_op<ud::OpId::VAR>({}), ud::eval_op<ud::OpId::VAR>({})})}), ctx->constant(static_cast<int64_t>(6))})}),
           ctx->constant(static_cast<hstd::Str>("poc.Fold"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Walk(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::LET>({ud::eval_op<ud::OpId::FILTER_MAP>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::VAR>({}), ud::eval_op<ud::OpId::TYPE_CASE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({})})})})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({})}), ctx->constant(static_cast<int64_t>(1))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<int64_t>(0))}), ctx->constant(static_cast<int64_t>(6))})})})}),
           ctx->constant(static_cast<hstd::Str>("poc.Walk"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Sum(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::SUM>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ctx->constant(static_cast<int64_t>(6))})}),
           ctx->constant(static_cast<hstd::Str>("poc.Sum"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Min(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MIN>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ctx->constant(static_cast<int64_t>(1))})}),
           ctx->constant(static_cast<hstd::Str>("poc.Min"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Max(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAX>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ctx->constant(static_cast<int64_t>(3))})}),
           ctx->constant(static_cast<hstd::Str>("poc.Max"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_StrSize(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ctx->constant(static_cast<int64_t>(3))})}),
           ctx->constant(static_cast<hstd::Str>("poc.StrSize"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_StrMatches(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::STR_MATCHES>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::Str>("poc.StrMatches"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_StrFormat(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::STR_FORMAT>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ctx->constant(static_cast<hstd::Str>("six:6"))})}),
           ctx->constant(static_cast<hstd::Str>("poc.StrFormat"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ListSize(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ctx->constant(static_cast<int64_t>(3))})}),
           ctx->constant(static_cast<hstd::Str>("poc.ListSize"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ListContains(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(3))})}),
           ctx->constant(static_cast<hstd::Str>("poc.ListContains"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ListAt(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(2))}), ctx->constant(static_cast<int64_t>(3))})}),
           ctx->constant(static_cast<hstd::Str>("poc.ListAt"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ListSlice(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::LET>({ud::eval_op<ud::OpId::LIST_SLICE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(1)), ctx->constant(static_cast<int64_t>(3))}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({})}), ctx->constant(static_cast<int64_t>(2))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<int64_t>(0))}), ctx->constant(static_cast<int64_t>(2))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<int64_t>(1))}), ctx->constant(static_cast<int64_t>(3))})})})}),
           ctx->constant(static_cast<hstd::Str>("poc.ListSlice"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ListSliceBounds(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::LET>({ud::eval_op<ud::OpId::LIST_SLICE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(-2)), ctx->constant(static_cast<int64_t>(100))}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({})}), ctx->constant(static_cast<int64_t>(2))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<int64_t>(0))}), ctx->constant(static_cast<int64_t>(2))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<int64_t>(1))}), ctx->constant(static_cast<int64_t>(3))})})})}),
           ctx->constant(static_cast<hstd::Str>("poc.ListSliceBounds"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ListConcat(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::LET>({ud::eval_op<ud::OpId::LIST_CONCAT>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({})}), ctx->constant(static_cast<int64_t>(6))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<int64_t>(3))}), ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(0))})})})})}),
           ctx->constant(static_cast<hstd::Str>("poc.ListConcat"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ListEmpty(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::LIST_EMPTY>({})}), ctx->constant(static_cast<int64_t>(0))})}),
           ctx->constant(static_cast<hstd::Str>("poc.ListEmpty"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_MapSize(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_SIZE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ctx->constant(static_cast<int64_t>(2))})}),
           ctx->constant(static_cast<hstd::Str>("poc.MapSize"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_MapContains(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::MAP_CONTAINS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::Str>("a"))})}),
           ctx->constant(static_cast<hstd::Str>("poc.MapContains"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_MapGet(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::Str>("a"))}), ctx->constant(static_cast<int64_t>(1))})}),
           ctx->constant(static_cast<hstd::Str>("poc.MapGet"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_MapInsert(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::LET>({ud::eval_op<ud::OpId::MAP_INSERT>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::Str>("c")), ctx->constant(static_cast<int64_t>(3))}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_SIZE>({ud::eval_op<ud::OpId::VAR>({})}), ctx->constant(static_cast<int64_t>(3))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<hstd::Str>("c"))}), ctx->constant(static_cast<int64_t>(3))}), ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::MAP_CONTAINS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::Str>("c"))})})})})}),
           ctx->constant(static_cast<hstd::Str>("poc.MapInsert"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_MapReplace(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::LET>({ud::eval_op<ud::OpId::MAP_INSERT>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::Str>("a")), ctx->constant(static_cast<int64_t>(9))}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_SIZE>({ud::eval_op<ud::OpId::VAR>({})}), ud::eval_op<ud::OpId::MAP_SIZE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<hstd::Str>("a"))}), ctx->constant(static_cast<int64_t>(9))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::Str>("a"))}), ctx->constant(static_cast<int64_t>(1))})})})}),
           ctx->constant(static_cast<hstd::Str>("poc.MapReplace"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_MapKeys(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::LET>({ud::eval_op<ud::OpId::MAP_KEYS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({})}), ctx->constant(static_cast<int64_t>(2))}), ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<hstd::Str>("a"))}), ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<hstd::Str>("b"))})})})}),
           ctx->constant(static_cast<hstd::Str>("poc.MapKeys"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_MapValues(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::LET>({ud::eval_op<ud::OpId::MAP_VALUES>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({})}), ctx->constant(static_cast<int64_t>(2))}), ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<int64_t>(1))}), ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::VAR>({}), ctx->constant(static_cast<int64_t>(2))})})})}),
           ctx->constant(static_cast<hstd::Str>("poc.MapValues"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_MapEmpty(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_SIZE>({ud::eval_op<ud::OpId::MAP_EMPTY>({})}), ctx->constant(static_cast<int64_t>(0))})}),
           ctx->constant(static_cast<hstd::Str>("poc.MapEmpty"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_OptHasValue(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::Str>("poc.OptHasValue"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_OptValue(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ctx->constant(static_cast<int64_t>(3))})})}),
           ctx->constant(static_cast<hstd::Str>("poc.OptValue"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_CaseIs(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::CASE_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})})}),
           ctx->constant(static_cast<hstd::Str>("poc.CaseIs"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_CaseWhich(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::CASE_WHICH>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})})})}),
           ctx->constant(static_cast<hstd::Str>("poc.CaseWhich"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_CaseField(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::CASE_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ctx->constant(static_cast<int64_t>(-1))}), ctx->constant(static_cast<int64_t>(6))})}),
           ctx->constant(static_cast<hstd::Str>("poc.CaseField"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_EnumIs(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::Str>("poc.EnumIs"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_NthGet(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::NTH_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ctx->constant(static_cast<int64_t>(6))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::NTH_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ctx->constant(static_cast<hstd::Str>("six"))})})}),
           ctx->constant(static_cast<hstd::Str>("poc.NthGet"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_IsDerived(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::IS_DERIVED>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::IS_DERIVED>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})})})}),
           ctx->constant(static_cast<hstd::Str>("poc.IsDerived"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_TypeCond(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::TYPE_CASE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({})})}), ud::eval_op<ud::OpId::TYPE_CASE>({ctx->constant(static_cast<int64_t>(-1))})}), ctx->constant(static_cast<int64_t>(6))})}),
           ctx->constant(static_cast<hstd::Str>("poc.TypeCond"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_TypeCondOptional(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::TYPE_CASE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({})})})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::TYPE_CASE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({})})})})}), ctx->constant(static_cast<int64_t>(6))})})}),
           ctx->constant(static_cast<hstd::Str>("poc.TypeCondOptional"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_TypeOf(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::TYPE_CASE>({ud::eval_op<ud::OpId::TYPE_TEXT>({ud::eval_op<ud::OpId::TYPE_OF>({ud::eval_op<ud::OpId::VAR>({})})})})}), ctx->constant(static_cast<hstd::Str>("Derived"))})}),
           ctx->constant(static_cast<hstd::Str>("poc.TypeOf"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_PathOf(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::STR_FORMAT>({ud::eval_op<ud::OpId::PATH_OF>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ctx->constant(static_cast<hstd::Str>("/number"))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::MAP>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::STR_FORMAT>({ud::eval_op<ud::OpId::PATH_OF>({ud::eval_op<ud::OpId::VAR>({})})})}), ctx->constant(static_cast<int64_t>(0))}), ctx->constant(static_cast<hstd::Str>("/numbers/0"))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::LIST_AT>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::TYPE_CASE>({ud::eval_op<ud::OpId::STR_FORMAT>({ud::eval_op<ud::OpId::PATH_OF>({ud::eval_op<ud::OpId::VAR>({})})})})}), ctx->constant(static_cast<hstd::Str>("/derived"))})})}),
           ctx->constant(static_cast<hstd::Str>("poc.PathOf"))
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_EmptyCollections(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::ENUM_IS>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::ALL>({ud::eval_op<ud::OpId::LIST_EMPTY>({}), ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::VAR>({})})}), ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::EXISTS>({ud::eval_op<ud::OpId::LIST_EMPTY>({}), ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::VAR>({})})})}), ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::EXISTS_ONE>({ud::eval_op<ud::OpId::LIST_EMPTY>({}), ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::VAR>({})})})}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::SUM>({ud::eval_op<ud::OpId::LIST_EMPTY>({})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::MAP>({ud::eval_op<ud::OpId::LIST_EMPTY>({}), ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::Str>("absent"))})})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::FILTER>({ud::eval_op<ud::OpId::LIST_EMPTY>({}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ctx->constant(static_cast<int64_t>(0))})})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::FILTER_MAP>({ud::eval_op<ud::OpId::LIST_EMPTY>({}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::TAKE_WHILE>({ud::eval_op<ud::OpId::LIST_EMPTY>({}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})})}), ctx->constant(static_cast<int64_t>(0))})})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::MAP_SIZE>({ud::eval_op<ud::OpId::GROUP_BY>({ud::eval_op<ud::OpId::LIST_EMPTY>({}), ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::Str>("absent"))})})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::FOLD>({ud::eval_op<ud::OpId::LIST_EMPTY>({}), ctx->constant(static_cast<int64_t>(9)), ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::Str>("absent"))})}), ctx->constant(static_cast<int64_t>(9))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::LIST_CONCAT>({ud::eval_op<ud::OpId::LIST_EMPTY>({}), ud::eval_op<ud::OpId::LIST_EMPTY>({})})}), ctx->constant(static_cast<int64_t>(0))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::COND>({ctx->constant(static_cast<bool>(true)), ctx->constant(static_cast<int64_t>(42)), ud::eval_op<ud::OpId::MIN>({ud::eval_op<ud::OpId::LIST_EMPTY>({})})}), ctx->constant(static_cast<int64_t>(42))}), ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::COND>({ctx->constant(static_cast<bool>(true)), ctx->constant(static_cast<int64_t>(42)), ud::eval_op<ud::OpId::MAX>({ud::eval_op<ud::OpId::LIST_EMPTY>({})})}), ctx->constant(static_cast<int64_t>(42))})})}),
           ctx->constant(static_cast<hstd::Str>("poc.EmptyCollections"))
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::unidata_dsl::test::OperationChecks::get_unidata_checks() {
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
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::FieldChecks::__check_text_text_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::FieldChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ud::eval_op<ud::OpId::STR_FORMAT>({ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::THIS>({})})})
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::FieldChecks::__check_numbers_numbers_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::FieldChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::ALL>({ud::eval_op<ud::OpId::THIS>({}), ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::VAR>({})})}),
           ud::eval_op<ud::OpId::STR_FORMAT>({ud::eval_op<ud::OpId::THIS>({})})
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::unidata_dsl::test::FieldChecks::get_unidata_checks() {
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
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::MessageChecks::__check_record_format_message(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::MessageChecks const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(6))}),
           ud::eval_op<ud::OpId::STR_FORMAT>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::MAP_GET>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<hstd::Str>("detail"))})})
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::unidata_dsl::test::MessageChecks::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"MessageChecks", std::nullopt},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_record_format_message}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::Graph::__check_record_graph_unique_node_ids(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::Graph const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::ALL>({ud::eval_op<ud::OpId::MAP_VALUES>({ud::eval_op<ud::OpId::GROUP_BY>({ud::eval_op<ud::OpId::FILTER_MAP>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::VAR>({}), ud::eval_op<ud::OpId::TYPE_CASE>({ud::eval_op<ud::OpId::VAR>({})})})}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({})})})}), ud::eval_op<ud::OpId::LE>({ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({})}), ctx->constant(static_cast<int64_t>(1))})}),
           ud::eval_op<ud::OpId::STR_FORMAT>({ud::eval_op<ud::OpId::MAP>({ud::eval_op<ud::OpId::FILTER>({ud::eval_op<ud::OpId::MAP_VALUES>({ud::eval_op<ud::OpId::GROUP_BY>({ud::eval_op<ud::OpId::FILTER_MAP>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::VAR>({}), ud::eval_op<ud::OpId::TYPE_CASE>({ud::eval_op<ud::OpId::VAR>({})})})}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({})})})}), ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(1)), ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::VAR>({})})})}), ud::eval_op<ud::OpId::MAP>({ud::eval_op<ud::OpId::VAR>({}), ud::eval_op<ud::OpId::PATH_OF>({ud::eval_op<ud::OpId::VAR>({})})})})})
         );
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::Graph::__check_record_graph_no_dangling_edges(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::Graph const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LET>({ud::eval_op<ud::OpId::MAP>({ud::eval_op<ud::OpId::FILTER_MAP>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::VAR>({}), ud::eval_op<ud::OpId::TYPE_CASE>({ud::eval_op<ud::OpId::VAR>({})})})}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({})})}), ud::eval_op<ud::OpId::ALL>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::VAR>({}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({})})}), ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::VAR>({}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({})})})})})}),
           ud::eval_op<ud::OpId::LET>({ud::eval_op<ud::OpId::MAP>({ud::eval_op<ud::OpId::FILTER_MAP>({ud::eval_op<ud::OpId::WALK>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::TYPE_COND>({ud::eval_op<ud::OpId::VAR>({}), ud::eval_op<ud::OpId::TYPE_CASE>({ud::eval_op<ud::OpId::VAR>({})})})}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({})})}), ud::eval_op<ud::OpId::STR_FORMAT>({ud::eval_op<ud::OpId::MAP>({ud::eval_op<ud::OpId::FILTER>({ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::VAR>({}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({})})}), ud::eval_op<ud::OpId::LIST_CONTAINS>({ud::eval_op<ud::OpId::VAR>({}), ud::eval_op<ud::OpId::GET_FIELD>({ud::eval_op<ud::OpId::VAR>({})})})})})}), ud::eval_op<ud::OpId::PATH_OF>({ud::eval_op<ud::OpId::VAR>({})})})})})
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::unidata_dsl::test::Graph::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"Graph", std::nullopt},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_record_graph_unique_node_ids},
        hstd::ext::unidata::VerifyCb{&__check_record_graph_no_dangling_edges}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::MultiValueCond::__check_field_field_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(static_cast<hstd::unidata_dsl::test::MultiValueCond const*>(value));
  return ctx->eval_check(
           ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<int64_t>(1))}), ctx->constant(static_cast<bool>(true)), ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::NE>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<int64_t>(1))}), ctx->constant(static_cast<bool>(false)), ctx->constant(static_cast<bool>(true))})}),
           ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<int64_t>(2))}), ctx->constant(static_cast<hstd::Str>("field bad: value two")), ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(2)), ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LT>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<int64_t>(10))})}), ud::eval_op<ud::OpId::STR_FORMAT>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::EQ>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<int64_t>(10))}), ctx->constant(static_cast<hstd::Str>("10, special-case number")), ud::eval_op<ud::OpId::COND>({ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(10)), ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::STR_FORMAT>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::STR_FORMAT>({ud::eval_op<ud::OpId::THIS>({})})})})})})
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::unidata_dsl::test::MultiValueCond::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"MultiValueCond", "field"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_field_field_check}
        }}}};
  return &checks;
}
/* clang-format on */