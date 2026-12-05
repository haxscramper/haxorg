// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#include <hstd_cpp_diagram_lib/avoid/graph_avoid_types.hpp>




void hstd::ext::graph::avoid::__unidata_register_hstd_ext_graph_avoid(hstd::ext::unidata::UnidataRegistrationGuard& guard) {
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::avoid::PortVisualAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::avoid::PortLayoutAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::avoid::EdgeLayoutAttributePayloadBase>(guard);
  hstd::ext::unidata::describe_enum<hstd::ext::graph::avoid::EdgeVisibility>(guard, "EdgeVisibility");
  hstd::ext::unidata::describe_enum<hstd::ext::graph::avoid::PortLayoutAttributePayloadBase::Placement>(guard, "Placement");
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<double>>(guard);
  {
    using T = hstd::ext::graph::avoid::PortVisualAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::visibility>(factory, "visibility", 0);
    hstd::ext::unidata::describe_field<T, &T::edge_offset>(factory, "edge_offset", 1);
  }
  {
    using T = hstd::ext::graph::avoid::PortLayoutAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::visibility>(factory, "visibility", 1);
    hstd::ext::unidata::describe_field<T, &T::placement>(factory, "placement", 2);
    hstd::ext::unidata::describe_field<T, &T::xOffset>(factory, "xOffset", 3);
    hstd::ext::unidata::describe_field<T, &T::yOffset>(factory, "yOffset", 4);
    hstd::ext::unidata::describe_field<T, &T::width>(factory, "width", 5);
    hstd::ext::unidata::describe_field<T, &T::height>(factory, "height", 6);
  }
  {
    using T = hstd::ext::graph::avoid::EdgeLayoutAttributePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
  }
}

/* clang-format on */
