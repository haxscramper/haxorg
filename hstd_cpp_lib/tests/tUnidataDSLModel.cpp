/* clang-format off */
#include "tUnidataDSLModel.hpp"
#include <hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp>
namespace ud = hstd::ext::unidata;


void hstd::unidata_dsl::test::TrivialText::__populate_expression_runtime(hstd::ext::unidata::EvalRuntime& expression_runtime) {
  expression_runtime.register_type<hstd::unidata_dsl::test::TrivialText>("TrivialText");
  expression_runtime.register_type<hstd::unidata_dsl::test::Base>("Base");
  expression_runtime.register_type<hstd::unidata_dsl::test::Derived>("Derived");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::First>("Choice::First");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::Second>("Choice::Second");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice>("Choice");
  expression_runtime.register_type<hstd::unidata_dsl::test::OperationChecks>("OperationChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::FieldChecks>("FieldChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::MessageChecks>("MessageChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::Node>("Node");
  expression_runtime.register_type<hstd::unidata_dsl::test::Edge>("Edge");
  expression_runtime.register_type<hstd::unidata_dsl::test::Graph>("Graph");
  expression_runtime.register_type<hstd::unidata_dsl::test::MultiValueCond>("MultiValueCond");
  expression_runtime.register_type<hstd::unidata_dsl::test::Status>("Status");
  expression_runtime.register_type<hstd::unidata_dsl::test::CheckKind>("CheckKind");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::Kind>("Choice::Kind");
  expression_runtime.register_base<hstd::unidata_dsl::test::Derived, hstd::unidata_dsl::test::Base>();
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::TrivialText::__check_text_text_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::TrivialText const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::TrivialText>::RootValue(this_obj_ptr, ctx->getPath());
  // lt typed_as='bool'
  //     const_int typed_as='int64' int_val=0
  //     str_size typed_as='int64'
  //         this typed_as='string'
  //
  auto const& expr0 = (this_obj.Field(&this_obj.get()->text, "text"));
  ud::S<int64_t> const& expr1 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<hstd::Str> const& expr2 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 42), expression_runtime);
  ud::S<int64_t> const& expr3 = ud::eval_op<ud::OpId::STR_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 42), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::LT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 42), expression_runtime, expr1, expr3);
  if (ud::get_stored_value(expr4)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr5 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("text must not be empty"), "text must not be empty");
    return ud::VerifyResult::Error(ud::get_stored_value(expr5));
  }
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::unidata_dsl::test::TrivialText::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"TrivialText", "text"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_text_text_check}
        }}}};
  return &checks;
}
void hstd::unidata_dsl::test::Base::__populate_expression_runtime(hstd::ext::unidata::EvalRuntime& expression_runtime) {
  expression_runtime.register_type<hstd::unidata_dsl::test::TrivialText>("TrivialText");
  expression_runtime.register_type<hstd::unidata_dsl::test::Base>("Base");
  expression_runtime.register_type<hstd::unidata_dsl::test::Derived>("Derived");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::First>("Choice::First");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::Second>("Choice::Second");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice>("Choice");
  expression_runtime.register_type<hstd::unidata_dsl::test::OperationChecks>("OperationChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::FieldChecks>("FieldChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::MessageChecks>("MessageChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::Node>("Node");
  expression_runtime.register_type<hstd::unidata_dsl::test::Edge>("Edge");
  expression_runtime.register_type<hstd::unidata_dsl::test::Graph>("Graph");
  expression_runtime.register_type<hstd::unidata_dsl::test::MultiValueCond>("MultiValueCond");
  expression_runtime.register_type<hstd::unidata_dsl::test::Status>("Status");
  expression_runtime.register_type<hstd::unidata_dsl::test::CheckKind>("CheckKind");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::Kind>("Choice::Kind");
  expression_runtime.register_base<hstd::unidata_dsl::test::Derived, hstd::unidata_dsl::test::Base>();
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::Base::__check_record_base_positive_id(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::Base const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::Base>::RootValue(this_obj_ptr, ctx->getPath());
  // lt typed_as='bool'
  //     const_int typed_as='int64' int_val=0
  //     get_field typed_as='int64' str_val='id'
  //         this typed_as='Base'
  //
  auto const& expr0 = (this_obj);
  ud::S<int64_t> const& expr1 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<hstd::unidata_dsl::test::Base> const& expr2 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::Base>>(ud::get_context(ctx, "hstd_test_model.py", 120), expression_runtime);
  ud::S<int64_t> const& expr3 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 120), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::LT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 120), expression_runtime, expr1, expr3);
  if (ud::get_stored_value(expr4)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr5 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("base id must be positive"), "base id must be positive");
    return ud::VerifyResult::Error(ud::get_stored_value(expr5));
  }
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::unidata_dsl::test::Base::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"Base", std::nullopt},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_record_base_positive_id}
        }}}};
  return &checks;
}
void hstd::unidata_dsl::test::Derived::__populate_expression_runtime(hstd::ext::unidata::EvalRuntime& expression_runtime) {
  expression_runtime.register_type<hstd::unidata_dsl::test::TrivialText>("TrivialText");
  expression_runtime.register_type<hstd::unidata_dsl::test::Base>("Base");
  expression_runtime.register_type<hstd::unidata_dsl::test::Derived>("Derived");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::First>("Choice::First");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::Second>("Choice::Second");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice>("Choice");
  expression_runtime.register_type<hstd::unidata_dsl::test::OperationChecks>("OperationChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::FieldChecks>("FieldChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::MessageChecks>("MessageChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::Node>("Node");
  expression_runtime.register_type<hstd::unidata_dsl::test::Edge>("Edge");
  expression_runtime.register_type<hstd::unidata_dsl::test::Graph>("Graph");
  expression_runtime.register_type<hstd::unidata_dsl::test::MultiValueCond>("MultiValueCond");
  expression_runtime.register_type<hstd::unidata_dsl::test::Status>("Status");
  expression_runtime.register_type<hstd::unidata_dsl::test::CheckKind>("CheckKind");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::Kind>("Choice::Kind");
  expression_runtime.register_base<hstd::unidata_dsl::test::Derived, hstd::unidata_dsl::test::Base>();
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::Derived::__check_record_derived_positive_weight(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::Derived const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::Derived>::RootValue(this_obj_ptr, ctx->getPath());
  // lt typed_as='bool'
  //     const_int typed_as='int64' int_val=0
  //     get_field typed_as='int64' str_val='weight'
  //         this typed_as='Derived'
  //
  auto const& expr0 = (this_obj);
  ud::S<int64_t> const& expr1 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<hstd::unidata_dsl::test::Derived> const& expr2 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::Derived>>(ud::get_context(ctx, "hstd_test_model.py", 130), expression_runtime);
  ud::S<int64_t> const& expr3 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 130), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::LT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 130), expression_runtime, expr1, expr3);
  if (ud::get_stored_value(expr4)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr5 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("derived weight must be positive"), "derived weight must be positive");
    return ud::VerifyResult::Error(ud::get_stored_value(expr5));
  }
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
void hstd::unidata_dsl::test::OperationChecks::__populate_expression_runtime(hstd::ext::unidata::EvalRuntime& expression_runtime) {
  expression_runtime.register_type<hstd::unidata_dsl::test::TrivialText>("TrivialText");
  expression_runtime.register_type<hstd::unidata_dsl::test::Base>("Base");
  expression_runtime.register_type<hstd::unidata_dsl::test::Derived>("Derived");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::First>("Choice::First");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::Second>("Choice::Second");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice>("Choice");
  expression_runtime.register_type<hstd::unidata_dsl::test::OperationChecks>("OperationChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::FieldChecks>("FieldChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::MessageChecks>("MessageChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::Node>("Node");
  expression_runtime.register_type<hstd::unidata_dsl::test::Edge>("Edge");
  expression_runtime.register_type<hstd::unidata_dsl::test::Graph>("Graph");
  expression_runtime.register_type<hstd::unidata_dsl::test::MultiValueCond>("MultiValueCond");
  expression_runtime.register_type<hstd::unidata_dsl::test::Status>("Status");
  expression_runtime.register_type<hstd::unidata_dsl::test::CheckKind>("CheckKind");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::Kind>("Choice::Kind");
  expression_runtime.register_base<hstd::unidata_dsl::test::Derived, hstd::unidata_dsl::test::Base>();
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Eq(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Eq'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         get_field typed_as='int64' str_val='number'
  //             this typed_as='OperationChecks'
  //         const_int typed_as='int64' int_val=6
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 193), expression_runtime);
  ud::S<int64_t> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 193), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6");
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 193), expression_runtime, expr6, expr7);
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr8);
  if (ud::get_stored_value(expr9)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr10 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Eq"), "poc.Eq");
    return ud::VerifyResult::Error(ud::get_stored_value(expr10));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Ne(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Ne'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     ne typed_as='bool'
  //         get_field typed_as='int64' str_val='number'
  //             this typed_as='OperationChecks'
  //         const_int typed_as='int64' int_val=8
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 194), expression_runtime);
  ud::S<int64_t> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 194), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(8), "8");
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::NE, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 194), expression_runtime, expr6, expr7);
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr8);
  if (ud::get_stored_value(expr9)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr10 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Ne"), "poc.Ne");
    return ud::VerifyResult::Error(ud::get_stored_value(expr10));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Lt(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Lt'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     lt typed_as='bool'
  //         get_field typed_as='int64' str_val='number'
  //             this typed_as='OperationChecks'
  //         const_int typed_as='int64' int_val=7
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 195), expression_runtime);
  ud::S<int64_t> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 195), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(7), "7");
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::LT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 195), expression_runtime, expr6, expr7);
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr8);
  if (ud::get_stored_value(expr9)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr10 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Lt"), "poc.Lt");
    return ud::VerifyResult::Error(ud::get_stored_value(expr10));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Le(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Le'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     le typed_as='bool'
  //         get_field typed_as='int64' str_val='number'
  //             this typed_as='OperationChecks'
  //         const_int typed_as='int64' int_val=6
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 196), expression_runtime);
  ud::S<int64_t> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 196), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6");
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::LE, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 196), expression_runtime, expr6, expr7);
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr8);
  if (ud::get_stored_value(expr9)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr10 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Le"), "poc.Le");
    return ud::VerifyResult::Error(ud::get_stored_value(expr10));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Add(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Add'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         add typed_as='int64'
  //             get_field typed_as='int64' str_val='number'
  //                 this typed_as='OperationChecks'
  //             const_int typed_as='int64' int_val=3
  //         const_int typed_as='int64' int_val=9
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 197), expression_runtime);
  ud::S<int64_t> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 197), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<int64_t> const& expr8 = ud::eval_op<ud::OpId::ADD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 197), expression_runtime, expr6, expr7);
  ud::S<int64_t> const& expr9 = ud::S<int64_t>::FromConst(static_cast<int64_t>(9), "9");
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 197), expression_runtime, expr8, expr9);
  ud::S<bool> const& expr11 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr10);
  if (ud::get_stored_value(expr11)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr12 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Add"), "poc.Add");
    return ud::VerifyResult::Error(ud::get_stored_value(expr12));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Sub(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Sub'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         sub typed_as='int64'
  //             get_field typed_as='int64' str_val='number'
  //                 this typed_as='OperationChecks'
  //             const_int typed_as='int64' int_val=3
  //         const_int typed_as='int64' int_val=3
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 198), expression_runtime);
  ud::S<int64_t> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 198), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<int64_t> const& expr8 = ud::eval_op<ud::OpId::SUB, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 198), expression_runtime, expr6, expr7);
  ud::S<int64_t> const& expr9 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 198), expression_runtime, expr8, expr9);
  ud::S<bool> const& expr11 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr10);
  if (ud::get_stored_value(expr11)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr12 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Sub"), "poc.Sub");
    return ud::VerifyResult::Error(ud::get_stored_value(expr12));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Mul(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Mul'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         mul typed_as='int64'
  //             get_field typed_as='int64' str_val='number'
  //                 this typed_as='OperationChecks'
  //             const_int typed_as='int64' int_val=3
  //         const_int typed_as='int64' int_val=18
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 199), expression_runtime);
  ud::S<int64_t> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 199), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<int64_t> const& expr8 = ud::eval_op<ud::OpId::MUL, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 199), expression_runtime, expr6, expr7);
  ud::S<int64_t> const& expr9 = ud::S<int64_t>::FromConst(static_cast<int64_t>(18), "18");
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 199), expression_runtime, expr8, expr9);
  ud::S<bool> const& expr11 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr10);
  if (ud::get_stored_value(expr11)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr12 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Mul"), "poc.Mul");
    return ud::VerifyResult::Error(ud::get_stored_value(expr12));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Div(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Div'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         div typed_as='int64'
  //             get_field typed_as='int64' str_val='number'
  //                 this typed_as='OperationChecks'
  //             const_int typed_as='int64' int_val=3
  //         const_int typed_as='int64' int_val=2
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 200), expression_runtime);
  ud::S<int64_t> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 200), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<int64_t> const& expr8 = ud::eval_op<ud::OpId::DIV, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 200), expression_runtime, expr6, expr7);
  ud::S<int64_t> const& expr9 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 200), expression_runtime, expr8, expr9);
  ud::S<bool> const& expr11 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr10);
  if (ud::get_stored_value(expr11)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr12 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Div"), "poc.Div");
    return ud::VerifyResult::Error(ud::get_stored_value(expr12));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ConstFloat(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='ConstFloat'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     and typed_as='bool'
  //         eq typed_as='bool'
  //             get_field typed_as='float64' str_val='real'
  //                 this typed_as='OperationChecks'
  //             const_float typed_as='float64' float_val=2.5
  //         eq typed_as='bool'
  //             div typed_as='float64'
  //                 get_field typed_as='float64' str_val='real'
  //                     this typed_as='OperationChecks'
  //                 const_float typed_as='float64' float_val=2.0
  //             const_float typed_as='float64' float_val=1.25
  //         eq typed_as='bool'
  //             mul typed_as='float64'
  //                 get_field typed_as='float64' str_val='real'
  //                     this typed_as='OperationChecks'
  //                 const_float typed_as='float64' float_val=2.0
  //             const_float typed_as='float64' float_val=5.0
  //         eq typed_as='bool'
  //             sub typed_as='float64'
  //                 get_field typed_as='float64' str_val='real'
  //                     this typed_as='OperationChecks'
  //                 const_float typed_as='float64' float_val=0.5
  //             const_float typed_as='float64' float_val=2.0
  //         eq typed_as='bool'
  //             add typed_as='float64'
  //                 get_field typed_as='float64' str_val='real'
  //                     this typed_as='OperationChecks'
  //                 const_float typed_as='float64' float_val=0.5
  //             const_float typed_as='float64' float_val=3.0
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 204), expression_runtime);
  ud::S<double> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<double>>(ud::get_context(ctx, "hstd_test_model.py", 204), expression_runtime, expr5);
  ud::S<double> const& expr7 = ud::S<double>::FromConst(static_cast<double>(2.5), "2.5");
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 204), expression_runtime, expr6, expr7);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr9 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 205), expression_runtime);
  ud::S<double> const& expr10 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<double>>(ud::get_context(ctx, "hstd_test_model.py", 205), expression_runtime, expr9);
  ud::S<double> const& expr11 = ud::S<double>::FromConst(static_cast<double>(2.0), "2.0");
  ud::S<double> const& expr12 = ud::eval_op<ud::OpId::DIV, ud::S<double>>(ud::get_context(ctx, "hstd_test_model.py", 205), expression_runtime, expr10, expr11);
  ud::S<double> const& expr13 = ud::S<double>::FromConst(static_cast<double>(1.25), "1.25");
  ud::S<bool> const& expr14 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 205), expression_runtime, expr12, expr13);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr15 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 206), expression_runtime);
  ud::S<double> const& expr16 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<double>>(ud::get_context(ctx, "hstd_test_model.py", 206), expression_runtime, expr15);
  ud::S<double> const& expr17 = ud::S<double>::FromConst(static_cast<double>(2.0), "2.0");
  ud::S<double> const& expr18 = ud::eval_op<ud::OpId::MUL, ud::S<double>>(ud::get_context(ctx, "hstd_test_model.py", 206), expression_runtime, expr16, expr17);
  ud::S<double> const& expr19 = ud::S<double>::FromConst(static_cast<double>(5.0), "5.0");
  ud::S<bool> const& expr20 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 206), expression_runtime, expr18, expr19);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr21 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 207), expression_runtime);
  ud::S<double> const& expr22 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<double>>(ud::get_context(ctx, "hstd_test_model.py", 207), expression_runtime, expr21);
  ud::S<double> const& expr23 = ud::S<double>::FromConst(static_cast<double>(0.5), "0.5");
  ud::S<double> const& expr24 = ud::eval_op<ud::OpId::SUB, ud::S<double>>(ud::get_context(ctx, "hstd_test_model.py", 207), expression_runtime, expr22, expr23);
  ud::S<double> const& expr25 = ud::S<double>::FromConst(static_cast<double>(2.0), "2.0");
  ud::S<bool> const& expr26 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 207), expression_runtime, expr24, expr25);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr27 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 208), expression_runtime);
  ud::S<double> const& expr28 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<double>>(ud::get_context(ctx, "hstd_test_model.py", 208), expression_runtime, expr27);
  ud::S<double> const& expr29 = ud::S<double>::FromConst(static_cast<double>(0.5), "0.5");
  ud::S<double> const& expr30 = ud::eval_op<ud::OpId::ADD, ud::S<double>>(ud::get_context(ctx, "hstd_test_model.py", 208), expression_runtime, expr28, expr29);
  ud::S<double> const& expr31 = ud::S<double>::FromConst(static_cast<double>(3.0), "3.0");
  ud::S<bool> const& expr32 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 208), expression_runtime, expr30, expr31);
  ud::S<bool> const& expr33 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 203), expression_runtime, expr8, expr14, expr20, expr26, expr32);
  ud::S<bool> const& expr34 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr33);
  if (ud::get_stored_value(expr34)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr35 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ConstFloat"), "poc.ConstFloat");
    return ud::VerifyResult::Error(ud::get_stored_value(expr35));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ConstBool(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='ConstBool'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         get_field typed_as='bool' str_val='flag'
  //             this typed_as='OperationChecks'
  //         const_bool typed_as='bool' bool_val=True
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 211), expression_runtime);
  ud::S<bool> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 211), expression_runtime, expr5);
  ud::S<bool> const& expr7 = ud::S<bool>::FromConst(static_cast<bool>(true), "true");
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 211), expression_runtime, expr6, expr7);
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr8);
  if (ud::get_stored_value(expr9)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr10 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ConstBool"), "poc.ConstBool");
    return ud::VerifyResult::Error(ud::get_stored_value(expr10));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_And(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='And'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     and typed_as='bool'
  //         get_field typed_as='bool' str_val='flag'
  //             this typed_as='OperationChecks'
  //         eq typed_as='bool'
  //             get_field typed_as='int64' str_val='number'
  //                 this typed_as='OperationChecks'
  //             const_int typed_as='int64' int_val=6
  //         eq typed_as='bool'
  //             map_get typed_as='int64'
  //                 get_field typed_as='map<string, int64>' str_val='mapping'
  //                     this typed_as='OperationChecks'
  //                 const_str typed_as='string' str_val='a'
  //             const_int typed_as='int64' int_val=1
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 215), expression_runtime);
  ud::S<bool> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 215), expression_runtime, expr5);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr7 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 216), expression_runtime);
  ud::S<int64_t> const& expr8 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 216), expression_runtime, expr7);
  ud::S<int64_t> const& expr9 = ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6");
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 216), expression_runtime, expr8, expr9);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr11 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 217), expression_runtime);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr12 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 217), expression_runtime, expr11);
  ud::S<hstd::Str> const& expr13 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a");
  ud::S<int64_t> const& expr14 = ud::eval_op<ud::OpId::MAP_GET, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 217), expression_runtime, expr12, expr13);
  ud::S<int64_t> const& expr15 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
  ud::S<bool> const& expr16 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 217), expression_runtime, expr14, expr15);
  ud::S<bool> const& expr17 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 214), expression_runtime, expr6, expr10, expr16);
  ud::S<bool> const& expr18 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr17);
  if (ud::get_stored_value(expr18)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr19 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.And"), "poc.And");
    return ud::VerifyResult::Error(ud::get_stored_value(expr19));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Or(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Or'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     or typed_as='bool'
  //         const_bool typed_as='bool' bool_val=False
  //         eq typed_as='bool'
  //             get_field typed_as='int64' str_val='number'
  //                 this typed_as='OperationChecks'
  //             const_int typed_as='int64' int_val=6
  //         eq typed_as='bool'
  //             map_get typed_as='int64'
  //                 get_field typed_as='map<string, int64>' str_val='mapping'
  //                     this typed_as='OperationChecks'
  //                 const_str typed_as='string' str_val='a'
  //             const_int typed_as='int64' int_val=99
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<bool> const& expr5 = ud::S<bool>::FromConst(static_cast<bool>(false), "false");
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr6 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 222), expression_runtime);
  ud::S<int64_t> const& expr7 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 222), expression_runtime, expr6);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6");
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 222), expression_runtime, expr7, expr8);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr10 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 222), expression_runtime);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr11 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 222), expression_runtime, expr10);
  ud::S<hstd::Str> const& expr12 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a");
  ud::S<int64_t> const& expr13 = ud::eval_op<ud::OpId::MAP_GET, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 222), expression_runtime, expr11, expr12);
  ud::S<int64_t> const& expr14 = ud::S<int64_t>::FromConst(static_cast<int64_t>(99), "99");
  ud::S<bool> const& expr15 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 222), expression_runtime, expr13, expr14);
  ud::S<bool> const& expr16 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 222), expression_runtime, expr5, expr9, expr15);
  ud::S<bool> const& expr17 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr16);
  if (ud::get_stored_value(expr17)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr18 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Or"), "poc.Or");
    return ud::VerifyResult::Error(ud::get_stored_value(expr18));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Not(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Not'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     not typed_as='bool'
  //         ne typed_as='bool'
  //             get_field typed_as='int64' str_val='number'
  //                 this typed_as='OperationChecks'
  //             const_int typed_as='int64' int_val=6
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 224), expression_runtime);
  ud::S<int64_t> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 224), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6");
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::NE, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 224), expression_runtime, expr6, expr7);
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 224), expression_runtime, expr8);
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr9);
  if (ud::get_stored_value(expr10)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr11 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Not"), "poc.Not");
    return ud::VerifyResult::Error(ud::get_stored_value(expr11));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Cond(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Cond'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         cond typed_as='string'
  //             eq typed_as='bool'
  //                 get_field typed_as='int64' str_val='number'
  //                     this typed_as='OperationChecks'
  //                 const_int typed_as='int64' int_val=6
  //             get_field typed_as='string' str_val='text'
  //                 this typed_as='OperationChecks'
  //             str_format typed_as='string' str_val='other-{}'
  //                 get_field typed_as='int64' str_val='number'
  //                     this typed_as='OperationChecks'
  //         const_str typed_as='string' str_val='six'
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 228), expression_runtime);
  ud::S<int64_t> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 228), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6");
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 228), expression_runtime, expr6, expr7);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr9 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 228), expression_runtime);
  ud::S<hstd::Str> const& expr10 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 228), expression_runtime, expr9);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr11 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 229), expression_runtime);
  ud::S<int64_t> const& expr12 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 229), expression_runtime, expr11);
  ud::S<hstd::Str> const& expr13 = ud::eval_op<ud::OpId::STR_FORMAT, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 229), expression_runtime, expr12);
  ud::S<hstd::Str> const& expr14 = ud::eval_op<ud::OpId::COND, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 227), expression_runtime, expr8, expr10, expr13);
  ud::S<hstd::Str> const& expr15 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("six"), "six");
  ud::S<bool> const& expr16 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 227), expression_runtime, expr14, expr15);
  ud::S<bool> const& expr17 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr16);
  if (ud::get_stored_value(expr17)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr18 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Cond"), "poc.Cond");
    return ud::VerifyResult::Error(ud::get_stored_value(expr18));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_CondLazy(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='CondLazy'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         cond typed_as='int64'
  //             get_field typed_as='bool' str_val='flag'
  //                 this typed_as='OperationChecks'
  //             map_get typed_as='int64'
  //                 get_field typed_as='map<string, int64>' str_val='mapping'
  //                     this typed_as='OperationChecks'
  //                 const_str typed_as='string' str_val='a'
  //             map_get typed_as='int64'
  //                 get_field typed_as='map<string, int64>' str_val='mapping'
  //                     this typed_as='OperationChecks'
  //                 const_str typed_as='string' str_val='absent'
  //         const_int typed_as='int64' int_val=1
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 236), expression_runtime);
  ud::S<bool> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 236), expression_runtime, expr5);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr7 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 236), expression_runtime);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr8 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 236), expression_runtime, expr7);
  ud::S<hstd::Str> const& expr9 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a");
  ud::S<int64_t> const& expr10 = ud::eval_op<ud::OpId::MAP_GET, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 236), expression_runtime, expr8, expr9);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr11 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 237), expression_runtime);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr12 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 237), expression_runtime, expr11);
  ud::S<hstd::Str> const& expr13 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("absent"), "absent");
  ud::S<int64_t> const& expr14 = ud::eval_op<ud::OpId::MAP_GET, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 237), expression_runtime, expr12, expr13);
  ud::S<int64_t> const& expr15 = ud::eval_op<ud::OpId::COND, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 235), expression_runtime, expr6, expr10, expr14);
  ud::S<int64_t> const& expr16 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
  ud::S<bool> const& expr17 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 235), expression_runtime, expr15, expr16);
  ud::S<bool> const& expr18 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr17);
  if (ud::get_stored_value(expr18)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr19 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.CondLazy"), "poc.CondLazy");
    return ud::VerifyResult::Error(ud::get_stored_value(expr19));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Let(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Let'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         let typed_as='int64' binders='bound'[int64]
  //             get_field typed_as='int64' str_val='number'
  //                 this typed_as='OperationChecks'
  //             let typed_as='int64' binders='bound2'[int64]
  //                 add typed_as='int64'
  //                     var typed_as='int64' str_val='bound'
  //                     const_int typed_as='int64' int_val=1
  //                 var typed_as='int64' str_val='bound2'
  //         const_int typed_as='int64' int_val=7
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 245), expression_runtime);
  ud::S<int64_t> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 245), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::eval_op<ud::OpId::VAR, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 248), expression_runtime);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
  ud::S<int64_t> const& expr9 = ud::eval_op<ud::OpId::ADD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 248), expression_runtime, expr7, expr8);
  ud::S<int64_t> const& expr10 = ud::eval_op<ud::OpId::VAR, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 249), expression_runtime);
  ud::S<int64_t> const& expr11 = ud::eval_op<ud::OpId::LET, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 246), expression_runtime, expr9, expr10);
  ud::S<int64_t> const& expr12 = ud::eval_op<ud::OpId::LET, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 243), expression_runtime, expr6, expr11);
  ud::S<int64_t> const& expr13 = ud::S<int64_t>::FromConst(static_cast<int64_t>(7), "7");
  ud::S<bool> const& expr14 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 243), expression_runtime, expr12, expr13);
  ud::S<bool> const& expr15 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr14);
  if (ud::get_stored_value(expr15)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr16 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Let"), "poc.Let");
    return ud::VerifyResult::Error(ud::get_stored_value(expr16));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_All(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='All'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     all typed_as='bool' binders='number'[int64]
  //         get_field typed_as='list<int64>' str_val='numbers'
  //             this typed_as='OperationChecks'
  //         lt typed_as='bool'
  //             var typed_as='int64' str_val='number'
  //             const_int typed_as='int64' int_val=4
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 254), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 254), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::eval_op<ud::OpId::VAR, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 254), expression_runtime);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(4), "4");
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::LT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 254), expression_runtime, expr7, expr8);
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::ALL, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 254), expression_runtime, expr6, expr9);
  ud::S<bool> const& expr11 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr10);
  if (ud::get_stored_value(expr11)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr12 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.All"), "poc.All");
    return ud::VerifyResult::Error(ud::get_stored_value(expr12));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Exists(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Exists'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     exists typed_as='bool' binders='number'[int64]
  //         get_field typed_as='list<int64>' str_val='numbers'
  //             this typed_as='OperationChecks'
  //         eq typed_as='bool'
  //             var typed_as='int64' str_val='number'
  //             const_int typed_as='int64' int_val=3
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 255), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 255), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::eval_op<ud::OpId::VAR, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 255), expression_runtime);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 255), expression_runtime, expr7, expr8);
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::EXISTS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 255), expression_runtime, expr6, expr9);
  ud::S<bool> const& expr11 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr10);
  if (ud::get_stored_value(expr11)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr12 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Exists"), "poc.Exists");
    return ud::VerifyResult::Error(ud::get_stored_value(expr12));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ExistsOne(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='ExistsOne'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     exists_one typed_as='bool' binders='number'[int64]
  //         get_field typed_as='list<int64>' str_val='numbers'
  //             this typed_as='OperationChecks'
  //         eq typed_as='bool'
  //             var typed_as='int64' str_val='number'
  //             const_int typed_as='int64' int_val=3
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 256), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 256), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::eval_op<ud::OpId::VAR, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 256), expression_runtime);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 256), expression_runtime, expr7, expr8);
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::EXISTS_ONE, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 256), expression_runtime, expr6, expr9);
  ud::S<bool> const& expr11 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr10);
  if (ud::get_stored_value(expr11)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr12 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ExistsOne"), "poc.ExistsOne");
    return ud::VerifyResult::Error(ud::get_stored_value(expr12));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Map(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Map'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         list_at typed_as='int64'
  //             map typed_as='list<int64>' binders='number'[int64]
  //                 get_field typed_as='list<int64>' str_val='numbers'
  //                     this typed_as='OperationChecks'
  //                 mul typed_as='int64'
  //                     var typed_as='int64' str_val='number'
  //                     const_int typed_as='int64' int_val=2
  //             const_int typed_as='int64' int_val=2
  //         const_int typed_as='int64' int_val=6
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 259), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 259), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::eval_op<ud::OpId::VAR, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 259), expression_runtime);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
  ud::S<int64_t> const& expr9 = ud::eval_op<ud::OpId::MUL, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 259), expression_runtime, expr7, expr8);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr10 = ud::eval_op<ud::OpId::MAP, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 259), expression_runtime, expr6, expr9);
  ud::S<int64_t> const& expr11 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
  ud::S<int64_t> const& expr12 = ud::eval_op<ud::OpId::LIST_AT, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 259), expression_runtime, expr10, expr11);
  ud::S<int64_t> const& expr13 = ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6");
  ud::S<bool> const& expr14 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 259), expression_runtime, expr12, expr13);
  ud::S<bool> const& expr15 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr14);
  if (ud::get_stored_value(expr15)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr16 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Map"), "poc.Map");
    return ud::VerifyResult::Error(ud::get_stored_value(expr16));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Filter(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Filter'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         list_size typed_as='int64'
  //             filter typed_as='list<int64>' binders='number'[int64]
  //                 get_field typed_as='list<int64>' str_val='numbers'
  //                     this typed_as='OperationChecks'
  //                 lt typed_as='bool'
  //                     const_int typed_as='int64' int_val=1
  //                     var typed_as='int64' str_val='number'
  //         const_int typed_as='int64' int_val=2
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 263), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 263), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
  ud::S<int64_t> const& expr8 = ud::eval_op<ud::OpId::VAR, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 263), expression_runtime);
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::LT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 263), expression_runtime, expr7, expr8);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr10 = ud::eval_op<ud::OpId::FILTER, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 263), expression_runtime, expr6, expr9);
  ud::S<int64_t> const& expr11 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 263), expression_runtime, expr10);
  ud::S<int64_t> const& expr12 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
  ud::S<bool> const& expr13 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 263), expression_runtime, expr11, expr12);
  ud::S<bool> const& expr14 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr13);
  if (ud::get_stored_value(expr14)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr15 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Filter"), "poc.Filter");
    return ud::VerifyResult::Error(ud::get_stored_value(expr15));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_FilterMap(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='FilterMap'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     let typed_as='bool' binders='present'[list<int64>]
  //         filter_map typed_as='list<int64>' binders='optional'[optional<int64>]
  //             get_field typed_as='list<optional<int64>>' str_val='optionals'
  //                 this typed_as='OperationChecks'
  //             var typed_as='optional<int64>' str_val='optional'
  //         and typed_as='bool'
  //             eq typed_as='bool'
  //                 list_size typed_as='int64'
  //                     var typed_as='list<int64>' str_val='present'
  //                 const_int typed_as='int64' int_val=2
  //             eq typed_as='bool'
  //                 list_at typed_as='int64'
  //                     var typed_as='list<int64>' str_val='present'
  //                     const_int typed_as='int64' int_val=0
  //                 const_int typed_as='int64' int_val=1
  //             eq typed_as='bool'
  //                 list_at typed_as='int64'
  //                     var typed_as='list<int64>' str_val='present'
  //                     const_int typed_as='int64' int_val=1
  //                 const_int typed_as='int64' int_val=3
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 271), expression_runtime);
  ud::S<ud::UniVec<ud::S<ud::UniOpt<ud::S<int64_t>>>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<ud::UniOpt<ud::S<int64_t>>>>>>(ud::get_context(ctx, "hstd_test_model.py", 271), expression_runtime, expr5);
  ud::S<ud::UniOpt<ud::S<int64_t>>> const& expr7 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniOpt<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 273), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr8 = ud::eval_op<ud::OpId::FILTER_MAP, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 270), expression_runtime, expr6, expr7);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr9 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 276), expression_runtime);
  ud::S<int64_t> const& expr10 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 276), expression_runtime, expr9);
  ud::S<int64_t> const& expr11 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
  ud::S<bool> const& expr12 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 276), expression_runtime, expr10, expr11);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr13 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 277), expression_runtime);
  ud::S<int64_t> const& expr14 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<int64_t> const& expr15 = ud::eval_op<ud::OpId::LIST_AT, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 277), expression_runtime, expr13, expr14);
  ud::S<int64_t> const& expr16 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
  ud::S<bool> const& expr17 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 277), expression_runtime, expr15, expr16);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr18 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 278), expression_runtime);
  ud::S<int64_t> const& expr19 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
  ud::S<int64_t> const& expr20 = ud::eval_op<ud::OpId::LIST_AT, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 278), expression_runtime, expr18, expr19);
  ud::S<int64_t> const& expr21 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<bool> const& expr22 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 278), expression_runtime, expr20, expr21);
  ud::S<bool> const& expr23 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 275), expression_runtime, expr12, expr17, expr22);
  ud::S<bool> const& expr24 = ud::eval_op<ud::OpId::LET, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 268), expression_runtime, expr8, expr23);
  ud::S<bool> const& expr25 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr24);
  if (ud::get_stored_value(expr25)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr26 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.FilterMap"), "poc.FilterMap");
    return ud::VerifyResult::Error(ud::get_stored_value(expr26));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_TakeWhile(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='TakeWhile'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         list_size typed_as='int64'
  //             take_while typed_as='list<int64>' binders='number'[int64]
  //                 get_field typed_as='list<int64>' str_val='numbers'
  //                     this typed_as='OperationChecks'
  //                 lt typed_as='bool'
  //                     var typed_as='int64' str_val='number'
  //                     const_int typed_as='int64' int_val=3
  //         const_int typed_as='int64' int_val=2
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 285), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 285), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::eval_op<ud::OpId::VAR, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 287), expression_runtime);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::LT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 287), expression_runtime, expr7, expr8);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr10 = ud::eval_op<ud::OpId::TAKE_WHILE, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 284), expression_runtime, expr6, expr9);
  ud::S<int64_t> const& expr11 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 288), expression_runtime, expr10);
  ud::S<int64_t> const& expr12 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
  ud::S<bool> const& expr13 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 284), expression_runtime, expr11, expr12);
  ud::S<bool> const& expr14 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr13);
  if (ud::get_stored_value(expr14)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr15 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.TakeWhile"), "poc.TakeWhile");
    return ud::VerifyResult::Error(ud::get_stored_value(expr15));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_GroupBy(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='GroupBy'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     let typed_as='bool' binders='groups'[map<bool, list<int64>>]
  //         group_by typed_as='map<bool, list<int64>>' binders='number'[int64]
  //             get_field typed_as='list<int64>' str_val='numbers'
  //                 this typed_as='OperationChecks'
  //             lt typed_as='bool'
  //                 var typed_as='int64' str_val='number'
  //                 const_int typed_as='int64' int_val=3
  //         and typed_as='bool'
  //             eq typed_as='bool'
  //                 map_size typed_as='int64'
  //                     var typed_as='map<bool, list<int64>>' str_val='groups'
  //                 const_int typed_as='int64' int_val=2
  //             eq typed_as='bool'
  //                 list_at typed_as='int64'
  //                     list_at typed_as='list<int64>'
  //                         map_values typed_as='list<list<int64>>'
  //                             var typed_as='map<bool, list<int64>>' str_val='groups'
  //                         const_int typed_as='int64' int_val=0
  //                     const_int typed_as='int64' int_val=0
  //                 list_at typed_as='int64'
  //                     get_field typed_as='list<int64>' str_val='numbers'
  //                         this typed_as='OperationChecks'
  //                     const_int typed_as='int64' int_val=0
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 296), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 296), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::eval_op<ud::OpId::VAR, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 298), expression_runtime);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::LT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 298), expression_runtime, expr7, expr8);
  ud::S<ud::UniMap<ud::S<bool>, ud::S<ud::UniVec<ud::S<int64_t>>>>> const& expr10 = ud::eval_op<ud::OpId::GROUP_BY, ud::S<ud::UniMap<ud::S<bool>, ud::S<ud::UniVec<ud::S<int64_t>>>>>>(ud::get_context(ctx, "hstd_test_model.py", 295), expression_runtime, expr6, expr9);
  ud::S<ud::UniMap<ud::S<bool>, ud::S<ud::UniVec<ud::S<int64_t>>>>> const& expr11 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniMap<ud::S<bool>, ud::S<ud::UniVec<ud::S<int64_t>>>>>>(ud::get_context(ctx, "hstd_test_model.py", 301), expression_runtime);
  ud::S<int64_t> const& expr12 = ud::eval_op<ud::OpId::MAP_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 301), expression_runtime, expr11);
  ud::S<int64_t> const& expr13 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
  ud::S<bool> const& expr14 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 301), expression_runtime, expr12, expr13);
  ud::S<ud::UniMap<ud::S<bool>, ud::S<ud::UniVec<ud::S<int64_t>>>>> const& expr15 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniMap<ud::S<bool>, ud::S<ud::UniVec<ud::S<int64_t>>>>>>(ud::get_context(ctx, "hstd_test_model.py", 302), expression_runtime);
  ud::S<ud::UniVec<ud::S<ud::UniVec<ud::S<int64_t>>>>> const& expr16 = ud::eval_op<ud::OpId::MAP_VALUES, ud::S<ud::UniVec<ud::S<ud::UniVec<ud::S<int64_t>>>>>>(ud::get_context(ctx, "hstd_test_model.py", 302), expression_runtime, expr15);
  ud::S<int64_t> const& expr17 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr18 = ud::eval_op<ud::OpId::LIST_AT, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 302), expression_runtime, expr16, expr17);
  ud::S<int64_t> const& expr19 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<int64_t> const& expr20 = ud::eval_op<ud::OpId::LIST_AT, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 302), expression_runtime, expr18, expr19);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr21 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 303), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr22 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 303), expression_runtime, expr21);
  ud::S<int64_t> const& expr23 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<int64_t> const& expr24 = ud::eval_op<ud::OpId::LIST_AT, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 303), expression_runtime, expr22, expr23);
  ud::S<bool> const& expr25 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 302), expression_runtime, expr20, expr24);
  ud::S<bool> const& expr26 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 300), expression_runtime, expr14, expr25);
  ud::S<bool> const& expr27 = ud::eval_op<ud::OpId::LET, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 293), expression_runtime, expr10, expr26);
  ud::S<bool> const& expr28 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr27);
  if (ud::get_stored_value(expr28)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr29 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.GroupBy"), "poc.GroupBy");
    return ud::VerifyResult::Error(ud::get_stored_value(expr29));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Fold(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Fold'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         fold typed_as='int64' binders='acc'[int64], 'number'[int64]
  //             get_field typed_as='list<int64>' str_val='numbers'
  //                 this typed_as='OperationChecks'
  //             const_int typed_as='int64' int_val=0
  //             add typed_as='int64'
  //                 var typed_as='int64' str_val='acc'
  //                 var typed_as='int64' str_val='number'
  //         const_int typed_as='int64' int_val=6
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 310), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 310), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<int64_t> const& expr8 = ud::eval_op<ud::OpId::VAR, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 314), expression_runtime);
  ud::S<int64_t> const& expr9 = ud::eval_op<ud::OpId::VAR, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 314), expression_runtime);
  ud::S<int64_t> const& expr10 = ud::eval_op<ud::OpId::ADD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 314), expression_runtime, expr8, expr9);
  ud::S<int64_t> const& expr11 = ud::eval_op<ud::OpId::FOLD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 309), expression_runtime, expr6, expr7, expr10);
  ud::S<int64_t> const& expr12 = ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6");
  ud::S<bool> const& expr13 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 309), expression_runtime, expr11, expr12);
  ud::S<bool> const& expr14 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr13);
  if (ud::get_stored_value(expr14)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr15 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Fold"), "poc.Fold");
    return ud::VerifyResult::Error(ud::get_stored_value(expr15));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Walk(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Walk'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     let typed_as='bool' binders='ids'[list<int64>]
  //         filter_map typed_as='list<int64>' binders='walk_value'[dyn<Derived>]
  //             walk typed_as='list<dyn<Derived>>'
  //                 get_field typed_as='Derived' str_val='derived'
  //                     this typed_as='OperationChecks'
  //             type_cond typed_as='optional<int64>' bool_val=True
  //                 var typed_as='dyn<Derived>' str_val='walk_value'
  //                 type_case typed_as='int64' type_val='Derived' binders='derived'[Derived]
  //                     get_field typed_as='int64' str_val='id'
  //                         var typed_as='Derived' str_val='derived'
  //         and typed_as='bool'
  //             eq typed_as='bool'
  //                 list_size typed_as='int64'
  //                     var typed_as='list<int64>' str_val='ids'
  //                 const_int typed_as='int64' int_val=1
  //             eq typed_as='bool'
  //                 list_at typed_as='int64'
  //                     var typed_as='list<int64>' str_val='ids'
  //                     const_int typed_as='int64' int_val=0
  //                 const_int typed_as='int64' int_val=6
  //
  hstd::ext::unidata::EvalRuntime expression_runtime = hstd::ext::unidata::EvalRuntime{ctx};
  __populate_expression_runtime(expression_runtime);
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 322), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Derived> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::Derived>>(ud::get_context(ctx, "hstd_test_model.py", 322), expression_runtime, expr5);
  ud::S<ud::UniVec<ud::UniDynamic>> const& expr7 = ud::eval_op<ud::OpId::WALK, ud::S<ud::UniVec<ud::UniDynamic>>>(ud::get_context(ctx, "hstd_test_model.py", 156), expression_runtime, expr6);
  ud::UniDynamic const& expr8 = ud::eval_op<ud::OpId::VAR, ud::UniDynamic>(ud::get_context(ctx, "hstd_test_model.py", 159), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Derived> const& expr9 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Derived>>(ud::get_context(ctx, "hstd_test_model.py", 163), expression_runtime);
  ud::S<int64_t> const& expr10 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 163), expression_runtime, expr9);
  ud::S<int64_t> const& expr11 = ud::eval_op<ud::OpId::TYPE_CASE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 160), expression_runtime, expr10);
  ud::S<ud::UniOpt<ud::S<int64_t>>> const& expr12 = ud::eval_op<ud::OpId::TYPE_COND, ud::S<ud::UniOpt<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 158), expression_runtime, expr8, expr11);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr13 = ud::eval_op<ud::OpId::FILTER_MAP, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 155), expression_runtime, expr7, expr12);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr14 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 324), expression_runtime);
  ud::S<int64_t> const& expr15 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 324), expression_runtime, expr14);
  ud::S<int64_t> const& expr16 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
  ud::S<bool> const& expr17 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 324), expression_runtime, expr15, expr16);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr18 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 325), expression_runtime);
  ud::S<int64_t> const& expr19 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<int64_t> const& expr20 = ud::eval_op<ud::OpId::LIST_AT, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 325), expression_runtime, expr18, expr19);
  ud::S<int64_t> const& expr21 = ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6");
  ud::S<bool> const& expr22 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 325), expression_runtime, expr20, expr21);
  ud::S<bool> const& expr23 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 323), expression_runtime, expr17, expr22);
  ud::S<bool> const& expr24 = ud::eval_op<ud::OpId::LET, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 320), expression_runtime, expr13, expr23);
  ud::S<bool> const& expr25 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr24);
  if (ud::get_stored_value(expr25)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr26 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Walk"), "poc.Walk");
    return ud::VerifyResult::Error(ud::get_stored_value(expr26));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Sum(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Sum'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         sum typed_as='int64'
  //             get_field typed_as='list<int64>' str_val='numbers'
  //                 this typed_as='OperationChecks'
  //         const_int typed_as='int64' int_val=6
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 329), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 329), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::eval_op<ud::OpId::SUM, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 329), expression_runtime, expr6);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6");
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 329), expression_runtime, expr7, expr8);
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr9);
  if (ud::get_stored_value(expr10)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr11 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Sum"), "poc.Sum");
    return ud::VerifyResult::Error(ud::get_stored_value(expr11));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Min(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Min'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         min typed_as='int64'
  //             get_field typed_as='list<int64>' str_val='numbers'
  //                 this typed_as='OperationChecks'
  //         const_int typed_as='int64' int_val=1
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 330), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 330), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::eval_op<ud::OpId::MIN, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 330), expression_runtime, expr6);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 330), expression_runtime, expr7, expr8);
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr9);
  if (ud::get_stored_value(expr10)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr11 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Min"), "poc.Min");
    return ud::VerifyResult::Error(ud::get_stored_value(expr11));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_Max(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='Max'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         max typed_as='int64'
  //             get_field typed_as='list<int64>' str_val='numbers'
  //                 this typed_as='OperationChecks'
  //         const_int typed_as='int64' int_val=3
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 331), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 331), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::eval_op<ud::OpId::MAX, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 331), expression_runtime, expr6);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 331), expression_runtime, expr7, expr8);
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr9);
  if (ud::get_stored_value(expr10)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr11 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Max"), "poc.Max");
    return ud::VerifyResult::Error(ud::get_stored_value(expr11));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_StrSize(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='StrSize'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         str_size typed_as='int64'
  //             get_field typed_as='string' str_val='text'
  //                 this typed_as='OperationChecks'
  //         const_int typed_as='int64' int_val=3
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 332), expression_runtime);
  ud::S<hstd::Str> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 332), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::eval_op<ud::OpId::STR_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 332), expression_runtime, expr6);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 332), expression_runtime, expr7, expr8);
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr9);
  if (ud::get_stored_value(expr10)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr11 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.StrSize"), "poc.StrSize");
    return ud::VerifyResult::Error(ud::get_stored_value(expr11));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_StrMatches(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='StrMatches'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     str_matches typed_as='bool' str_val='^s[a-z]{2}$'
  //         get_field typed_as='string' str_val='text'
  //             this typed_as='OperationChecks'
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 333), expression_runtime);
  ud::S<hstd::Str> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 333), expression_runtime, expr5);
  ud::S<bool> const& expr7 = ud::eval_op<ud::OpId::STR_MATCHES, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 333), expression_runtime, expr6);
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr7);
  if (ud::get_stored_value(expr8)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr9 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.StrMatches"), "poc.StrMatches");
    return ud::VerifyResult::Error(ud::get_stored_value(expr9));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_StrFormat(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='StrFormat'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         str_format typed_as='string' str_val='{}:{}'
  //             get_field typed_as='string' str_val='text'
  //                 this typed_as='OperationChecks'
  //             get_field typed_as='int64' str_val='number'
  //                 this typed_as='OperationChecks'
  //         const_str typed_as='string' str_val='six:6'
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 336), expression_runtime);
  ud::S<hstd::Str> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 336), expression_runtime, expr5);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr7 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 336), expression_runtime);
  ud::S<int64_t> const& expr8 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 336), expression_runtime, expr7);
  ud::S<hstd::Str> const& expr9 = ud::eval_op<ud::OpId::STR_FORMAT, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 336), expression_runtime, expr6, expr8);
  ud::S<hstd::Str> const& expr10 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("six:6"), "six:6");
  ud::S<bool> const& expr11 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 336), expression_runtime, expr9, expr10);
  ud::S<bool> const& expr12 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr11);
  if (ud::get_stored_value(expr12)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr13 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.StrFormat"), "poc.StrFormat");
    return ud::VerifyResult::Error(ud::get_stored_value(expr13));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ListSize(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='ListSize'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         list_size typed_as='int64'
  //             get_field typed_as='list<int64>' str_val='numbers'
  //                 this typed_as='OperationChecks'
  //         const_int typed_as='int64' int_val=3
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 338), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 338), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 338), expression_runtime, expr6);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 338), expression_runtime, expr7, expr8);
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr9);
  if (ud::get_stored_value(expr10)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr11 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ListSize"), "poc.ListSize");
    return ud::VerifyResult::Error(ud::get_stored_value(expr11));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ListContains(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='ListContains'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     list_contains typed_as='bool'
  //         get_field typed_as='list<int64>' str_val='numbers'
  //             this typed_as='OperationChecks'
  //         const_int typed_as='int64' int_val=3
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 339), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 339), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::LIST_CONTAINS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 339), expression_runtime, expr6, expr7);
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr8);
  if (ud::get_stored_value(expr9)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr10 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ListContains"), "poc.ListContains");
    return ud::VerifyResult::Error(ud::get_stored_value(expr10));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ListAt(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='ListAt'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         list_at typed_as='int64'
  //             get_field typed_as='list<int64>' str_val='numbers'
  //                 this typed_as='OperationChecks'
  //             const_int typed_as='int64' int_val=2
  //         const_int typed_as='int64' int_val=3
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 340), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 340), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
  ud::S<int64_t> const& expr8 = ud::eval_op<ud::OpId::LIST_AT, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 340), expression_runtime, expr6, expr7);
  ud::S<int64_t> const& expr9 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 340), expression_runtime, expr8, expr9);
  ud::S<bool> const& expr11 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr10);
  if (ud::get_stored_value(expr11)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr12 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ListAt"), "poc.ListAt");
    return ud::VerifyResult::Error(ud::get_stored_value(expr12));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ListSlice(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='ListSlice'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     let typed_as='bool' binders='slice'[list<int64>]
  //         list_slice typed_as='list<int64>'
  //             get_field typed_as='list<int64>' str_val='numbers'
  //                 this typed_as='OperationChecks'
  //             const_int typed_as='int64' int_val=1
  //             const_int typed_as='int64' int_val=3
  //         and typed_as='bool'
  //             eq typed_as='bool'
  //                 list_size typed_as='int64'
  //                     var typed_as='list<int64>' str_val='slice'
  //                 const_int typed_as='int64' int_val=2
  //             eq typed_as='bool'
  //                 list_at typed_as='int64'
  //                     var typed_as='list<int64>' str_val='slice'
  //                     const_int typed_as='int64' int_val=0
  //                 const_int typed_as='int64' int_val=2
  //             eq typed_as='bool'
  //                 list_at typed_as='int64'
  //                     var typed_as='list<int64>' str_val='slice'
  //                     const_int typed_as='int64' int_val=1
  //                 const_int typed_as='int64' int_val=3
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 345), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 345), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr9 = ud::eval_op<ud::OpId::LIST_SLICE, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 345), expression_runtime, expr6, expr7, expr8);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr10 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 347), expression_runtime);
  ud::S<int64_t> const& expr11 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 347), expression_runtime, expr10);
  ud::S<int64_t> const& expr12 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
  ud::S<bool> const& expr13 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 347), expression_runtime, expr11, expr12);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr14 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 348), expression_runtime);
  ud::S<int64_t> const& expr15 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<int64_t> const& expr16 = ud::eval_op<ud::OpId::LIST_AT, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 348), expression_runtime, expr14, expr15);
  ud::S<int64_t> const& expr17 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
  ud::S<bool> const& expr18 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 348), expression_runtime, expr16, expr17);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr19 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 349), expression_runtime);
  ud::S<int64_t> const& expr20 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
  ud::S<int64_t> const& expr21 = ud::eval_op<ud::OpId::LIST_AT, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 349), expression_runtime, expr19, expr20);
  ud::S<int64_t> const& expr22 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<bool> const& expr23 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 349), expression_runtime, expr21, expr22);
  ud::S<bool> const& expr24 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 346), expression_runtime, expr13, expr18, expr23);
  ud::S<bool> const& expr25 = ud::eval_op<ud::OpId::LET, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 343), expression_runtime, expr9, expr24);
  ud::S<bool> const& expr26 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr25);
  if (ud::get_stored_value(expr26)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr27 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ListSlice"), "poc.ListSlice");
    return ud::VerifyResult::Error(ud::get_stored_value(expr27));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ListSliceBounds(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='ListSliceBounds'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     let typed_as='bool' binders='slice'[list<int64>]
  //         list_slice typed_as='list<int64>'
  //             get_field typed_as='list<int64>' str_val='numbers'
  //                 this typed_as='OperationChecks'
  //             const_int typed_as='int64' int_val=-2
  //             const_int typed_as='int64' int_val=100
  //         and typed_as='bool'
  //             eq typed_as='bool'
  //                 list_size typed_as='int64'
  //                     var typed_as='list<int64>' str_val='slice'
  //                 const_int typed_as='int64' int_val=2
  //             eq typed_as='bool'
  //                 list_at typed_as='int64'
  //                     var typed_as='list<int64>' str_val='slice'
  //                     const_int typed_as='int64' int_val=0
  //                 const_int typed_as='int64' int_val=2
  //             eq typed_as='bool'
  //                 list_at typed_as='int64'
  //                     var typed_as='list<int64>' str_val='slice'
  //                     const_int typed_as='int64' int_val=1
  //                 const_int typed_as='int64' int_val=3
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 357), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 357), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(-2), "-2");
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(100), "100");
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr9 = ud::eval_op<ud::OpId::LIST_SLICE, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 357), expression_runtime, expr6, expr7, expr8);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr10 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 359), expression_runtime);
  ud::S<int64_t> const& expr11 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 359), expression_runtime, expr10);
  ud::S<int64_t> const& expr12 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
  ud::S<bool> const& expr13 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 359), expression_runtime, expr11, expr12);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr14 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 360), expression_runtime);
  ud::S<int64_t> const& expr15 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<int64_t> const& expr16 = ud::eval_op<ud::OpId::LIST_AT, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 360), expression_runtime, expr14, expr15);
  ud::S<int64_t> const& expr17 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
  ud::S<bool> const& expr18 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 360), expression_runtime, expr16, expr17);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr19 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 361), expression_runtime);
  ud::S<int64_t> const& expr20 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
  ud::S<int64_t> const& expr21 = ud::eval_op<ud::OpId::LIST_AT, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 361), expression_runtime, expr19, expr20);
  ud::S<int64_t> const& expr22 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<bool> const& expr23 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 361), expression_runtime, expr21, expr22);
  ud::S<bool> const& expr24 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 358), expression_runtime, expr13, expr18, expr23);
  ud::S<bool> const& expr25 = ud::eval_op<ud::OpId::LET, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 355), expression_runtime, expr9, expr24);
  ud::S<bool> const& expr26 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr25);
  if (ud::get_stored_value(expr26)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr27 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ListSliceBounds"), "poc.ListSliceBounds");
    return ud::VerifyResult::Error(ud::get_stored_value(expr27));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ListConcat(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='ListConcat'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     let typed_as='bool' binders='joined'[list<int64>]
  //         list_concat typed_as='list<int64>'
  //             get_field typed_as='list<int64>' str_val='numbers'
  //                 this typed_as='OperationChecks'
  //             get_field typed_as='list<int64>' str_val='numbers'
  //                 this typed_as='OperationChecks'
  //         and typed_as='bool'
  //             eq typed_as='bool'
  //                 list_size typed_as='int64'
  //                     var typed_as='list<int64>' str_val='joined'
  //                 const_int typed_as='int64' int_val=6
  //             eq typed_as='bool'
  //                 list_at typed_as='int64'
  //                     var typed_as='list<int64>' str_val='joined'
  //                     const_int typed_as='int64' int_val=3
  //                 list_at typed_as='int64'
  //                     get_field typed_as='list<int64>' str_val='numbers'
  //                         this typed_as='OperationChecks'
  //                     const_int typed_as='int64' int_val=0
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 369), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 369), expression_runtime, expr5);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr7 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 369), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr8 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 369), expression_runtime, expr7);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr9 = ud::eval_op<ud::OpId::LIST_CONCAT, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 369), expression_runtime, expr6, expr8);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr10 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 371), expression_runtime);
  ud::S<int64_t> const& expr11 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 371), expression_runtime, expr10);
  ud::S<int64_t> const& expr12 = ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6");
  ud::S<bool> const& expr13 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 371), expression_runtime, expr11, expr12);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr14 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 372), expression_runtime);
  ud::S<int64_t> const& expr15 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<int64_t> const& expr16 = ud::eval_op<ud::OpId::LIST_AT, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 372), expression_runtime, expr14, expr15);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr17 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 372), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr18 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 372), expression_runtime, expr17);
  ud::S<int64_t> const& expr19 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<int64_t> const& expr20 = ud::eval_op<ud::OpId::LIST_AT, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 372), expression_runtime, expr18, expr19);
  ud::S<bool> const& expr21 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 372), expression_runtime, expr16, expr20);
  ud::S<bool> const& expr22 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 370), expression_runtime, expr13, expr21);
  ud::S<bool> const& expr23 = ud::eval_op<ud::OpId::LET, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 367), expression_runtime, expr9, expr22);
  ud::S<bool> const& expr24 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr23);
  if (ud::get_stored_value(expr24)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr25 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ListConcat"), "poc.ListConcat");
    return ud::VerifyResult::Error(ud::get_stored_value(expr25));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_ListEmpty(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='ListEmpty'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         list_size typed_as='int64'
  //             list_empty typed_as='list<int64>' type_val='list<int64>'
  //         const_int typed_as='int64' int_val=0
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr5 = ud::eval_op<ud::OpId::LIST_EMPTY, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 376), expression_runtime);
  ud::S<int64_t> const& expr6 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 376), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 376), expression_runtime, expr6, expr7);
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr8);
  if (ud::get_stored_value(expr9)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr10 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ListEmpty"), "poc.ListEmpty");
    return ud::VerifyResult::Error(ud::get_stored_value(expr10));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_MapSize(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='MapSize'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         map_size typed_as='int64'
  //             get_field typed_as='map<string, int64>' str_val='mapping'
  //                 this typed_as='OperationChecks'
  //         const_int typed_as='int64' int_val=2
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 377), expression_runtime);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 377), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::eval_op<ud::OpId::MAP_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 377), expression_runtime, expr6);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 377), expression_runtime, expr7, expr8);
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr9);
  if (ud::get_stored_value(expr10)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr11 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.MapSize"), "poc.MapSize");
    return ud::VerifyResult::Error(ud::get_stored_value(expr11));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_MapContains(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='MapContains'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     map_contains typed_as='bool'
  //         get_field typed_as='map<string, int64>' str_val='mapping'
  //             this typed_as='OperationChecks'
  //         const_str typed_as='string' str_val='a'
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 378), expression_runtime);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 378), expression_runtime, expr5);
  ud::S<hstd::Str> const& expr7 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a");
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::MAP_CONTAINS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 378), expression_runtime, expr6, expr7);
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr8);
  if (ud::get_stored_value(expr9)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr10 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.MapContains"), "poc.MapContains");
    return ud::VerifyResult::Error(ud::get_stored_value(expr10));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_MapGet(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='MapGet'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         map_get typed_as='int64'
  //             get_field typed_as='map<string, int64>' str_val='mapping'
  //                 this typed_as='OperationChecks'
  //             const_str typed_as='string' str_val='a'
  //         const_int typed_as='int64' int_val=1
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 379), expression_runtime);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 379), expression_runtime, expr5);
  ud::S<hstd::Str> const& expr7 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a");
  ud::S<int64_t> const& expr8 = ud::eval_op<ud::OpId::MAP_GET, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 379), expression_runtime, expr6, expr7);
  ud::S<int64_t> const& expr9 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 379), expression_runtime, expr8, expr9);
  ud::S<bool> const& expr11 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr10);
  if (ud::get_stored_value(expr11)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr12 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.MapGet"), "poc.MapGet");
    return ud::VerifyResult::Error(ud::get_stored_value(expr12));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_MapInsert(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='MapInsert'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     let typed_as='bool' binders='updated'[map<string, int64>]
  //         map_insert typed_as='map<string, int64>'
  //             get_field typed_as='map<string, int64>' str_val='mapping'
  //                 this typed_as='OperationChecks'
  //             const_str typed_as='string' str_val='c'
  //             const_int typed_as='int64' int_val=3
  //         and typed_as='bool'
  //             eq typed_as='bool'
  //                 map_size typed_as='int64'
  //                     var typed_as='map<string, int64>' str_val='updated'
  //                 const_int typed_as='int64' int_val=3
  //             eq typed_as='bool'
  //                 map_get typed_as='int64'
  //                     var typed_as='map<string, int64>' str_val='updated'
  //                     const_str typed_as='string' str_val='c'
  //                 const_int typed_as='int64' int_val=3
  //             not typed_as='bool'
  //                 map_contains typed_as='bool'
  //                     get_field typed_as='map<string, int64>' str_val='mapping'
  //                         this typed_as='OperationChecks'
  //                     const_str typed_as='string' str_val='c'
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 384), expression_runtime);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 384), expression_runtime, expr5);
  ud::S<hstd::Str> const& expr7 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("c"), "c");
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr9 = ud::eval_op<ud::OpId::MAP_INSERT, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 384), expression_runtime, expr6, expr7, expr8);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr10 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 386), expression_runtime);
  ud::S<int64_t> const& expr11 = ud::eval_op<ud::OpId::MAP_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 386), expression_runtime, expr10);
  ud::S<int64_t> const& expr12 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<bool> const& expr13 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 386), expression_runtime, expr11, expr12);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr14 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 387), expression_runtime);
  ud::S<hstd::Str> const& expr15 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("c"), "c");
  ud::S<int64_t> const& expr16 = ud::eval_op<ud::OpId::MAP_GET, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 387), expression_runtime, expr14, expr15);
  ud::S<int64_t> const& expr17 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<bool> const& expr18 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 387), expression_runtime, expr16, expr17);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr19 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 388), expression_runtime);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr20 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 388), expression_runtime, expr19);
  ud::S<hstd::Str> const& expr21 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("c"), "c");
  ud::S<bool> const& expr22 = ud::eval_op<ud::OpId::MAP_CONTAINS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 388), expression_runtime, expr20, expr21);
  ud::S<bool> const& expr23 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 388), expression_runtime, expr22);
  ud::S<bool> const& expr24 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 385), expression_runtime, expr13, expr18, expr23);
  ud::S<bool> const& expr25 = ud::eval_op<ud::OpId::LET, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 382), expression_runtime, expr9, expr24);
  ud::S<bool> const& expr26 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr25);
  if (ud::get_stored_value(expr26)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr27 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.MapInsert"), "poc.MapInsert");
    return ud::VerifyResult::Error(ud::get_stored_value(expr27));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_MapReplace(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='MapReplace'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     let typed_as='bool' binders='updated'[map<string, int64>]
  //         map_insert typed_as='map<string, int64>'
  //             get_field typed_as='map<string, int64>' str_val='mapping'
  //                 this typed_as='OperationChecks'
  //             const_str typed_as='string' str_val='a'
  //             const_int typed_as='int64' int_val=9
  //         and typed_as='bool'
  //             eq typed_as='bool'
  //                 map_size typed_as='int64'
  //                     var typed_as='map<string, int64>' str_val='updated'
  //                 map_size typed_as='int64'
  //                     get_field typed_as='map<string, int64>' str_val='mapping'
  //                         this typed_as='OperationChecks'
  //             eq typed_as='bool'
  //                 map_get typed_as='int64'
  //                     var typed_as='map<string, int64>' str_val='updated'
  //                     const_str typed_as='string' str_val='a'
  //                 const_int typed_as='int64' int_val=9
  //             eq typed_as='bool'
  //                 map_get typed_as='int64'
  //                     get_field typed_as='map<string, int64>' str_val='mapping'
  //                         this typed_as='OperationChecks'
  //                     const_str typed_as='string' str_val='a'
  //                 const_int typed_as='int64' int_val=1
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 396), expression_runtime);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 396), expression_runtime, expr5);
  ud::S<hstd::Str> const& expr7 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a");
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(9), "9");
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr9 = ud::eval_op<ud::OpId::MAP_INSERT, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 396), expression_runtime, expr6, expr7, expr8);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr10 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 398), expression_runtime);
  ud::S<int64_t> const& expr11 = ud::eval_op<ud::OpId::MAP_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 398), expression_runtime, expr10);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr12 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 398), expression_runtime);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr13 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 398), expression_runtime, expr12);
  ud::S<int64_t> const& expr14 = ud::eval_op<ud::OpId::MAP_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 398), expression_runtime, expr13);
  ud::S<bool> const& expr15 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 398), expression_runtime, expr11, expr14);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr16 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 399), expression_runtime);
  ud::S<hstd::Str> const& expr17 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a");
  ud::S<int64_t> const& expr18 = ud::eval_op<ud::OpId::MAP_GET, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 399), expression_runtime, expr16, expr17);
  ud::S<int64_t> const& expr19 = ud::S<int64_t>::FromConst(static_cast<int64_t>(9), "9");
  ud::S<bool> const& expr20 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 399), expression_runtime, expr18, expr19);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr21 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 400), expression_runtime);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr22 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 400), expression_runtime, expr21);
  ud::S<hstd::Str> const& expr23 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a");
  ud::S<int64_t> const& expr24 = ud::eval_op<ud::OpId::MAP_GET, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 400), expression_runtime, expr22, expr23);
  ud::S<int64_t> const& expr25 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
  ud::S<bool> const& expr26 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 400), expression_runtime, expr24, expr25);
  ud::S<bool> const& expr27 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 397), expression_runtime, expr15, expr20, expr26);
  ud::S<bool> const& expr28 = ud::eval_op<ud::OpId::LET, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 394), expression_runtime, expr9, expr27);
  ud::S<bool> const& expr29 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr28);
  if (ud::get_stored_value(expr29)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr30 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.MapReplace"), "poc.MapReplace");
    return ud::VerifyResult::Error(ud::get_stored_value(expr30));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_MapKeys(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='MapKeys'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     let typed_as='bool' binders='keys'[list<string>]
  //         map_keys typed_as='list<string>'
  //             get_field typed_as='map<string, int64>' str_val='mapping'
  //                 this typed_as='OperationChecks'
  //         and typed_as='bool'
  //             eq typed_as='bool'
  //                 list_size typed_as='int64'
  //                     var typed_as='list<string>' str_val='keys'
  //                 const_int typed_as='int64' int_val=2
  //             list_contains typed_as='bool'
  //                 var typed_as='list<string>' str_val='keys'
  //                 const_str typed_as='string' str_val='a'
  //             list_contains typed_as='bool'
  //                 var typed_as='list<string>' str_val='keys'
  //                 const_str typed_as='string' str_val='b'
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 408), expression_runtime);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 408), expression_runtime, expr5);
  ud::S<ud::UniVec<ud::S<hstd::Str>>> const& expr7 = ud::eval_op<ud::OpId::MAP_KEYS, ud::S<ud::UniVec<ud::S<hstd::Str>>>>(ud::get_context(ctx, "hstd_test_model.py", 408), expression_runtime, expr6);
  ud::S<ud::UniVec<ud::S<hstd::Str>>> const& expr8 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<hstd::Str>>>>(ud::get_context(ctx, "hstd_test_model.py", 410), expression_runtime);
  ud::S<int64_t> const& expr9 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 410), expression_runtime, expr8);
  ud::S<int64_t> const& expr10 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
  ud::S<bool> const& expr11 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 410), expression_runtime, expr9, expr10);
  ud::S<ud::UniVec<ud::S<hstd::Str>>> const& expr12 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<hstd::Str>>>>(ud::get_context(ctx, "hstd_test_model.py", 411), expression_runtime);
  ud::S<hstd::Str> const& expr13 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a");
  ud::S<bool> const& expr14 = ud::eval_op<ud::OpId::LIST_CONTAINS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 411), expression_runtime, expr12, expr13);
  ud::S<ud::UniVec<ud::S<hstd::Str>>> const& expr15 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<hstd::Str>>>>(ud::get_context(ctx, "hstd_test_model.py", 412), expression_runtime);
  ud::S<hstd::Str> const& expr16 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("b"), "b");
  ud::S<bool> const& expr17 = ud::eval_op<ud::OpId::LIST_CONTAINS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 412), expression_runtime, expr15, expr16);
  ud::S<bool> const& expr18 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 409), expression_runtime, expr11, expr14, expr17);
  ud::S<bool> const& expr19 = ud::eval_op<ud::OpId::LET, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 406), expression_runtime, expr7, expr18);
  ud::S<bool> const& expr20 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr19);
  if (ud::get_stored_value(expr20)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr21 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.MapKeys"), "poc.MapKeys");
    return ud::VerifyResult::Error(ud::get_stored_value(expr21));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_MapValues(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='MapValues'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     let typed_as='bool' binders='values'[list<int64>]
  //         map_values typed_as='list<int64>'
  //             get_field typed_as='map<string, int64>' str_val='mapping'
  //                 this typed_as='OperationChecks'
  //         and typed_as='bool'
  //             eq typed_as='bool'
  //                 list_size typed_as='int64'
  //                     var typed_as='list<int64>' str_val='values'
  //                 const_int typed_as='int64' int_val=2
  //             list_contains typed_as='bool'
  //                 var typed_as='list<int64>' str_val='values'
  //                 const_int typed_as='int64' int_val=1
  //             list_contains typed_as='bool'
  //                 var typed_as='list<int64>' str_val='values'
  //                 const_int typed_as='int64' int_val=2
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 420), expression_runtime);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 420), expression_runtime, expr5);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr7 = ud::eval_op<ud::OpId::MAP_VALUES, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 420), expression_runtime, expr6);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr8 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 422), expression_runtime);
  ud::S<int64_t> const& expr9 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 422), expression_runtime, expr8);
  ud::S<int64_t> const& expr10 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
  ud::S<bool> const& expr11 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 422), expression_runtime, expr9, expr10);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr12 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 423), expression_runtime);
  ud::S<int64_t> const& expr13 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
  ud::S<bool> const& expr14 = ud::eval_op<ud::OpId::LIST_CONTAINS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 423), expression_runtime, expr12, expr13);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr15 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 424), expression_runtime);
  ud::S<int64_t> const& expr16 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
  ud::S<bool> const& expr17 = ud::eval_op<ud::OpId::LIST_CONTAINS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 424), expression_runtime, expr15, expr16);
  ud::S<bool> const& expr18 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 421), expression_runtime, expr11, expr14, expr17);
  ud::S<bool> const& expr19 = ud::eval_op<ud::OpId::LET, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 418), expression_runtime, expr7, expr18);
  ud::S<bool> const& expr20 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr19);
  if (ud::get_stored_value(expr20)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr21 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.MapValues"), "poc.MapValues");
    return ud::VerifyResult::Error(ud::get_stored_value(expr21));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_MapEmpty(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='MapEmpty'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         map_size typed_as='int64'
  //             map_empty typed_as='map<string, int64>' type_val='map<string, int64>'
  //         const_int typed_as='int64' int_val=0
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr5 = ud::eval_op<ud::OpId::MAP_EMPTY, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 428), expression_runtime);
  ud::S<int64_t> const& expr6 = ud::eval_op<ud::OpId::MAP_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 428), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 428), expression_runtime, expr6, expr7);
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr8);
  if (ud::get_stored_value(expr9)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr10 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.MapEmpty"), "poc.MapEmpty");
    return ud::VerifyResult::Error(ud::get_stored_value(expr10));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_OptHasValue(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='OptHasValue'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     opt_has_value typed_as='bool'
  //         get_field typed_as='optional<int64>' str_val='optional'
  //             this typed_as='OperationChecks'
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 429), expression_runtime);
  ud::S<ud::UniOpt<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniOpt<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 429), expression_runtime, expr5);
  ud::S<bool> const& expr7 = ud::eval_op<ud::OpId::OPT_HAS_VALUE, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 429), expression_runtime, expr6);
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr7);
  if (ud::get_stored_value(expr8)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr9 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.OptHasValue"), "poc.OptHasValue");
    return ud::VerifyResult::Error(ud::get_stored_value(expr9));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_OptValue(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='OptValue'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     and typed_as='bool'
  //         opt_has_value typed_as='bool'
  //             get_field typed_as='optional<int64>' str_val='optional'
  //                 this typed_as='OperationChecks'
  //         eq typed_as='bool'
  //             opt_value typed_as='int64'
  //                 get_field typed_as='optional<int64>' str_val='optional'
  //                     this typed_as='OperationChecks'
  //             const_int typed_as='int64' int_val=3
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 433), expression_runtime);
  ud::S<ud::UniOpt<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniOpt<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 433), expression_runtime, expr5);
  ud::S<bool> const& expr7 = ud::eval_op<ud::OpId::OPT_HAS_VALUE, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 433), expression_runtime, expr6);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr8 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 434), expression_runtime);
  ud::S<ud::UniOpt<ud::S<int64_t>>> const& expr9 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniOpt<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 434), expression_runtime, expr8);
  ud::S<int64_t> const& expr10 = ud::eval_op<ud::OpId::OPT_VALUE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 434), expression_runtime, expr9);
  ud::S<int64_t> const& expr11 = ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3");
  ud::S<bool> const& expr12 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 434), expression_runtime, expr10, expr11);
  ud::S<bool> const& expr13 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 432), expression_runtime, expr7, expr12);
  ud::S<bool> const& expr14 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr13);
  if (ud::get_stored_value(expr14)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr15 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.OptValue"), "poc.OptValue");
    return ud::VerifyResult::Error(ud::get_stored_value(expr15));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_CaseIs(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='CaseIs'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     case_is typed_as='bool' str_val='First'
  //         get_field typed_as='variant<Choice.data>' str_val='data'
  //             get_field typed_as='Choice' str_val='choice'
  //                 this typed_as='OperationChecks'
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 445), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Choice> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::Choice>>(ud::get_context(ctx, "hstd_test_model.py", 445), expression_runtime, expr5);
  ud::S<hstd::unidata_dsl::test::Choice::Data> const& expr7 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::Choice::Data>>(ud::get_context(ctx, "hstd_test_model.py", 445), expression_runtime, expr6);
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::CASE_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 445), expression_runtime, expr7);
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr8);
  if (ud::get_stored_value(expr9)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr10 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.CaseIs"), "poc.CaseIs");
    return ud::VerifyResult::Error(ud::get_stored_value(expr10));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_CaseWhich(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='CaseWhich'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     enum_is typed_as='bool' str_val='First'
  //         case_which typed_as='Choice::Kind'
  //             get_field typed_as='variant<Choice.data>' str_val='data'
  //                 get_field typed_as='Choice' str_val='choice'
  //                     this typed_as='OperationChecks'
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 448), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Choice> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::Choice>>(ud::get_context(ctx, "hstd_test_model.py", 448), expression_runtime, expr5);
  ud::S<hstd::unidata_dsl::test::Choice::Data> const& expr7 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::Choice::Data>>(ud::get_context(ctx, "hstd_test_model.py", 448), expression_runtime, expr6);
  ud::S<hstd::unidata_dsl::test::Choice::Kind> const& expr8 = ud::eval_op<ud::OpId::CASE_WHICH, ud::S<hstd::unidata_dsl::test::Choice::Kind>>(ud::get_context(ctx, "hstd_test_model.py", 448), expression_runtime, expr7);
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 448), expression_runtime, expr8);
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr9);
  if (ud::get_stored_value(expr10)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr11 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.CaseWhich"), "poc.CaseWhich");
    return ud::VerifyResult::Error(ud::get_stored_value(expr11));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_CaseField(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='CaseField'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         cond typed_as='int64'
  //             case_is typed_as='bool' str_val='First'
  //                 get_field typed_as='variant<Choice.data>' str_val='data'
  //                     get_field typed_as='Choice' str_val='choice'
  //                         this typed_as='OperationChecks'
  //             get_field typed_as='int64' str_val='value'
  //                 get_field typed_as='variant<Choice.data>' str_val='data'
  //                     get_field typed_as='Choice' str_val='choice'
  //                         this typed_as='OperationChecks'
  //             const_int typed_as='int64' int_val=-1
  //         const_int typed_as='int64' int_val=6
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 454), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Choice> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::Choice>>(ud::get_context(ctx, "hstd_test_model.py", 454), expression_runtime, expr5);
  ud::S<hstd::unidata_dsl::test::Choice::Data> const& expr7 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::Choice::Data>>(ud::get_context(ctx, "hstd_test_model.py", 454), expression_runtime, expr6);
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::CASE_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 454), expression_runtime, expr7);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr9 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 455), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Choice> const& expr10 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::Choice>>(ud::get_context(ctx, "hstd_test_model.py", 455), expression_runtime, expr9);
  ud::S<hstd::unidata_dsl::test::Choice::Data> const& expr11 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::Choice::Data>>(ud::get_context(ctx, "hstd_test_model.py", 455), expression_runtime, expr10);
  ud::S<int64_t> const& expr12 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 455), expression_runtime, expr11);
  ud::S<int64_t> const& expr13 = ud::S<int64_t>::FromConst(static_cast<int64_t>(-1), "-1");
  ud::S<int64_t> const& expr14 = ud::eval_op<ud::OpId::COND, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 452), expression_runtime, expr8, expr12, expr13);
  ud::S<int64_t> const& expr15 = ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6");
  ud::S<bool> const& expr16 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 452), expression_runtime, expr14, expr15);
  ud::S<bool> const& expr17 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr16);
  if (ud::get_stored_value(expr17)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr18 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.CaseField"), "poc.CaseField");
    return ud::VerifyResult::Error(ud::get_stored_value(expr18));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_EnumIs(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='EnumIs'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     enum_is typed_as='bool' str_val='Ready'
  //         get_field typed_as='Status' str_val='status'
  //             this typed_as='OperationChecks'
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 461), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Status> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::Status>>(ud::get_context(ctx, "hstd_test_model.py", 461), expression_runtime, expr5);
  ud::S<bool> const& expr7 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 461), expression_runtime, expr6);
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr7);
  if (ud::get_stored_value(expr8)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr9 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.EnumIs"), "poc.EnumIs");
    return ud::VerifyResult::Error(ud::get_stored_value(expr9));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_NthGet(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='NthGet'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     and typed_as='bool'
  //         eq typed_as='bool'
  //             nth_get typed_as='int64' int_val=0
  //                 get_field typed_as='tuple<int64, string>' str_val='coords'
  //                     this typed_as='OperationChecks'
  //             const_int typed_as='int64' int_val=6
  //         eq typed_as='bool'
  //             nth_get typed_as='string' int_val=1
  //                 get_field typed_as='tuple<int64, string>' str_val='coords'
  //                     this typed_as='OperationChecks'
  //             const_str typed_as='string' str_val='six'
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 465), expression_runtime);
  ud::S<ud::UniTuple<ud::S<int64_t>, ud::S<hstd::Str>>> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniTuple<ud::S<int64_t>, ud::S<hstd::Str>>>>(ud::get_context(ctx, "hstd_test_model.py", 465), expression_runtime, expr5);
  ud::S<int64_t> const& expr7 = ud::eval_op<ud::OpId::NTH_GET, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 465), expression_runtime, expr6);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6");
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 465), expression_runtime, expr7, expr8);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr10 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 466), expression_runtime);
  ud::S<ud::UniTuple<ud::S<int64_t>, ud::S<hstd::Str>>> const& expr11 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniTuple<ud::S<int64_t>, ud::S<hstd::Str>>>>(ud::get_context(ctx, "hstd_test_model.py", 466), expression_runtime, expr10);
  ud::S<hstd::Str> const& expr12 = ud::eval_op<ud::OpId::NTH_GET, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 466), expression_runtime, expr11);
  ud::S<hstd::Str> const& expr13 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("six"), "six");
  ud::S<bool> const& expr14 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 466), expression_runtime, expr12, expr13);
  ud::S<bool> const& expr15 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 464), expression_runtime, expr9, expr14);
  ud::S<bool> const& expr16 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr15);
  if (ud::get_stored_value(expr16)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr17 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.NthGet"), "poc.NthGet");
    return ud::VerifyResult::Error(ud::get_stored_value(expr17));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_IsDerived(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='IsDerived'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     and typed_as='bool'
  //         is_derived typed_as='bool' type_val='Base'
  //             get_field typed_as='Derived' str_val='derived'
  //                 this typed_as='OperationChecks'
  //         not typed_as='bool'
  //             is_derived typed_as='bool' type_val='Derived'
  //                 get_field typed_as='Base' str_val='base'
  //                     this typed_as='OperationChecks'
  //
  hstd::ext::unidata::EvalRuntime expression_runtime = hstd::ext::unidata::EvalRuntime{ctx};
  __populate_expression_runtime(expression_runtime);
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 472), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Derived> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::Derived>>(ud::get_context(ctx, "hstd_test_model.py", 472), expression_runtime, expr5);
  ud::S<bool> const& expr7 = ud::eval_op<ud::OpId::IS_DERIVED, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 472), expression_runtime, expr6);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr8 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 473), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Base> const& expr9 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::Base>>(ud::get_context(ctx, "hstd_test_model.py", 473), expression_runtime, expr8);
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::IS_DERIVED, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 473), expression_runtime, expr9);
  ud::S<bool> const& expr11 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 473), expression_runtime, expr10);
  ud::S<bool> const& expr12 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 471), expression_runtime, expr7, expr11);
  ud::S<bool> const& expr13 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr12);
  if (ud::get_stored_value(expr13)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr14 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.IsDerived"), "poc.IsDerived");
    return ud::VerifyResult::Error(ud::get_stored_value(expr14));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_TypeCond(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='TypeCond'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         type_cond typed_as='int64' bool_val=False
  //             list_at typed_as='dyn<Derived>'
  //                 walk typed_as='list<dyn<Derived>>'
  //                     get_field typed_as='Derived' str_val='derived'
  //                         this typed_as='OperationChecks'
  //                 const_int typed_as='int64' int_val=0
  //             type_case typed_as='int64' type_val='Base' binders='record'[Base]
  //                 get_field typed_as='int64' str_val='id'
  //                     var typed_as='Base' str_val='record'
  //             type_case typed_as='int64' type_val='Derived' binders='record'[Derived]
  //                 const_int typed_as='int64' int_val=-1
  //         const_int typed_as='int64' int_val=6
  //
  hstd::ext::unidata::EvalRuntime expression_runtime = hstd::ext::unidata::EvalRuntime{ctx};
  __populate_expression_runtime(expression_runtime);
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 479), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Derived> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::Derived>>(ud::get_context(ctx, "hstd_test_model.py", 479), expression_runtime, expr5);
  ud::S<ud::UniVec<ud::UniDynamic>> const& expr7 = ud::eval_op<ud::OpId::WALK, ud::S<ud::UniVec<ud::UniDynamic>>>(ud::get_context(ctx, "hstd_test_model.py", 479), expression_runtime, expr6);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::UniDynamic const& expr9 = ud::eval_op<ud::OpId::LIST_AT, ud::UniDynamic>(ud::get_context(ctx, "hstd_test_model.py", 479), expression_runtime, expr7, expr8);
  ud::S<hstd::unidata_dsl::test::Base> const& expr10 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Base>>(ud::get_context(ctx, "hstd_test_model.py", 483), expression_runtime);
  ud::S<int64_t> const& expr11 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 483), expression_runtime, expr10);
  ud::S<int64_t> const& expr12 = ud::eval_op<ud::OpId::TYPE_CASE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 480), expression_runtime, expr11);
  ud::S<int64_t> const& expr13 = ud::S<int64_t>::FromConst(static_cast<int64_t>(-1), "-1");
  ud::S<int64_t> const& expr14 = ud::eval_op<ud::OpId::TYPE_CASE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 485), expression_runtime, expr13);
  ud::S<int64_t> const& expr15 = ud::eval_op<ud::OpId::TYPE_COND, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 478), expression_runtime, expr9, expr12, expr14);
  ud::S<int64_t> const& expr16 = ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6");
  ud::S<bool> const& expr17 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 478), expression_runtime, expr15, expr16);
  ud::S<bool> const& expr18 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr17);
  if (ud::get_stored_value(expr18)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr19 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.TypeCond"), "poc.TypeCond");
    return ud::VerifyResult::Error(ud::get_stored_value(expr19));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_TypeCondOptional(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='TypeCondOptional'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     and typed_as='bool'
  //         not typed_as='bool'
  //             opt_has_value typed_as='bool'
  //                 type_cond typed_as='optional<int64>' bool_val=True
  //                     list_at typed_as='dyn<Base>'
  //                         walk typed_as='list<dyn<Base>>'
  //                             get_field typed_as='Base' str_val='base'
  //                                 this typed_as='OperationChecks'
  //                         const_int typed_as='int64' int_val=0
  //                     type_case typed_as='int64' type_val='Derived' binders='record'[Derived]
  //                         get_field typed_as='int64' str_val='id'
  //                             var typed_as='Derived' str_val='record'
  //         eq typed_as='bool'
  //             opt_value typed_as='int64'
  //                 type_cond typed_as='optional<int64>' bool_val=True
  //                     list_at typed_as='dyn<Derived>'
  //                         walk typed_as='list<dyn<Derived>>'
  //                             get_field typed_as='Derived' str_val='derived'
  //                                 this typed_as='OperationChecks'
  //                         const_int typed_as='int64' int_val=0
  //                     type_case typed_as='int64' type_val='Derived' binders='record'[Derived]
  //                         get_field typed_as='int64' str_val='id'
  //                             var typed_as='Derived' str_val='record'
  //             const_int typed_as='int64' int_val=6
  //
  hstd::ext::unidata::EvalRuntime expression_runtime = hstd::ext::unidata::EvalRuntime{ctx};
  __populate_expression_runtime(expression_runtime);
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 497), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Base> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::Base>>(ud::get_context(ctx, "hstd_test_model.py", 497), expression_runtime, expr5);
  ud::S<ud::UniVec<ud::UniDynamic>> const& expr7 = ud::eval_op<ud::OpId::WALK, ud::S<ud::UniVec<ud::UniDynamic>>>(ud::get_context(ctx, "hstd_test_model.py", 497), expression_runtime, expr6);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::UniDynamic const& expr9 = ud::eval_op<ud::OpId::LIST_AT, ud::UniDynamic>(ud::get_context(ctx, "hstd_test_model.py", 497), expression_runtime, expr7, expr8);
  ud::S<hstd::unidata_dsl::test::Derived> const& expr10 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Derived>>(ud::get_context(ctx, "hstd_test_model.py", 501), expression_runtime);
  ud::S<int64_t> const& expr11 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 501), expression_runtime, expr10);
  ud::S<int64_t> const& expr12 = ud::eval_op<ud::OpId::TYPE_CASE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 498), expression_runtime, expr11);
  ud::S<ud::UniOpt<ud::S<int64_t>>> const& expr13 = ud::eval_op<ud::OpId::TYPE_COND, ud::S<ud::UniOpt<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 496), expression_runtime, expr9, expr12);
  ud::S<bool> const& expr14 = ud::eval_op<ud::OpId::OPT_HAS_VALUE, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 504), expression_runtime, expr13);
  ud::S<bool> const& expr15 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 496), expression_runtime, expr14);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr16 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 506), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Derived> const& expr17 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::Derived>>(ud::get_context(ctx, "hstd_test_model.py", 506), expression_runtime, expr16);
  ud::S<ud::UniVec<ud::UniDynamic>> const& expr18 = ud::eval_op<ud::OpId::WALK, ud::S<ud::UniVec<ud::UniDynamic>>>(ud::get_context(ctx, "hstd_test_model.py", 506), expression_runtime, expr17);
  ud::S<int64_t> const& expr19 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::UniDynamic const& expr20 = ud::eval_op<ud::OpId::LIST_AT, ud::UniDynamic>(ud::get_context(ctx, "hstd_test_model.py", 506), expression_runtime, expr18, expr19);
  ud::S<hstd::unidata_dsl::test::Derived> const& expr21 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Derived>>(ud::get_context(ctx, "hstd_test_model.py", 507), expression_runtime);
  ud::S<int64_t> const& expr22 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 507), expression_runtime, expr21);
  ud::S<int64_t> const& expr23 = ud::eval_op<ud::OpId::TYPE_CASE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 507), expression_runtime, expr22);
  ud::S<ud::UniOpt<ud::S<int64_t>>> const& expr24 = ud::eval_op<ud::OpId::TYPE_COND, ud::S<ud::UniOpt<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 505), expression_runtime, expr20, expr23);
  ud::S<int64_t> const& expr25 = ud::eval_op<ud::OpId::OPT_VALUE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 509), expression_runtime, expr24);
  ud::S<int64_t> const& expr26 = ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6");
  ud::S<bool> const& expr27 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 505), expression_runtime, expr25, expr26);
  ud::S<bool> const& expr28 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 495), expression_runtime, expr15, expr27);
  ud::S<bool> const& expr29 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr28);
  if (ud::get_stored_value(expr29)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr30 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.TypeCondOptional"), "poc.TypeCondOptional");
    return ud::VerifyResult::Error(ud::get_stored_value(expr30));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_TypeOf(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='TypeOf'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     eq typed_as='bool'
  //         type_cond typed_as='string' bool_val=False
  //             list_at typed_as='dyn<Derived>'
  //                 walk typed_as='list<dyn<Derived>>'
  //                     get_field typed_as='Derived' str_val='derived'
  //                         this typed_as='OperationChecks'
  //                 const_int typed_as='int64' int_val=0
  //             type_case typed_as='string' type_val='Base' binders='record'[Base]
  //                 type_text typed_as='string'
  //                     type_of typed_as='run_type'
  //                         var typed_as='Base' str_val='record'
  //         const_str typed_as='string' str_val='Derived'
  //
  hstd::ext::unidata::EvalRuntime expression_runtime = hstd::ext::unidata::EvalRuntime{ctx};
  __populate_expression_runtime(expression_runtime);
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 520), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Derived> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::Derived>>(ud::get_context(ctx, "hstd_test_model.py", 520), expression_runtime, expr5);
  ud::S<ud::UniVec<ud::UniDynamic>> const& expr7 = ud::eval_op<ud::OpId::WALK, ud::S<ud::UniVec<ud::UniDynamic>>>(ud::get_context(ctx, "hstd_test_model.py", 520), expression_runtime, expr6);
  ud::S<int64_t> const& expr8 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::UniDynamic const& expr9 = ud::eval_op<ud::OpId::LIST_AT, ud::UniDynamic>(ud::get_context(ctx, "hstd_test_model.py", 520), expression_runtime, expr7, expr8);
  ud::S<hstd::unidata_dsl::test::Base> const& expr10 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Base>>(ud::get_context(ctx, "hstd_test_model.py", 522), expression_runtime);
  ud::S<hstd::ext::unidata::UniType> const& expr11 = ud::eval_op<ud::OpId::TYPE_OF, ud::S<hstd::ext::unidata::UniType>>(ud::get_context(ctx, "hstd_test_model.py", 522), expression_runtime, expr10);
  ud::S<hstd::Str> const& expr12 = ud::eval_op<ud::OpId::TYPE_TEXT, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 522), expression_runtime, expr11);
  ud::S<hstd::Str> const& expr13 = ud::eval_op<ud::OpId::TYPE_CASE, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 521), expression_runtime, expr12);
  ud::S<hstd::Str> const& expr14 = ud::eval_op<ud::OpId::TYPE_COND, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 519), expression_runtime, expr9, expr13);
  ud::S<hstd::Str> const& expr15 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("Derived"), "Derived");
  ud::S<bool> const& expr16 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 519), expression_runtime, expr14, expr15);
  ud::S<bool> const& expr17 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr16);
  if (ud::get_stored_value(expr17)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr18 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.TypeOf"), "poc.TypeOf");
    return ud::VerifyResult::Error(ud::get_stored_value(expr18));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_PathOf(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='PathOf'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     and typed_as='bool'
  //         eq typed_as='bool'
  //             str_format typed_as='string' str_val='{}'
  //                 path_of typed_as='path'
  //                     get_field typed_as='int64' str_val='number'
  //                         this typed_as='OperationChecks'
  //             const_str typed_as='string' str_val='/number'
  //         eq typed_as='bool'
  //             list_at typed_as='string'
  //                 map typed_as='list<string>' binders='number'[int64]
  //                     get_field typed_as='list<int64>' str_val='numbers'
  //                         this typed_as='OperationChecks'
  //                     str_format typed_as='string' str_val='{}'
  //                         path_of typed_as='path'
  //                             var typed_as='int64' str_val='number'
  //                 const_int typed_as='int64' int_val=0
  //             const_str typed_as='string' str_val='/numbers/0'
  //         eq typed_as='bool'
  //             type_cond typed_as='string' bool_val=False
  //                 list_at typed_as='dyn<Derived>'
  //                     walk typed_as='list<dyn<Derived>>'
  //                         get_field typed_as='Derived' str_val='derived'
  //                             this typed_as='OperationChecks'
  //                     const_int typed_as='int64' int_val=0
  //                 type_case typed_as='string' type_val='Base' binders='record'[Base]
  //                     str_format typed_as='string' str_val='{}'
  //                         path_of typed_as='path'
  //                             var typed_as='Base' str_val='record'
  //             const_str typed_as='string' str_val='/derived'
  //
  hstd::ext::unidata::EvalRuntime expression_runtime = hstd::ext::unidata::EvalRuntime{ctx};
  __populate_expression_runtime(expression_runtime);
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 530), expression_runtime);
  ud::S<int64_t> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 530), expression_runtime, expr5);
  ud::S<hstd::ext::unidata::UniPath> const& expr7 = ud::eval_op<ud::OpId::PATH_OF, ud::S<hstd::ext::unidata::UniPath>>(ud::get_context(ctx, "hstd_test_model.py", 530), expression_runtime, expr6);
  ud::S<hstd::Str> const& expr8 = ud::eval_op<ud::OpId::STR_FORMAT, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 530), expression_runtime, expr7);
  ud::S<hstd::Str> const& expr9 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("/number"), "/number");
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 530), expression_runtime, expr8, expr9);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr11 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 532), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr12 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 532), expression_runtime, expr11);
  ud::S<int64_t> const& expr13 = ud::eval_op<ud::OpId::VAR, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 534), expression_runtime);
  ud::S<hstd::ext::unidata::UniPath> const& expr14 = ud::eval_op<ud::OpId::PATH_OF, ud::S<hstd::ext::unidata::UniPath>>(ud::get_context(ctx, "hstd_test_model.py", 534), expression_runtime, expr13);
  ud::S<hstd::Str> const& expr15 = ud::eval_op<ud::OpId::STR_FORMAT, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 534), expression_runtime, expr14);
  ud::S<ud::UniVec<ud::S<hstd::Str>>> const& expr16 = ud::eval_op<ud::OpId::MAP, ud::S<ud::UniVec<ud::S<hstd::Str>>>>(ud::get_context(ctx, "hstd_test_model.py", 531), expression_runtime, expr12, expr15);
  ud::S<int64_t> const& expr17 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<hstd::Str> const& expr18 = ud::eval_op<ud::OpId::LIST_AT, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 535), expression_runtime, expr16, expr17);
  ud::S<hstd::Str> const& expr19 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("/numbers/0"), "/numbers/0");
  ud::S<bool> const& expr20 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 531), expression_runtime, expr18, expr19);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr21 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 538), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Derived> const& expr22 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::Derived>>(ud::get_context(ctx, "hstd_test_model.py", 538), expression_runtime, expr21);
  ud::S<ud::UniVec<ud::UniDynamic>> const& expr23 = ud::eval_op<ud::OpId::WALK, ud::S<ud::UniVec<ud::UniDynamic>>>(ud::get_context(ctx, "hstd_test_model.py", 538), expression_runtime, expr22);
  ud::S<int64_t> const& expr24 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::UniDynamic const& expr25 = ud::eval_op<ud::OpId::LIST_AT, ud::UniDynamic>(ud::get_context(ctx, "hstd_test_model.py", 538), expression_runtime, expr23, expr24);
  ud::S<hstd::unidata_dsl::test::Base> const& expr26 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Base>>(ud::get_context(ctx, "hstd_test_model.py", 542), expression_runtime);
  ud::S<hstd::ext::unidata::UniPath> const& expr27 = ud::eval_op<ud::OpId::PATH_OF, ud::S<hstd::ext::unidata::UniPath>>(ud::get_context(ctx, "hstd_test_model.py", 542), expression_runtime, expr26);
  ud::S<hstd::Str> const& expr28 = ud::eval_op<ud::OpId::STR_FORMAT, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 542), expression_runtime, expr27);
  ud::S<hstd::Str> const& expr29 = ud::eval_op<ud::OpId::TYPE_CASE, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 539), expression_runtime, expr28);
  ud::S<hstd::Str> const& expr30 = ud::eval_op<ud::OpId::TYPE_COND, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 537), expression_runtime, expr25, expr29);
  ud::S<hstd::Str> const& expr31 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("/derived"), "/derived");
  ud::S<bool> const& expr32 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 537), expression_runtime, expr30, expr31);
  ud::S<bool> const& expr33 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 529), expression_runtime, expr10, expr20, expr32);
  ud::S<bool> const& expr34 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr33);
  if (ud::get_stored_value(expr34)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr35 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.PathOf"), "poc.PathOf");
    return ud::VerifyResult::Error(ud::get_stored_value(expr35));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::OperationChecks::__check_record_poc_EmptyCollections(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::OperationChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::OperationChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // or typed_as='bool'
  //     not typed_as='bool'
  //         enum_is typed_as='bool' str_val='EmptyCollections'
  //             get_field typed_as='CheckKind' str_val='operation'
  //                 this typed_as='OperationChecks'
  //     and typed_as='bool'
  //         all typed_as='bool' binders='number'[int64]
  //             list_empty typed_as='list<int64>' type_val='list<int64>'
  //             lt typed_as='bool'
  //                 const_int typed_as='int64' int_val=0
  //                 var typed_as='int64' str_val='number'
  //         not typed_as='bool'
  //             exists typed_as='bool' binders='number'[int64]
  //                 list_empty typed_as='list<int64>' type_val='list<int64>'
  //                 lt typed_as='bool'
  //                     const_int typed_as='int64' int_val=0
  //                     var typed_as='int64' str_val='number'
  //         not typed_as='bool'
  //             exists_one typed_as='bool' binders='number'[int64]
  //                 list_empty typed_as='list<int64>' type_val='list<int64>'
  //                 lt typed_as='bool'
  //                     const_int typed_as='int64' int_val=0
  //                     var typed_as='int64' str_val='number'
  //         eq typed_as='bool'
  //             sum typed_as='int64'
  //                 list_empty typed_as='list<int64>' type_val='list<int64>'
  //             const_int typed_as='int64' int_val=0
  //         eq typed_as='bool'
  //             list_size typed_as='int64'
  //                 map typed_as='list<int64>' binders='unused'[int64]
  //                     list_empty typed_as='list<int64>' type_val='list<int64>'
  //                     map_get typed_as='int64'
  //                         get_field typed_as='map<string, int64>' str_val='mapping'
  //                             this typed_as='OperationChecks'
  //                         const_str typed_as='string' str_val='absent'
  //             const_int typed_as='int64' int_val=0
  //         eq typed_as='bool'
  //             list_size typed_as='int64'
  //                 filter typed_as='list<int64>' binders='unused'[int64]
  //                     list_empty typed_as='list<int64>' type_val='list<int64>'
  //                     eq typed_as='bool'
  //                         opt_value typed_as='int64'
  //                             get_field typed_as='optional<int64>' str_val='optional'
  //                                 this typed_as='OperationChecks'
  //                         const_int typed_as='int64' int_val=0
  //             const_int typed_as='int64' int_val=0
  //         eq typed_as='bool'
  //             list_size typed_as='int64'
  //                 filter_map typed_as='list<int64>' binders='unused'[int64]
  //                     list_empty typed_as='list<int64>' type_val='list<int64>'
  //                     get_field typed_as='optional<int64>' str_val='optional'
  //                         this typed_as='OperationChecks'
  //             const_int typed_as='int64' int_val=0
  //         eq typed_as='bool'
  //             list_size typed_as='int64'
  //                 take_while typed_as='list<int64>' binders='unused'[int64]
  //                     list_empty typed_as='list<int64>' type_val='list<int64>'
  //                     eq typed_as='bool'
  //                         opt_value typed_as='int64'
  //                             get_field typed_as='optional<int64>' str_val='optional'
  //                                 this typed_as='OperationChecks'
  //                         const_int typed_as='int64' int_val=0
  //             const_int typed_as='int64' int_val=0
  //         eq typed_as='bool'
  //             map_size typed_as='int64'
  //                 group_by typed_as='map<int64, list<int64>>' binders='unused'[int64]
  //                     list_empty typed_as='list<int64>' type_val='list<int64>'
  //                     map_get typed_as='int64'
  //                         get_field typed_as='map<string, int64>' str_val='mapping'
  //                             this typed_as='OperationChecks'
  //                         const_str typed_as='string' str_val='absent'
  //             const_int typed_as='int64' int_val=0
  //         eq typed_as='bool'
  //             fold typed_as='int64' binders='acc'[int64], 'unused'[int64]
  //                 list_empty typed_as='list<int64>' type_val='list<int64>'
  //                 const_int typed_as='int64' int_val=9
  //                 map_get typed_as='int64'
  //                     get_field typed_as='map<string, int64>' str_val='mapping'
  //                         this typed_as='OperationChecks'
  //                     const_str typed_as='string' str_val='absent'
  //             const_int typed_as='int64' int_val=9
  //         eq typed_as='bool'
  //             list_size typed_as='int64'
  //                 list_concat typed_as='list<int64>'
  //                     list_empty typed_as='list<int64>' type_val='list<int64>'
  //                     list_empty typed_as='list<int64>' type_val='list<int64>'
  //             const_int typed_as='int64' int_val=0
  //         eq typed_as='bool'
  //             cond typed_as='int64'
  //                 const_bool typed_as='bool' bool_val=True
  //                 const_int typed_as='int64' int_val=42
  //                 min typed_as='int64'
  //                     list_empty typed_as='list<int64>' type_val='list<int64>'
  //             const_int typed_as='int64' int_val=42
  //         eq typed_as='bool'
  //             cond typed_as='int64'
  //                 const_bool typed_as='bool' bool_val=True
  //                 const_int typed_as='int64' int_val=42
  //                 max typed_as='int64'
  //                     list_empty typed_as='list<int64>' type_val='list<int64>'
  //             const_int typed_as='int64' int_val=42
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime);
  ud::S<hstd::unidata_dsl::test::CheckKind> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::unidata_dsl::test::CheckKind>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr1);
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::ENUM_IS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 148), expression_runtime, expr3);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr5 = ud::eval_op<ud::OpId::LIST_EMPTY, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 552), expression_runtime);
  ud::S<int64_t> const& expr6 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<int64_t> const& expr7 = ud::eval_op<ud::OpId::VAR, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 554), expression_runtime);
  ud::S<bool> const& expr8 = ud::eval_op<ud::OpId::LT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 554), expression_runtime, expr6, expr7);
  ud::S<bool> const& expr9 = ud::eval_op<ud::OpId::ALL, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 551), expression_runtime, expr5, expr8);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr10 = ud::eval_op<ud::OpId::LIST_EMPTY, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 557), expression_runtime);
  ud::S<int64_t> const& expr11 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<int64_t> const& expr12 = ud::eval_op<ud::OpId::VAR, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 559), expression_runtime);
  ud::S<bool> const& expr13 = ud::eval_op<ud::OpId::LT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 559), expression_runtime, expr11, expr12);
  ud::S<bool> const& expr14 = ud::eval_op<ud::OpId::EXISTS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 556), expression_runtime, expr10, expr13);
  ud::S<bool> const& expr15 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 556), expression_runtime, expr14);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr16 = ud::eval_op<ud::OpId::LIST_EMPTY, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 562), expression_runtime);
  ud::S<int64_t> const& expr17 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<int64_t> const& expr18 = ud::eval_op<ud::OpId::VAR, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 564), expression_runtime);
  ud::S<bool> const& expr19 = ud::eval_op<ud::OpId::LT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 564), expression_runtime, expr17, expr18);
  ud::S<bool> const& expr20 = ud::eval_op<ud::OpId::EXISTS_ONE, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 561), expression_runtime, expr16, expr19);
  ud::S<bool> const& expr21 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 561), expression_runtime, expr20);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr22 = ud::eval_op<ud::OpId::LIST_EMPTY, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 566), expression_runtime);
  ud::S<int64_t> const& expr23 = ud::eval_op<ud::OpId::SUM, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 566), expression_runtime, expr22);
  ud::S<int64_t> const& expr24 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<bool> const& expr25 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 566), expression_runtime, expr23, expr24);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr26 = ud::eval_op<ud::OpId::LIST_EMPTY, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 568), expression_runtime);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr27 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 570), expression_runtime);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr28 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 570), expression_runtime, expr27);
  ud::S<hstd::Str> const& expr29 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("absent"), "absent");
  ud::S<int64_t> const& expr30 = ud::eval_op<ud::OpId::MAP_GET, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 570), expression_runtime, expr28, expr29);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr31 = ud::eval_op<ud::OpId::MAP, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 567), expression_runtime, expr26, expr30);
  ud::S<int64_t> const& expr32 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 571), expression_runtime, expr31);
  ud::S<int64_t> const& expr33 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<bool> const& expr34 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 567), expression_runtime, expr32, expr33);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr35 = ud::eval_op<ud::OpId::LIST_EMPTY, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 574), expression_runtime);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr36 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 576), expression_runtime);
  ud::S<ud::UniOpt<ud::S<int64_t>>> const& expr37 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniOpt<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 576), expression_runtime, expr36);
  ud::S<int64_t> const& expr38 = ud::eval_op<ud::OpId::OPT_VALUE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 576), expression_runtime, expr37);
  ud::S<int64_t> const& expr39 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<bool> const& expr40 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 576), expression_runtime, expr38, expr39);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr41 = ud::eval_op<ud::OpId::FILTER, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 573), expression_runtime, expr35, expr40);
  ud::S<int64_t> const& expr42 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 577), expression_runtime, expr41);
  ud::S<int64_t> const& expr43 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<bool> const& expr44 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 573), expression_runtime, expr42, expr43);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr45 = ud::eval_op<ud::OpId::LIST_EMPTY, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 580), expression_runtime);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr46 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 582), expression_runtime);
  ud::S<ud::UniOpt<ud::S<int64_t>>> const& expr47 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniOpt<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 582), expression_runtime, expr46);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr48 = ud::eval_op<ud::OpId::FILTER_MAP, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 579), expression_runtime, expr45, expr47);
  ud::S<int64_t> const& expr49 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 583), expression_runtime, expr48);
  ud::S<int64_t> const& expr50 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<bool> const& expr51 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 579), expression_runtime, expr49, expr50);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr52 = ud::eval_op<ud::OpId::LIST_EMPTY, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 586), expression_runtime);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr53 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 588), expression_runtime);
  ud::S<ud::UniOpt<ud::S<int64_t>>> const& expr54 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniOpt<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 588), expression_runtime, expr53);
  ud::S<int64_t> const& expr55 = ud::eval_op<ud::OpId::OPT_VALUE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 588), expression_runtime, expr54);
  ud::S<int64_t> const& expr56 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<bool> const& expr57 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 588), expression_runtime, expr55, expr56);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr58 = ud::eval_op<ud::OpId::TAKE_WHILE, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 585), expression_runtime, expr52, expr57);
  ud::S<int64_t> const& expr59 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 589), expression_runtime, expr58);
  ud::S<int64_t> const& expr60 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<bool> const& expr61 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 585), expression_runtime, expr59, expr60);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr62 = ud::eval_op<ud::OpId::LIST_EMPTY, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 592), expression_runtime);
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr63 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 594), expression_runtime);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr64 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 594), expression_runtime, expr63);
  ud::S<hstd::Str> const& expr65 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("absent"), "absent");
  ud::S<int64_t> const& expr66 = ud::eval_op<ud::OpId::MAP_GET, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 594), expression_runtime, expr64, expr65);
  ud::S<ud::UniMap<ud::S<int64_t>, ud::S<ud::UniVec<ud::S<int64_t>>>>> const& expr67 = ud::eval_op<ud::OpId::GROUP_BY, ud::S<ud::UniMap<ud::S<int64_t>, ud::S<ud::UniVec<ud::S<int64_t>>>>>>(ud::get_context(ctx, "hstd_test_model.py", 591), expression_runtime, expr62, expr66);
  ud::S<int64_t> const& expr68 = ud::eval_op<ud::OpId::MAP_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 595), expression_runtime, expr67);
  ud::S<int64_t> const& expr69 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<bool> const& expr70 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 591), expression_runtime, expr68, expr69);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr71 = ud::eval_op<ud::OpId::LIST_EMPTY, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 598), expression_runtime);
  ud::S<int64_t> const& expr72 = ud::S<int64_t>::FromConst(static_cast<int64_t>(9), "9");
  ud::S<hstd::unidata_dsl::test::OperationChecks> const& expr73 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::OperationChecks>>(ud::get_context(ctx, "hstd_test_model.py", 602), expression_runtime);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr74 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 602), expression_runtime, expr73);
  ud::S<hstd::Str> const& expr75 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("absent"), "absent");
  ud::S<int64_t> const& expr76 = ud::eval_op<ud::OpId::MAP_GET, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 602), expression_runtime, expr74, expr75);
  ud::S<int64_t> const& expr77 = ud::eval_op<ud::OpId::FOLD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 597), expression_runtime, expr71, expr72, expr76);
  ud::S<int64_t> const& expr78 = ud::S<int64_t>::FromConst(static_cast<int64_t>(9), "9");
  ud::S<bool> const& expr79 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 597), expression_runtime, expr77, expr78);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr80 = ud::eval_op<ud::OpId::LIST_EMPTY, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 606), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr81 = ud::eval_op<ud::OpId::LIST_EMPTY, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 607), expression_runtime);
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr82 = ud::eval_op<ud::OpId::LIST_CONCAT, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 605), expression_runtime, expr80, expr81);
  ud::S<int64_t> const& expr83 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 608), expression_runtime, expr82);
  ud::S<int64_t> const& expr84 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<bool> const& expr85 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 605), expression_runtime, expr83, expr84);
  ud::S<bool> const& expr86 = ud::S<bool>::FromConst(static_cast<bool>(true), "true");
  ud::S<int64_t> const& expr87 = ud::S<int64_t>::FromConst(static_cast<int64_t>(42), "42");
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr88 = ud::eval_op<ud::OpId::LIST_EMPTY, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 612), expression_runtime);
  ud::S<int64_t> const& expr89 = ud::eval_op<ud::OpId::MIN, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 612), expression_runtime, expr88);
  ud::S<int64_t> const& expr90 = ud::eval_op<ud::OpId::COND, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 610), expression_runtime, expr86, expr87, expr89);
  ud::S<int64_t> const& expr91 = ud::S<int64_t>::FromConst(static_cast<int64_t>(42), "42");
  ud::S<bool> const& expr92 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 610), expression_runtime, expr90, expr91);
  ud::S<bool> const& expr93 = ud::S<bool>::FromConst(static_cast<bool>(true), "true");
  ud::S<int64_t> const& expr94 = ud::S<int64_t>::FromConst(static_cast<int64_t>(42), "42");
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr95 = ud::eval_op<ud::OpId::LIST_EMPTY, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 617), expression_runtime);
  ud::S<int64_t> const& expr96 = ud::eval_op<ud::OpId::MAX, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 617), expression_runtime, expr95);
  ud::S<int64_t> const& expr97 = ud::eval_op<ud::OpId::COND, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 615), expression_runtime, expr93, expr94, expr96);
  ud::S<int64_t> const& expr98 = ud::S<int64_t>::FromConst(static_cast<int64_t>(42), "42");
  ud::S<bool> const& expr99 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 615), expression_runtime, expr97, expr98);
  ud::S<bool> const& expr100 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 550), expression_runtime, expr9, expr15, expr21, expr25, expr34, expr44, expr51, expr61, expr70, expr79, expr85, expr92, expr99);
  ud::S<bool> const& expr101 = ud::eval_op<ud::OpId::OR, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 147), expression_runtime, expr4, expr100);
  if (ud::get_stored_value(expr101)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr102 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.EmptyCollections"), "poc.EmptyCollections");
    return ud::VerifyResult::Error(ud::get_stored_value(expr102));
  }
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
void hstd::unidata_dsl::test::FieldChecks::__populate_expression_runtime(hstd::ext::unidata::EvalRuntime& expression_runtime) {
  expression_runtime.register_type<hstd::unidata_dsl::test::TrivialText>("TrivialText");
  expression_runtime.register_type<hstd::unidata_dsl::test::Base>("Base");
  expression_runtime.register_type<hstd::unidata_dsl::test::Derived>("Derived");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::First>("Choice::First");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::Second>("Choice::Second");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice>("Choice");
  expression_runtime.register_type<hstd::unidata_dsl::test::OperationChecks>("OperationChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::FieldChecks>("FieldChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::MessageChecks>("MessageChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::Node>("Node");
  expression_runtime.register_type<hstd::unidata_dsl::test::Edge>("Edge");
  expression_runtime.register_type<hstd::unidata_dsl::test::Graph>("Graph");
  expression_runtime.register_type<hstd::unidata_dsl::test::MultiValueCond>("MultiValueCond");
  expression_runtime.register_type<hstd::unidata_dsl::test::Status>("Status");
  expression_runtime.register_type<hstd::unidata_dsl::test::CheckKind>("CheckKind");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::Kind>("Choice::Kind");
  expression_runtime.register_base<hstd::unidata_dsl::test::Derived, hstd::unidata_dsl::test::Base>();
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::FieldChecks::__check_text_text_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::FieldChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::FieldChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // lt typed_as='bool'
  //     const_int typed_as='int64' int_val=0
  //     str_size typed_as='int64'
  //         this typed_as='string'
  //
  auto const& expr0 = (this_obj.Field(&this_obj.get()->text, "text"));
  ud::S<int64_t> const& expr1 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<hstd::Str> const& expr2 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 635), expression_runtime);
  ud::S<int64_t> const& expr3 = ud::eval_op<ud::OpId::STR_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 635), expression_runtime, expr2);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::LT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 635), expression_runtime, expr1, expr3);
  if (ud::get_stored_value(expr4)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::Str> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 636), expression_runtime);
    ud::S<int64_t> const& expr6 = ud::eval_op<ud::OpId::STR_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 636), expression_runtime, expr5);
    ud::S<hstd::Str> const& expr7 = ud::eval_op<ud::OpId::STR_FORMAT, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 636), expression_runtime, expr6);
    return ud::VerifyResult::Error(ud::get_stored_value(expr7));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::FieldChecks::__check_numbers_numbers_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::FieldChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::FieldChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // all typed_as='bool' binders='number'[int64]
  //     this typed_as='list<int64>'
  //     lt typed_as='bool'
  //         const_int typed_as='int64' int_val=0
  //         var typed_as='int64' str_val='number'
  //
  auto const& expr0 = (this_obj.Field(&this_obj.get()->numbers, "numbers"));
  ud::S<ud::UniVec<ud::S<int64_t>>> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 639), expression_runtime);
  ud::S<int64_t> const& expr2 = ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0");
  ud::S<int64_t> const& expr3 = ud::eval_op<ud::OpId::VAR, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 639), expression_runtime);
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::LT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 639), expression_runtime, expr2, expr3);
  ud::S<bool> const& expr5 = ud::eval_op<ud::OpId::ALL, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 639), expression_runtime, expr1, expr4);
  if (ud::get_stored_value(expr5)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<ud::UniVec<ud::S<int64_t>>> const& expr6 = ud::eval_op<ud::OpId::THIS, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 640), expression_runtime);
    ud::S<hstd::Str> const& expr7 = ud::eval_op<ud::OpId::STR_FORMAT, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 640), expression_runtime, expr6);
    return ud::VerifyResult::Error(ud::get_stored_value(expr7));
  }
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
void hstd::unidata_dsl::test::MessageChecks::__populate_expression_runtime(hstd::ext::unidata::EvalRuntime& expression_runtime) {
  expression_runtime.register_type<hstd::unidata_dsl::test::TrivialText>("TrivialText");
  expression_runtime.register_type<hstd::unidata_dsl::test::Base>("Base");
  expression_runtime.register_type<hstd::unidata_dsl::test::Derived>("Derived");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::First>("Choice::First");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::Second>("Choice::Second");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice>("Choice");
  expression_runtime.register_type<hstd::unidata_dsl::test::OperationChecks>("OperationChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::FieldChecks>("FieldChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::MessageChecks>("MessageChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::Node>("Node");
  expression_runtime.register_type<hstd::unidata_dsl::test::Edge>("Edge");
  expression_runtime.register_type<hstd::unidata_dsl::test::Graph>("Graph");
  expression_runtime.register_type<hstd::unidata_dsl::test::MultiValueCond>("MultiValueCond");
  expression_runtime.register_type<hstd::unidata_dsl::test::Status>("Status");
  expression_runtime.register_type<hstd::unidata_dsl::test::CheckKind>("CheckKind");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::Kind>("Choice::Kind");
  expression_runtime.register_base<hstd::unidata_dsl::test::Derived, hstd::unidata_dsl::test::Base>();
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::MessageChecks::__check_record_format_message(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::MessageChecks const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::MessageChecks>::RootValue(this_obj_ptr, ctx->getPath());
  // eq typed_as='bool'
  //     get_field typed_as='int64' str_val='number'
  //         this typed_as='MessageChecks'
  //     const_int typed_as='int64' int_val=6
  //
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::MessageChecks> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::MessageChecks>>(ud::get_context(ctx, "hstd_test_model.py", 654), expression_runtime);
  ud::S<int64_t> const& expr2 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 654), expression_runtime, expr1);
  ud::S<int64_t> const& expr3 = ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6");
  ud::S<bool> const& expr4 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 654), expression_runtime, expr2, expr3);
  if (ud::get_stored_value(expr4)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::unidata_dsl::test::MessageChecks> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::MessageChecks>>(ud::get_context(ctx, "hstd_test_model.py", 657), expression_runtime);
    ud::S<int64_t> const& expr6 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 657), expression_runtime, expr5);
    ud::S<hstd::unidata_dsl::test::MessageChecks> const& expr7 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::MessageChecks>>(ud::get_context(ctx, "hstd_test_model.py", 658), expression_runtime);
    ud::S<double> const& expr8 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<double>>(ud::get_context(ctx, "hstd_test_model.py", 658), expression_runtime, expr7);
    ud::S<hstd::unidata_dsl::test::MessageChecks> const& expr9 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::MessageChecks>>(ud::get_context(ctx, "hstd_test_model.py", 659), expression_runtime);
    ud::S<double> const& expr10 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<double>>(ud::get_context(ctx, "hstd_test_model.py", 659), expression_runtime, expr9);
    ud::S<hstd::unidata_dsl::test::MessageChecks> const& expr11 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::MessageChecks>>(ud::get_context(ctx, "hstd_test_model.py", 660), expression_runtime);
    ud::S<int64_t> const& expr12 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 660), expression_runtime, expr11);
    ud::S<hstd::unidata_dsl::test::MessageChecks> const& expr13 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::MessageChecks>>(ud::get_context(ctx, "hstd_test_model.py", 661), expression_runtime);
    ud::S<int64_t> const& expr14 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 661), expression_runtime, expr13);
    ud::S<hstd::unidata_dsl::test::MessageChecks> const& expr15 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::MessageChecks>>(ud::get_context(ctx, "hstd_test_model.py", 662), expression_runtime);
    ud::S<bool> const& expr16 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 662), expression_runtime, expr15);
    ud::S<hstd::unidata_dsl::test::MessageChecks> const& expr17 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::MessageChecks>>(ud::get_context(ctx, "hstd_test_model.py", 663), expression_runtime);
    ud::S<hstd::Str> const& expr18 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 663), expression_runtime, expr17);
    ud::S<hstd::unidata_dsl::test::MessageChecks> const& expr19 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::MessageChecks>>(ud::get_context(ctx, "hstd_test_model.py", 664), expression_runtime);
    ud::S<ud::UniVec<ud::S<int64_t>>> const& expr20 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 664), expression_runtime, expr19);
    ud::S<hstd::unidata_dsl::test::MessageChecks> const& expr21 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::MessageChecks>>(ud::get_context(ctx, "hstd_test_model.py", 665), expression_runtime);
    ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>> const& expr22 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<int64_t>>>>(ud::get_context(ctx, "hstd_test_model.py", 665), expression_runtime, expr21);
    ud::S<hstd::Str> const& expr23 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("detail"), "detail");
    ud::S<int64_t> const& expr24 = ud::eval_op<ud::OpId::MAP_GET, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 665), expression_runtime, expr22, expr23);
    ud::S<hstd::Str> const& expr25 = ud::eval_op<ud::OpId::STR_FORMAT, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 655), expression_runtime, expr6, expr8, expr10, expr12, expr14, expr16, expr18, expr20, expr24);
    return ud::VerifyResult::Error(ud::get_stored_value(expr25));
  }
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::unidata_dsl::test::MessageChecks::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"MessageChecks", std::nullopt},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_record_format_message}
        }}}};
  return &checks;
}
void hstd::unidata_dsl::test::Graph::__populate_expression_runtime(hstd::ext::unidata::EvalRuntime& expression_runtime) {
  expression_runtime.register_type<hstd::unidata_dsl::test::TrivialText>("TrivialText");
  expression_runtime.register_type<hstd::unidata_dsl::test::Base>("Base");
  expression_runtime.register_type<hstd::unidata_dsl::test::Derived>("Derived");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::First>("Choice::First");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::Second>("Choice::Second");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice>("Choice");
  expression_runtime.register_type<hstd::unidata_dsl::test::OperationChecks>("OperationChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::FieldChecks>("FieldChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::MessageChecks>("MessageChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::Node>("Node");
  expression_runtime.register_type<hstd::unidata_dsl::test::Edge>("Edge");
  expression_runtime.register_type<hstd::unidata_dsl::test::Graph>("Graph");
  expression_runtime.register_type<hstd::unidata_dsl::test::MultiValueCond>("MultiValueCond");
  expression_runtime.register_type<hstd::unidata_dsl::test::Status>("Status");
  expression_runtime.register_type<hstd::unidata_dsl::test::CheckKind>("CheckKind");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::Kind>("Choice::Kind");
  expression_runtime.register_base<hstd::unidata_dsl::test::Derived, hstd::unidata_dsl::test::Base>();
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::Graph::__check_record_graph_unique_node_ids(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::Graph const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::Graph>::RootValue(this_obj_ptr, ctx->getPath());
  // all typed_as='bool' binders='group'[list<Node>]
  //     map_values typed_as='list<list<Node>>'
  //         group_by typed_as='map<string, list<Node>>' binders='node'[Node]
  //             filter_map typed_as='list<Node>' binders='node_any'[dyn<Graph>]
  //                 walk typed_as='list<dyn<Graph>>'
  //                     this typed_as='Graph'
  //                 type_cond typed_as='optional<Node>' bool_val=True
  //                     var typed_as='dyn<Graph>' str_val='node_any'
  //                     type_case typed_as='Node' type_val='Node' binders='node'[Node]
  //                         var typed_as='Node' str_val='node'
  //             get_field typed_as='string' str_val='id'
  //                 var typed_as='Node' str_val='node'
  //     le typed_as='bool'
  //         list_size typed_as='int64'
  //             var typed_as='list<Node>' str_val='group'
  //         const_int typed_as='int64' int_val=1
  //
  hstd::ext::unidata::EvalRuntime expression_runtime = hstd::ext::unidata::EvalRuntime{ctx};
  __populate_expression_runtime(expression_runtime);
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::Graph> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::Graph>>(ud::get_context(ctx, "hstd_test_model.py", 734), expression_runtime);
  ud::S<ud::UniVec<ud::UniDynamic>> const& expr2 = ud::eval_op<ud::OpId::WALK, ud::S<ud::UniVec<ud::UniDynamic>>>(ud::get_context(ctx, "hstd_test_model.py", 682), expression_runtime, expr1);
  ud::UniDynamic const& expr3 = ud::eval_op<ud::OpId::VAR, ud::UniDynamic>(ud::get_context(ctx, "hstd_test_model.py", 685), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Node> const& expr4 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Node>>(ud::get_context(ctx, "hstd_test_model.py", 686), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Node> const& expr5 = ud::eval_op<ud::OpId::TYPE_CASE, ud::S<hstd::unidata_dsl::test::Node>>(ud::get_context(ctx, "hstd_test_model.py", 686), expression_runtime, expr4);
  ud::S<ud::UniOpt<ud::S<hstd::unidata_dsl::test::Node>>> const& expr6 = ud::eval_op<ud::OpId::TYPE_COND, ud::S<ud::UniOpt<ud::S<hstd::unidata_dsl::test::Node>>>>(ud::get_context(ctx, "hstd_test_model.py", 684), expression_runtime, expr3, expr5);
  ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>> const& expr7 = ud::eval_op<ud::OpId::FILTER_MAP, ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>>>(ud::get_context(ctx, "hstd_test_model.py", 681), expression_runtime, expr2, expr6);
  ud::S<hstd::unidata_dsl::test::Node> const& expr8 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Node>>(ud::get_context(ctx, "hstd_test_model.py", 714), expression_runtime);
  ud::S<hstd::Str> const& expr9 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 714), expression_runtime, expr8);
  ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>>>> const& expr10 = ud::eval_op<ud::OpId::GROUP_BY, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>>>>>(ud::get_context(ctx, "hstd_test_model.py", 711), expression_runtime, expr7, expr9);
  ud::S<ud::UniVec<ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>>>> const& expr11 = ud::eval_op<ud::OpId::MAP_VALUES, ud::S<ud::UniVec<ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>>>>>(ud::get_context(ctx, "hstd_test_model.py", 715), expression_runtime, expr10);
  ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>> const& expr12 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>>>(ud::get_context(ctx, "hstd_test_model.py", 736), expression_runtime);
  ud::S<int64_t> const& expr13 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 736), expression_runtime, expr12);
  ud::S<int64_t> const& expr14 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
  ud::S<bool> const& expr15 = ud::eval_op<ud::OpId::LE, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 736), expression_runtime, expr13, expr14);
  ud::S<bool> const& expr16 = ud::eval_op<ud::OpId::ALL, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 733), expression_runtime, expr11, expr15);
  if (ud::get_stored_value(expr16)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::unidata_dsl::test::Graph> const& expr17 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::Graph>>(ud::get_context(ctx, "hstd_test_model.py", 741), expression_runtime);
    ud::S<ud::UniVec<ud::UniDynamic>> const& expr18 = ud::eval_op<ud::OpId::WALK, ud::S<ud::UniVec<ud::UniDynamic>>>(ud::get_context(ctx, "hstd_test_model.py", 682), expression_runtime, expr17);
    ud::UniDynamic const& expr19 = ud::eval_op<ud::OpId::VAR, ud::UniDynamic>(ud::get_context(ctx, "hstd_test_model.py", 685), expression_runtime);
    ud::S<hstd::unidata_dsl::test::Node> const& expr20 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Node>>(ud::get_context(ctx, "hstd_test_model.py", 686), expression_runtime);
    ud::S<hstd::unidata_dsl::test::Node> const& expr21 = ud::eval_op<ud::OpId::TYPE_CASE, ud::S<hstd::unidata_dsl::test::Node>>(ud::get_context(ctx, "hstd_test_model.py", 686), expression_runtime, expr20);
    ud::S<ud::UniOpt<ud::S<hstd::unidata_dsl::test::Node>>> const& expr22 = ud::eval_op<ud::OpId::TYPE_COND, ud::S<ud::UniOpt<ud::S<hstd::unidata_dsl::test::Node>>>>(ud::get_context(ctx, "hstd_test_model.py", 684), expression_runtime, expr19, expr21);
    ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>> const& expr23 = ud::eval_op<ud::OpId::FILTER_MAP, ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>>>(ud::get_context(ctx, "hstd_test_model.py", 681), expression_runtime, expr18, expr22);
    ud::S<hstd::unidata_dsl::test::Node> const& expr24 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Node>>(ud::get_context(ctx, "hstd_test_model.py", 714), expression_runtime);
    ud::S<hstd::Str> const& expr25 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 714), expression_runtime, expr24);
    ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>>>> const& expr26 = ud::eval_op<ud::OpId::GROUP_BY, ud::S<ud::UniMap<ud::S<hstd::Str>, ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>>>>>(ud::get_context(ctx, "hstd_test_model.py", 711), expression_runtime, expr23, expr25);
    ud::S<ud::UniVec<ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>>>> const& expr27 = ud::eval_op<ud::OpId::MAP_VALUES, ud::S<ud::UniVec<ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>>>>>(ud::get_context(ctx, "hstd_test_model.py", 715), expression_runtime, expr26);
    ud::S<int64_t> const& expr28 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
    ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>> const& expr29 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>>>(ud::get_context(ctx, "hstd_test_model.py", 723), expression_runtime);
    ud::S<int64_t> const& expr30 = ud::eval_op<ud::OpId::LIST_SIZE, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 723), expression_runtime, expr29);
    ud::S<bool> const& expr31 = ud::eval_op<ud::OpId::LT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 723), expression_runtime, expr28, expr30);
    ud::S<ud::UniVec<ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>>>> const& expr32 = ud::eval_op<ud::OpId::FILTER, ud::S<ud::UniVec<ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>>>>>(ud::get_context(ctx, "hstd_test_model.py", 720), expression_runtime, expr27, expr31);
    ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>> const& expr33 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>>>(ud::get_context(ctx, "hstd_test_model.py", 744), expression_runtime);
    ud::S<hstd::unidata_dsl::test::Node> const& expr34 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Node>>(ud::get_context(ctx, "hstd_test_model.py", 746), expression_runtime);
    ud::S<hstd::ext::unidata::UniPath> const& expr35 = ud::eval_op<ud::OpId::PATH_OF, ud::S<hstd::ext::unidata::UniPath>>(ud::get_context(ctx, "hstd_test_model.py", 746), expression_runtime, expr34);
    ud::S<ud::UniVec<ud::S<hstd::ext::unidata::UniPath>>> const& expr36 = ud::eval_op<ud::OpId::MAP, ud::S<ud::UniVec<ud::S<hstd::ext::unidata::UniPath>>>>(ud::get_context(ctx, "hstd_test_model.py", 743), expression_runtime, expr33, expr35);
    ud::S<ud::UniVec<ud::S<ud::UniVec<ud::S<hstd::ext::unidata::UniPath>>>>> const& expr37 = ud::eval_op<ud::OpId::MAP, ud::S<ud::UniVec<ud::S<ud::UniVec<ud::S<hstd::ext::unidata::UniPath>>>>>>(ud::get_context(ctx, "hstd_test_model.py", 740), expression_runtime, expr32, expr36);
    ud::S<hstd::Str> const& expr38 = ud::eval_op<ud::OpId::STR_FORMAT, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 738), expression_runtime, expr37);
    return ud::VerifyResult::Error(ud::get_stored_value(expr38));
  }
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::Graph::__check_record_graph_no_dangling_edges(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::Graph const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::Graph>::RootValue(this_obj_ptr, ctx->getPath());
  // let typed_as='bool' binders='ids'[list<string>]
  //     map typed_as='list<string>' binders='node'[Node]
  //         filter_map typed_as='list<Node>' binders='node_any'[dyn<Graph>]
  //             walk typed_as='list<dyn<Graph>>'
  //                 this typed_as='Graph'
  //             type_cond typed_as='optional<Node>' bool_val=True
  //                 var typed_as='dyn<Graph>' str_val='node_any'
  //                 type_case typed_as='Node' type_val='Node' binders='node'[Node]
  //                     var typed_as='Node' str_val='node'
  //         get_field typed_as='string' str_val='id'
  //             var typed_as='Node' str_val='node'
  //     all typed_as='bool' binders='edge'[Edge]
  //         get_field typed_as='list<Edge>' str_val='edges'
  //             this typed_as='Graph'
  //         and typed_as='bool'
  //             list_contains typed_as='bool'
  //                 var typed_as='list<string>' str_val='ids'
  //                 get_field typed_as='string' str_val='source'
  //                     var typed_as='Edge' str_val='edge'
  //             list_contains typed_as='bool'
  //                 var typed_as='list<string>' str_val='ids'
  //                 get_field typed_as='string' str_val='target'
  //                     var typed_as='Edge' str_val='edge'
  //
  hstd::ext::unidata::EvalRuntime expression_runtime = hstd::ext::unidata::EvalRuntime{ctx};
  __populate_expression_runtime(expression_runtime);
  auto const& expr0 = (this_obj);
  ud::S<hstd::unidata_dsl::test::Graph> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::Graph>>(ud::get_context(ctx, "hstd_test_model.py", 756), expression_runtime);
  ud::S<ud::UniVec<ud::UniDynamic>> const& expr2 = ud::eval_op<ud::OpId::WALK, ud::S<ud::UniVec<ud::UniDynamic>>>(ud::get_context(ctx, "hstd_test_model.py", 682), expression_runtime, expr1);
  ud::UniDynamic const& expr3 = ud::eval_op<ud::OpId::VAR, ud::UniDynamic>(ud::get_context(ctx, "hstd_test_model.py", 685), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Node> const& expr4 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Node>>(ud::get_context(ctx, "hstd_test_model.py", 686), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Node> const& expr5 = ud::eval_op<ud::OpId::TYPE_CASE, ud::S<hstd::unidata_dsl::test::Node>>(ud::get_context(ctx, "hstd_test_model.py", 686), expression_runtime, expr4);
  ud::S<ud::UniOpt<ud::S<hstd::unidata_dsl::test::Node>>> const& expr6 = ud::eval_op<ud::OpId::TYPE_COND, ud::S<ud::UniOpt<ud::S<hstd::unidata_dsl::test::Node>>>>(ud::get_context(ctx, "hstd_test_model.py", 684), expression_runtime, expr3, expr5);
  ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>> const& expr7 = ud::eval_op<ud::OpId::FILTER_MAP, ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>>>(ud::get_context(ctx, "hstd_test_model.py", 681), expression_runtime, expr2, expr6);
  ud::S<hstd::unidata_dsl::test::Node> const& expr8 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Node>>(ud::get_context(ctx, "hstd_test_model.py", 697), expression_runtime);
  ud::S<hstd::Str> const& expr9 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 697), expression_runtime, expr8);
  ud::S<ud::UniVec<ud::S<hstd::Str>>> const& expr10 = ud::eval_op<ud::OpId::MAP, ud::S<ud::UniVec<ud::S<hstd::Str>>>>(ud::get_context(ctx, "hstd_test_model.py", 694), expression_runtime, expr7, expr9);
  ud::S<hstd::unidata_dsl::test::Graph> const& expr11 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::Graph>>(ud::get_context(ctx, "hstd_test_model.py", 758), expression_runtime);
  ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Edge>>> const& expr12 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Edge>>>>(ud::get_context(ctx, "hstd_test_model.py", 758), expression_runtime, expr11);
  ud::S<ud::UniVec<ud::S<hstd::Str>>> const& expr13 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<hstd::Str>>>>(ud::get_context(ctx, "hstd_test_model.py", 760), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Edge> const& expr14 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Edge>>(ud::get_context(ctx, "hstd_test_model.py", 760), expression_runtime);
  ud::S<hstd::Str> const& expr15 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 704), expression_runtime, expr14);
  ud::S<bool> const& expr16 = ud::eval_op<ud::OpId::LIST_CONTAINS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 704), expression_runtime, expr13, expr15);
  ud::S<ud::UniVec<ud::S<hstd::Str>>> const& expr17 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<hstd::Str>>>>(ud::get_context(ctx, "hstd_test_model.py", 760), expression_runtime);
  ud::S<hstd::unidata_dsl::test::Edge> const& expr18 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Edge>>(ud::get_context(ctx, "hstd_test_model.py", 760), expression_runtime);
  ud::S<hstd::Str> const& expr19 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 705), expression_runtime, expr18);
  ud::S<bool> const& expr20 = ud::eval_op<ud::OpId::LIST_CONTAINS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 705), expression_runtime, expr17, expr19);
  ud::S<bool> const& expr21 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 703), expression_runtime, expr16, expr20);
  ud::S<bool> const& expr22 = ud::eval_op<ud::OpId::ALL, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 757), expression_runtime, expr12, expr21);
  ud::S<bool> const& expr23 = ud::eval_op<ud::OpId::LET, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 754), expression_runtime, expr10, expr22);
  if (ud::get_stored_value(expr23)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<hstd::unidata_dsl::test::Graph> const& expr24 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::Graph>>(ud::get_context(ctx, "hstd_test_model.py", 765), expression_runtime);
    ud::S<ud::UniVec<ud::UniDynamic>> const& expr25 = ud::eval_op<ud::OpId::WALK, ud::S<ud::UniVec<ud::UniDynamic>>>(ud::get_context(ctx, "hstd_test_model.py", 682), expression_runtime, expr24);
    ud::UniDynamic const& expr26 = ud::eval_op<ud::OpId::VAR, ud::UniDynamic>(ud::get_context(ctx, "hstd_test_model.py", 685), expression_runtime);
    ud::S<hstd::unidata_dsl::test::Node> const& expr27 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Node>>(ud::get_context(ctx, "hstd_test_model.py", 686), expression_runtime);
    ud::S<hstd::unidata_dsl::test::Node> const& expr28 = ud::eval_op<ud::OpId::TYPE_CASE, ud::S<hstd::unidata_dsl::test::Node>>(ud::get_context(ctx, "hstd_test_model.py", 686), expression_runtime, expr27);
    ud::S<ud::UniOpt<ud::S<hstd::unidata_dsl::test::Node>>> const& expr29 = ud::eval_op<ud::OpId::TYPE_COND, ud::S<ud::UniOpt<ud::S<hstd::unidata_dsl::test::Node>>>>(ud::get_context(ctx, "hstd_test_model.py", 684), expression_runtime, expr26, expr28);
    ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>> const& expr30 = ud::eval_op<ud::OpId::FILTER_MAP, ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Node>>>>(ud::get_context(ctx, "hstd_test_model.py", 681), expression_runtime, expr25, expr29);
    ud::S<hstd::unidata_dsl::test::Node> const& expr31 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Node>>(ud::get_context(ctx, "hstd_test_model.py", 697), expression_runtime);
    ud::S<hstd::Str> const& expr32 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 697), expression_runtime, expr31);
    ud::S<ud::UniVec<ud::S<hstd::Str>>> const& expr33 = ud::eval_op<ud::OpId::MAP, ud::S<ud::UniVec<ud::S<hstd::Str>>>>(ud::get_context(ctx, "hstd_test_model.py", 694), expression_runtime, expr30, expr32);
    ud::S<hstd::unidata_dsl::test::Graph> const& expr34 = ud::eval_op<ud::OpId::THIS, ud::S<hstd::unidata_dsl::test::Graph>>(ud::get_context(ctx, "hstd_test_model.py", 770), expression_runtime);
    ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Edge>>> const& expr35 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Edge>>>>(ud::get_context(ctx, "hstd_test_model.py", 770), expression_runtime, expr34);
    ud::S<ud::UniVec<ud::S<hstd::Str>>> const& expr36 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<hstd::Str>>>>(ud::get_context(ctx, "hstd_test_model.py", 772), expression_runtime);
    ud::S<hstd::unidata_dsl::test::Edge> const& expr37 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Edge>>(ud::get_context(ctx, "hstd_test_model.py", 772), expression_runtime);
    ud::S<hstd::Str> const& expr38 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 704), expression_runtime, expr37);
    ud::S<bool> const& expr39 = ud::eval_op<ud::OpId::LIST_CONTAINS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 704), expression_runtime, expr36, expr38);
    ud::S<ud::UniVec<ud::S<hstd::Str>>> const& expr40 = ud::eval_op<ud::OpId::VAR, ud::S<ud::UniVec<ud::S<hstd::Str>>>>(ud::get_context(ctx, "hstd_test_model.py", 772), expression_runtime);
    ud::S<hstd::unidata_dsl::test::Edge> const& expr41 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Edge>>(ud::get_context(ctx, "hstd_test_model.py", 772), expression_runtime);
    ud::S<hstd::Str> const& expr42 = ud::eval_op<ud::OpId::GET_FIELD, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 705), expression_runtime, expr41);
    ud::S<bool> const& expr43 = ud::eval_op<ud::OpId::LIST_CONTAINS, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 705), expression_runtime, expr40, expr42);
    ud::S<bool> const& expr44 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 703), expression_runtime, expr39, expr43);
    ud::S<bool> const& expr45 = ud::eval_op<ud::OpId::NOT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 772), expression_runtime, expr44);
    ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Edge>>> const& expr46 = ud::eval_op<ud::OpId::FILTER, ud::S<ud::UniVec<ud::S<hstd::unidata_dsl::test::Edge>>>>(ud::get_context(ctx, "hstd_test_model.py", 769), expression_runtime, expr35, expr45);
    ud::S<hstd::unidata_dsl::test::Edge> const& expr47 = ud::eval_op<ud::OpId::VAR, ud::S<hstd::unidata_dsl::test::Edge>>(ud::get_context(ctx, "hstd_test_model.py", 775), expression_runtime);
    ud::S<hstd::ext::unidata::UniPath> const& expr48 = ud::eval_op<ud::OpId::PATH_OF, ud::S<hstd::ext::unidata::UniPath>>(ud::get_context(ctx, "hstd_test_model.py", 775), expression_runtime, expr47);
    ud::S<ud::UniVec<ud::S<hstd::ext::unidata::UniPath>>> const& expr49 = ud::eval_op<ud::OpId::MAP, ud::S<ud::UniVec<ud::S<hstd::ext::unidata::UniPath>>>>(ud::get_context(ctx, "hstd_test_model.py", 768), expression_runtime, expr46, expr48);
    ud::S<hstd::Str> const& expr50 = ud::eval_op<ud::OpId::STR_FORMAT, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 766), expression_runtime, expr49);
    ud::S<hstd::Str> const& expr51 = ud::eval_op<ud::OpId::LET, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 763), expression_runtime, expr33, expr50);
    return ud::VerifyResult::Error(ud::get_stored_value(expr51));
  }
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
void hstd::unidata_dsl::test::MultiValueCond::__populate_expression_runtime(hstd::ext::unidata::EvalRuntime& expression_runtime) {
  expression_runtime.register_type<hstd::unidata_dsl::test::TrivialText>("TrivialText");
  expression_runtime.register_type<hstd::unidata_dsl::test::Base>("Base");
  expression_runtime.register_type<hstd::unidata_dsl::test::Derived>("Derived");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::First>("Choice::First");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::Second>("Choice::Second");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice>("Choice");
  expression_runtime.register_type<hstd::unidata_dsl::test::OperationChecks>("OperationChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::FieldChecks>("FieldChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::MessageChecks>("MessageChecks");
  expression_runtime.register_type<hstd::unidata_dsl::test::Node>("Node");
  expression_runtime.register_type<hstd::unidata_dsl::test::Edge>("Edge");
  expression_runtime.register_type<hstd::unidata_dsl::test::Graph>("Graph");
  expression_runtime.register_type<hstd::unidata_dsl::test::MultiValueCond>("MultiValueCond");
  expression_runtime.register_type<hstd::unidata_dsl::test::Status>("Status");
  expression_runtime.register_type<hstd::unidata_dsl::test::CheckKind>("CheckKind");
  expression_runtime.register_type<hstd::unidata_dsl::test::Choice::Kind>("Choice::Kind");
  expression_runtime.register_base<hstd::unidata_dsl::test::Derived, hstd::unidata_dsl::test::Base>();
}
hstd::ext::unidata::VerifyResult hstd::unidata_dsl::test::MultiValueCond::__check_field_field_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto const* this_obj_ptr = static_cast<hstd::unidata_dsl::test::MultiValueCond const*>(value);
  auto this_obj = ud::S<hstd::unidata_dsl::test::MultiValueCond>::RootValue(this_obj_ptr, ctx->getPath());
  // cond typed_as='bool'
  //     eq typed_as='bool'
  //         this typed_as='int64'
  //         const_int typed_as='int64' int_val=1
  //     const_bool typed_as='bool' bool_val=True
  //     cond typed_as='bool'
  //         ne typed_as='bool'
  //             this typed_as='int64'
  //             const_int typed_as='int64' int_val=1
  //         const_bool typed_as='bool' bool_val=False
  //         const_bool typed_as='bool' bool_val=True
  //
  auto const& expr0 = (this_obj.Field(&this_obj.get()->field, "field"));
  ud::S<int64_t> const& expr1 = ud::eval_op<ud::OpId::THIS, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 785), expression_runtime);
  ud::S<int64_t> const& expr2 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
  ud::S<bool> const& expr3 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 785), expression_runtime, expr1, expr2);
  ud::S<bool> const& expr4 = ud::S<bool>::FromConst(static_cast<bool>(true), "true");
  ud::S<int64_t> const& expr5 = ud::eval_op<ud::OpId::THIS, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 786), expression_runtime);
  ud::S<int64_t> const& expr6 = ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1");
  ud::S<bool> const& expr7 = ud::eval_op<ud::OpId::NE, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 786), expression_runtime, expr5, expr6);
  ud::S<bool> const& expr8 = ud::S<bool>::FromConst(static_cast<bool>(false), "false");
  ud::S<bool> const& expr9 = ud::S<bool>::FromConst(static_cast<bool>(true), "true");
  ud::S<bool> const& expr10 = ud::eval_op<ud::OpId::COND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 784), expression_runtime, expr7, expr8, expr9);
  ud::S<bool> const& expr11 = ud::eval_op<ud::OpId::COND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 784), expression_runtime, expr3, expr4, expr10);
  if (ud::get_stored_value(expr11)) {
    return ud::VerifyResult::Ok();
  } else {
    ud::S<int64_t> const& expr12 = ud::eval_op<ud::OpId::THIS, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 791), expression_runtime);
    ud::S<int64_t> const& expr13 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
    ud::S<bool> const& expr14 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 791), expression_runtime, expr12, expr13);
    ud::S<hstd::Str> const& expr15 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("field bad: value two"), "field bad: value two");
    ud::S<int64_t> const& expr16 = ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2");
    ud::S<int64_t> const& expr17 = ud::eval_op<ud::OpId::THIS, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 795), expression_runtime);
    ud::S<bool> const& expr18 = ud::eval_op<ud::OpId::LT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 795), expression_runtime, expr16, expr17);
    ud::S<int64_t> const& expr19 = ud::eval_op<ud::OpId::THIS, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 795), expression_runtime);
    ud::S<int64_t> const& expr20 = ud::S<int64_t>::FromConst(static_cast<int64_t>(10), "10");
    ud::S<bool> const& expr21 = ud::eval_op<ud::OpId::LT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 795), expression_runtime, expr19, expr20);
    ud::S<bool> const& expr22 = ud::eval_op<ud::OpId::AND, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 795), expression_runtime, expr18, expr21);
    ud::S<int64_t> const& expr23 = ud::eval_op<ud::OpId::THIS, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 796), expression_runtime);
    ud::S<hstd::Str> const& expr24 = ud::eval_op<ud::OpId::STR_FORMAT, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 796), expression_runtime, expr23);
    ud::S<int64_t> const& expr25 = ud::eval_op<ud::OpId::THIS, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 799), expression_runtime);
    ud::S<int64_t> const& expr26 = ud::S<int64_t>::FromConst(static_cast<int64_t>(10), "10");
    ud::S<bool> const& expr27 = ud::eval_op<ud::OpId::EQ, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 799), expression_runtime, expr25, expr26);
    ud::S<hstd::Str> const& expr28 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("10, special-case number"), "10, special-case number");
    ud::S<int64_t> const& expr29 = ud::S<int64_t>::FromConst(static_cast<int64_t>(10), "10");
    ud::S<int64_t> const& expr30 = ud::eval_op<ud::OpId::THIS, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 803), expression_runtime);
    ud::S<bool> const& expr31 = ud::eval_op<ud::OpId::LT, ud::S<bool>>(ud::get_context(ctx, "hstd_test_model.py", 803), expression_runtime, expr29, expr30);
    ud::S<int64_t> const& expr32 = ud::eval_op<ud::OpId::THIS, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 804), expression_runtime);
    ud::S<hstd::Str> const& expr33 = ud::eval_op<ud::OpId::STR_FORMAT, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 804), expression_runtime, expr32);
    ud::S<int64_t> const& expr34 = ud::eval_op<ud::OpId::THIS, ud::S<int64_t>>(ud::get_context(ctx, "hstd_test_model.py", 806), expression_runtime);
    ud::S<hstd::Str> const& expr35 = ud::eval_op<ud::OpId::STR_FORMAT, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 806), expression_runtime, expr34);
    ud::S<hstd::Str> const& expr36 = ud::eval_op<ud::OpId::COND, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 789), expression_runtime, expr31, expr33, expr35);
    ud::S<hstd::Str> const& expr37 = ud::eval_op<ud::OpId::COND, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 789), expression_runtime, expr27, expr28, expr36);
    ud::S<hstd::Str> const& expr38 = ud::eval_op<ud::OpId::COND, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 789), expression_runtime, expr22, expr24, expr37);
    ud::S<hstd::Str> const& expr39 = ud::eval_op<ud::OpId::COND, ud::S<hstd::Str>>(ud::get_context(ctx, "hstd_test_model.py", 789), expression_runtime, expr14, expr15, expr38);
    return ud::VerifyResult::Error(ud::get_stored_value(expr39));
  }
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