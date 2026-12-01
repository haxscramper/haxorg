#include "graph_diagram_validate_extra.hpp"
#include <hstd_cpp_diagram_lib/high_ir/graph_diagram.hpp>
#include <hstd_cpp_diagram_lib/visual_factory.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry_serde.hpp>
#include <hstd_cpp_lib/graph/graph_base.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_serde_json_interop.hpp>
#include <hstd_cpp_lib/stdlib/ExceptionSerde.hpp>
#include <hstd_cpp_lib/stdlib/containers/MapSerde.hpp>
#include <hstd_cpp_lib/stdlib/containers/OutcomeSerde.hpp>
#include <hstd_cpp_lib/stdlib/containers/VariantSerde.hpp>


#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry_serde.hpp>
#include <hstd_cpp_lib/stdlib/formatting/Formatter.hpp>

#include <string>
#include <unordered_set>
#include <utility>

namespace hstd {
template <>
struct JsonSerde<ext::geometry::GeometryError>
    : public JsonSerdeHexception<ext::geometry::GeometryError> {};


template <>
struct JsonSerde<ext::geometry_test::GeometryCheck>
    : public JsonSerdeProtobufValue<ext::geometry_test::GeometryCheck> {};
} // namespace hstd

namespace hstd::ext::graph::diagram {
namespace {

namespace geometry = hstd::ext::geometry;

struct Offset {
    double x = 0.0;
    double y = 0.0;
};

using ElementIds = std::unordered_set<std::string>;

geometry::GeometryElementListResult failure(std::string const& message) {
    return boost::outcome_v2::failure(geometry::GeometryError::init(message));
}

bool registerId(ElementIds& ids, std::string const& id) { return ids.insert(id).second; }

hstd::ext::geometry::Rect translateRect(
    hstd::ext::geometry::Rect const& input,
    Offset                           offset) {
    hstd::ext::geometry::Rect result = input;
    result.setMinX(input.min_x() + offset.x);
    result.setMinY(input.min_y() + offset.y);
    return result;
}

void translatePoint(hstd::ext::geometry::Point& point, Offset offset) {
    point.setX(point.x() + offset.x);
    point.setY(point.y() + offset.y);
}

hstd::ext::geometry::Path translatePath(
    hstd::ext::geometry::Path const& input,
    Offset                           offset) {
    hstd::ext::geometry::Path result = input;

    using CK = hstd::ext::geometry::Path::CommandType;

    for (auto& command : result.commands) {
        switch (command.type) {
            case CK::QuadTo: translatePoint(command.p3, offset); [[fallthrough]];
            case CK::CubicTo: translatePoint(command.p2, offset); [[fallthrough]];
            case CK::LineTo:
            case CK::MoveTo: translatePoint(command.p1, offset); [[fallthrough]];
            case CK::CloseSubpath: break;
        }
    }

    return result;
}

geometry::GeometryElement makeRectElement(
    std::string const&               id,
    hstd::ext::geometry::Rect const& rect) {
    return geometry::GeometryElement{
        .id    = id,
        .shape = hstd::serde::read_serde<geometry::Rect>(rect),
    };
}

geometry::GeometryElement makePathElement(
    std::string const&               id,
    hstd::ext::geometry::Path const& path) {
    return geometry::GeometryElement{
        .id    = id,
        .shape = hstd::serde::read_serde<geometry::Path>(path),
    };
}

boost::outcome_v2::result<void, geometry::GeometryError> appendCluster(
    graph::diagram::DiaCluster const& cluster,
    Offset                            parentOffset,
    bool                              isRoot,
    ElementIds&                       ids,
    geometry::GeometryElementList&    output) {
    // TODO: It should be possible to move a large portion of the validation rules to
    // the unidata annotations instead of keeping them here.
    if (cluster.id.empty()) {
        return boost::outcome_v2::failure(
            geometry::GeometryError::init("Diagram cluster has an empty ID"));
    }

    if (!registerId(ids, cluster.id)) {
        return boost::outcome_v2::failure(
            geometry::GeometryError::init(
                hstd::fmt("Duplicate diagram geometry ID '{}'", cluster.id)));
    }

    if (!cluster.bbox.has_value()) {
        return boost::outcome_v2::failure(
            geometry::GeometryError::init(
                hstd::fmt("Diagram cluster '{}' does not define bbox", cluster.id)));
    }

    auto absoluteClusterRect = translateRect(cluster.bbox.value(), parentOffset);

    output.push_back(makeRectElement(cluster.id, absoluteClusterRect));

    Offset clusterContentOffset{
        .x = absoluteClusterRect.min_x(),
        .y = absoluteClusterRect.min_y(),
    };

    for (auto const& node : cluster.nodes) {
        if (node.id.empty()) {
            return boost::outcome_v2::failure(
                geometry::GeometryError::init(
                    hstd::fmt(
                        "Cluster '{}' contains a node with an empty ID", cluster.id)));
        }

        if (!registerId(ids, node.id)) {
            return boost::outcome_v2::failure(
                geometry::GeometryError::init(
                    hstd::fmt("Duplicate diagram geometry ID '{}'", node.id)));
        }

        if (!node.bbox.has_value()) {
            return boost::outcome_v2::failure(
                geometry::GeometryError::init(
                    hstd::fmt("Diagram node '{}' does not define bbox", node.id)));
        }

        output.push_back(makeRectElement(
            node.id, translateRect(node.bbox.value(), clusterContentOffset)));
    }

    for (auto const& edge : cluster.edges) {
        if (edge.id.empty()) {
            return boost::outcome_v2::failure(
                geometry::GeometryError::init(
                    hstd::fmt(
                        "Cluster '{}' contains an edge with an empty ID", cluster.id)));
        }

        if (!registerId(ids, edge.id)) {
            return boost::outcome_v2::failure(
                geometry::GeometryError::init(
                    hstd::fmt("Duplicate diagram geometry ID '{}'", edge.id)));
        }

        if (!edge.path.has_value()) {
            return boost::outcome_v2::failure(
                geometry::GeometryError::init(
                    hstd::fmt("Diagram edge '{}' does not define path", edge.id)));
        }

        output.push_back(makePathElement(
            edge.id, translatePath(edge.path.value(), clusterContentOffset)));
    }

    for (auto const& nested : cluster.nested) {
        auto result = appendCluster(nested, clusterContentOffset, false, ids, output);

        if (!result) { return result; }
    }

    return boost::outcome_v2::success();
}

} // namespace

hstd::ext::geometry::GeometryElementListResult hstd::ext::graph::diagram::
    diagramGeometryElements(graph::diagram::DiaCluster const& root) {
    geometry::GeometryElementList result;
    ElementIds                    ids;

    auto conversion = appendCluster(root, Offset{}, true, ids, result);

    if (!conversion) { return boost::outcome_v2::failure(conversion.error()); }

    return result;
}

hstd::ext::geometry::GeometryValidationErrors hstd::ext::graph::diagram::runSpec(
    hstd::ext::graph::diagram_test::DiagramTest const& test,
    hstd::Opt<hstd::fs::path> const&                   debug_dir) {
    auto proto_layout = hstd::ext::graph::diagram::diaClusterToGraph(test.diagram);

    if (debug_dir) {
        hstd::writeFile(
            debug_dir.value() / "pre-layout-graph.json",
            hstd::to_json_eval(proto_layout).dump(2));
    }

    auto graph = std::make_shared<hstd::ext::graph::TrivialGraphBase>();
    hstd::ext::graph::VisualFactory factory{graph};

    if (debug_dir) { factory.setTraceFile(debug_dir.value() / "serial.log"); }
    graph->readSerial(&proto_layout, &factory);

    if (debug_dir) { factory.run->setTraceFile(debug_dir.value() / "layout.log"); }

    factory.run->runFullLayout();

    if (debug_dir) {
        auto visual = factory.run->getVisual();
        hstd::writeFile(
            debug_dir.value() / "visual.json", hstd::to_json_eval(visual).dump(2));

        hstd::writeFile(
            debug_dir.value() / "visual.svg",
            hstd::ext::visual::toSvg(visual, /*debug=*/false).to_string());
    }

    auto result = std::make_unique<hstd::ext::graph::IGraphBase>();
    graph->writeSerial(result.get());

    if (debug_dir) {
        hstd::writeFile(
            debug_dir.value() / "post-layout-graph.json", hstd::to_json_eval(*result));
    }

    auto simplified_result = hstd::ext::graph::diagram::graphToDiaCluster(*result);

    if (debug_dir) {
        hstd::writeFile(
            debug_dir.value() / "post-layout-diagram.json",
            hstd::to_json_eval(simplified_result).dump(2));
    }

    auto elements = diagramGeometryElements(simplified_result);

    if (debug_dir) {
        hstd::writeFile(
            debug_dir.value() / "diagram-elements.json",
            hstd::to_json_eval(elements).dump(2));
    }

    auto validated = validateGeometry(
        elements,
        hstd::serde::read_serde<hstd::Vec<hstd::ext::geometry_test::GeometryCheck>>(
            test.checks));

    if (debug_dir) {
        hstd::writeFile(
            debug_dir.value() / "validated.json", hstd::to_json_eval(validated).dump(2));
    }

    return validated;
}


} // namespace hstd::ext::graph::diagram
