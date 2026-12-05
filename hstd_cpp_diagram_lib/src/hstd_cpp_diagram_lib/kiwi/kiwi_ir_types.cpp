// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#include <hstd_cpp_diagram_lib/kiwi/kiwi_ir_types.hpp>












bool hstd::ext::kiwi_ir::VariableSpec::isstring() const {
  return getKind() == Kind::string;
}
hstd::Str const& hstd::ext::kiwi_ir::VariableSpec::getstring() const {
  return hstd::variant_get<0>(data);
}
hstd::Str& hstd::ext::kiwi_ir::VariableSpec::getstring() {
  return hstd::variant_get<0>(data);
}
bool hstd::ext::kiwi_ir::VariableSpec::isVertexRectAttrBase() const {
  return getKind() == Kind::VertexRectAttrBase;
}
hstd::ext::kiwi_ir::VertexRectAttrBase const& hstd::ext::kiwi_ir::VariableSpec::getVertexRectAttrBase() const {
  return hstd::variant_get<1>(data);
}
hstd::ext::kiwi_ir::VertexRectAttrBase& hstd::ext::kiwi_ir::VariableSpec::getVertexRectAttrBase() {
  return hstd::variant_get<1>(data);
}
hstd::ext::kiwi_ir::VariableSpec::Kind hstd::ext::kiwi_ir::VariableSpec::getKind(hstd::ext::kiwi_ir::VariableSpec::Data const& __input) {
  return static_cast<hstd::ext::kiwi_ir::VariableSpec::Kind>(__input.index());
}
hstd::ext::kiwi_ir::VariableSpec::Kind hstd::ext::kiwi_ir::VariableSpec::getKind() const {
  return getKind(data);
}
char const* hstd::ext::kiwi_ir::VariableSpec::sub_variant_get_name() const {
  return "data";
}
hstd::ext::kiwi_ir::VariableSpec::Data const& hstd::ext::kiwi_ir::VariableSpec::sub_variant_get_data() const {
  return data;
}
hstd::ext::kiwi_ir::VariableSpec::Kind hstd::ext::kiwi_ir::VariableSpec::sub_variant_get_kind() const {
  return getKind();
}

















bool hstd::ext::kiwi_ir::ConstraintSpecBase::isAlignConstraintBase() const {
  return getKind() == Kind::AlignConstraintBase;
}
hstd::ext::kiwi_ir::AlignConstraintBase const& hstd::ext::kiwi_ir::ConstraintSpecBase::getAlignConstraintBase() const {
  return hstd::variant_get<0>(data);
}
hstd::ext::kiwi_ir::AlignConstraintBase& hstd::ext::kiwi_ir::ConstraintSpecBase::getAlignConstraintBase() {
  return hstd::variant_get<0>(data);
}
bool hstd::ext::kiwi_ir::ConstraintSpecBase::isSeparateConstraintBase() const {
  return getKind() == Kind::SeparateConstraintBase;
}
hstd::ext::kiwi_ir::SeparateConstraintBase const& hstd::ext::kiwi_ir::ConstraintSpecBase::getSeparateConstraintBase() const {
  return hstd::variant_get<1>(data);
}
hstd::ext::kiwi_ir::SeparateConstraintBase& hstd::ext::kiwi_ir::ConstraintSpecBase::getSeparateConstraintBase() {
  return hstd::variant_get<1>(data);
}
bool hstd::ext::kiwi_ir::ConstraintSpecBase::isMultiSeparateConstraintBase() const {
  return getKind() == Kind::MultiSeparateConstraintBase;
}
hstd::ext::kiwi_ir::MultiSeparateConstraintBase const& hstd::ext::kiwi_ir::ConstraintSpecBase::getMultiSeparateConstraintBase() const {
  return hstd::variant_get<2>(data);
}
hstd::ext::kiwi_ir::MultiSeparateConstraintBase& hstd::ext::kiwi_ir::ConstraintSpecBase::getMultiSeparateConstraintBase() {
  return hstd::variant_get<2>(data);
}
bool hstd::ext::kiwi_ir::ConstraintSpecBase::isParentWrapConstraintBase() const {
  return getKind() == Kind::ParentWrapConstraintBase;
}
hstd::ext::kiwi_ir::ParentWrapConstraintBase const& hstd::ext::kiwi_ir::ConstraintSpecBase::getParentWrapConstraintBase() const {
  return hstd::variant_get<3>(data);
}
hstd::ext::kiwi_ir::ParentWrapConstraintBase& hstd::ext::kiwi_ir::ConstraintSpecBase::getParentWrapConstraintBase() {
  return hstd::variant_get<3>(data);
}
bool hstd::ext::kiwi_ir::ConstraintSpecBase::isRelativeConstraintBase() const {
  return getKind() == Kind::RelativeConstraintBase;
}
hstd::ext::kiwi_ir::RelativeConstraintBase const& hstd::ext::kiwi_ir::ConstraintSpecBase::getRelativeConstraintBase() const {
  return hstd::variant_get<4>(data);
}
hstd::ext::kiwi_ir::RelativeConstraintBase& hstd::ext::kiwi_ir::ConstraintSpecBase::getRelativeConstraintBase() {
  return hstd::variant_get<4>(data);
}
bool hstd::ext::kiwi_ir::ConstraintSpecBase::isEvenGapConstraintBase() const {
  return getKind() == Kind::EvenGapConstraintBase;
}
hstd::ext::kiwi_ir::EvenGapConstraintBase const& hstd::ext::kiwi_ir::ConstraintSpecBase::getEvenGapConstraintBase() const {
  return hstd::variant_get<5>(data);
}
hstd::ext::kiwi_ir::EvenGapConstraintBase& hstd::ext::kiwi_ir::ConstraintSpecBase::getEvenGapConstraintBase() {
  return hstd::variant_get<5>(data);
}
bool hstd::ext::kiwi_ir::ConstraintSpecBase::isEqualSizeConstraintBase() const {
  return getKind() == Kind::EqualSizeConstraintBase;
}
hstd::ext::kiwi_ir::EqualSizeConstraintBase const& hstd::ext::kiwi_ir::ConstraintSpecBase::getEqualSizeConstraintBase() const {
  return hstd::variant_get<6>(data);
}
hstd::ext::kiwi_ir::EqualSizeConstraintBase& hstd::ext::kiwi_ir::ConstraintSpecBase::getEqualSizeConstraintBase() {
  return hstd::variant_get<6>(data);
}
bool hstd::ext::kiwi_ir::ConstraintSpecBase::isLinearConstraintBase() const {
  return getKind() == Kind::LinearConstraintBase;
}
hstd::ext::kiwi_ir::LinearConstraintBase const& hstd::ext::kiwi_ir::ConstraintSpecBase::getLinearConstraintBase() const {
  return hstd::variant_get<7>(data);
}
hstd::ext::kiwi_ir::LinearConstraintBase& hstd::ext::kiwi_ir::ConstraintSpecBase::getLinearConstraintBase() {
  return hstd::variant_get<7>(data);
}
hstd::ext::kiwi_ir::ConstraintSpecBase::Kind hstd::ext::kiwi_ir::ConstraintSpecBase::getKind(hstd::ext::kiwi_ir::ConstraintSpecBase::Data const& __input) {
  return static_cast<hstd::ext::kiwi_ir::ConstraintSpecBase::Kind>(__input.index());
}
hstd::ext::kiwi_ir::ConstraintSpecBase::Kind hstd::ext::kiwi_ir::ConstraintSpecBase::getKind() const {
  return getKind(data);
}
char const* hstd::ext::kiwi_ir::ConstraintSpecBase::sub_variant_get_name() const {
  return "data";
}
hstd::ext::kiwi_ir::ConstraintSpecBase::Data const& hstd::ext::kiwi_ir::ConstraintSpecBase::sub_variant_get_data() const {
  return data;
}
hstd::ext::kiwi_ir::ConstraintSpecBase::Kind hstd::ext::kiwi_ir::ConstraintSpecBase::sub_variant_get_kind() const {
  return getKind();
}

void hstd::ext::kiwi_ir::__unidata_register_hstd_ext_kiwi_ir(hstd::ext::unidata::UnidataRegistrationGuard& guard) {
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::AnchorSpecBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::RectSpec2SideBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::RectSpec1SideBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::KiwiTermBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::KiwiExpressionBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::VertexRectAttrBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::VariableSpec>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::ExprBase::NodeBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::ExprBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::ConstraintBaseData>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::RectBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::EdgeDescBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::PaddingBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::AlignSpecBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::AlignItemBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::AlignConstraintBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::SeparateConstraintBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::RectSpec1SideGroupBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::MultiSeparateConstraintBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::ParentWrapConstraintBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::RelDimensionSpecBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::RelativeConstraintBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::EvenGapConstraintBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::EqualSizeConstraintBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::LinearConstraintBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::ConstraintSpecBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::kiwi_ir::ConstraintEntryBase>(guard);
  hstd::ext::unidata::describe_enum<hstd::ext::kiwi_ir::Axis>(guard, "Axis");
  hstd::ext::unidata::describe_enum<hstd::ext::kiwi_ir::Anchor>(guard, "Anchor");
  hstd::ext::unidata::describe_enum<hstd::ext::kiwi_ir::AnchorAxisRelative>(guard, "AnchorAxisRelative");
  hstd::ext::unidata::describe_enum<hstd::ext::kiwi_ir::RectAttr>(guard, "RectAttr");
  hstd::ext::unidata::describe_enum<hstd::ext::kiwi_ir::Relation>(guard, "Relation");
  hstd::ext::unidata::describe_enum<hstd::ext::kiwi_ir::Strength>(guard, "Strength");
  hstd::ext::unidata::describe_enum<hstd::ext::kiwi_ir::VariableSpec::Kind>(guard, "Kind");
  hstd::ext::unidata::describe_enum<hstd::ext::kiwi_ir::ExprBase::NodeBase::Kind>(guard, "Kind");
  hstd::ext::unidata::describe_enum<hstd::ext::kiwi_ir::ConstraintSpecBase::Kind>(guard, "Kind");
  hstd::ext::unidata::describe_vec<hstd::ext::kiwi_ir::RectSpec2SideBase>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::Str>>(guard);
  hstd::ext::unidata::describe_vec<hstd::Str>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::kiwi_ir::RectSpec1SideBase>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::kiwi_ir::KiwiTermBase>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<double>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::kiwi_ir::KiwiExpressionBase>>(guard);
  hstd::ext::unidata::describe_variant<hstd::Str, hstd::ext::kiwi_ir::VertexRectAttrBase>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<int64_t>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::kiwi_ir::VariableSpec>>(guard);
  hstd::ext::unidata::describe_wrapper_type<boost::recursive_wrapper<hstd::ext::kiwi_ir::ExprBase::NodeBase>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<boost::recursive_wrapper<hstd::ext::kiwi_ir::ExprBase::NodeBase>>>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::kiwi_ir::ConstraintBaseData>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::kiwi_ir::AlignItemBase>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::kiwi_ir::RectSpec1SideGroupBase>(guard);
  hstd::ext::unidata::describe_variant<hstd::ext::kiwi_ir::AlignConstraintBase, hstd::ext::kiwi_ir::SeparateConstraintBase, hstd::ext::kiwi_ir::MultiSeparateConstraintBase, hstd::ext::kiwi_ir::ParentWrapConstraintBase, hstd::ext::kiwi_ir::RelativeConstraintBase, hstd::ext::kiwi_ir::EvenGapConstraintBase, hstd::ext::kiwi_ir::EqualSizeConstraintBase, hstd::ext::kiwi_ir::LinearConstraintBase>(guard);
  hstd::ext::unidata::describe_variant<hstd::Str, hstd::ext::kiwi_ir::ConstraintSpecBase>(guard);
  {
    using T = hstd::ext::kiwi_ir::AnchorSpecBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::x>(factory, "x", 0);
    hstd::ext::unidata::describe_field<T, &T::y>(factory, "y", 1);
  }
  {
    using T = hstd::ext::kiwi_ir::RectSpec2SideBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::rect_id>(factory, "rect_id", 0);
    hstd::ext::unidata::describe_field<T, &T::min_anchor>(factory, "min_anchor", 1);
    hstd::ext::unidata::describe_field<T, &T::max_anchor>(factory, "max_anchor", 2);
  }
  {
    using T = hstd::ext::kiwi_ir::RectSpec1SideBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::rect_id>(factory, "rect_id", 0);
    hstd::ext::unidata::describe_field<T, &T::anchor>(factory, "anchor", 1);
  }
  {
    using T = hstd::ext::kiwi_ir::KiwiTermBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::variable>(factory, "variable", 0);
    hstd::ext::unidata::describe_field<T, &T::coefficient>(factory, "coefficient", 1);
  }
  {
    using T = hstd::ext::kiwi_ir::KiwiExpressionBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::terms>(factory, "terms", 0);
    hstd::ext::unidata::describe_field<T, &T::constant>(factory, "constant", 1);
  }
  {
    using T = hstd::ext::kiwi_ir::VertexRectAttrBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::vertex_stable_id>(factory, "vertex_stable_id", 0);
    hstd::ext::unidata::describe_field<T, &T::attr>(factory, "attr", 1);
  }
  {
    using T = hstd::ext::kiwi_ir::VariableSpec;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 0);
  }
  {
    using T = hstd::ext::kiwi_ir::ExprBase::NodeBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::kind>(factory, "kind", 0);
    hstd::ext::unidata::describe_field<T, &T::constant>(factory, "constant", 1);
    hstd::ext::unidata::describe_field<T, &T::variable>(factory, "variable", 2);
    hstd::ext::unidata::describe_field<T, &T::kiwi_expr>(factory, "kiwi_expr", 3);
    hstd::ext::unidata::describe_field<T, &T::lhs>(factory, "lhs", 4);
    hstd::ext::unidata::describe_field<T, &T::rhs>(factory, "rhs", 5);
    hstd::ext::unidata::describe_field<T, &T::origin_line>(factory, "origin_line", 6);
    hstd::ext::unidata::describe_field<T, &T::origin_function>(factory, "origin_function", 7);
  }
  {
    using T = hstd::ext::kiwi_ir::ExprBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::node>(factory, "node", 0);
  }
  {
    using T = hstd::ext::kiwi_ir::ConstraintBaseData;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::lhs>(factory, "lhs", 0);
    hstd::ext::unidata::describe_field<T, &T::rhs>(factory, "rhs", 1);
    hstd::ext::unidata::describe_field<T, &T::op>(factory, "op", 2);
    hstd::ext::unidata::describe_field<T, &T::strength>(factory, "strength", 3);
    hstd::ext::unidata::describe_field<T, &T::origin_function>(factory, "origin_function", 4);
    hstd::ext::unidata::describe_field<T, &T::origin_line>(factory, "origin_line", 5);
  }
  {
    using T = hstd::ext::kiwi_ir::RectBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::rect_id>(factory, "rect_id", 0);
    hstd::ext::unidata::describe_field<T, &T::x0>(factory, "x0", 1);
    hstd::ext::unidata::describe_field<T, &T::y0>(factory, "y0", 2);
    hstd::ext::unidata::describe_field<T, &T::width0>(factory, "width0", 3);
    hstd::ext::unidata::describe_field<T, &T::height0>(factory, "height0", 4);
  }
  {
    using T = hstd::ext::kiwi_ir::EdgeDescBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::rect_id>(factory, "rect_id", 0);
    hstd::ext::unidata::describe_field<T, &T::label>(factory, "label", 1);
    hstd::ext::unidata::describe_field<T, &T::axis>(factory, "axis", 2);
    hstd::ext::unidata::describe_field<T, &T::color>(factory, "color", 3);
  }
  {
    using T = hstd::ext::kiwi_ir::PaddingBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::left>(factory, "left", 0);
    hstd::ext::unidata::describe_field<T, &T::top>(factory, "top", 1);
    hstd::ext::unidata::describe_field<T, &T::right>(factory, "right", 2);
    hstd::ext::unidata::describe_field<T, &T::bottom>(factory, "bottom", 3);
  }
  {
    using T = hstd::ext::kiwi_ir::AlignSpecBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::anchor>(factory, "anchor", 0);
    hstd::ext::unidata::describe_field<T, &T::offset>(factory, "offset", 1);
  }
  {
    using T = hstd::ext::kiwi_ir::AlignItemBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::rect_id>(factory, "rect_id", 0);
    hstd::ext::unidata::describe_field<T, &T::spec>(factory, "spec", 1);
  }
  {
    using T = hstd::ext::kiwi_ir::AlignConstraintBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::items>(factory, "items", 0);
    hstd::ext::unidata::describe_field<T, &T::strength>(factory, "strength", 1);
  }
  {
    using T = hstd::ext::kiwi_ir::SeparateConstraintBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::rect_a>(factory, "rect_a", 0);
    hstd::ext::unidata::describe_field<T, &T::rect_b>(factory, "rect_b", 1);
    hstd::ext::unidata::describe_field<T, &T::offset>(factory, "offset", 2);
    hstd::ext::unidata::describe_field<T, &T::strength>(factory, "strength", 3);
  }
  {
    using T = hstd::ext::kiwi_ir::RectSpec1SideGroupBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::items>(factory, "items", 0);
  }
  {
    using T = hstd::ext::kiwi_ir::MultiSeparateConstraintBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::groups>(factory, "groups", 0);
    hstd::ext::unidata::describe_field<T, &T::step>(factory, "step", 1);
    hstd::ext::unidata::describe_field<T, &T::strength>(factory, "strength", 2);
  }
  {
    using T = hstd::ext::kiwi_ir::ParentWrapConstraintBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::parent_rect_id>(factory, "parent_rect_id", 0);
    hstd::ext::unidata::describe_field<T, &T::nested_rect_ids>(factory, "nested_rect_ids", 1);
    hstd::ext::unidata::describe_field<T, &T::pad>(factory, "pad", 2);
    hstd::ext::unidata::describe_field<T, &T::strength>(factory, "strength", 3);
  }
  {
    using T = hstd::ext::kiwi_ir::RelDimensionSpecBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::size_factor>(factory, "size_factor", 0);
    hstd::ext::unidata::describe_field<T, &T::relative_offset>(factory, "relative_offset", 1);
    hstd::ext::unidata::describe_field<T, &T::absolute_offset>(factory, "absolute_offset", 2);
  }
  {
    using T = hstd::ext::kiwi_ir::RelativeConstraintBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::relative_rect_id>(factory, "relative_rect_id", 0);
    hstd::ext::unidata::describe_field<T, &T::fixed_rect_id>(factory, "fixed_rect_id", 1);
    hstd::ext::unidata::describe_field<T, &T::x_dim>(factory, "x_dim", 2);
    hstd::ext::unidata::describe_field<T, &T::y_dim>(factory, "y_dim", 3);
    hstd::ext::unidata::describe_field<T, &T::anchor_fixed>(factory, "anchor_fixed", 4);
    hstd::ext::unidata::describe_field<T, &T::anchor_relative>(factory, "anchor_relative", 5);
    hstd::ext::unidata::describe_field<T, &T::strength>(factory, "strength", 6);
  }
  {
    using T = hstd::ext::kiwi_ir::EvenGapConstraintBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::rects_spec>(factory, "rects_spec", 0);
    hstd::ext::unidata::describe_field<T, &T::strength>(factory, "strength", 1);
  }
  {
    using T = hstd::ext::kiwi_ir::EqualSizeConstraintBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::rect_a_id>(factory, "rect_a_id", 0);
    hstd::ext::unidata::describe_field<T, &T::rect_b_id>(factory, "rect_b_id", 1);
    hstd::ext::unidata::describe_field<T, &T::match_width>(factory, "match_width", 2);
    hstd::ext::unidata::describe_field<T, &T::match_height>(factory, "match_height", 3);
    hstd::ext::unidata::describe_field<T, &T::strength>(factory, "strength", 4);
  }
  {
    using T = hstd::ext::kiwi_ir::LinearConstraintBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::left>(factory, "left", 0);
    hstd::ext::unidata::describe_field<T, &T::relation>(factory, "relation", 1);
    hstd::ext::unidata::describe_field<T, &T::right>(factory, "right", 2);
    hstd::ext::unidata::describe_field<T, &T::strength>(factory, "strength", 3);
  }
  {
    using T = hstd::ext::kiwi_ir::ConstraintSpecBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 0);
  }
  {
    using T = hstd::ext::kiwi_ir::ConstraintEntryBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::source>(factory, "source", 0);
    hstd::ext::unidata::describe_field<T, &T::lowered>(factory, "lowered", 1);
  }
}

/* clang-format on */
