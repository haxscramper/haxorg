/* clang-format off */
#include "tUnidataDSLModel.hpp"
#include <hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp>
namespace ud = hstd::ext::unidata;


void hstd::unidata_dsl::test::TrivialText::__populate_expression_runtime(hstd::ext::unidata::EvalRuntime& expression_runtime) {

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
  auto const& expr1 = ud::eval_op<ud::OpId::LT, "hstd_test_model.py", 42>(
                        ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0"),
                        ud::eval_op<ud::OpId::STR_SIZE, "hstd_test_model.py", 42>(
                          ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 42>()
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("text must not be empty"), "text must not be empty");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::LT, "hstd_test_model.py", 120>(
                        ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0"),
                        ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 120>(
                          ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 120>()
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("base id must be positive"), "base id must be positive");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::LT, "hstd_test_model.py", 130>(
                        ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0"),
                        ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 130>(
                          ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 130>()
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("derived weight must be positive"), "derived weight must be positive");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 193>(
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 193>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 193>()
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Eq"), "poc.Eq");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::NE, "hstd_test_model.py", 194>(
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 194>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 194>()
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(8), "8")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Ne"), "poc.Ne");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::LT, "hstd_test_model.py", 195>(
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 195>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 195>()
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(7), "7")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Lt"), "poc.Lt");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::LE, "hstd_test_model.py", 196>(
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 196>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 196>()
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Le"), "poc.Le");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 197>(
                          ud::eval_op<ud::OpId::ADD, "hstd_test_model.py", 197>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 197>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 197>()
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(9), "9")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Add"), "poc.Add");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 198>(
                          ud::eval_op<ud::OpId::SUB, "hstd_test_model.py", 198>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 198>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 198>()
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Sub"), "poc.Sub");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 199>(
                          ud::eval_op<ud::OpId::MUL, "hstd_test_model.py", 199>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 199>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 199>()
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(18), "18")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Mul"), "poc.Mul");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 200>(
                          ud::eval_op<ud::OpId::DIV, "hstd_test_model.py", 200>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 200>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 200>()
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Div"), "poc.Div");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 203>(
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 204>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 204>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 204>()
                            ),
                            ud::S<double>::FromConst(static_cast<double>(2.5), "2.5")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 205>(
                            ud::eval_op<ud::OpId::DIV, "hstd_test_model.py", 205>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 205>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 205>()
                              ),
                              ud::S<double>::FromConst(static_cast<double>(2.0), "2.0")
                            ),
                            ud::S<double>::FromConst(static_cast<double>(1.25), "1.25")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 206>(
                            ud::eval_op<ud::OpId::MUL, "hstd_test_model.py", 206>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 206>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 206>()
                              ),
                              ud::S<double>::FromConst(static_cast<double>(2.0), "2.0")
                            ),
                            ud::S<double>::FromConst(static_cast<double>(5.0), "5.0")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 207>(
                            ud::eval_op<ud::OpId::SUB, "hstd_test_model.py", 207>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 207>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 207>()
                              ),
                              ud::S<double>::FromConst(static_cast<double>(0.5), "0.5")
                            ),
                            ud::S<double>::FromConst(static_cast<double>(2.0), "2.0")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 208>(
                            ud::eval_op<ud::OpId::ADD, "hstd_test_model.py", 208>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 208>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 208>()
                              ),
                              ud::S<double>::FromConst(static_cast<double>(0.5), "0.5")
                            ),
                            ud::S<double>::FromConst(static_cast<double>(3.0), "3.0")
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ConstFloat"), "poc.ConstFloat");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 211>(
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 211>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 211>()
                          ),
                          ud::S<bool>::FromConst(static_cast<bool>(true), "true")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ConstBool"), "poc.ConstBool");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 214>(
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 215>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 215>()
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 216>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 216>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 216>()
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 217>(
                            ud::eval_op<ud::OpId::MAP_GET, "hstd_test_model.py", 217>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 217>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 217>()
                              ),
                              ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a")
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1")
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.And"), "poc.And");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 222>(
                          ud::S<bool>::FromConst(static_cast<bool>(false), "false"),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 222>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 222>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 222>()
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 222>(
                            ud::eval_op<ud::OpId::MAP_GET, "hstd_test_model.py", 222>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 222>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 222>()
                              ),
                              ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a")
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(99), "99")
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Or"), "poc.Or");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 224>(
                          ud::eval_op<ud::OpId::NE, "hstd_test_model.py", 224>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 224>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 224>()
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6")
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Not"), "poc.Not");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 227>(
                          ud::eval_op<ud::OpId::COND, "hstd_test_model.py", 227>(
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 228>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 228>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 228>()
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6")
                            ),
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 228>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 228>()
                            ),
                            ud::eval_op<ud::OpId::STR_FORMAT, "hstd_test_model.py", 229>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 229>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 229>()
                              )
                            )
                          ),
                          ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("six"), "six")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Cond"), "poc.Cond");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 235>(
                          ud::eval_op<ud::OpId::COND, "hstd_test_model.py", 235>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 236>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 236>()
                            ),
                            ud::eval_op<ud::OpId::MAP_GET, "hstd_test_model.py", 236>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 236>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 236>()
                              ),
                              ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a")
                            ),
                            ud::eval_op<ud::OpId::MAP_GET, "hstd_test_model.py", 237>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 237>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 237>()
                              ),
                              ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("absent"), "absent")
                            )
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.CondLazy"), "poc.CondLazy");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 243>(
                          ud::eval_op<ud::OpId::LET, "hstd_test_model.py", 243>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 245>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 245>()
                            ),
                            ud::eval_op<ud::OpId::LET, "hstd_test_model.py", 246>(
                              ud::eval_op<ud::OpId::ADD, "hstd_test_model.py", 248>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 248>(),
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1")
                              ),
                              ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 249>()
                            )
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(7), "7")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Let"), "poc.Let");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::ALL, "hstd_test_model.py", 254>(
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 254>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 254>()
                          ),
                          ud::eval_op<ud::OpId::LT, "hstd_test_model.py", 254>(
                            ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 254>(),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(4), "4")
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.All"), "poc.All");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EXISTS, "hstd_test_model.py", 255>(
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 255>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 255>()
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 255>(
                            ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 255>(),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Exists"), "poc.Exists");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EXISTS_ONE, "hstd_test_model.py", 256>(
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 256>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 256>()
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 256>(
                            ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 256>(),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ExistsOne"), "poc.ExistsOne");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 259>(
                          ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 259>(
                            ud::eval_op<ud::OpId::MAP, "hstd_test_model.py", 259>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 259>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 259>()
                              ),
                              ud::eval_op<ud::OpId::MUL, "hstd_test_model.py", 259>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 259>(),
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2")
                              )
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2")
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Map"), "poc.Map");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 263>(
                          ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 263>(
                            ud::eval_op<ud::OpId::FILTER, "hstd_test_model.py", 263>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 263>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 263>()
                              ),
                              ud::eval_op<ud::OpId::LT, "hstd_test_model.py", 263>(
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1"),
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 263>()
                              )
                            )
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Filter"), "poc.Filter");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::LET, "hstd_test_model.py", 268>(
                          ud::eval_op<ud::OpId::FILTER_MAP, "hstd_test_model.py", 270>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 271>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 271>()
                            ),
                            ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 273>()
                          ),
                          ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 275>(
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 276>(
                              ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 276>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 276>()
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2")
                            ),
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 277>(
                              ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 277>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 277>(),
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1")
                            ),
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 278>(
                              ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 278>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 278>(),
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1")
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                            )
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.FilterMap"), "poc.FilterMap");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 284>(
                          ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 288>(
                            ud::eval_op<ud::OpId::TAKE_WHILE, "hstd_test_model.py", 284>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 285>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 285>()
                              ),
                              ud::eval_op<ud::OpId::LT, "hstd_test_model.py", 287>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 287>(),
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                              )
                            )
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.TakeWhile"), "poc.TakeWhile");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::LET, "hstd_test_model.py", 293>(
                          ud::eval_op<ud::OpId::GROUP_BY, "hstd_test_model.py", 295>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 296>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 296>()
                            ),
                            ud::eval_op<ud::OpId::LT, "hstd_test_model.py", 298>(
                              ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 298>(),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                            )
                          ),
                          ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 300>(
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 301>(
                              ud::eval_op<ud::OpId::MAP_SIZE, "hstd_test_model.py", 301>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 301>()
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2")
                            ),
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 302>(
                              ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 302>(
                                ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 302>(
                                  ud::eval_op<ud::OpId::MAP_VALUES, "hstd_test_model.py", 302>(
                                    ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 302>()
                                  ),
                                  ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                                ),
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                              ),
                              ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 303>(
                                ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 303>(
                                  ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 303>()
                                ),
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                              )
                            )
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.GroupBy"), "poc.GroupBy");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 309>(
                          ud::eval_op<ud::OpId::FOLD, "hstd_test_model.py", 309>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 310>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 310>()
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0"),
                            ud::eval_op<ud::OpId::ADD, "hstd_test_model.py", 314>(
                              ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 314>(),
                              ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 314>()
                            )
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Fold"), "poc.Fold");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::LET, "hstd_test_model.py", 320>(
                          ud::eval_op<ud::OpId::FILTER_MAP, "hstd_test_model.py", 155>(
                            ud::eval_op<ud::OpId::WALK, "hstd_test_model.py", 156>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 322>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 322>()
                              )
                            ),
                            ud::eval_op<ud::OpId::TYPE_COND, "hstd_test_model.py", 158>(
                              ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 159>(),
                              ud::eval_op<ud::OpId::TYPE_CASE, "hstd_test_model.py", 160>(
                                ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 163>(
                                  ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 163>()
                                )
                              )
                            )
                          ),
                          ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 323>(
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 324>(
                              ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 324>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 324>()
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1")
                            ),
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 325>(
                              ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 325>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 325>(),
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6")
                            )
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Walk"), "poc.Walk");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 329>(
                          ud::eval_op<ud::OpId::SUM, "hstd_test_model.py", 329>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 329>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 329>()
                            )
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Sum"), "poc.Sum");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 330>(
                          ud::eval_op<ud::OpId::MIN, "hstd_test_model.py", 330>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 330>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 330>()
                            )
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Min"), "poc.Min");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 331>(
                          ud::eval_op<ud::OpId::MAX, "hstd_test_model.py", 331>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 331>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 331>()
                            )
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.Max"), "poc.Max");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 332>(
                          ud::eval_op<ud::OpId::STR_SIZE, "hstd_test_model.py", 332>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 332>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 332>()
                            )
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.StrSize"), "poc.StrSize");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::STR_MATCHES, "hstd_test_model.py", 333>(
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 333>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 333>()
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.StrMatches"), "poc.StrMatches");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 336>(
                          ud::eval_op<ud::OpId::STR_FORMAT, "hstd_test_model.py", 336>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 336>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 336>()
                            ),
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 336>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 336>()
                            )
                          ),
                          ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("six:6"), "six:6")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.StrFormat"), "poc.StrFormat");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 338>(
                          ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 338>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 338>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 338>()
                            )
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ListSize"), "poc.ListSize");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::LIST_CONTAINS, "hstd_test_model.py", 339>(
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 339>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 339>()
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ListContains"), "poc.ListContains");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 340>(
                          ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 340>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 340>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 340>()
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2")
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ListAt"), "poc.ListAt");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::LET, "hstd_test_model.py", 343>(
                          ud::eval_op<ud::OpId::LIST_SLICE, "hstd_test_model.py", 345>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 345>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 345>()
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1"),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                          ),
                          ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 346>(
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 347>(
                              ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 347>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 347>()
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2")
                            ),
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 348>(
                              ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 348>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 348>(),
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2")
                            ),
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 349>(
                              ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 349>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 349>(),
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1")
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                            )
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ListSlice"), "poc.ListSlice");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::LET, "hstd_test_model.py", 355>(
                          ud::eval_op<ud::OpId::LIST_SLICE, "hstd_test_model.py", 357>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 357>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 357>()
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(-2), "-2"),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(100), "100")
                          ),
                          ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 358>(
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 359>(
                              ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 359>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 359>()
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2")
                            ),
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 360>(
                              ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 360>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 360>(),
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2")
                            ),
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 361>(
                              ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 361>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 361>(),
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1")
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                            )
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ListSliceBounds"), "poc.ListSliceBounds");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::LET, "hstd_test_model.py", 367>(
                          ud::eval_op<ud::OpId::LIST_CONCAT, "hstd_test_model.py", 369>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 369>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 369>()
                            ),
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 369>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 369>()
                            )
                          ),
                          ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 370>(
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 371>(
                              ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 371>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 371>()
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6")
                            ),
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 372>(
                              ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 372>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 372>(),
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                              ),
                              ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 372>(
                                ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 372>(
                                  ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 372>()
                                ),
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                              )
                            )
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ListConcat"), "poc.ListConcat");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 376>(
                          ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 376>(
                            ud::eval_op<ud::OpId::LIST_EMPTY, "hstd_test_model.py", 376>()
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.ListEmpty"), "poc.ListEmpty");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 377>(
                          ud::eval_op<ud::OpId::MAP_SIZE, "hstd_test_model.py", 377>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 377>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 377>()
                            )
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.MapSize"), "poc.MapSize");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::MAP_CONTAINS, "hstd_test_model.py", 378>(
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 378>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 378>()
                          ),
                          ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.MapContains"), "poc.MapContains");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 379>(
                          ud::eval_op<ud::OpId::MAP_GET, "hstd_test_model.py", 379>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 379>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 379>()
                            ),
                            ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a")
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.MapGet"), "poc.MapGet");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::LET, "hstd_test_model.py", 382>(
                          ud::eval_op<ud::OpId::MAP_INSERT, "hstd_test_model.py", 384>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 384>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 384>()
                            ),
                            ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("c"), "c"),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                          ),
                          ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 385>(
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 386>(
                              ud::eval_op<ud::OpId::MAP_SIZE, "hstd_test_model.py", 386>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 386>()
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                            ),
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 387>(
                              ud::eval_op<ud::OpId::MAP_GET, "hstd_test_model.py", 387>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 387>(),
                                ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("c"), "c")
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                            ),
                            ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 388>(
                              ud::eval_op<ud::OpId::MAP_CONTAINS, "hstd_test_model.py", 388>(
                                ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 388>(
                                  ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 388>()
                                ),
                                ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("c"), "c")
                              )
                            )
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.MapInsert"), "poc.MapInsert");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::LET, "hstd_test_model.py", 394>(
                          ud::eval_op<ud::OpId::MAP_INSERT, "hstd_test_model.py", 396>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 396>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 396>()
                            ),
                            ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a"),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(9), "9")
                          ),
                          ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 397>(
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 398>(
                              ud::eval_op<ud::OpId::MAP_SIZE, "hstd_test_model.py", 398>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 398>()
                              ),
                              ud::eval_op<ud::OpId::MAP_SIZE, "hstd_test_model.py", 398>(
                                ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 398>(
                                  ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 398>()
                                )
                              )
                            ),
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 399>(
                              ud::eval_op<ud::OpId::MAP_GET, "hstd_test_model.py", 399>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 399>(),
                                ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a")
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(9), "9")
                            ),
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 400>(
                              ud::eval_op<ud::OpId::MAP_GET, "hstd_test_model.py", 400>(
                                ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 400>(
                                  ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 400>()
                                ),
                                ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a")
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1")
                            )
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.MapReplace"), "poc.MapReplace");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::LET, "hstd_test_model.py", 406>(
                          ud::eval_op<ud::OpId::MAP_KEYS, "hstd_test_model.py", 408>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 408>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 408>()
                            )
                          ),
                          ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 409>(
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 410>(
                              ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 410>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 410>()
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2")
                            ),
                            ud::eval_op<ud::OpId::LIST_CONTAINS, "hstd_test_model.py", 411>(
                              ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 411>(),
                              ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("a"), "a")
                            ),
                            ud::eval_op<ud::OpId::LIST_CONTAINS, "hstd_test_model.py", 412>(
                              ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 412>(),
                              ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("b"), "b")
                            )
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.MapKeys"), "poc.MapKeys");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::LET, "hstd_test_model.py", 418>(
                          ud::eval_op<ud::OpId::MAP_VALUES, "hstd_test_model.py", 420>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 420>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 420>()
                            )
                          ),
                          ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 421>(
                            ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 422>(
                              ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 422>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 422>()
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2")
                            ),
                            ud::eval_op<ud::OpId::LIST_CONTAINS, "hstd_test_model.py", 423>(
                              ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 423>(),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1")
                            ),
                            ud::eval_op<ud::OpId::LIST_CONTAINS, "hstd_test_model.py", 424>(
                              ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 424>(),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2")
                            )
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.MapValues"), "poc.MapValues");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 428>(
                          ud::eval_op<ud::OpId::MAP_SIZE, "hstd_test_model.py", 428>(
                            ud::eval_op<ud::OpId::MAP_EMPTY, "hstd_test_model.py", 428>()
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.MapEmpty"), "poc.MapEmpty");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::OPT_HAS_VALUE, "hstd_test_model.py", 429>(
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 429>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 429>()
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.OptHasValue"), "poc.OptHasValue");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 432>(
                          ud::eval_op<ud::OpId::OPT_HAS_VALUE, "hstd_test_model.py", 433>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 433>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 433>()
                            )
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 434>(
                            ud::eval_op<ud::OpId::OPT_VALUE, "hstd_test_model.py", 434>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 434>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 434>()
                              )
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(3), "3")
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.OptValue"), "poc.OptValue");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::CASE_IS, "hstd_test_model.py", 445>(
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 445>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 445>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 445>()
                            )
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.CaseIs"), "poc.CaseIs");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 448>(
                          ud::eval_op<ud::OpId::CASE_WHICH, "hstd_test_model.py", 448>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 448>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 448>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 448>()
                              )
                            )
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.CaseWhich"), "poc.CaseWhich");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 452>(
                          ud::eval_op<ud::OpId::COND, "hstd_test_model.py", 452>(
                            ud::eval_op<ud::OpId::CASE_IS, "hstd_test_model.py", 454>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 454>(
                                ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 454>(
                                  ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 454>()
                                )
                              )
                            ),
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 455>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 455>(
                                ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 455>(
                                  ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 455>()
                                )
                              )
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(-1), "-1")
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.CaseField"), "poc.CaseField");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 461>(
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 461>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 461>()
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.EnumIs"), "poc.EnumIs");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 464>(
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 465>(
                            ud::eval_op<ud::OpId::NTH_GET, "hstd_test_model.py", 465>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 465>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 465>()
                              )
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 466>(
                            ud::eval_op<ud::OpId::NTH_GET, "hstd_test_model.py", 466>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 466>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 466>()
                              )
                            ),
                            ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("six"), "six")
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.NthGet"), "poc.NthGet");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 471>(
                          ud::eval_op<ud::OpId::IS_DERIVED, "hstd_test_model.py", 472>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 472>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 472>()
                            )
                          ),
                          ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 473>(
                            ud::eval_op<ud::OpId::IS_DERIVED, "hstd_test_model.py", 473>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 473>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 473>()
                              )
                            )
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.IsDerived"), "poc.IsDerived");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 478>(
                          ud::eval_op<ud::OpId::TYPE_COND, "hstd_test_model.py", 478>(
                            ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 479>(
                              ud::eval_op<ud::OpId::WALK, "hstd_test_model.py", 479>(
                                ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 479>(
                                  ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 479>()
                                )
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                            ),
                            ud::eval_op<ud::OpId::TYPE_CASE, "hstd_test_model.py", 480>(
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 483>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 483>()
                              )
                            ),
                            ud::eval_op<ud::OpId::TYPE_CASE, "hstd_test_model.py", 485>(
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(-1), "-1")
                            )
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.TypeCond"), "poc.TypeCond");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 495>(
                          ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 496>(
                            ud::eval_op<ud::OpId::OPT_HAS_VALUE, "hstd_test_model.py", 504>(
                              ud::eval_op<ud::OpId::TYPE_COND, "hstd_test_model.py", 496>(
                                ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 497>(
                                  ud::eval_op<ud::OpId::WALK, "hstd_test_model.py", 497>(
                                    ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 497>(
                                      ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 497>()
                                    )
                                  ),
                                  ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                                ),
                                ud::eval_op<ud::OpId::TYPE_CASE, "hstd_test_model.py", 498>(
                                  ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 501>(
                                    ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 501>()
                                  )
                                )
                              )
                            )
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 505>(
                            ud::eval_op<ud::OpId::OPT_VALUE, "hstd_test_model.py", 509>(
                              ud::eval_op<ud::OpId::TYPE_COND, "hstd_test_model.py", 505>(
                                ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 506>(
                                  ud::eval_op<ud::OpId::WALK, "hstd_test_model.py", 506>(
                                    ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 506>(
                                      ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 506>()
                                    )
                                  ),
                                  ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                                ),
                                ud::eval_op<ud::OpId::TYPE_CASE, "hstd_test_model.py", 507>(
                                  ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 507>(
                                    ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 507>()
                                  )
                                )
                              )
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6")
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.TypeCondOptional"), "poc.TypeCondOptional");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 519>(
                          ud::eval_op<ud::OpId::TYPE_COND, "hstd_test_model.py", 519>(
                            ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 520>(
                              ud::eval_op<ud::OpId::WALK, "hstd_test_model.py", 520>(
                                ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 520>(
                                  ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 520>()
                                )
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                            ),
                            ud::eval_op<ud::OpId::TYPE_CASE, "hstd_test_model.py", 521>(
                              ud::eval_op<ud::OpId::TYPE_TEXT, "hstd_test_model.py", 522>(
                                ud::eval_op<ud::OpId::TYPE_OF, "hstd_test_model.py", 522>(
                                  ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 522>()
                                )
                              )
                            )
                          ),
                          ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("Derived"), "Derived")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.TypeOf"), "poc.TypeOf");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 529>(
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 530>(
                            ud::eval_op<ud::OpId::STR_FORMAT, "hstd_test_model.py", 530>(
                              ud::eval_op<ud::OpId::PATH_OF, "hstd_test_model.py", 530>(
                                ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 530>(
                                  ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 530>()
                                )
                              )
                            ),
                            ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("/number"), "/number")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 531>(
                            ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 535>(
                              ud::eval_op<ud::OpId::MAP, "hstd_test_model.py", 531>(
                                ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 532>(
                                  ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 532>()
                                ),
                                ud::eval_op<ud::OpId::STR_FORMAT, "hstd_test_model.py", 534>(
                                  ud::eval_op<ud::OpId::PATH_OF, "hstd_test_model.py", 534>(
                                    ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 534>()
                                  )
                                )
                              ),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                            ),
                            ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("/numbers/0"), "/numbers/0")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 537>(
                            ud::eval_op<ud::OpId::TYPE_COND, "hstd_test_model.py", 537>(
                              ud::eval_op<ud::OpId::LIST_AT, "hstd_test_model.py", 538>(
                                ud::eval_op<ud::OpId::WALK, "hstd_test_model.py", 538>(
                                  ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 538>(
                                    ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 538>()
                                  )
                                ),
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                              ),
                              ud::eval_op<ud::OpId::TYPE_CASE, "hstd_test_model.py", 539>(
                                ud::eval_op<ud::OpId::STR_FORMAT, "hstd_test_model.py", 542>(
                                  ud::eval_op<ud::OpId::PATH_OF, "hstd_test_model.py", 542>(
                                    ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 542>()
                                  )
                                )
                              )
                            ),
                            ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("/derived"), "/derived")
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.PathOf"), "poc.PathOf");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::OR, "hstd_test_model.py", 147>(
                        ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 148>(
                          ud::eval_op<ud::OpId::ENUM_IS, "hstd_test_model.py", 148>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 148>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 148>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 550>(
                          ud::eval_op<ud::OpId::ALL, "hstd_test_model.py", 551>(
                            ud::eval_op<ud::OpId::LIST_EMPTY, "hstd_test_model.py", 552>(),
                            ud::eval_op<ud::OpId::LT, "hstd_test_model.py", 554>(
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0"),
                              ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 554>()
                            )
                          ),
                          ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 556>(
                            ud::eval_op<ud::OpId::EXISTS, "hstd_test_model.py", 556>(
                              ud::eval_op<ud::OpId::LIST_EMPTY, "hstd_test_model.py", 557>(),
                              ud::eval_op<ud::OpId::LT, "hstd_test_model.py", 559>(
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0"),
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 559>()
                              )
                            )
                          ),
                          ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 561>(
                            ud::eval_op<ud::OpId::EXISTS_ONE, "hstd_test_model.py", 561>(
                              ud::eval_op<ud::OpId::LIST_EMPTY, "hstd_test_model.py", 562>(),
                              ud::eval_op<ud::OpId::LT, "hstd_test_model.py", 564>(
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0"),
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 564>()
                              )
                            )
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 566>(
                            ud::eval_op<ud::OpId::SUM, "hstd_test_model.py", 566>(
                              ud::eval_op<ud::OpId::LIST_EMPTY, "hstd_test_model.py", 566>()
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 567>(
                            ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 571>(
                              ud::eval_op<ud::OpId::MAP, "hstd_test_model.py", 567>(
                                ud::eval_op<ud::OpId::LIST_EMPTY, "hstd_test_model.py", 568>(),
                                ud::eval_op<ud::OpId::MAP_GET, "hstd_test_model.py", 570>(
                                  ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 570>(
                                    ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 570>()
                                  ),
                                  ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("absent"), "absent")
                                )
                              )
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 573>(
                            ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 577>(
                              ud::eval_op<ud::OpId::FILTER, "hstd_test_model.py", 573>(
                                ud::eval_op<ud::OpId::LIST_EMPTY, "hstd_test_model.py", 574>(),
                                ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 576>(
                                  ud::eval_op<ud::OpId::OPT_VALUE, "hstd_test_model.py", 576>(
                                    ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 576>(
                                      ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 576>()
                                    )
                                  ),
                                  ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                                )
                              )
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 579>(
                            ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 583>(
                              ud::eval_op<ud::OpId::FILTER_MAP, "hstd_test_model.py", 579>(
                                ud::eval_op<ud::OpId::LIST_EMPTY, "hstd_test_model.py", 580>(),
                                ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 582>(
                                  ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 582>()
                                )
                              )
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 585>(
                            ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 589>(
                              ud::eval_op<ud::OpId::TAKE_WHILE, "hstd_test_model.py", 585>(
                                ud::eval_op<ud::OpId::LIST_EMPTY, "hstd_test_model.py", 586>(),
                                ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 588>(
                                  ud::eval_op<ud::OpId::OPT_VALUE, "hstd_test_model.py", 588>(
                                    ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 588>(
                                      ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 588>()
                                    )
                                  ),
                                  ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                                )
                              )
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 591>(
                            ud::eval_op<ud::OpId::MAP_SIZE, "hstd_test_model.py", 595>(
                              ud::eval_op<ud::OpId::GROUP_BY, "hstd_test_model.py", 591>(
                                ud::eval_op<ud::OpId::LIST_EMPTY, "hstd_test_model.py", 592>(),
                                ud::eval_op<ud::OpId::MAP_GET, "hstd_test_model.py", 594>(
                                  ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 594>(
                                    ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 594>()
                                  ),
                                  ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("absent"), "absent")
                                )
                              )
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 597>(
                            ud::eval_op<ud::OpId::FOLD, "hstd_test_model.py", 597>(
                              ud::eval_op<ud::OpId::LIST_EMPTY, "hstd_test_model.py", 598>(),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(9), "9"),
                              ud::eval_op<ud::OpId::MAP_GET, "hstd_test_model.py", 602>(
                                ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 602>(
                                  ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 602>()
                                ),
                                ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("absent"), "absent")
                              )
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(9), "9")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 605>(
                            ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 608>(
                              ud::eval_op<ud::OpId::LIST_CONCAT, "hstd_test_model.py", 605>(
                                ud::eval_op<ud::OpId::LIST_EMPTY, "hstd_test_model.py", 606>(),
                                ud::eval_op<ud::OpId::LIST_EMPTY, "hstd_test_model.py", 607>()
                              )
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 610>(
                            ud::eval_op<ud::OpId::COND, "hstd_test_model.py", 610>(
                              ud::S<bool>::FromConst(static_cast<bool>(true), "true"),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(42), "42"),
                              ud::eval_op<ud::OpId::MIN, "hstd_test_model.py", 612>(
                                ud::eval_op<ud::OpId::LIST_EMPTY, "hstd_test_model.py", 612>()
                              )
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(42), "42")
                          ),
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 615>(
                            ud::eval_op<ud::OpId::COND, "hstd_test_model.py", 615>(
                              ud::S<bool>::FromConst(static_cast<bool>(true), "true"),
                              ud::S<int64_t>::FromConst(static_cast<int64_t>(42), "42"),
                              ud::eval_op<ud::OpId::MAX, "hstd_test_model.py", 617>(
                                ud::eval_op<ud::OpId::LIST_EMPTY, "hstd_test_model.py", 617>()
                              )
                            ),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(42), "42")
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("poc.EmptyCollections"), "poc.EmptyCollections");
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::LT, "hstd_test_model.py", 635>(
                        ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0"),
                        ud::eval_op<ud::OpId::STR_SIZE, "hstd_test_model.py", 635>(
                          ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 635>()
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::eval_op<ud::OpId::STR_FORMAT, "hstd_test_model.py", 636>(
                          ud::eval_op<ud::OpId::STR_SIZE, "hstd_test_model.py", 636>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 636>()
                          )
                        );
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::ALL, "hstd_test_model.py", 639>(
                        ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 639>(),
                        ud::eval_op<ud::OpId::LT, "hstd_test_model.py", 639>(
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(0), "0"),
                          ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 639>()
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::eval_op<ud::OpId::STR_FORMAT, "hstd_test_model.py", 640>(
                          ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 640>()
                        );
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 654>(
                        ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 654>(
                          ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 654>()
                        ),
                        ud::S<int64_t>::FromConst(static_cast<int64_t>(6), "6")
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::eval_op<ud::OpId::STR_FORMAT, "hstd_test_model.py", 655>(
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 657>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 657>()
                          ),
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 658>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 658>()
                          ),
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 659>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 659>()
                          ),
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 660>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 660>()
                          ),
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 661>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 661>()
                          ),
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 662>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 662>()
                          ),
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 663>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 663>()
                          ),
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 664>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 664>()
                          ),
                          ud::eval_op<ud::OpId::MAP_GET, "hstd_test_model.py", 665>(
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 665>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 665>()
                            ),
                            ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("detail"), "detail")
                          )
                        );
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::ALL, "hstd_test_model.py", 733>(
                        ud::eval_op<ud::OpId::MAP_VALUES, "hstd_test_model.py", 715>(
                          ud::eval_op<ud::OpId::GROUP_BY, "hstd_test_model.py", 711>(
                            ud::eval_op<ud::OpId::FILTER_MAP, "hstd_test_model.py", 681>(
                              ud::eval_op<ud::OpId::WALK, "hstd_test_model.py", 682>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 734>()
                              ),
                              ud::eval_op<ud::OpId::TYPE_COND, "hstd_test_model.py", 684>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 685>(),
                                ud::eval_op<ud::OpId::TYPE_CASE, "hstd_test_model.py", 686>(
                                  ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 686>()
                                )
                              )
                            ),
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 714>(
                              ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 714>()
                            )
                          )
                        ),
                        ud::eval_op<ud::OpId::LE, "hstd_test_model.py", 736>(
                          ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 736>(
                            ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 736>()
                          ),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::eval_op<ud::OpId::STR_FORMAT, "hstd_test_model.py", 738>(
                          ud::eval_op<ud::OpId::MAP, "hstd_test_model.py", 740>(
                            ud::eval_op<ud::OpId::FILTER, "hstd_test_model.py", 720>(
                              ud::eval_op<ud::OpId::MAP_VALUES, "hstd_test_model.py", 715>(
                                ud::eval_op<ud::OpId::GROUP_BY, "hstd_test_model.py", 711>(
                                  ud::eval_op<ud::OpId::FILTER_MAP, "hstd_test_model.py", 681>(
                                    ud::eval_op<ud::OpId::WALK, "hstd_test_model.py", 682>(
                                      ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 741>()
                                    ),
                                    ud::eval_op<ud::OpId::TYPE_COND, "hstd_test_model.py", 684>(
                                      ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 685>(),
                                      ud::eval_op<ud::OpId::TYPE_CASE, "hstd_test_model.py", 686>(
                                        ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 686>()
                                      )
                                    )
                                  ),
                                  ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 714>(
                                    ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 714>()
                                  )
                                )
                              ),
                              ud::eval_op<ud::OpId::LT, "hstd_test_model.py", 723>(
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1"),
                                ud::eval_op<ud::OpId::LIST_SIZE, "hstd_test_model.py", 723>(
                                  ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 723>()
                                )
                              )
                            ),
                            ud::eval_op<ud::OpId::MAP, "hstd_test_model.py", 743>(
                              ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 744>(),
                              ud::eval_op<ud::OpId::PATH_OF, "hstd_test_model.py", 746>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 746>()
                              )
                            )
                          )
                        );
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::LET, "hstd_test_model.py", 754>(
                        ud::eval_op<ud::OpId::MAP, "hstd_test_model.py", 694>(
                          ud::eval_op<ud::OpId::FILTER_MAP, "hstd_test_model.py", 681>(
                            ud::eval_op<ud::OpId::WALK, "hstd_test_model.py", 682>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 756>()
                            ),
                            ud::eval_op<ud::OpId::TYPE_COND, "hstd_test_model.py", 684>(
                              ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 685>(),
                              ud::eval_op<ud::OpId::TYPE_CASE, "hstd_test_model.py", 686>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 686>()
                              )
                            )
                          ),
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 697>(
                            ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 697>()
                          )
                        ),
                        ud::eval_op<ud::OpId::ALL, "hstd_test_model.py", 757>(
                          ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 758>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 758>()
                          ),
                          ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 703>(
                            ud::eval_op<ud::OpId::LIST_CONTAINS, "hstd_test_model.py", 704>(
                              ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 760>(),
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 704>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 760>()
                              )
                            ),
                            ud::eval_op<ud::OpId::LIST_CONTAINS, "hstd_test_model.py", 705>(
                              ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 760>(),
                              ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 705>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 760>()
                              )
                            )
                          )
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::eval_op<ud::OpId::LET, "hstd_test_model.py", 763>(
                          ud::eval_op<ud::OpId::MAP, "hstd_test_model.py", 694>(
                            ud::eval_op<ud::OpId::FILTER_MAP, "hstd_test_model.py", 681>(
                              ud::eval_op<ud::OpId::WALK, "hstd_test_model.py", 682>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 765>()
                              ),
                              ud::eval_op<ud::OpId::TYPE_COND, "hstd_test_model.py", 684>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 685>(),
                                ud::eval_op<ud::OpId::TYPE_CASE, "hstd_test_model.py", 686>(
                                  ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 686>()
                                )
                              )
                            ),
                            ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 697>(
                              ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 697>()
                            )
                          ),
                          ud::eval_op<ud::OpId::STR_FORMAT, "hstd_test_model.py", 766>(
                            ud::eval_op<ud::OpId::MAP, "hstd_test_model.py", 768>(
                              ud::eval_op<ud::OpId::FILTER, "hstd_test_model.py", 769>(
                                ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 770>(
                                  ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 770>()
                                ),
                                ud::eval_op<ud::OpId::NOT, "hstd_test_model.py", 772>(
                                  ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 703>(
                                    ud::eval_op<ud::OpId::LIST_CONTAINS, "hstd_test_model.py", 704>(
                                      ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 772>(),
                                      ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 704>(
                                        ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 772>()
                                      )
                                    ),
                                    ud::eval_op<ud::OpId::LIST_CONTAINS, "hstd_test_model.py", 705>(
                                      ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 772>(),
                                      ud::eval_op<ud::OpId::GET_FIELD, "hstd_test_model.py", 705>(
                                        ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 772>()
                                      )
                                    )
                                  )
                                )
                              ),
                              ud::eval_op<ud::OpId::PATH_OF, "hstd_test_model.py", 775>(
                                ud::eval_op<ud::OpId::VAR, "hstd_test_model.py", 775>()
                              )
                            )
                          )
                        );
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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
  auto const& expr1 = ud::eval_op<ud::OpId::COND, "hstd_test_model.py", 784>(
                        ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 785>(
                          ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 785>(),
                          ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1")
                        ),
                        ud::S<bool>::FromConst(static_cast<bool>(true), "true"),
                        ud::eval_op<ud::OpId::COND, "hstd_test_model.py", 784>(
                          ud::eval_op<ud::OpId::NE, "hstd_test_model.py", 786>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 786>(),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(1), "1")
                          ),
                          ud::S<bool>::FromConst(static_cast<bool>(false), "false"),
                          ud::S<bool>::FromConst(static_cast<bool>(true), "true")
                        )
                      );
  if (ud::get_stored_value(expr1)) {
    return ud::VerifyResult::Ok();
  } else {
    auto const& expr2 = ud::eval_op<ud::OpId::COND, "hstd_test_model.py", 789>(
                          ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 791>(
                            ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 791>(),
                            ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2")
                          ),
                          ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("field bad: value two"), "field bad: value two"),
                          ud::eval_op<ud::OpId::COND, "hstd_test_model.py", 789>(
                            ud::eval_op<ud::OpId::AND, "hstd_test_model.py", 795>(
                              ud::eval_op<ud::OpId::LT, "hstd_test_model.py", 795>(
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(2), "2"),
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 795>()
                              ),
                              ud::eval_op<ud::OpId::LT, "hstd_test_model.py", 795>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 795>(),
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(10), "10")
                              )
                            ),
                            ud::eval_op<ud::OpId::STR_FORMAT, "hstd_test_model.py", 796>(
                              ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 796>()
                            ),
                            ud::eval_op<ud::OpId::COND, "hstd_test_model.py", 789>(
                              ud::eval_op<ud::OpId::EQ, "hstd_test_model.py", 799>(
                                ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 799>(),
                                ud::S<int64_t>::FromConst(static_cast<int64_t>(10), "10")
                              ),
                              ud::S<hstd::Str>::FromConst(static_cast<hstd::Str>("10, special-case number"), "10, special-case number"),
                              ud::eval_op<ud::OpId::COND, "hstd_test_model.py", 789>(
                                ud::eval_op<ud::OpId::LT, "hstd_test_model.py", 803>(
                                  ud::S<int64_t>::FromConst(static_cast<int64_t>(10), "10"),
                                  ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 803>()
                                ),
                                ud::eval_op<ud::OpId::STR_FORMAT, "hstd_test_model.py", 804>(
                                  ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 804>()
                                ),
                                ud::eval_op<ud::OpId::STR_FORMAT, "hstd_test_model.py", 806>(
                                  ud::eval_op<ud::OpId::THIS, "hstd_test_model.py", 806>()
                                )
                              )
                            )
                          )
                        );
    return ud::VerifyResult::Error(ud::get_stored_value(expr2));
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