#pragma once

#include <hstd_cpp_diagram_lib/stdlib/graph_diagram_types.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_types.hpp>

namespace hstd::ext::graph::diagram {

hstd::ext::graph::diagram::DiaCluster graphToDiaCluster(
    hstd::ext::graph::IGraphBase const& graph,
    bool                                preserveOrigin = false);

hstd::ext::graph::IGraphBase diaClusterToGraph(
    hstd::ext::graph::diagram::DiaCluster const& root);

} // namespace hstd::ext::graph::diagram
