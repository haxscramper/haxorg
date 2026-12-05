// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/system/reflection.hpp>
#include <boost/variant/recursive_wrapper.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Variant.hpp>
#include <hstd_cpp_diagram_lib/graphviz/graph_graphviz_types.hpp>
#include <hstd_cpp_diagram_lib/kiwi/graph_kiwi_types.hpp>
#include <hstd_cpp_diagram_lib/elk/graph_elk_types.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/stdlib/containers/Map.hpp>
namespace hstd::ext::graph::diagram {
struct DiaNode {
  enum class Kind : short int { Graphviz, Kiwi, Elk, };
  BOOST_DESCRIBE_NESTED_ENUM(Kind, Graphviz, Kiwi, Elk)
  using Data = std::variant<hstd::ext::graph::gv::NodeAttributePayload, hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase, hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase>;
  using variant_enum_type = hstd::ext::graph::diagram::DiaNode::Kind;
  using variant_data_type = hstd::ext::graph::diagram::DiaNode::Data;
  BOOST_DESCRIBE_CLASS(DiaNode, (), (), (), (id, bbox, data));
  static constexpr std::string_view const unidata_id = "DiaNode";
  hstd::Str id;
  hstd::Opt<hstd::ext::geometry::Rect> bbox;
  hstd::ext::graph::diagram::DiaNode::Data data = Data{};
  bool isGraphviz() const;
  hstd::ext::graph::gv::NodeAttributePayload const& getGraphviz() const;
  hstd::ext::graph::gv::NodeAttributePayload& getGraphviz();
  bool isKiwi() const;
  hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase const& getKiwi() const;
  hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase& getKiwi();
  bool isElk() const;
  hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase const& getElk() const;
  hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase& getElk();
  static hstd::ext::graph::diagram::DiaNode::Kind getKind(hstd::ext::graph::diagram::DiaNode::Data const& __input);
  hstd::ext::graph::diagram::DiaNode::Kind getKind() const;
  char const* sub_variant_get_name() const;
  hstd::ext::graph::diagram::DiaNode::Data const& sub_variant_get_data() const;
  hstd::ext::graph::diagram::DiaNode::Kind sub_variant_get_kind() const;
};

struct DiaEdge {
  enum class Kind : short int { Graphviz, Kiwi, Elk, };
  BOOST_DESCRIBE_NESTED_ENUM(Kind, Graphviz, Kiwi, Elk)
  using Data = std::variant<hstd::ext::graph::gv::EdgeAttributePayload, hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase>;
  using variant_enum_type = hstd::ext::graph::diagram::DiaEdge::Kind;
  using variant_data_type = hstd::ext::graph::diagram::DiaEdge::Data;
  BOOST_DESCRIBE_CLASS(DiaEdge, (), (), (), (source, target, id, path, data));
  static constexpr std::string_view const unidata_id = "DiaEdge";
  hstd::Str source;
  hstd::Str target;
  hstd::Str id;
  hstd::Opt<hstd::ext::geometry::Path> path;
  hstd::ext::graph::diagram::DiaEdge::Data data = Data{};
  bool isGraphviz() const;
  hstd::ext::graph::gv::EdgeAttributePayload const& getGraphviz() const;
  hstd::ext::graph::gv::EdgeAttributePayload& getGraphviz();
  bool isKiwi() const;
  hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase const& getKiwi() const;
  hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase& getKiwi();
  bool isElk() const;
  hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase const& getElk() const;
  hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase& getElk();
  static hstd::ext::graph::diagram::DiaEdge::Kind getKind(hstd::ext::graph::diagram::DiaEdge::Data const& __input);
  hstd::ext::graph::diagram::DiaEdge::Kind getKind() const;
  char const* sub_variant_get_name() const;
  hstd::ext::graph::diagram::DiaEdge::Data const& sub_variant_get_data() const;
  hstd::ext::graph::diagram::DiaEdge::Kind sub_variant_get_kind() const;
};

struct DiaConstraint {
  struct NoConstraint {
    BOOST_DESCRIBE_CLASS(NoConstraint, (), (), (), ());
    static constexpr std::string_view const unidata_id = "DiaConstraint::NoConstraint";
  };

  enum class Kind : short int { NoConstraint, KwAlign, KwSeparate, KwMultiSeparate, KwRelative, KwLinear, KwEvenGap, };
  BOOST_DESCRIBE_NESTED_ENUM(Kind, NoConstraint, KwAlign, KwSeparate, KwMultiSeparate, KwRelative, KwLinear, KwEvenGap)
  using Data = std::variant<hstd::ext::graph::diagram::DiaConstraint::NoConstraint, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase, hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase, hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase, hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase>;
  using variant_enum_type = hstd::ext::graph::diagram::DiaConstraint::Kind;
  using variant_data_type = hstd::ext::graph::diagram::DiaConstraint::Data;
  BOOST_DESCRIBE_CLASS(DiaConstraint, (), (), (), (data));
  static constexpr std::string_view const unidata_id = "DiaConstraint";
  hstd::ext::graph::diagram::DiaConstraint::Data data = Data{};
  bool isNoConstraint() const;
  hstd::ext::graph::diagram::DiaConstraint::NoConstraint const& getNoConstraint() const;
  hstd::ext::graph::diagram::DiaConstraint::NoConstraint& getNoConstraint();
  bool isKwAlign() const;
  hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase const& getKwAlign() const;
  hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase& getKwAlign();
  bool isKwSeparate() const;
  hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase const& getKwSeparate() const;
  hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase& getKwSeparate();
  bool isKwMultiSeparate() const;
  hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase const& getKwMultiSeparate() const;
  hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase& getKwMultiSeparate();
  bool isKwRelative() const;
  hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase const& getKwRelative() const;
  hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase& getKwRelative();
  bool isKwLinear() const;
  hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase const& getKwLinear() const;
  hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase& getKwLinear();
  bool isKwEvenGap() const;
  hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase const& getKwEvenGap() const;
  hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase& getKwEvenGap();
  static hstd::ext::graph::diagram::DiaConstraint::Kind getKind(hstd::ext::graph::diagram::DiaConstraint::Data const& __input);
  hstd::ext::graph::diagram::DiaConstraint::Kind getKind() const;
  char const* sub_variant_get_name() const;
  hstd::ext::graph::diagram::DiaConstraint::Data const& sub_variant_get_data() const;
  hstd::ext::graph::diagram::DiaConstraint::Kind sub_variant_get_kind() const;
};

struct DiaCluster {
  struct NoAlgorithm {
    BOOST_DESCRIBE_CLASS(NoAlgorithm, (), (), (), ());
    static constexpr std::string_view const unidata_id = "DiaCluster::NoAlgorithm";
  };

  enum class Kind : short int { NoAlgorithm, Graphviz, Kiwi, Elk, };
  BOOST_DESCRIBE_NESTED_ENUM(Kind, NoAlgorithm, Graphviz, Kiwi, Elk)
  using Data = std::variant<hstd::ext::graph::diagram::DiaCluster::NoAlgorithm, hstd::ext::graph::gv::GroupAttributePayload, hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase, hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase>;
  using variant_enum_type = hstd::ext::graph::diagram::DiaCluster::Kind;
  using variant_data_type = hstd::ext::graph::diagram::DiaCluster::Data;
  BOOST_DESCRIBE_CLASS(DiaCluster, (), (), (), (id
                                                , nodes
                                                , edges
                                                , nested
                                                , constraints
                                                , bbox
                                                , outer_padding
                                                , data));
  static constexpr std::string_view const unidata_id = "DiaCluster";
  hstd::Str id;
  hstd::Vec<hstd::ext::graph::diagram::DiaNode> nodes;
  hstd::Vec<hstd::ext::graph::diagram::DiaEdge> edges;
  hstd::Vec<hstd::ext::graph::diagram::DiaCluster> nested;
  hstd::Vec<hstd::ext::graph::diagram::DiaConstraint> constraints;
  hstd::Opt<hstd::ext::geometry::Rect> bbox;
  hstd::Opt<hstd::ext::geometry::Padding> outer_padding;
  hstd::ext::graph::diagram::DiaCluster::Data data = Data{};
  bool isNoAlgorithm() const;
  hstd::ext::graph::diagram::DiaCluster::NoAlgorithm const& getNoAlgorithm() const;
  hstd::ext::graph::diagram::DiaCluster::NoAlgorithm& getNoAlgorithm();
  bool isGraphviz() const;
  hstd::ext::graph::gv::GroupAttributePayload const& getGraphviz() const;
  hstd::ext::graph::gv::GroupAttributePayload& getGraphviz();
  bool isKiwi() const;
  hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase const& getKiwi() const;
  hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase& getKiwi();
  bool isElk() const;
  hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase const& getElk() const;
  hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase& getElk();
  static hstd::ext::graph::diagram::DiaCluster::Kind getKind(hstd::ext::graph::diagram::DiaCluster::Data const& __input);
  hstd::ext::graph::diagram::DiaCluster::Kind getKind() const;
  char const* sub_variant_get_name() const;
  hstd::ext::graph::diagram::DiaCluster::Data const& sub_variant_get_data() const;
  hstd::ext::graph::diagram::DiaCluster::Kind sub_variant_get_kind() const;
};

struct DiaGraphMetadata {
  BOOST_DESCRIBE_CLASS(DiaGraphMetadata, (), (), (), (no_algorithm_cluster_ids, edge_parent_cluster_ids));
  static constexpr std::string_view const unidata_id = "DiaGraphMetadata";
  hstd::UnorderedMap<hstd::Str, bool> no_algorithm_cluster_ids;
  hstd::UnorderedMap<hstd::Str, hstd::Str> edge_parent_cluster_ids;
};

void __unidata_register_hstd_ext_graph_diagram(hstd::ext::unidata::UnidataRegistrationGuard& guard);
HSTD_REGISTER_UNIDATA_INIT(__unidata_register_hstd_ext_graph_diagram, "hstd.ext.graph.diagram", {"builtins", "hstd.ext.graph.kw", "hstd.ext.geometry", "hstd.ext.graph.gv", "hstd.ext.graph.elk"})
}
/* clang-format on */
