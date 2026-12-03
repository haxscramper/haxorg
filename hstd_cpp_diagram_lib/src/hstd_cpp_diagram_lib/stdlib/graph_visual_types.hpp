// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/system/reflection.hpp>
#include <boost/variant/recursive_wrapper.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_lib/geometry/hstd_visual.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_unidata_base.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
namespace hstd::ext::graph::layout {
struct IPortLayoutAttributePayload {
  BOOST_DESCRIBE_CLASS(IPortLayoutAttributePayload, (), (), (), (bbox, group));
  static constexpr std::string_view const unidata_id = "IPortLayoutAttributePayload";
  hstd::ext::geometry::Rect bbox;
  hstd::ext::visual::VisGroup group;
};

struct IEdgeLayoutAttributePayload {
  BOOST_DESCRIBE_CLASS(IEdgeLayoutAttributePayload, (), (), (), (path, group));
  static constexpr std::string_view const unidata_id = "IEdgeLayoutAttributePayload";
  hstd::ext::geometry::Path path;
  hstd::ext::visual::VisGroup group;
};

struct IVertexLayoutAttributePayload {
  BOOST_DESCRIBE_CLASS(IVertexLayoutAttributePayload, (), (), (), (bbox, group));
  static constexpr std::string_view const unidata_id = "IVertexLayoutAttributePayload";
  hstd::ext::geometry::Rect bbox;
  hstd::ext::visual::VisGroup group;
};

struct IGroupLayoutAttributePayload {
  BOOST_DESCRIBE_CLASS(IGroupLayoutAttributePayload, (), (), (), (bbox, group));
  static constexpr std::string_view const unidata_id = "IGroupLayoutAttributePayload";
  hstd::ext::geometry::Rect bbox;
  hstd::ext::visual::VisGroup group;
};

struct IGroupVisualAttributePayload {
  BOOST_DESCRIBE_CLASS(IGroupVisualAttributePayload, (), (), (), (algorithm_payload, outer_padding));
  static constexpr std::string_view const unidata_id = "IGroupVisualAttributePayload";
  hstd::ext::unidata::UniAny algorithm_payload;
  hstd::Opt<hstd::ext::geometry::Padding> outer_padding;
};

struct IPortVisualAttributePayload {
  BOOST_DESCRIBE_CLASS(IPortVisualAttributePayload, (), (), (), ());
  static constexpr std::string_view const unidata_id = "IPortVisualAttributePayload";
};

struct IEdgeVisualAttributePayload {
  BOOST_DESCRIBE_CLASS(IEdgeVisualAttributePayload, (), (), (), ());
  static constexpr std::string_view const unidata_id = "IEdgeVisualAttributePayload";
};

struct IVertexVisualAttributePayload {
  BOOST_DESCRIBE_CLASS(IVertexVisualAttributePayload, (), (), (), ());
  static constexpr std::string_view const unidata_id = "IVertexVisualAttributePayload";
};

void __unidata_register_hstd_ext_graph_layout(hstd::ext::unidata::UnidataRegistrationGuard& guard);
HSTD_REGISTER_UNIDATA_INIT(__unidata_register_hstd_ext_graph_layout, "hstd.ext.graph.layout", {"builtins", "hstd.ext.visual", "hstd.ext.geometry"})
}
/* clang-format on */
