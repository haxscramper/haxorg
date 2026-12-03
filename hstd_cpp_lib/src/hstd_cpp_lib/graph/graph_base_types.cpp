// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#include <hstd_cpp_lib/graph/graph_base_types.hpp>

















void hstd::ext::graph::__unidata_register_hstd_ext_graph(hstd::ext::unidata::UnidataRegistrationGuard& guard) {
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::IAttributeBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::IConstraintBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::TrivialVertexPayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::IVertexBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::TrivialEdgePayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::IEdgeBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::IEdgeCollectionBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::TrivialEdgeCollectionPayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::IdOnlyEdgeCollectionPayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::AutoSegmentingCollectioneCollectionBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::VertexIDVecBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::TrivialVertexHierarchyPayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::IVertexHierarchyBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::IPortBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::TrivialPortCollectionPayloadBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::IPortCollectionBase>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::IGraphBase>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::IAttributeBase>(guard);
  hstd::ext::unidata::describe_vec<hstd::Str>(guard);
  hstd::ext::unidata::describe_map<hstd::Str, hstd::Str>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::IConstraintBase>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::IVertexBase>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::IEdgeBase>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::IEdgeCollectionBase>(guard);
  hstd::ext::unidata::describe_map<hstd::Str, hstd::ext::graph::VertexIDVecBase>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::IVertexHierarchyBase>(guard);
  hstd::ext::unidata::describe_map<hstd::Str, bool>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::IPortBase>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::graph::IPortCollectionBase>(guard);
  {
    using T = hstd::ext::graph::IAttributeBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::payload>(factory, "payload", 0);
  }
  {
    using T = hstd::ext::graph::IConstraintBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::payload>(factory, "payload", 0);
  }
  {
    using T = hstd::ext::graph::TrivialVertexPayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
  }
  {
    using T = hstd::ext::graph::IVertexBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::stable_id>(factory, "stable_id", 0);
    hstd::ext::unidata::describe_field<T, &T::attributes>(factory, "attributes", 1);
    hstd::ext::unidata::describe_field<T, &T::constraints>(factory, "constraints", 2);
    hstd::ext::unidata::describe_field<T, &T::payload>(factory, "payload", 3);
  }
  {
    using T = hstd::ext::graph::TrivialEdgePayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
  }
  {
    using T = hstd::ext::graph::IEdgeBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::stable_id>(factory, "stable_id", 0);
    hstd::ext::unidata::describe_field<T, &T::source_vertex_id>(factory, "source_vertex_id", 1);
    hstd::ext::unidata::describe_field<T, &T::target_vertex_id>(factory, "target_vertex_id", 2);
    hstd::ext::unidata::describe_field<T, &T::attributes>(factory, "attributes", 3);
    hstd::ext::unidata::describe_field<T, &T::payload>(factory, "payload", 4);
  }
  {
    using T = hstd::ext::graph::IEdgeCollectionBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::stable_id>(factory, "stable_id", 0);
    hstd::ext::unidata::describe_field<T, &T::type>(factory, "type", 1);
    hstd::ext::unidata::describe_field<T, &T::edges>(factory, "edges", 2);
    hstd::ext::unidata::describe_field<T, &T::collection_id>(factory, "collection_id", 3);
    hstd::ext::unidata::describe_field<T, &T::payload>(factory, "payload", 4);
  }
  {
    using T = hstd::ext::graph::TrivialEdgeCollectionPayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
  }
  {
    using T = hstd::ext::graph::IdOnlyEdgeCollectionPayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
  }
  {
    using T = hstd::ext::graph::AutoSegmentingCollectioneCollectionBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
  }
  {
    using T = hstd::ext::graph::VertexIDVecBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::vertices>(factory, "vertices", 0);
  }
  {
    using T = hstd::ext::graph::TrivialVertexHierarchyPayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
  }
  {
    using T = hstd::ext::graph::IVertexHierarchyBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::stable_id>(factory, "stable_id", 0);
    hstd::ext::unidata::describe_field<T, &T::root_vertex_ids>(factory, "root_vertex_ids", 1);
    hstd::ext::unidata::describe_field<T, &T::parent_map>(factory, "parent_map", 2);
    hstd::ext::unidata::describe_field<T, &T::vertex_set>(factory, "vertex_set", 3);
    hstd::ext::unidata::describe_field<T, &T::nested_in_map>(factory, "nested_in_map", 4);
    hstd::ext::unidata::describe_field<T, &T::edges>(factory, "edges", 5);
    hstd::ext::unidata::describe_field<T, &T::payload>(factory, "payload", 6);
  }
  {
    using T = hstd::ext::graph::IPortBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::port_id>(factory, "port_id", 0);
    hstd::ext::unidata::describe_field<T, &T::edge_id>(factory, "edge_id", 1);
    hstd::ext::unidata::describe_field<T, &T::is_target>(factory, "is_target", 2);
    hstd::ext::unidata::describe_field<T, &T::vertex_id>(factory, "vertex_id", 3);
    hstd::ext::unidata::describe_field<T, &T::payload>(factory, "payload", 4);
  }
  {
    using T = hstd::ext::graph::TrivialPortCollectionPayloadBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
  }
  {
    using T = hstd::ext::graph::IPortCollectionBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::ports>(factory, "ports", 0);
    hstd::ext::unidata::describe_field<T, &T::payload>(factory, "payload", 1);
  }
  {
    using T = hstd::ext::graph::IGraphBase;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::collections>(factory, "collections", 0);
    hstd::ext::unidata::describe_field<T, &T::hierarchies>(factory, "hierarchies", 1);
    hstd::ext::unidata::describe_field<T, &T::vertices>(factory, "vertices", 2);
    hstd::ext::unidata::describe_field<T, &T::ports>(factory, "ports", 3);
    hstd::ext::unidata::describe_field<T, &T::payload>(factory, "payload", 4);
  }
}

/* clang-format on */
