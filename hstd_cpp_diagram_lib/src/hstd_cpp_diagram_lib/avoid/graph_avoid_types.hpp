// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/system/reflection.hpp>
#include <boost/variant/recursive_wrapper.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_types.hpp>
namespace hstd::ext::graph::avoid {
enum class EdgeVisibility : short int { LEFT, RIGHT, TOP, BOTTOM, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::graph::avoid::EdgeVisibility)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::avoid::EdgeVisibility, LEFT)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::avoid::EdgeVisibility, RIGHT)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::avoid::EdgeVisibility, TOP)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::avoid::EdgeVisibility, BOTTOM)
BOOST_DESCRIBE_ENUM_END(hstd::ext::graph::avoid::EdgeVisibility)
struct PortVisualAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(PortVisualAttributePayloadBase, (), (), (), (visibility, edge_offset));
  static constexpr std::string_view const unidata_id = "PortVisualAttributePayloadBase";
  hstd::ext::graph::avoid::EdgeVisibility visibility;
  hstd::Opt<double> edge_offset;
};

struct PortLayoutAttributePayloadBase {
  enum class Placement : short int { Unspecified, Proportional, Absolute, };
  BOOST_DESCRIBE_NESTED_ENUM(Placement, Unspecified, Proportional, Absolute)
  BOOST_DESCRIBE_CLASS(PortLayoutAttributePayloadBase, (), (), (), (base
                                                                    , visibility
                                                                    , placement
                                                                    , xOffset
                                                                    , yOffset
                                                                    , width
                                                                    , height));
  static constexpr std::string_view const unidata_id = "PortLayoutAttributePayloadBase";
  hstd::ext::graph::layout::IPortLayoutAttributePayload base;
  hstd::ext::graph::avoid::EdgeVisibility visibility;
  hstd::ext::graph::avoid::PortLayoutAttributePayloadBase::Placement placement;
  double xOffset;
  double yOffset;
  double width = 1.0;
  double height = 1.0;
};

struct EdgeLayoutAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(EdgeLayoutAttributePayloadBase, (), (), (), (base));
  static constexpr std::string_view const unidata_id = "EdgeLayoutAttributePayloadBase";
  hstd::ext::graph::layout::IEdgeLayoutAttributePayload base;
};

void __unidata_register_hstd_ext_graph_avoid(hstd::ext::unidata::UnidataRegistrationGuard& guard);
HSTD_REGISTER_UNIDATA_INIT(__unidata_register_hstd_ext_graph_avoid, "hstd.ext.graph.avoid", {"builtins", "hstd.ext.graph.layout"})
}
/* clang-format on */
