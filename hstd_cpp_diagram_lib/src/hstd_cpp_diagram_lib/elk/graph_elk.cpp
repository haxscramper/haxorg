#include "graph_elk.hpp"

#include <hstd_cpp_lib/stdlib/containers/bimap_wrap.hpp>

#include <atomic>
#include <map>
#include <string>
#include <utility>

namespace hstd::ext::graph::elk {

namespace {

struct ShapeLocation {
    std::string description;
};

OptionsBase merge_options(OptionsBase const& initial, OptionsBase const& overrides) {
    OptionsBase result = initial;

    if (!overrides.data.is_null()) {
        Options::init(result);

        if (!overrides.data.is_object()) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot merge ELK layout options: the overriding value "
                    "is {}, but an object or null is required",
                    overrides.data.type_name()));
        }

        for (auto const& [key, value] : overrides.data.items()) {
            result.data.get_ref<json::object_t&>().insert_or_assign(key, value);
        }
    }

    return result;
}

struct State {
    SPtr<layout::LayoutRun> run;

    hstd::ext::Unordered1to1Bimap<Str, VertexID> vertex_ids;
    hstd::ext::Unordered1to1Bimap<Str, EdgeID>   edge_ids;
    hstd::ext::Unordered1to1Bimap<Str, PortID>   port_ids;

    layout::LayoutRun::EdgeIteration iteration;

    explicit State(SPtr<layout::LayoutRun> run)
        : run{std::move(run)}, iteration{this->run.get()} {}

    PortID portId(Str const& id) const { return port_ids.at_right(id); }

    VertexID vertexId(Str const& id) const { return vertex_ids.at_right(id); }

    EdgeID edgeId(Str const& id) const { return edge_ids.at_right(id); }

    Str stableId(PortID const& id) {
        if (!port_ids.contains_right(id)) {
            port_ids.add_unique(run->getGraph()->getPort(id)->getStableId(), id);
        }

        return port_ids.at_left(id);
    }

    Str stableId(VertexID const& id) {
        if (!vertex_ids.contains_right(id)) {
            vertex_ids.add_unique(run->getGraph()->getVertex(id)->getStableId(), id);
        }

        return vertex_ids.at_left(id);
    }

    Str stableId(EdgeID const& id) {
        if (!edge_ids.contains_right(id)) {
            edge_ids.add_unique(run->getGraph()->getEdge(id)->getStableId(), id);
        }

        return edge_ids.at_left(id);
    }

    /// Returns the stable ID of the connected port or the vertex itself.
    Str connectingId(VertexID const& vertex, EdgeID const& edge, bool is_start) {
        if (run->getPorts()->hasPortConnection(vertex, edge, is_start)) {
            return stableId(
                run->getPorts()->getPortForConnection(vertex, edge, is_start));
        } else {
            return stableId(vertex);
        }
    }

    ElkEdgeDataBase collectEdge(EdgeID const& edge) {
        auto const attribute = run->getEdgeVisualAttribute<ElkEdgeVisualAttribute>(edge);

        ElkEdgeDataBase result = attribute->data;
        result.id              = stableId(edge);

        result.source     = std::nullopt;
        result.sourcePort = std::nullopt;
        result.target     = std::nullopt;
        result.targetPort = std::nullopt;

        result.sources = {
            connectingId(run->getGraph()->getSource(edge), edge, true),
        };
        result.targets = {
            connectingId(run->getGraph()->getTarget(edge), edge, false),
        };

        run->message(fmt::format("add edge {}", run->getDebug(edge)));

        return result;
    }

    ElkPortDataBase collectPort(PortID const& port) {
        auto const attribute = run->getPortVisualAttribute<ElkPortVisualAttribute>(port);

        ElkPortDataBase result = attribute->data;
        result.id              = stableId(port);

        run->message(fmt::format("add port {}", run->getDebug(port)));

        return result;
    }

    NodeElkLayoutDataBase collectGroup(VertexID const& id) {
        auto scope = run->begin_scope(fmt::format("node structure for {}", id));

        auto const group = std::dynamic_pointer_cast<ElkGroupVisualAttribute>(
            run->getGroup(id));

        if (group == nullptr) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot collect native ELK group {}: a group without "
                    "an independent layout algorithm must have an "
                    "ElkGroupVisualAttribute",
                    run->getDebug(id)));
        }

        NodeElkLayoutDataBase result = group->data;
        result.id                    = stableId(id);
        result.children.clear();
        result.edges.clear();
        result.ports.clear();

        for (auto const& subgroup : run->getSubGroups(id)) {
            result.children.push_back(collectNode(subgroup));
        }

        for (auto const& vertex : run->getDirectVertices(id)) {
            if (!run->isGroupVertex(vertex)) {
                result.children.push_back(collectNode(vertex));
            }
        }

        for (auto const& edge : iteration.getEdgesForGroup(id)) {
            result.edges.push_back(collectEdge(edge));
        }

        for (auto const& port : run->getPorts()->getPortsForVertex(id)) {
            result.ports.push_back(collectPort(port));
        }

        return result;
    }

    NodeElkLayoutDataBase collectNode(VertexID const& id) {
        NodeElkLayoutDataBase result{};

        if (run->isGroupVertex(id)) {
            auto const group = run->getGroup(id);

            if (group->hasAlgorithm()) {
                run->message(
                    fmt::format(
                        "group {:?} has a layout algorithm", group->getStableId()));

                auto bounds = run->getLayout(id)->getBBox();

                if (auto const padding = group->getOuterPadding()) {
                    bounds = bounds.withOuterPadding(padding.value());
                }

                if (auto const
                        elk_group = std::dynamic_pointer_cast<ElkGroupVisualAttribute>(
                            group)) {
                    result = elk_group->data;
                }

                result.id = stableId(id);
                result.children.clear();
                result.edges.clear();
                result.ports.clear();
                result.x = std::nullopt;
                result.y = std::nullopt;

                NodeElkLayoutData::setSize(result, bounds.width(), bounds.height());
            } else {
                return collectGroup(id);
            }
        } else {
            auto const attribute = run->getVertexVisualAttribute<ElkNodeVisualAttribute>(
                id);

            result    = attribute->data;
            result.id = stableId(id);
            result.children.clear();
            result.edges.clear();
            result.ports.clear();
        }

        for (auto const& port : run->getPorts()->getPortsForVertex(id)) {
            result.ports.push_back(collectPort(port));
        }

        return result;
    }
};

} // namespace

void validate(GraphElkLayoutDataBase const& graph) {
    std::map<Str, ShapeLocation> shapes;
    std::map<Str, Str>           ports;
    std::map<Str, std::string>   edges;

    auto register_shape = [&](Str const& id, std::string description) {
        if (id.empty()) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "{} has an empty ID; ELK nodes and ports require "
                    "nonempty stable IDs",
                    description));
        }

        if (shapes.contains(id)) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "ELK shape ID {:?} is used by both {} and {}; "
                    "node and port IDs must be globally unique",
                    id,
                    shapes.at(id).description,
                    description));
        }

        shapes.insert_or_assign(id, ShapeLocation{.description = std::move(description)});
    };

    auto register_port = [&](ElkPortDataBase const& port, Str const& owner) {
        register_shape(port.id, fmt::format("port {:?} on node {:?}", port.id, owner));

        ports.insert_or_assign(port.id, owner);
    };

    register_shape(graph.id, fmt::format("root graph {:?}", graph.id));

    for (auto const& port : graph.ports) { register_port(port, graph.id); }

    auto collect_nodes = [&](this auto&&                  self,
                             NodeElkLayoutDataBase const& node,
                             Str const&                   parent) -> void {
        register_shape(node.id, fmt::format("node {:?} nested in {:?}", node.id, parent));

        for (auto const& port : node.ports) { register_port(port, node.id); }

        for (auto const& nested : node.children) { self(nested, node.id); }
    };

    for (auto const& node : graph.children) { collect_nodes(node, graph.id); }

    auto require_shape =
        [&](ElkEdgeDataBase const& edge, Str const& endpoint, char const* role) {
            if (!shapes.contains(endpoint)) {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "ELK edge {:?} references unknown {} {:?}; "
                        "the endpoint is not a declared node or port",
                        edge.id,
                        role,
                        endpoint));
            }
        };

    auto require_port =
        [&](ElkEdgeDataBase const& edge, Str const& port, char const* role) {
            if (!ports.contains(port)) {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "ELK edge {:?} references unknown {} {:?}; "
                        "the ID is not a declared port",
                        edge.id,
                        role,
                        port));
            }
        };

    auto validate_edges = [&](Vec<ElkEdgeDataBase> const& collection, Str const& owner) {
        for (auto const& edge : collection) {
            if (edge.id.empty()) {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "An ELK edge in node {:?} has an empty ID; "
                        "each edge requires a stable ID",
                        owner));
            }

            if (edges.contains(edge.id)) {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "ELK edge ID {:?} occurs in both {} and node {:?}; "
                        "edge IDs must be globally unique",
                        edge.id,
                        edges.at(edge.id),
                        owner));
            }

            edges.insert_or_assign(edge.id, fmt::format("node {:?}", owner));

            if (!edge.source.has_value() && edge.sources.empty()) {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "ELK edge {:?} in node {:?} has no source; "
                        "set source or provide at least one entry in sources",
                        edge.id,
                        owner));
            }

            if (!edge.target.has_value() && edge.targets.empty()) {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "ELK edge {:?} in node {:?} has no target; "
                        "set target or provide at least one entry in targets",
                        edge.id,
                        owner));
            }

            if (edge.source.has_value()) {
                require_shape(edge, edge.source.value(), "source");
            }

            if (edge.target.has_value()) {
                require_shape(edge, edge.target.value(), "target");
            }

            if (edge.sourcePort.has_value()) {
                require_port(edge, edge.sourcePort.value(), "source port");
            }

            if (edge.targetPort.has_value()) {
                require_port(edge, edge.targetPort.value(), "target port");
            }

            for (auto const& source : edge.sources) {
                require_shape(edge, source, "source");
            }

            for (auto const& target : edge.targets) {
                require_shape(edge, target, "target");
            }
        }
    };

    validate_edges(graph.edges, graph.id);

    auto validate_node_edges = [&](this auto&&                  self,
                                   NodeElkLayoutDataBase const& node) -> void {
        validate_edges(node.edges, node.id);

        for (auto const& nested : node.children) { self(nested); }
    };

    for (auto const& node : graph.children) { validate_node_edges(node); }
}

namespace detail {

GraphElkLayoutData layout_diagram(
    ElkLayoutManager&              manager,
    GraphElkLayoutData const&      graph,
    SPtr<layout::LayoutRun> const& run) {
    static std::atomic<int> counter{0};
    int const               index = counter.fetch_add(1, std::memory_order_relaxed);

    json const input = hstd::to_json_eval(graph);

    if (run->canTrace()) {
        run->writeAdjacentToTraceFile(
            fmt::format("pre_validate_dump_{}.json", index), input.dump(2));
    }

    validate(graph);

    auto const output = manager.layoutDiagram(input.dump());
    auto const parsed = json::parse(output);

    if (run->canTrace()) {
        run->writeAdjacentToTraceFile(
            fmt::format("post_layout_dump_{}.json", index), parsed.dump(2));
    }

    return hstd::from_json_eval<GraphElkLayoutData>(parsed);
}

layout::IPlacementAlgorithm::Result run_single_layout(
    SPtr<layout::LayoutRun> const&       run,
    SPtr<ElkLayoutManager> const&        manager,
    ElkLayoutAlgorithmPayloadBase const& configuration,
    VertexID const&                      root_id) {
    if (manager == nullptr) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot execute ELK layout for group {}: "
                "the layout manager is null",
                run->getDebug(root_id)));
    }

    State state{run};

    run->message("collecting nodes for the ELK layout");

    auto const root = state.collectGroup(root_id);
    state.iteration.validateLeftoverEdges();

    GraphElkLayoutData input;
    input.id     = root.id;
    input.x      = configuration.x.has_value() ? configuration.x : root.x;
    input.y      = configuration.y.has_value() ? configuration.y : root.y;
    input.width  = configuration.width.has_value() ? configuration.width : root.width;
    input.height = configuration.height.has_value() ? configuration.height : root.height;
    input.layoutOptions = merge_options(root.layoutOptions, configuration.layoutOptions);
    input.children      = root.children;
    input.edges         = root.edges;
    input.ports         = root.ports;
    input.labels        = root.labels;

    auto const output = manager->layoutDiagram(input, run);

    layout::IPlacementAlgorithm::Result result;

    auto collect_edge = [&](ElkEdgeDataBase const& edge) {
        EdgeID const id = state.edgeId(edge.id);

        run->message(fmt::format("aux edge {}", run->getDebug(id)));

        auto attribute  = std::make_shared<ElkEdgeLayoutAttribute>();
        attribute->data = edge;
        attribute->validate();

        result.edges.insert_or_assign(id, std::move(attribute));
    };

    auto collect_port = [&](ElkPortDataBase const& port) {
        PortID const id = state.portId(port.id);

        run->message(fmt::format("aux port {}", run->getDebug(id)));

        auto attribute  = std::make_shared<ElkPortLayoutAttribute>();
        attribute->data = port;

        result.ports.insert_or_assign(id, std::move(attribute));
    };

    auto collect_node = [&](this auto&& self, NodeElkLayoutDataBase const& node) -> void {
        VertexID const id = state.vertexId(node.id);
        NodeElkLayoutData::validate(node);

        if (run->isGroupVertex(id)) {
            auto const group = run->getGroup(id);

            if (group->hasAlgorithm()) {
                auto bounds = node_bounds(node);

                if (auto const padding = group->getOuterPadding()) {
                    bounds = bounds.withInnerPadding(padding.value());
                }

                auto previous = run->getLayout<layout::IGroupLayoutAttribute>(id);

                previous->setBBox(bounds);
                result.vertices.insert_or_assign(id, previous);
            } else {
                auto attribute  = std::make_shared<ElkGroupLayoutAttribute>();
                attribute->data = node;
                result.vertices.insert_or_assign(id, std::move(attribute));

                for (auto const& nested : node.children) { self(nested); }

                for (auto const& edge : node.edges) { collect_edge(edge); }
            }
        } else {
            auto attribute  = std::make_shared<ElkNodeLayoutAttribute>();
            attribute->data = node;
            result.vertices.insert_or_assign(id, std::move(attribute));
        }

        for (auto const& port : node.ports) { collect_port(port); }
    };

    for (auto const& node : output.children) { collect_node(node); }

    for (auto const& edge : output.edges) { collect_edge(edge); }

    for (auto const& port : output.ports) { collect_port(port); }

    auto root_layout                = std::make_shared<ElkGroupLayoutAttribute>();
    root_layout->data.id            = output.id;
    root_layout->data.x             = output.x.value_or(0.0);
    root_layout->data.y             = output.y.value_or(0.0);
    root_layout->data.width         = output.width;
    root_layout->data.height        = output.height;
    root_layout->data.layoutOptions = output.layoutOptions;
    root_layout->data.children      = output.children;
    root_layout->data.edges         = output.edges;
    root_layout->data.ports         = output.ports;
    root_layout->data.labels        = output.labels;
    root_layout->validate();

    result.vertices.insert_or_assign(root_id, std::move(root_layout));

    return result;
}

SPtr<ElkGroupVisualAttribute> new_root_graph(
    SPtr<layout::LayoutRun> run,
    Str const&              name) {
    auto group     = std::make_shared<ElkGroupVisualAttribute>(run, name);
    auto algorithm = std::make_shared<ElkLayoutAlgorithm>(std::move(run));

    Options::set(
        algorithm->layoutOptions,
        "org.eclipse.elk.hierarchyHandling",
        "INCLUDE_CHILDREN");

    group->setAlgorithm(std::move(algorithm));
    return group;
}

} // namespace detail
} // namespace hstd::ext::graph::elk
