// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#include <hstd_cpp_diagram_lib/kiwi/graph_kiwi_types.hpp>

















void hstd::ext::graph::kw::__unidata_register_hstd_ext_graph_kw(hstd::ext::unidata::UnidataRegistrationGuard& guard) {
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiPortVisualAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiPortLayoutAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiEdgeLayoutAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiVertexVisualAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiVertexLayoutAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiGroupLayoutAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::Str>>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase>(guard);
  {
    using T = hstd::ext::graph::kw::KiwiPortVisualAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
  }
  {
    using T = hstd::ext::graph::kw::KiwiPortLayoutAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
  }
  {
    using T = hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::parent_stable_id>(factory, "parent_stable_id", 1);
  }
  {
    using T = hstd::ext::graph::kw::KiwiEdgeLayoutAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
  }
  {
    using T = hstd::ext::graph::kw::KiwiVertexVisualAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::rect>(factory, "rect", 1);
    hstd::ext::unidata::describe_field<T, &T::parent_stable_id>(factory, "parent_stable_id", 2);
  }
  {
    using T = hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::parent_stable_id>(factory, "parent_stable_id", 1);
    hstd::ext::unidata::describe_field<T, &T::name>(factory, "name", 2);
  }
  {
    using T = hstd::ext::graph::kw::KiwiVertexLayoutAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::text>(factory, "text", 1);
  }
  {
    using T = hstd::ext::graph::kw::KiwiGroupLayoutAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::name>(factory, "name", 1);
  }
  {
    using T = hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::strength>(factory, "strength", 0);
  }
  {
    using T = hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::id>(factory, "id", 0);
    hstd::ext::unidata::describe_field<T, &T::spec>(factory, "spec", 1);
  }
  {
    using T = hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::vertices>(factory, "vertices", 1);
    hstd::ext::unidata::describe_field<T, &T::dimension>(factory, "dimension", 2);
  }
  {
    using T = hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::left>(factory, "left", 1);
    hstd::ext::unidata::describe_field<T, &T::right>(factory, "right", 2);
    hstd::ext::unidata::describe_field<T, &T::separationDistance>(factory, "separationDistance", 3);
    hstd::ext::unidata::describe_field<T, &T::dimension>(factory, "dimension", 4);
  }
  {
    using T = hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::lines>(factory, "lines", 1);
    hstd::ext::unidata::describe_field<T, &T::separationDistance>(factory, "separationDistance", 2);
    hstd::ext::unidata::describe_field<T, &T::dimension>(factory, "dimension", 3);
  }
  {
    using T = hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::id>(factory, "id", 0);
    hstd::ext::unidata::describe_field<T, &T::anchor>(factory, "anchor", 1);
  }
  {
    using T = hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::fixed>(factory, "fixed", 1);
    hstd::ext::unidata::describe_field<T, &T::relative>(factory, "relative", 2);
    hstd::ext::unidata::describe_field<T, &T::x_dim>(factory, "x_dim", 3);
    hstd::ext::unidata::describe_field<T, &T::y_dim>(factory, "y_dim", 4);
  }
  {
    using T = hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::vertices>(factory, "vertices", 1);
    hstd::ext::unidata::describe_field<T, &T::lhs>(factory, "lhs", 2);
    hstd::ext::unidata::describe_field<T, &T::rhs>(factory, "rhs", 3);
    hstd::ext::unidata::describe_field<T, &T::op>(factory, "op", 4);
  }
  {
    using T = hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::parent_stable_id>(factory, "parent_stable_id", 1);
    hstd::ext::unidata::describe_field<T, &T::nested>(factory, "nested", 2);
    hstd::ext::unidata::describe_field<T, &T::pad>(factory, "pad", 3);
  }
  {
    using T = hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::rect_a_stable_id>(factory, "rect_a_stable_id", 1);
    hstd::ext::unidata::describe_field<T, &T::rect_b_stable_id>(factory, "rect_b_stable_id", 2);
    hstd::ext::unidata::describe_field<T, &T::match_width>(factory, "match_width", 3);
    hstd::ext::unidata::describe_field<T, &T::match_height>(factory, "match_height", 4);
  }
  {
    using T = hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::vertices>(factory, "vertices", 1);
    hstd::ext::unidata::describe_field<T, &T::anchor>(factory, "anchor", 2);
    hstd::ext::unidata::describe_field<T, &T::axis>(factory, "axis", 3);
  }
}

/* clang-format on */
