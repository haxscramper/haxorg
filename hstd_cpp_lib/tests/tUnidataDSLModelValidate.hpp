// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#pragma once
#include "tUnidataDSLModel.hpp"
#include <hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp>
template <>
struct hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::TrivialText> {
  static hstd::ext::unidata::VerifyResult __check_text_text_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Base> {
  static hstd::ext::unidata::VerifyResult __check_record_base_positive_id(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Derived> {
  static hstd::ext::unidata::VerifyResult __check_record_derived_positive_weight(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Choice::First> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Choice::Second> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Choice> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::OperationChecks> {
  static hstd::ext::unidata::VerifyResult __check_record_poc_Eq(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Ne(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Lt(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Le(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Add(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Sub(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Mul(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Div(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_ConstFloat(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_ConstBool(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_And(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Or(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Not(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Cond(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_CondLazy(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Let(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_All(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Exists(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_ExistsOne(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Map(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Filter(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_FilterMap(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_TakeWhile(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_GroupBy(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Fold(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Walk(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Sum(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Min(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_Max(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_StrSize(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_StrMatches(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_StrFormat(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_ListSize(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_ListContains(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_ListAt(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_ListSlice(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_ListSliceBounds(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_ListConcat(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_ListEmpty(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_MapSize(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_MapContains(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_MapGet(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_MapInsert(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_MapReplace(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_MapKeys(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_MapValues(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_MapEmpty(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_OptHasValue(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_OptValue(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_CaseIs(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_CaseWhich(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_CaseField(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_EnumIs(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_NthGet(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_IsDerived(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_TypeCond(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_TypeCondOptional(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_TypeOf(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_PathOf(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_poc_EmptyCollections(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::FieldChecks> {
  static hstd::ext::unidata::VerifyResult __check_text_text_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_numbers_numbers_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::MessageChecks> {
  static hstd::ext::unidata::VerifyResult __check_record_format_message(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Node> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Edge> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::Graph> {
  static hstd::ext::unidata::VerifyResult __check_record_graph_unique_node_ids(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_record_graph_no_dangling_edges(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::unidata_dsl::test::MultiValueCond> {
  static hstd::ext::unidata::VerifyResult __check_field_field_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

/* clang-format on */
