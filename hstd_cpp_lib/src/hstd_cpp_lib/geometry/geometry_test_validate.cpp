// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#include <hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry_validate.hpp>
#include <hstd_cpp_lib/geometry/geometry_test_validate.hpp>
namespace ud = hstd::ext::unidata;
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElement>::__check_id_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::GeometryElement const*>(value)->id);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("string field must not be empty")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElement>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"GeometryElement", "id"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_id_id_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::Shape>::__check_id_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::GeometryElementRef::Ref::Shape const*>(value)->id);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Geometry element ID must not be empty")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::Shape>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"GeometryElementRef::Ref::Shape", "id"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_id_id_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::BBox>::__check_refs_refs_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::GeometryElementRef::Ref::BBox const*>(value)->refs);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Bounding box must have at least one element")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::BBox>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"GeometryElementRef::Ref::BBox", "refs"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_refs_refs_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate>::__check_bias_bias_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate const*>(value)->bias);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::OR>({ud::eval_op<ud::OpId::NOT>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})})}), ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})}), ud::eval_op<ud::OpId::LE>({ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ctx->constant(static_cast<int64_t>(1))})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected in range 0..1 inclusive")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"GeometryElementRef::Ref::Interpolate", "bias"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_bias_bias_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression>::__check_points_points_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression const*>(value)->points);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(1)), ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Bounding box must have at least two elements to form shape")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"GeometryElementRef::Ref::PathExpression", "points"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_points_points_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::Measure>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::Math>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::IntersectsCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::LeftOfCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::LeftOfCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::LeftOfCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::LeftOfCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::LeftOfCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"LeftOfCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"LeftOfCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::RightOfCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::RightOfCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::RightOfCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::RightOfCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::RightOfCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"RightOfCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"RightOfCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::AboveCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::AboveCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::AboveCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::AboveCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::AboveCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"AboveCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"AboveCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::BelowCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::BelowCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::BelowCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::BelowCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::BelowCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"BelowCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"BelowCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyAboveCheck>::__check_max_under_percent_max_under_percent_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::PartiallyAboveCheck const*>(value)->max_under_percent);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<int64_t>(100))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected in range 0..100 inclusive")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyAboveCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::PartiallyAboveCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyAboveCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::PartiallyAboveCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyAboveCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"PartiallyAboveCheck", "max_under_percent"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_max_under_percent_max_under_percent_check}
        }},
       {hstd::ext::unidata::VerifyKey{"PartiallyAboveCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"PartiallyAboveCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyBelowCheck>::__check_max_over_percent_max_over_percent_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::PartiallyBelowCheck const*>(value)->max_over_percent);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<int64_t>(100))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected in range 0..100 inclusive")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyBelowCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::PartiallyBelowCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyBelowCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::PartiallyBelowCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyBelowCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"PartiallyBelowCheck", "max_over_percent"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_max_over_percent_max_over_percent_check}
        }},
       {hstd::ext::unidata::VerifyKey{"PartiallyBelowCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"PartiallyBelowCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyLeftCheck>::__check_max_over_percent_max_over_percent_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::PartiallyLeftCheck const*>(value)->max_over_percent);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<int64_t>(100))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected in range 0..100 inclusive")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyLeftCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::PartiallyLeftCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyLeftCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::PartiallyLeftCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyLeftCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"PartiallyLeftCheck", "max_over_percent"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_max_over_percent_max_over_percent_check}
        }},
       {hstd::ext::unidata::VerifyKey{"PartiallyLeftCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"PartiallyLeftCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyRightCheck>::__check_max_over_percent_max_over_percent_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::PartiallyRightCheck const*>(value)->max_over_percent);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<int64_t>(100))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected in range 0..100 inclusive")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyRightCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::PartiallyRightCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyRightCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::PartiallyRightCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyRightCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"PartiallyRightCheck", "max_over_percent"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_max_over_percent_max_over_percent_check}
        }},
       {hstd::ext::unidata::VerifyKey{"PartiallyRightCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"PartiallyRightCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::FullyCoversCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::FullyCoversCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::FullyCoversCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::FullyCoversCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::FullyCoversCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"FullyCoversCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"FullyCoversCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyCoversCheck>::__check_overlap_percent_overlap_percent_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::PartiallyCoversCheck const*>(value)->overlap_percent);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ud::eval_op<ud::OpId::THIS>({}), ctx->constant(static_cast<int64_t>(100))})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected in range 0..100 inclusive")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyCoversCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::PartiallyCoversCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyCoversCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::PartiallyCoversCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyCoversCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"PartiallyCoversCheck", "overlap_percent"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_overlap_percent_overlap_percent_check}
        }},
       {hstd::ext::unidata::VerifyKey{"PartiallyCoversCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"PartiallyCoversCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::AlignedHorizontallyCheck>::__check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::AlignedHorizontallyCheck const*>(value)->tolerance);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::AlignedHorizontallyCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::AlignedHorizontallyCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::AlignedHorizontallyCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::AlignedHorizontallyCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::AlignedHorizontallyCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"AlignedHorizontallyCheck", "tolerance"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_tolerance_tolerance_check}
        }},
       {hstd::ext::unidata::VerifyKey{"AlignedHorizontallyCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"AlignedHorizontallyCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::AlignedVerticallyCheck>::__check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::AlignedVerticallyCheck const*>(value)->tolerance);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::AlignedVerticallyCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::AlignedVerticallyCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::AlignedVerticallyCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::AlignedVerticallyCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::AlignedVerticallyCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"AlignedVerticallyCheck", "tolerance"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_tolerance_tolerance_check}
        }},
       {hstd::ext::unidata::VerifyKey{"AlignedVerticallyCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"AlignedVerticallyCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::MinDistanceCheck>::__check_min_distance_min_distance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::MinDistanceCheck const*>(value)->min_distance);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::THIS>({})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::MinDistanceCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::MinDistanceCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::MinDistanceCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::MinDistanceCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::MinDistanceCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"MinDistanceCheck", "min_distance"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_min_distance_min_distance_check}
        }},
       {hstd::ext::unidata::VerifyKey{"MinDistanceCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"MinDistanceCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::MaxDistanceCheck>::__check_max_distance_max_distance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::MaxDistanceCheck const*>(value)->max_distance);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::THIS>({})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::MaxDistanceCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::MaxDistanceCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::MaxDistanceCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::MaxDistanceCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::MaxDistanceCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"MaxDistanceCheck", "max_distance"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_max_distance_max_distance_check}
        }},
       {hstd::ext::unidata::VerifyKey{"MaxDistanceCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"MaxDistanceCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::DistanceCheck>::__check_distance_distance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::DistanceCheck const*>(value)->distance);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::THIS>({})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::DistanceCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::DistanceCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::DistanceCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::DistanceCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::DistanceCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"DistanceCheck", "distance"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_distance_distance_check}
        }},
       {hstd::ext::unidata::VerifyKey{"DistanceCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"DistanceCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::SameSizeCheck>::__check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::SameSizeCheck const*>(value)->tolerance);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::SameSizeCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::SameSizeCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::SameSizeCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::SameSizeCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::SameSizeCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"SameSizeCheck", "tolerance"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_tolerance_tolerance_check}
        }},
       {hstd::ext::unidata::VerifyKey{"SameSizeCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"SameSizeCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::SameWidthCheck>::__check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::SameWidthCheck const*>(value)->tolerance);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::SameWidthCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::SameWidthCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::SameWidthCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::SameWidthCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::SameWidthCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"SameWidthCheck", "tolerance"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_tolerance_tolerance_check}
        }},
       {hstd::ext::unidata::VerifyKey{"SameWidthCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"SameWidthCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::SameHeightCheck>::__check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::SameHeightCheck const*>(value)->tolerance);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::SameHeightCheck>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::SameHeightCheck const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::SameHeightCheck>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::SameHeightCheck const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::SameHeightCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"SameHeightCheck", "tolerance"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_tolerance_tolerance_check}
        }},
       {hstd::ext::unidata::VerifyKey{"SameHeightCheck", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"SameHeightCheck", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::EquidistantCheck>::__check_elements_elements_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::EquidistantCheck const*>(value)->elements);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(3)), ud::eval_op<ud::OpId::LIST_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Geometry element ID must not be empty")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::EquidistantCheck>::__check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::EquidistantCheck const*>(value)->tolerance);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::EquidistantCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"EquidistantCheck", "elements"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_elements_elements_check}
        }},
       {hstd::ext::unidata::VerifyKey{"EquidistantCheck", "tolerance"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_tolerance_tolerance_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::RelScalar>::__check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::RelScalar const*>(value)->rtol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::RelScalar>::__check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::RelScalar const*>(value)->atol);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::AND>({ud::eval_op<ud::OpId::OPT_HAS_VALUE>({ud::eval_op<ud::OpId::THIS>({})}), ud::eval_op<ud::OpId::LE>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::OPT_VALUE>({ud::eval_op<ud::OpId::THIS>({})})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Expected 0<=value")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::RelScalar>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"RelScalar", "rtol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_rtol_rtol_check}
        }},
       {hstd::ext::unidata::VerifyKey{"RelScalar", "atol"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_atol_atol_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyResult hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryCheck>::__check_id_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value) {
  auto this_obj = ctx->init_eval_ctx(&static_cast<hstd::ext::geometry_test::GeometryCheck const*>(value)->id);
  return ctx->eval_check(
           ud::eval_op<ud::OpId::LT>({ctx->constant(static_cast<int64_t>(0)), ud::eval_op<ud::OpId::STR_SIZE>({ud::eval_op<ud::OpId::THIS>({})})}),
           ctx->constant(static_cast<hstd::ext::unidata::UniStr>("Geometry element ID must not be empty")),
           this_obj
         );
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryCheck>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {{{hstd::ext::unidata::VerifyKey{"GeometryCheck", "id"},
        hstd::ext::unidata::VerifyCbList{
        hstd::ext::unidata::VerifyCb{&__check_id_id_check}
        }}}};
  return &checks;
}
hstd::ext::unidata::VerifyCheckCollection const* hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryValidationSpec>::get_unidata_checks() {
  static hstd::ext::unidata::VerifyCheckCollection checks
   = {};
  return &checks;
}
/* clang-format on */
