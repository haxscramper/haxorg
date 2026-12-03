// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/system/reflection.hpp>
#include <boost/variant/recursive_wrapper.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_types.hpp>
namespace hstd::ext::graph::elk {
struct PortPropertiesBase {
  BOOST_DESCRIBE_CLASS(PortPropertiesBase, (), (), (), (port, portConstraints, portAlignment, allowNonFlowPortsToSwitchSides));
  static constexpr std::string_view const unidata_id = "PortPropertiesBase";
  json port;
  hstd::Opt<hstd::Str> portConstraints;
  hstd::Opt<hstd::Str> portAlignment;
  hstd::Opt<bool> allowNonFlowPortsToSwitchSides;
};

struct NodePropertiesBase {
  BOOST_DESCRIBE_CLASS(NodePropertiesBase, (), (), (), (portConstraints, portAlignment));
  static constexpr std::string_view const unidata_id = "NodePropertiesBase";
  hstd::Opt<hstd::Str> portConstraints;
  hstd::Opt<hstd::Str> portAlignment;
};

struct OptionsBase {
  BOOST_DESCRIBE_CLASS(OptionsBase, (), (), (), (data));
  static constexpr std::string_view const unidata_id = "OptionsBase";
  json data;
};

struct LabelBase {
  BOOST_DESCRIBE_CLASS(LabelBase, (), (), (), (id
                                               , x
                                               , y
                                               , width
                                               , height
                                               , text
                                               , labels
                                               , layoutOptions));
  static constexpr std::string_view const unidata_id = "LabelBase";
  hstd::Opt<hstd::Str> id;
  hstd::Opt<double> x;
  hstd::Opt<double> y;
  hstd::Opt<double> width;
  hstd::Opt<double> height;
  hstd::Opt<hstd::Str> text;
  hstd::Vec<hstd::ext::graph::elk::LabelBase> labels;
  hstd::ext::graph::elk::OptionsBase layoutOptions;
};

struct ElkPortDataBase {
  BOOST_DESCRIBE_CLASS(ElkPortDataBase, (), (), (), (id
                                                     , x
                                                     , y
                                                     , width
                                                     , height
                                                     , labels
                                                     , properties
                                                     , layoutOptions));
  static constexpr std::string_view const unidata_id = "ElkPortDataBase";
  hstd::Str id;
  hstd::Opt<double> x;
  hstd::Opt<double> y;
  hstd::Opt<double> width;
  hstd::Opt<double> height;
  hstd::Vec<hstd::ext::graph::elk::LabelBase> labels;
  hstd::Opt<hstd::ext::graph::elk::PortPropertiesBase> properties;
  hstd::ext::graph::elk::OptionsBase layoutOptions;
};

struct EdgeSectionBase {
  BOOST_DESCRIBE_CLASS(EdgeSectionBase, (), (), (), (id
                                                     , startPoint
                                                     , endPoint
                                                     , bendPoints
                                                     , incomingShape
                                                     , outgoingShape
                                                     , incomingSections
                                                     , outgoingSections));
  static constexpr std::string_view const unidata_id = "EdgeSectionBase";
  hstd::Opt<hstd::Str> id;
  hstd::ext::geometry::Point startPoint;
  hstd::ext::geometry::Point endPoint;
  hstd::Vec<hstd::ext::geometry::Point> bendPoints;
  hstd::Opt<hstd::Str> incomingShape;
  hstd::Opt<hstd::Str> outgoingShape;
  hstd::Vec<hstd::Str> incomingSections;
  hstd::Vec<hstd::Str> outgoingSections;
};

struct ElkEdgeDataBase {
  BOOST_DESCRIBE_CLASS(ElkEdgeDataBase, (), (), (), (id
                                                     , source
                                                     , sourcePort
                                                     , target
                                                     , targetPort
                                                     , sources
                                                     , targets
                                                     , sections
                                                     , labels
                                                     , junctionPoints
                                                     , layoutOptions));
  static constexpr std::string_view const unidata_id = "ElkEdgeDataBase";
  hstd::Str id;
  hstd::Opt<hstd::Str> source;
  hstd::Opt<hstd::Str> sourcePort;
  hstd::Opt<hstd::Str> target;
  hstd::Opt<hstd::Str> targetPort;
  hstd::Vec<hstd::Str> sources;
  hstd::Vec<hstd::Str> targets;
  hstd::Vec<hstd::ext::graph::elk::EdgeSectionBase> sections;
  hstd::Vec<hstd::ext::graph::elk::LabelBase> labels;
  hstd::Vec<hstd::ext::geometry::Point> junctionPoints;
  hstd::ext::graph::elk::OptionsBase layoutOptions;
};

struct NodeElkLayoutDataBase {
  BOOST_DESCRIBE_CLASS(NodeElkLayoutDataBase, (), (), (), (id
                                                           , x
                                                           , y
                                                           , width
                                                           , height
                                                           , type
                                                           , ports
                                                           , labels
                                                           , children
                                                           , edges
                                                           , properties
                                                           , layoutOptions));
  static constexpr std::string_view const unidata_id = "NodeElkLayoutDataBase";
  hstd::Str id;
  hstd::Opt<double> x;
  hstd::Opt<double> y;
  hstd::Opt<double> width;
  hstd::Opt<double> height;
  hstd::Opt<hstd::Str> type;
  hstd::Vec<hstd::ext::graph::elk::ElkPortDataBase> ports;
  hstd::Vec<hstd::ext::graph::elk::LabelBase> labels;
  hstd::Vec<hstd::ext::graph::elk::NodeElkLayoutDataBase> children;
  hstd::Vec<hstd::ext::graph::elk::ElkEdgeDataBase> edges;
  hstd::Opt<hstd::ext::graph::elk::NodePropertiesBase> properties;
  hstd::ext::graph::elk::OptionsBase layoutOptions;
};

struct GraphElkLayoutDataBase {
  BOOST_DESCRIBE_CLASS(GraphElkLayoutDataBase, (), (), (), (id
                                                            , x
                                                            , y
                                                            , width
                                                            , height
                                                            , layoutOptions
                                                            , children
                                                            , edges
                                                            , ports
                                                            , labels));
  static constexpr std::string_view const unidata_id = "GraphElkLayoutDataBase";
  hstd::Str id;
  hstd::Opt<double> x;
  hstd::Opt<double> y;
  hstd::Opt<double> width;
  hstd::Opt<double> height;
  hstd::ext::graph::elk::OptionsBase layoutOptions;
  hstd::Vec<hstd::ext::graph::elk::NodeElkLayoutDataBase> children;
  hstd::Vec<hstd::ext::graph::elk::ElkEdgeDataBase> edges;
  hstd::Vec<hstd::ext::graph::elk::ElkPortDataBase> ports;
  hstd::Vec<hstd::ext::graph::elk::LabelBase> labels;
};

struct ElkLayoutAlgorithmPayloadBase {
  BOOST_DESCRIBE_CLASS(ElkLayoutAlgorithmPayloadBase, (), (), (), (x, y, width, height, layoutOptions));
  static constexpr std::string_view const unidata_id = "ElkLayoutAlgorithmPayloadBase";
  hstd::Opt<double> x;
  hstd::Opt<double> y;
  hstd::Opt<double> width;
  hstd::Opt<double> height;
  hstd::ext::graph::elk::OptionsBase layoutOptions;
};

struct ElkPortVisualAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(ElkPortVisualAttributePayloadBase, (), (), (), (base, data));
  static constexpr std::string_view const unidata_id = "ElkPortVisualAttributePayloadBase";
  hstd::ext::graph::layout::IPortVisualAttributePayload base;
  hstd::ext::graph::elk::ElkPortDataBase data;
};

struct ElkPortLayoutAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(ElkPortLayoutAttributePayloadBase, (), (), (), (base, data));
  static constexpr std::string_view const unidata_id = "ElkPortLayoutAttributePayloadBase";
  hstd::ext::graph::layout::IPortLayoutAttributePayload base;
  hstd::ext::graph::elk::ElkPortDataBase data;
};

struct ElkEdgeVisualAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(ElkEdgeVisualAttributePayloadBase, (), (), (), (base, data));
  static constexpr std::string_view const unidata_id = "ElkEdgeVisualAttributePayloadBase";
  hstd::ext::graph::layout::IEdgeVisualAttributePayload base;
  hstd::ext::graph::elk::ElkEdgeDataBase data;
};

struct ElkEdgeLayoutAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(ElkEdgeLayoutAttributePayloadBase, (), (), (), (base, data));
  static constexpr std::string_view const unidata_id = "ElkEdgeLayoutAttributePayloadBase";
  hstd::ext::graph::layout::IEdgeLayoutAttributePayload base;
  hstd::ext::graph::elk::ElkEdgeDataBase data;
};

struct ElkNodeVisualAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(ElkNodeVisualAttributePayloadBase, (), (), (), (base, data));
  static constexpr std::string_view const unidata_id = "ElkNodeVisualAttributePayloadBase";
  hstd::ext::graph::layout::IVertexVisualAttributePayload base;
  hstd::ext::graph::elk::NodeElkLayoutDataBase data;
};

struct ElkGroupVisualAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(ElkGroupVisualAttributePayloadBase, (), (), (), (base, data));
  static constexpr std::string_view const unidata_id = "ElkGroupVisualAttributePayloadBase";
  hstd::ext::graph::layout::IGroupVisualAttributePayload base;
  hstd::ext::graph::elk::NodeElkLayoutDataBase data;
};

struct ElkNodeLayoutAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(ElkNodeLayoutAttributePayloadBase, (), (), (), (base, data));
  static constexpr std::string_view const unidata_id = "ElkNodeLayoutAttributePayloadBase";
  hstd::ext::graph::layout::IVertexLayoutAttributePayload base;
  hstd::ext::graph::elk::NodeElkLayoutDataBase data;
};

struct ElkGroupLayoutAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(ElkGroupLayoutAttributePayloadBase, (), (), (), (base, data));
  static constexpr std::string_view const unidata_id = "ElkGroupLayoutAttributePayloadBase";
  hstd::ext::graph::layout::IGroupLayoutAttributePayload base;
  hstd::ext::graph::elk::NodeElkLayoutDataBase data;
};

void __unidata_register_hstd_ext_graph_elk(hstd::ext::unidata::UnidataRegistrationGuard& guard);
HSTD_REGISTER_UNIDATA_INIT(__unidata_register_hstd_ext_graph_elk, "hstd.ext.graph.elk", {"builtins", "hstd.ext.graph.layout", "hstd.ext.geometry"})
}
/* clang-format on */
