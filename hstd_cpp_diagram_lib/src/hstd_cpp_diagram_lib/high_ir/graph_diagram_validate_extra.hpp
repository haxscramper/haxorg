#include <boost/outcome/result.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_diagram_test_types.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry_test.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry_test_ir.hpp>
#include <hstd_cpp_lib/stdlib/Filesystem.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>


namespace hstd::ext::graph::diagram {
hstd::ext::geometry::GeometryElementListResult diagramGeometryElements(
    graph::diagram::DiaCluster const& root);

hstd::ext::geometry::GeometryValidationErrors runSpec(
    hstd::ext::graph::diagram_test::DiagramTest const& test,
    hstd::Opt<hstd::fs::path> const&                   debug_dir = std::nullopt);
} // namespace hstd::ext::graph::diagram
