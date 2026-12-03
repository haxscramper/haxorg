// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_types.hpp>








void hstd::ext::graph::layout::__unidata_register_hstd_ext_graph_layout(hstd::ext::unidata::UnidataRegistrationGuard& guard) {
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::layout::IPortLayoutAttributePayload>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::layout::IEdgeLayoutAttributePayload>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::layout::IVertexLayoutAttributePayload>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::layout::IGroupLayoutAttributePayload>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::layout::IGroupVisualAttributePayload>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::layout::IPortVisualAttributePayload>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::layout::IEdgeVisualAttributePayload>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::layout::IVertexVisualAttributePayload>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::geometry::Padding>>(guard);
  {
    using T = hstd::ext::graph::layout::IPortLayoutAttributePayload;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::bbox>(factory, "bbox", 0);
    hstd::ext::unidata::describe_field<T, &T::group>(factory, "group", 1);
  }
  {
    using T = hstd::ext::graph::layout::IEdgeLayoutAttributePayload;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::path>(factory, "path", 0);
    hstd::ext::unidata::describe_field<T, &T::group>(factory, "group", 1);
  }
  {
    using T = hstd::ext::graph::layout::IVertexLayoutAttributePayload;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::bbox>(factory, "bbox", 0);
    hstd::ext::unidata::describe_field<T, &T::group>(factory, "group", 1);
  }
  {
    using T = hstd::ext::graph::layout::IGroupLayoutAttributePayload;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::bbox>(factory, "bbox", 0);
    hstd::ext::unidata::describe_field<T, &T::group>(factory, "group", 1);
  }
  {
    using T = hstd::ext::graph::layout::IGroupVisualAttributePayload;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::algorithm_payload>(factory, "algorithm_payload", 0);
    hstd::ext::unidata::describe_field<T, &T::outer_padding>(factory, "outer_padding", 1);
  }
  {
    using T = hstd::ext::graph::layout::IPortVisualAttributePayload;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
  }
  {
    using T = hstd::ext::graph::layout::IEdgeVisualAttributePayload;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
  }
  {
    using T = hstd::ext::graph::layout::IVertexVisualAttributePayload;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
  }
}

/* clang-format on */
