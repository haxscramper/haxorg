// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>
#include <any>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/system/reflection.hpp>
#include <boost/variant/recursive_wrapper.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_unidata_base.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/stdlib/containers/Map.hpp>
namespace hstd::ext::graph {
struct IAttributeBase {
  BOOST_DESCRIBE_CLASS(IAttributeBase, (), (), (), (payload));
  static constexpr std::string_view const unidata_id = "IAttributeBase";
  hstd::ext::unidata::UniAny payload;
};

struct IConstraintBase {
  BOOST_DESCRIBE_CLASS(IConstraintBase, (), (), (), (payload));
  static constexpr std::string_view const unidata_id = "IConstraintBase";
  hstd::ext::unidata::UniAny payload;
};

struct TrivialVertexPayloadBase {
  BOOST_DESCRIBE_CLASS(TrivialVertexPayloadBase, (), (), (), ());
  static constexpr std::string_view const unidata_id = "TrivialVertexPayloadBase";
};

struct IVertexBase {
  BOOST_DESCRIBE_CLASS(IVertexBase, (), (), (), (stable_id, attributes, constraints, payload));
  static constexpr std::string_view const unidata_id = "IVertexBase";
  hstd::Str stable_id;
  hstd::Vec<hstd::ext::graph::IAttributeBase> attributes;
  hstd::Vec<hstd::ext::graph::IConstraintBase> constraints;
  hstd::ext::unidata::UniAny payload;
};

struct TrivialEdgePayloadBase {
  BOOST_DESCRIBE_CLASS(TrivialEdgePayloadBase, (), (), (), ());
  static constexpr std::string_view const unidata_id = "TrivialEdgePayloadBase";
};

struct IEdgeBase {
  BOOST_DESCRIBE_CLASS(IEdgeBase, (), (), (), (stable_id, source_vertex_id, target_vertex_id, attributes, payload));
  static constexpr std::string_view const unidata_id = "IEdgeBase";
  hstd::Str stable_id;
  hstd::Str source_vertex_id;
  hstd::Str target_vertex_id;
  hstd::Vec<hstd::ext::graph::IAttributeBase> attributes;
  hstd::ext::unidata::UniAny payload;
};

struct IEdgeCollectionBase {
  BOOST_DESCRIBE_CLASS(IEdgeCollectionBase, (), (), (), (stable_id, type, edges, collection_id, payload));
  static constexpr std::string_view const unidata_id = "IEdgeCollectionBase";
  hstd::Str stable_id;
  hstd::Str type;
  hstd::Vec<hstd::ext::graph::IEdgeBase> edges;
  uint32_t collection_id;
  hstd::ext::unidata::UniAny payload;
};

struct TrivialEdgeCollectionPayloadBase {
  BOOST_DESCRIBE_CLASS(TrivialEdgeCollectionPayloadBase, (), (), (), ());
  static constexpr std::string_view const unidata_id = "TrivialEdgeCollectionPayloadBase";
};

struct IdOnlyEdgeCollectionPayloadBase {
  BOOST_DESCRIBE_CLASS(IdOnlyEdgeCollectionPayloadBase, (), (), (), ());
  static constexpr std::string_view const unidata_id = "IdOnlyEdgeCollectionPayloadBase";
};

struct AutoSegmentingCollectioneCollectionBase {
  BOOST_DESCRIBE_CLASS(AutoSegmentingCollectioneCollectionBase, (), (), (), ());
  static constexpr std::string_view const unidata_id = "AutoSegmentingCollectioneCollectionBase";
};

struct VertexIDVecBase {
  BOOST_DESCRIBE_CLASS(VertexIDVecBase, (), (), (), (vertices));
  static constexpr std::string_view const unidata_id = "VertexIDVecBase";
  hstd::Vec<hstd::Str> vertices;
};

struct TrivialVertexHierarchyPayloadBase {
  BOOST_DESCRIBE_CLASS(TrivialVertexHierarchyPayloadBase, (), (), (), ());
  static constexpr std::string_view const unidata_id = "TrivialVertexHierarchyPayloadBase";
};

struct IVertexHierarchyBase {
  BOOST_DESCRIBE_CLASS(IVertexHierarchyBase, (), (), (), (stable_id
                                                          , root_vertex_ids
                                                          , parent_map
                                                          , vertex_set
                                                          , nested_in_map
                                                          , edges
                                                          , payload));
  static constexpr std::string_view const unidata_id = "IVertexHierarchyBase";
  hstd::Str stable_id;
  hstd::Vec<hstd::Str> root_vertex_ids;
  hstd::UnorderedMap<hstd::Str, hstd::Str> parent_map;
  hstd::UnorderedMap<hstd::Str, bool> vertex_set;
  hstd::UnorderedMap<hstd::Str, hstd::ext::graph::VertexIDVecBase> nested_in_map;
  hstd::Vec<hstd::ext::graph::IEdgeBase> edges;
  hstd::ext::unidata::UniAny payload;
};

struct IPortBase {
  BOOST_DESCRIBE_CLASS(IPortBase, (), (), (), (port_id, edge_id, is_target, vertex_id, payload));
  static constexpr std::string_view const unidata_id = "IPortBase";
  hstd::Str port_id;
  hstd::Str edge_id;
  bool is_target;
  hstd::Str vertex_id;
  hstd::ext::unidata::UniAny payload;
};

struct TrivialPortCollectionPayloadBase {
  BOOST_DESCRIBE_CLASS(TrivialPortCollectionPayloadBase, (), (), (), ());
  static constexpr std::string_view const unidata_id = "TrivialPortCollectionPayloadBase";
};

struct IPortCollectionBase {
  BOOST_DESCRIBE_CLASS(IPortCollectionBase, (), (), (), (ports, payload));
  static constexpr std::string_view const unidata_id = "IPortCollectionBase";
  hstd::Vec<hstd::ext::graph::IPortBase> ports;
  hstd::ext::unidata::UniAny payload;
};

struct IGraphBase {
  BOOST_DESCRIBE_CLASS(IGraphBase, (), (), (), (collections, hierarchies, vertices, ports, payload));
  static constexpr std::string_view const unidata_id = "IGraphBase";
  hstd::Vec<hstd::ext::graph::IEdgeCollectionBase> collections;
  hstd::Vec<hstd::ext::graph::IVertexHierarchyBase> hierarchies;
  hstd::Vec<hstd::ext::graph::IVertexBase> vertices;
  hstd::Vec<hstd::ext::graph::IPortCollectionBase> ports;
  hstd::ext::unidata::UniAny payload;
};

void __unidata_register_hstd_ext_graph(hstd::ext::unidata::UnidataRegistrationGuard& guard);
HSTD_REGISTER_UNIDATA_INIT(__unidata_register_hstd_ext_graph, "hstd.ext.graph", {"builtins"})
}
/* clang-format on */
