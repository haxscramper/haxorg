// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#include <hstd_cpp_diagram_lib/stdlib/graph_diagram_test_types.hpp>

void hstd::ext::graph::diagram_test::__unidata_register_hstd_ext_graph_diagram_test(hstd::ext::unidata::UnidataRegistrationGuard& guard) {
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::diagram_test::DiagramTest>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::geometry_test::GeometryCheck>(guard);
  {
    using T = hstd::ext::graph::diagram_test::DiagramTest;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::diagram>(factory, "diagram", 0);
    hstd::ext::unidata::describe_field<T, &T::checks>(factory, "checks", 1);
  }
}

/* clang-format on */
