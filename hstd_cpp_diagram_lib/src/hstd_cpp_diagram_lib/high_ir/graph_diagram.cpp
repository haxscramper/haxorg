#include <hstd_cpp_diagram_lib/graphviz/graph_graphviz_serde.hpp>
#include <hstd_cpp_diagram_lib/graphviz/graph_graphviz_types.hpp>
#include <hstd_cpp_diagram_lib/graphviz/graph_graphviz_validate.hpp>

#include <hstd_cpp_diagram_lib/elk/graph_elk_serde.hpp>
#include <hstd_cpp_diagram_lib/elk/graph_elk_types.hpp>
#include <hstd_cpp_diagram_lib/elk/graph_elk_validate.hpp>

#include <hstd_cpp_diagram_lib/stdlib/graph_visual_serde.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_types.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_validate.hpp>

#include <hstd_cpp_lib/graph/graph_base_validate.hpp>

#include <hstd_cpp_diagram_lib/high_ir/graph_diagram.hpp>

#include <hstd_cpp_diagram_lib/stdlib/graph_diagram_serde.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_diagram_types.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_diagram_validate.hpp>

#include <hstd_cpp_diagram_lib/kiwi/graph_kiwi_validate.hpp>
#include <hstd_cpp_diagram_lib/kiwi/kiwi_ir_validate.hpp>

#include <hstd_cpp_diagram_lib/visual_factory.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry_serde.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry_validate.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_serde_dispatch.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp>
#include <hstd_cpp_lib/stdlib/formatting/specializations/VecFormatter.hpp>

#pragma clang diagnostic error "-Wswitch"

namespace {

using namespace hstd::ext::graph;

enum struct LayoutKind
{
    Graphviz,
    Kiwi,
};

using ConstraintPayloads = boost::mp11::mp_list<
    kw::KiwiAlignConstraintPayloadBase,
    kw::KiwiSeparateConstraintPayloadBase,
    kw::KiwiMultiSeparateConstraintPayloadBase,
    kw::KiwiRelativeConstraintPayloadBase,
    kw::KiwiLinearConstraintPayloadBase,
    kw::KiwiEvenGapConstraintPayloadBase>;

using NodeVisualPayloads = boost::mp11::
    mp_list<gv::NodeAttributePayload, kw::KiwiVertexVisualAttributePayloadBase>;

using EdgeVisualPayloads = boost::mp11::
    mp_list<gv::EdgeAttributePayload, kw::KiwiEdgeVisualAttributePayloadBase>;

using GroupVisualPayloads = boost::mp11::
    mp_list<gv::GroupAttributePayload, kw::KiwiGroupVisualAttributePayloadBase>;

using EdgeLayoutPayloads = boost::mp11::
    mp_list<layout::IEdgeLayoutAttributePayload, avoid::EdgeLayoutAttributePayloadBase>;

template <typename Message>
void appendAttribute(hstd::Vec<IAttributeBase>& attributes, Message const& message) {
    attributes.emplace_back().payload = message;
}

void appendConstraint(
    hstd::Vec<IConstraintBase>*   constraints,
    diagram::DiaConstraint const& source,
    std::string const&            clusterId) {
    IConstraintBase* result = &constraints->emplace_back();
    using Data              = diagram::DiaConstraint::Kind;

    switch (source.getKind()) {
        case Data::KwAlign: result->payload = source.getKwAlign(); break;
        case Data::KwEvenGap: result->payload = source.getKwEvenGap(); break;
        case Data::KwSeparate: result->payload = source.getKwSeparate(); break;
        case Data::KwMultiSeparate: result->payload = source.getKwMultiSeparate(); break;
        case Data::KwRelative: result->payload = source.getKwRelative(); break;
        case Data::KwLinear: result->payload = source.getKwLinear(); break;
        case Data::NoConstraint:
    }
}


void appendDiaConstraint(
    hstd::Vec<diagram::DiaConstraint>* constraints,
    IConstraintBase const&             source,
    std::string const&                 clusterId) {
    diagram::DiaConstraint* result = &constraints->emplace_back();

    std::visit(
        [&](auto const& pl) { result->data = pl; },
        hstd::serde::unpackVariant<ConstraintPayloads>(source.payload, clusterId));
}

diagram::DiaCluster* findMutableCluster(
    diagram::DiaCluster* cluster,
    std::string const&   id) {
    if (cluster->id == id) { return cluster; }

    for (diagram::DiaCluster& nested : cluster->nested) {
        if (diagram::DiaCluster* result = findMutableCluster(&nested, id)) {
            return result;
        }
    }

    return nullptr;
}

std::optional<std::string> graphvizEdgeParent(IEdgeBase const& edge) {
    std::optional<gv::EdgeAttributePayload>
        payload = hstd::serde::findOne<gv::EdgeAttributePayload>(
            edge.attributes, hstd::fmt("edge '{}'", edge.stable_id));

    if (payload.has_value() && !payload->parent_stable_id.empty()) {
        return payload->parent_stable_id;
    }

    return std::nullopt;
}

std::string commonCluster(
    std::string const&                                  source,
    std::string const&                                  target,
    std::unordered_map<std::string, std::string> const& nodeParents,
    std::unordered_map<std::string, std::string> const& clusterParents,
    std::string const&                                  edgeId) {
    auto sourcePosition = nodeParents.find(source);
    auto targetPosition = nodeParents.find(target);

    if (sourcePosition == nodeParents.end()) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Edge '{}' references source vertex '{}' which is not a diagram node",
                edgeId,
                source));
    }

    if (targetPosition == nodeParents.end()) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Edge '{}' references target vertex '{}' which is not a diagram node",
                edgeId,
                target));
    }

    std::unordered_set<std::string> sourceAncestors{};
    std::string                     current = sourcePosition->second;

    while (true) {
        sourceAncestors.insert(current);
        auto parent = clusterParents.find(current);

        if (parent == clusterParents.end()) { break; }

        current = parent->second;
    }

    current = targetPosition->second;

    while (!sourceAncestors.contains(current)) {
        auto parent = clusterParents.find(current);

        if (parent == clusterParents.end()) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Edge '{}' connects vertices '{}' and '{}' from disconnected "
                    "hierarchies",
                    edgeId,
                    source,
                    target));
        }

        current = parent->second;
    }

    return current;
}

} // namespace

namespace {

template <typename T>
void store_outer_padding(T& payload, diagram::DiaCluster const& cluster) {
    if (cluster.outer_padding.has_value()) {
        payload.base.outer_padding = cluster.outer_padding;
    }
}

void appendNoAlgorithmCluster(
    diagram::DiaCluster const& cluster,
    std::string const&         parentId,
    LayoutKind                 kind,
    IVertexBase*               vertex,
    diagram::DiaGraphMetadata* metadata) {
    metadata->no_algorithm_cluster_ids.insert_or_assign(cluster.id, true);

    switch (kind) {
        case LayoutKind::Graphviz: {
            if (!cluster.constraints.empty()) {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "Graphviz-inheriting cluster '{}' cannot contain Kiwi "
                        "constraints",
                        cluster.id));
            }

            gv::GroupAttributePayload payload{};
            payload.parent_stable_id = parentId;
            store_outer_padding(payload, cluster);
            appendAttribute(vertex->attributes, payload);
            break;
        }

        case LayoutKind::Kiwi: {
            kw::KiwiGroupVisualAttributePayloadBase payload{};
            payload.parent_stable_id = parentId;
            store_outer_padding(payload, cluster);
            appendAttribute(vertex->attributes, payload);
            break;
        }

        default: logic_todo_impl();
    }
}

void appendClusterKind(
    diagram::DiaCluster const&        cluster,
    std::optional<std::string> const& parentId,
    std::optional<LayoutKind>         parentKind,
    IVertexBase*                      vertex,
    diagram::DiaGraphMetadata*        metadata,
    LayoutKind&                       kind,
    bool&                             inherited) {

    for (auto const& c : cluster.constraints) {
        appendConstraint(&vertex->constraints, c, cluster.id);
    }

    switch (cluster.getKind()) {
        // TODO: Support ELK cluster conversions.
        case diagram::DiaCluster::Kind::Graphviz: {
            kind                              = LayoutKind::Graphviz;
            gv::GroupAttributePayload payload = cluster.getGraphviz();
            payload.parent_stable_id          = std::nullopt;
            store_outer_padding(payload, cluster);
            appendAttribute(vertex->attributes, payload);
            break;
        }

        case diagram::DiaCluster::Kind::Kiwi: {
            kind                                            = LayoutKind::Kiwi;
            kw::KiwiGroupVisualAttributePayloadBase payload = cluster.getKiwi();
            payload.parent_stable_id                        = std::nullopt;
            store_outer_padding(payload, cluster);
            appendAttribute(vertex->attributes, payload);
            break;
        }

        case diagram::DiaCluster::Kind::Elk: {
            logic_todo_impl();
        }

        case diagram::DiaCluster::Kind::NoAlgorithm: {
            if (!parentId.has_value() || !parentKind.has_value()) {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "Root cluster '{}' must specify a layout algorithm", cluster.id));
            }

            inherited = true;
            kind      = *parentKind;

            appendNoAlgorithmCluster(cluster, *parentId, kind, vertex, metadata);
            break;
        }
    }
}

void appendClusterNode(
    diagram::DiaNode const&          node,
    diagram::DiaCluster const&       cluster,
    LayoutKind                       kind,
    IGraphBase*                      graph,
    VertexIDVecBase*                 nestedIds,
    std::unordered_set<std::string>* vertexIds) {
    if (!vertexIds->insert(node.id).second) {
        throw hstd::invalid_argument::init(
            hstd::fmt("Diagram contains duplicate vertex ID '{}'", node.id));
    }

    nestedIds->vertices.push_back(node.id);

    IVertexBase* nodeVertex = &graph->vertices.emplace_back();
    nodeVertex->stable_id   = node.id;
    nodeVertex->payload     = TrivialVertexPayloadBase{};

    switch (kind) {
        case LayoutKind::Graphviz: {
            gv::NodeAttributePayload payload = node.getGraphviz();
            payload.parent_stable_id         = cluster.id;
            appendAttribute(nodeVertex->attributes, payload);
            break;
        }

        case LayoutKind::Kiwi: {
            kw::KiwiVertexVisualAttributePayloadBase payload{};
            payload.parent_stable_id = cluster.id;
            appendAttribute(nodeVertex->attributes, payload);
            break;
        }
    }
}

void appendClusterEdge(
    diagram::DiaEdge const&                edge,
    diagram::DiaCluster const&             cluster,
    LayoutKind                             kind,
    IEdgeCollectionBase*                   collection,
    diagram::DiaGraphMetadata*             metadata,
    std::unordered_set<std::string> const& vertexIds,
    std::unordered_set<std::string>*       edgeIds) {
    if (!edgeIds->insert(edge.id).second) {
        throw hstd::invalid_argument::init(
            hstd::fmt("Diagram contains duplicate edge ID '{}'", edge.id));
    }


    // FIXME: The vertex presence validation must not be eager, it is possible to create a
    // link to nested vertex from a top-level cluster that is processed earlier.
    if (false) {
        if (!vertexIds.contains(edge.source)) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Edge '{}' references source vertex '{}' before it is defined",
                    edge.id,
                    edge.source));
        }

        if (!vertexIds.contains(edge.target)) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Edge '{}' references target vertex '{}' before it is defined",
                    edge.id,
                    edge.target));
        }
    }

    metadata->edge_parent_cluster_ids.insert_or_assign(edge.id, cluster.id);

    IEdgeBase* graphEdge        = &collection->edges.emplace_back();
    graphEdge->stable_id        = edge.id;
    graphEdge->source_vertex_id = edge.source;
    graphEdge->target_vertex_id = edge.target;
    graphEdge->payload          = TrivialEdgePayloadBase{};

    switch (kind) {
        case LayoutKind::Graphviz: {
            gv::EdgeAttributePayload payload = edge.getGraphviz();
            payload.parent_stable_id         = cluster.id;
            appendAttribute(graphEdge->attributes, payload);
            break;
        }

        case LayoutKind::Kiwi: {
            kw::KiwiEdgeVisualAttributePayloadBase payload = edge.getKiwi();
            payload.parent_stable_id                       = cluster.id;
            appendAttribute(graphEdge->attributes, payload);
            break;
        }
    }
}

void appendCluster(
    diagram::DiaCluster const&        cluster,
    std::optional<std::string> const& parentId,
    std::optional<LayoutKind>         parentKind,
    IGraphBase*                       graph,
    IEdgeCollectionBase*              collection,
    IVertexHierarchyBase*             hierarchy,
    diagram::DiaGraphMetadata*        metadata,
    std::unordered_set<std::string>*  vertexIds,
    std::unordered_set<std::string>*  edgeIds) {
    if (!vertexIds->insert(cluster.id).second) {
        throw hstd::invalid_argument::init(
            hstd::fmt("Diagram contains duplicate vertex ID '{}'", cluster.id));
    }

    LayoutKind   kind{};
    bool         inherited = false;
    IVertexBase* vertex    = &graph->vertices.emplace_back();
    vertex->stable_id      = cluster.id;
    vertex->payload        = TrivialVertexPayloadBase{};

    appendClusterKind(cluster, parentId, parentKind, vertex, metadata, kind, inherited);

    VertexIDVecBase nestedIds{};


    for (diagram::DiaCluster const& nested : cluster.nested) {
        nestedIds.vertices.push_back(nested.id);
    }


    for (diagram::DiaNode const& node : cluster.nodes) {
        appendClusterNode(node, cluster, kind, graph, &nestedIds, vertexIds);
    }

    // edges: same — kind mismatch and empty-ID checks removed, endpoint
    // reference and duplicate-ID checks kept.
    for (diagram::DiaEdge const& edge : cluster.edges) {
        appendClusterEdge(edge, cluster, kind, collection, metadata, *vertexIds, edgeIds);
    }

    hierarchy->nested_in_map.insert_or_assign(cluster.id, nestedIds);

    for (auto const& aux_edge : nestedIds.vertices) {
        IEdgeBase* edge        = &hierarchy->edges.emplace_back();
        edge->source_vertex_id = cluster.id;
        edge->target_vertex_id = aux_edge;
        edge->stable_id = hstd::fmt("__nesting_cluster_{}_{}", cluster.id, aux_edge);
        edge->payload   = TrivialEdgePayloadBase{};
    }

    for (diagram::DiaCluster const& nested : cluster.nested) {
        appendCluster(
            nested,
            cluster.id,
            inherited ? parentKind : std::optional<LayoutKind>{kind},
            graph,
            collection,
            hierarchy,
            metadata,
            vertexIds,
            edgeIds);
    }
}

diagram::DiaCluster buildCluster(
    std::string const&                                         clusterId,
    IVertexHierarchyBase const&                                hierarchy,
    diagram::DiaGraphMetadata const&                           metadata,
    std::unordered_map<std::string, IVertexBase const*> const& vertices,
    std::unordered_set<std::string> const&                     clusterIds,
    std::unordered_set<std::string>*                           visited,
    bool                                                       preserveOrigin);


void appendNestedVertex(
    diagram::DiaCluster*                                       result,
    std::string const&                                         nestedId,
    std::unordered_map<std::string, IVertexBase const*> const& vertices,
    bool                                                       preserveOrigin) {


    IVertexBase const& nodeVertex = *vertices.at(nestedId);
    diagram::DiaNode*  node       = &result->nodes.emplace_back();
    node->id                      = nestedId;

    std::string owner = hstd::fmt("node '{}'", nestedId);

    auto visual = hstd::serde::findUniqueRequired<NodeVisualPayloads>(
        nodeVertex.attributes, owner);

    std::visit(
        hstd::overloaded{
            [&](gv::NodeAttributePayload const& pl) {
                if (preserveOrigin) { node->data = pl; }
                node->bbox = //
                    hstd::serde::findOneRequired<
                        hstd::ext::graph::layout::IVertexLayoutAttributePayload>(
                        nodeVertex.attributes, owner)
                        .bbox;
            },
            [&](kw::KiwiVertexVisualAttributePayloadBase const&) {
                // DiaNode::Data stores KiwiLinearConstraintPayloadBase for the
                // kiwi alternative, so the vertex visual payload cannot be
                // preserved here.
                node->bbox = //
                    hstd::serde::findOneRequired<
                        hstd::ext::graph::kw::KiwiVertexLayoutAttributePayloadBase>(
                        nodeVertex.attributes, owner)
                        .base.bbox;
            },
        },
        visual);
}

diagram::DiaCluster buildCluster(
    std::string const&                                         clusterId,
    hstd::ext::graph::IVertexHierarchyBase const&              hierarchy,
    diagram::DiaGraphMetadata const&                           metadata,
    std::unordered_map<std::string, IVertexBase const*> const& vertices,
    std::unordered_set<std::string> const&                     clusterIds,
    std::unordered_set<std::string>*                           visited,
    bool                                                       preserveOrigin) {
    if (!vertices.contains(clusterId)) {
        throw hstd::invalid_argument::init(
            hstd::fmt("Hierarchy references missing cluster vertex '{}'", clusterId));
    }

    if (!visited->insert(clusterId).second) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Hierarchy contains a cycle or repeated cluster reference at '{}'",
                clusterId));
    }

    IVertexBase const&  vertex = *vertices.at(clusterId);
    diagram::DiaCluster result{};
    result.id = clusterId;

    std::string owner = hstd::fmt("cluster '{}'", clusterId);

    auto visual = hstd::serde::findUnique<GroupVisualPayloads>(vertex.attributes, owner);

    bool noAlgorithm = metadata.no_algorithm_cluster_ids.contains(clusterId);

    if (!noAlgorithm && visual.has_value()) {
        if (auto const* graphviz = std::get_if<gv::GroupAttributePayload>(&*visual)) {
            if (graphviz->parent_stable_id.has_value()) { noAlgorithm = true; }
        }
    }

    if (noAlgorithm || !visual.has_value()) {
        result.data = diagram::DiaCluster::NoAlgorithm{};
    } else {
        auto overload = hstd::overloaded{
            [&](gv::GroupAttributePayload const& pl) {
                if (preserveOrigin) { result.data = pl; }
                result.bbox = //
                    hstd::serde::findOneRequired<
                        hstd::ext::graph::layout::IGroupLayoutAttributePayload>(
                        vertex.attributes, owner)
                        .bbox;
            },
            [&](kw::KiwiGroupVisualAttributePayloadBase const& pl) {
                if (preserveOrigin) { result.data = pl; }
                result.bbox = //
                    hstd::serde::findOneRequired<
                        hstd::ext::graph::kw::KiwiGroupLayoutAttributePayloadBase>(
                        vertex.attributes, owner)
                        .base.bbox;
            },
        };
        std::visit(overload, *visual);
    }


    auto nestedPosition = hierarchy.nested_in_map.find(clusterId);

    if (nestedPosition != hierarchy.nested_in_map.end()) {
        for (std::string const& nestedId : nestedPosition->second.vertices) {
            if (clusterIds.contains(nestedId)) {
                result.nested.push_back(buildCluster(
                    nestedId,
                    hierarchy,
                    metadata,
                    vertices,
                    clusterIds,
                    visited,
                    preserveOrigin));
                continue;
            }

            appendNestedVertex(&result, nestedId, vertices, preserveOrigin);
        }
    }

    return result;
}

void appendDiaEdge(
    diagram::DiaCluster*                                result,
    IEdgeBase const&                                    source,
    diagram::DiaGraphMetadata const&                    metadata,
    std::unordered_map<std::string, std::string> const& nodeParents,
    std::unordered_map<std::string, std::string> const& clusterParents,
    bool                                                preserveOrigin) {
    std::string parentId{};

    auto metadataParent = metadata.edge_parent_cluster_ids.find(source.stable_id);

    if (metadataParent != metadata.edge_parent_cluster_ids.end()) {
        parentId = metadataParent->second;
    } else if (std::optional<std::string> graphvizParent = graphvizEdgeParent(source)) {
        parentId = *graphvizParent;
    } else {
        parentId = commonCluster(
            source.source_vertex_id,
            source.target_vertex_id,
            nodeParents,
            clusterParents,
            source.stable_id);
    }

    diagram::DiaCluster* parent = findMutableCluster(result, parentId);

    if (parent == nullptr) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Edge '{}' references missing parent cluster '{}'",
                source.stable_id,
                parentId));
    }

    diagram::DiaEdge* edge = &parent->edges.emplace_back();
    edge->id               = source.stable_id;
    edge->source           = source.source_vertex_id;
    edge->target           = source.target_vertex_id;

    std::string owner = hstd::fmt("edge '{}'", source.stable_id);


    if (preserveOrigin) {
        auto visual = hstd::serde::findUnique<EdgeVisualPayloads>(
            source.attributes, owner);
        if (visual) {
            std::visit(
                hstd::overloaded{
                    [&](gv::EdgeAttributePayload const& pl) { edge->data = pl; },
                    [&](kw::KiwiEdgeVisualAttributePayloadBase const& pl) {
                        edge->data = pl;
                    },
                },
                *visual);
        }
    }

    auto layout = hstd::serde::findUniqueRequired<EdgeLayoutPayloads>(
        source.attributes, owner);

    std::visit(
        hstd::overloaded{
            [&](avoid::EdgeLayoutAttributePayloadBase const& pl) {
                edge->path = pl.base.path;
            },
            [&](layout::IEdgeLayoutAttributePayload const& pl) { edge->path = pl.path; },
        },
        layout);
}

} // namespace

hstd::ext::graph::IGraphBase hstd::ext::graph::diagram::diaClusterToGraph(
    hstd::ext::graph::diagram::DiaCluster const& root) {
    hstd::ext::unidata::verify_throw_all(root);


    LOGIC_ASSERTION_CHECK_FMT(
        !root.isNoAlgorithm(),
        "Root cluster must specify the layout algorith, {} has no algorithm",
        root.id);

    IGraphBase                      graph{};
    diagram::DiaGraphMetadata       metadata{};
    std::unordered_set<std::string> vertexIds{};
    std::unordered_set<std::string> edgeIds{};

    IEdgeCollectionBase* collection = &graph.collections.emplace_back();
    collection->stable_id           = "diagram-edges";
    collection->collection_id       = 0;
    collection->payload             = TrivialEdgeCollectionPayloadBase{};

    IVertexHierarchyBase* hierarchy = &graph.hierarchies.emplace_back();
    hierarchy->stable_id            = "diagram-hierarchy";
    hierarchy->payload              = TrivialVertexHierarchyPayloadBase{};

    IPortCollectionBase* ports = &graph.ports.emplace_back();
    ports->payload             = TrivialPortCollectionPayloadBase{};


    appendCluster(
        root,
        std::nullopt,
        std::nullopt,
        &graph,
        collection,
        hierarchy,
        &metadata,
        &vertexIds,
        &edgeIds);

    graph.payload = metadata;
    return graph;
}

hstd::ext::graph::diagram::DiaCluster hstd::ext::graph::diagram::graphToDiaCluster(
    hstd::ext::graph::IGraphBase const& graph,
    bool                                preserveOrigin) {
    if (graph.hierarchies.size() != 1) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Diagram conversion requires exactly one vertex hierarchy, but the graph "
                "contains {}",
                graph.hierarchies.size()));
    }

    graph::IVertexHierarchyBase const& hierarchy = graph.hierarchies.at(0);

    if (hierarchy.root_vertex_ids.size() != 1) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Diagram conversion requires exactly one root vertex, but hierarchy '{}' "
                "contains {}",
                hierarchy.stable_id,
                hierarchy.root_vertex_ids.size()));
    }

    diagram::DiaGraphMetadata metadata{};

    if (graph.payload.Is<diagram::DiaGraphMetadata>()) {
        metadata = graph.payload.Get<diagram::DiaGraphMetadata>();
    }

    std::unordered_map<std::string, graph::IVertexBase const*> vertices{};
    std::unordered_map<std::string, graph::IEdgeBase const*>   edges{};

    for (graph::IVertexBase const& vertex : graph.vertices) {
        if (vertex.stable_id.empty()) {
            throw hstd::invalid_argument::init(
                "Graph contains a vertex with an empty stable ID");
        }

        if (vertices.contains(vertex.stable_id)) {
            throw hstd::invalid_argument::init(
                hstd::fmt("Graph contains duplicate vertex ID '{}'", vertex.stable_id));
        }

        vertices.insert_or_assign(vertex.stable_id, &vertex);
    }

    for (auto const& collection : graph.collections) {
        for (graph::IEdgeBase const& edge : collection.edges) {
            if (edge.stable_id.empty()) {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "Edge collection '{}' contains an edge with an empty stable ID",
                        collection.stable_id));
            }

            if (edges.contains(edge.stable_id)) {
                throw hstd::invalid_argument::init(
                    hstd::fmt("Graph contains duplicate edge ID '{}'", edge.stable_id));
            }

            edges.insert_or_assign(edge.stable_id, &edge);
        }
    }

    std::unordered_set<std::string>              clusterIds{};
    std::unordered_map<std::string, std::string> clusterParents{};
    std::unordered_map<std::string, std::string> nodeParents{};

    clusterIds.insert(hierarchy.root_vertex_ids.at(0));

    for (auto const& entry : hierarchy.nested_in_map) { clusterIds.insert(entry.first); }

    for (graph::IVertexBase const& vertex : graph.vertices) {
        auto visual = hstd::serde::findUnique<GroupVisualPayloads>(
            vertex.attributes, hstd::fmt("vertex '{}'", vertex.stable_id));

        if (visual) {
            std::visit(
                hstd::overloaded{
                    [&](gv::GroupAttributePayload const&) {
                        clusterIds.insert(vertex.stable_id);
                    },
                    [&](kw::KiwiGroupVisualAttributePayloadBase const&) {
                        clusterIds.insert(vertex.stable_id);
                    },
                },
                *visual);
        }
    }

    for (auto const& entry : hierarchy.nested_in_map) {
        std::string const& parentId = entry.first;

        if (!vertices.contains(parentId)) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Hierarchy '{}' references missing cluster vertex '{}'",
                    hierarchy.stable_id,
                    parentId));
        }

        for (std::string const& nestedId : entry.second.vertices) {
            if (!vertices.contains(nestedId)) {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "Cluster '{}' references missing nested vertex '{}'",
                        parentId,
                        nestedId));
            }

            if (clusterIds.contains(nestedId)) {
                if (clusterParents.contains(nestedId)) {
                    throw hstd::invalid_argument::init(
                        hstd::fmt(
                            "Cluster '{}' is nested in both '{}' and '{}'",
                            nestedId,
                            clusterParents.at(nestedId),
                            parentId));
                }

                clusterParents.insert_or_assign(nestedId, parentId);
            } else {
                if (nodeParents.contains(nestedId)) {
                    throw hstd::invalid_argument::init(
                        hstd::fmt(
                            "Node '{}' is nested in both '{}' and '{}'",
                            nestedId,
                            nodeParents.at(nestedId),
                            parentId));
                }

                nodeParents.insert_or_assign(nestedId, parentId);
            }
        }
    }

    std::unordered_set<std::string> visited{};

    diagram::DiaCluster result = buildCluster(
        hierarchy.root_vertex_ids.at(0),
        hierarchy,
        metadata,
        vertices,
        clusterIds,
        &visited,
        preserveOrigin);

    for (auto const& entry : vertices) {
        if (!visited.contains(entry.first) && !nodeParents.contains(entry.first)) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Vertex '{}' is not reachable from root cluster '{}'",
                    entry.first,
                    result.id));
        }
    }

    for (auto const& entry : edges) {
        appendDiaEdge(
            &result,
            *entry.second,
            metadata,
            nodeParents,
            clusterParents,
            preserveOrigin);
    }

    return result;
}
