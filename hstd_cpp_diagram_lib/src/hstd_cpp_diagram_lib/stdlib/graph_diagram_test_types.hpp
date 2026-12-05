// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/system/reflection.hpp>
#include <boost/variant/recursive_wrapper.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_diagram_types.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/geometry/geometry_test_types.hpp>
namespace hstd::ext::graph::diagram_test {
struct DiagramTest {
  BOOST_DESCRIBE_CLASS(DiagramTest, (), (), (), (diagram, checks));
  static constexpr std::string_view const unidata_id = "DiagramTest";
  hstd::ext::graph::diagram::DiaCluster diagram;
  hstd::Vec<hstd::ext::geometry_test::GeometryCheck> checks;
};

void __unidata_register_hstd_ext_graph_diagram_test(hstd::ext::unidata::UnidataRegistrationGuard& guard);
HSTD_REGISTER_UNIDATA_INIT(__unidata_register_hstd_ext_graph_diagram_test, "hstd.ext.graph.diagram_test", {"builtins", "hstd.ext.geometry_test", "hstd.ext.graph.diagram"})
}
/* clang-format on */
