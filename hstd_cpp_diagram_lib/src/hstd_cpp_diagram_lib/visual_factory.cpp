#include "visual_factory.hpp"
#include <hstd_cpp_diagram_lib/graphviz/graph_graphviz.hpp>
#include <hstd_cpp_diagram_lib/kiwi/graph_kiwi.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_lib/stdlib/formatting/specializations/VecFormatter.hpp>
#include <hstd_cpp_lib/system/exceptions.hpp>


using namespace hstd::ext::graph;

namespace {

std::string const& get_string(std::string const& str) { return str; }
std::string const& get_string(hstd::Opt<std::string> const& str) { return str.value(); }

bool is_empty_str(std::string const& str) { return str.empty(); }

bool is_empty_str(hstd::Opt<std::string> const& str) {
    return !str.has_value() || str.value().empty();
}


std::string unexpected_payload_kind_msg(
    hstd::ext::unidata::UniAny const& payload,
    std::string const&                stable_id,
    std::string const&                msg,
    hstd::Vec<std::string> const&     expected_payloads) {
    return hstd::fmt(
        "Unexpected payload URL for vertex '{}': '{}'. {}Expected payloads:\n{}",
        stable_id,
        payload.type_url(),
        msg,
        hstd::join(
            "\n"_str_view,
            expected_payloads.map<std::string>(
                [](std::string const& value) -> std::string {
                    return hstd::fmt("type.googleapis.com/{}", value);
                })));
}
} // namespace

hstd::SPtr<hstd::ext::graph::IVertex> hstd::ext::graph::VisualFactory::newVertex(
    IVertexBase const* in) {
    LOGIC_ASSERTION_CHECK_FMT(
        in->payload.has_value(),
        "De-serialization input does not have payload object {}",
        *in);

    OP_TRACER_MESSAGE(
        this,
        "VisualFactory::newVertex ID {} URL {}",
        in->stable_id,
        in->payload.type_url());
    return std::visit(
        hstd::overloaded{
            [&](TrivialVertexPayloadBase const& pl) -> hstd::SPtr<IVertex> {
                return std::make_shared<TrivialVertex>(in->stable_id);
            },
        },
        hstd::serde::unpackVariantT<TrivialVertexPayloadBase>(
            in->payload,
            in->stable_id,
            "Cannot read serial data for the graph vertex. "));
}

hstd::SPtr<hstd::ext::graph::IAttribute> hstd::ext::graph::VisualFactory::newAttribute(
    IAttributeBase const*   in,
    IGraph const*           graph,
    IAttributeObject const* attr_object) {

    hstd::Opt<std::string> stable_id;
    if (auto ptr = dynamic_cast<IGraphObjectBase const*>(attr_object)) {
        stable_id = ptr->getStableId();
    }

    LOGIC_ASSERTION_CHECK_FMT(
        in->payload.has_value(),
        "De-serialization input does not have payload object, "
        "cannot determine the runtime type{}\n{}",
        stable_id ? hstd::fmt(" '{}':", stable_id.value()) : ":",
        *in);

    OP_TRACER_MESSAGE(this, "URL {}", in->payload.type_url());

    // Layout run becomes becessary only when creating the layout attributes, they hold
    // backend-specific data that might rely on the common layout context. The attributes
    // themselves are converted after the main collections are already created, see
    // `IGraph::readSerial` for the detailed order of the data reads and conversions.
    if (!run) {
        auto tg = this->graph;
        if (tg->getPorts().empty()) {
            tg->addPorts(std::make_shared<TrivialPortCollection>());
        }

        LOGIC_ASSERTION_CHECK(
            0 < tg->getCollections().size() && 0 < tg->getPorts().size()
                && 0 < tg->getHierarchies().size(),
            "Not all collections were initialized in the serial data. "
            "Visual factory cannot create attribute with missing collections. "
            "Input must contain at least one edge, port and hierarchy collections. ");

        run = std::make_shared<layout::LayoutRun>(
            tg,
            tg->getCollections().at(0)->getCollectionID(),
            tg->getPorts().at(0)->getCollectionID(),
            tg->getHierarchies().at(0)->getCollectionID());
    }

    auto get_vertex_attribute = [&]<typename AttrType, typename PayloadType>(
                                    PayloadType const& pl, std::string const& message) {
        auto target = hstd::validated_dynamic_cast<IGraphObjectBase>(attr_object);
        LOGIC_ASSERTION_CHECK_FMT(
            !is_empty_str(pl.parent_stable_id),
            "Graph object '{}' has empty parent stable ID. {}",
            target->getStableId(),
            message);

        std::string const& id     = get_string(pl.parent_stable_id);
        auto               vertex = graph->getVertex(graph->getVertexIDByStableId(id));

        LOGIC_ASSERTION_CHECK_FMT(
            vertex->hasOptionalAttribute<AttrType>(),
            "Cannot get attribute {} from ID {} when building attribute for {}",
            hstd::value_metadata<AttrType>::typeName(),
            id,
            target->getStableId());

        return vertex->getUniqueAttribute<AttrType>();
    };

    auto payload = serde::unpackVariant<VisualAttributePayloadTypes>(
        in->payload,
        stable_id.value_or("attribute"),
        "Cannot read serial data for the graph object attribute. ");

    auto overload = hstd::overloaded{
        // group attribute payloads
        [&](gv::GroupAttributePayload const& pl) -> hstd::SPtr<IAttribute> {
            auto vertex = hstd::validated_dynamic_cast<IVertex>(attr_object);
            if (pl.parent_stable_id) {
                auto group = get_vertex_attribute.operator()<gv::GraphGroup>(
                    pl,
                    "To create a top-level graphivz layout group, fully omit ID "
                    "field. "
                    "Existing but empty ID field is interpreted as invalid graphviz "
                    "cluster.");
                return group->newSubgraph(vertex->getStableId());
            } else {
                return gv::GraphGroup::newRootGraph(run, vertex->getStableId());
            }
        },
        [&](kw::KiwiGroupVisualAttributePayloadBase const& pl) -> hstd::SPtr<IAttribute> {
            auto vertex = hstd::validated_dynamic_cast<IVertex>(attr_object);

            hstd::SPtr<layout::IGroupVisualAttribute> result;
            if (pl.parent_stable_id) {
                auto group = get_vertex_attribute.operator()<kw::KiwiGroup>(
                    pl,
                    //
                    "To create a top-level kiwi layout group, fully omit ID field. "
                    "Existing but empty ID field is interpreted as invalid kiwi "
                    "cluster.");

                auto parent_group_id = graph->getVertexIDByStableId(
                    pl.parent_stable_id.value());
                auto this_vertex_id = graph->getVertexIDByStableId(vertex->getStableId());
                auto nesting_edge_id = run->getGroups()->getNestingEdgeID(
                    parent_group_id, this_vertex_id);

                return group->addNewNativeSubgroup(nesting_edge_id);
            } else {
                return kw::KiwiGroup::newRootGraph(run);
            }
        },
        // node payloads
        [&](gv::NodeAttributePayload const& pl) -> hstd::SPtr<IAttribute> {
            auto vertex = hstd::validated_dynamic_cast<IVertex>(attr_object);
            return get_vertex_attribute
                .operator()<gv::GraphGroup>(
                    pl,
                    "Parent ID cannot be set to empty, parent ID must be present in "
                    "the "
                    "attribute")
                ->node(vertex->getStableId());
        },
        [&](kw::KiwiVertexVisualAttributePayloadBase const& pl)
            -> hstd::SPtr<IAttribute> {
            auto vertex = hstd::validated_dynamic_cast<IVertex>(attr_object);

            auto group = get_vertex_attribute.operator()<kw::KiwiGroup>(
                pl,
                "Parent ID cannot be set to empty, parent ID must be present in the "
                "attribute");

            auto parent_group_id = graph->getVertexIDByStableId(pl.parent_stable_id);
            auto this_vertex_id  = graph->getVertexIDByStableId(vertex->getStableId());
            auto nesting_edge_id = run->getGroups()->getNestingEdgeID(
                parent_group_id, this_vertex_id);

            return group->addVertex(
                nesting_edge_id,
                geometry::Size(pl.rect.x0.value_or(0), pl.rect.y0.value_or(0)));
        },
        // edge payloads
        [&](gv::EdgeAttributePayload const& pl) -> hstd::SPtr<IAttribute> {
            auto edge  = hstd::validated_dynamic_cast<IEdge>(attr_object);
            auto group = get_vertex_attribute.operator()<gv::GraphGroup>(
                pl,
                "Parent ID cannot be set to empty, parent ID must be present in the "
                "attribute");

            auto edge_id = graph->getEdgeIDByStableId(edge->getStableId());

            // get the existing parent attribute object and assign edges to it.
            // the parent vertex attribute should already be created.
            return group->edge(
                *graph->getVertex(graph->getSource(edge_id))
                     ->getUniqueAttribute<gv::NodeAttribute>(),
                *graph->getVertex(graph->getTarget(edge_id))
                     ->getUniqueAttribute<gv::NodeAttribute>());
        },
        [&](kw::KiwiEdgeVisualAttributePayloadBase const& pl) -> hstd::SPtr<IAttribute> {
            auto edge = hstd::validated_dynamic_cast<IEdge>(attr_object);

            auto group = get_vertex_attribute.operator()<kw::KiwiGroup>(
                pl,
                "Parent ID cannot be set to empty, parent ID must be present in the "
                "attribute");

            return group->addEdge(graph->getEdgeIDByStableId(edge->getStableId()));
        },
    };

    return std::visit(overload, payload);
}


hstd::SPtr<hstd::ext::graph::IPortCollection> hstd::ext::graph::VisualFactory::
    newPortCollection(IPortCollectionBase const* in) {
    LOGIC_ASSERTION_CHECK_FMT(
        in->payload.has_value(),
        "De-serialization input does not have payload object {}",
        *in);
    OP_TRACER_MESSAGE(this, "URL {}", in->payload.type_url());
    return std::visit(
        hstd::overloaded{
            [&](TrivialPortCollectionPayloadBase const& pl)
                -> hstd::SPtr<hstd::ext::graph::IPortCollection> {
                return std::make_shared<hstd::ext::graph::TrivialPortCollection>();
            },
        },
        hstd::serde::unpackVariantT<TrivialPortCollectionPayloadBase>(
            in->payload,
            "port-collection",
            "Cannot read serial data for edge collection. "));
}

hstd::SPtr<hstd::ext::graph::IEdgeCollection> hstd::ext::graph::VisualFactory::
    newEdgeCollection(IEdgeCollectionBase const* in) {
    LOGIC_ASSERTION_CHECK_FMT(
        in->payload.has_value(),
        "No payload for edge collection '{}': {}",
        in->stable_id,
        *in);
    OP_TRACER_MESSAGE(this, "URL {}", in->payload.type_url());
    return std::visit(
        hstd::overloaded{
            [&](TrivialEdgeCollectionPayloadBase const& pl)
                -> hstd::SPtr<IEdgeCollection> {
                return std::make_shared<TrivialEdgeCollection>(
                    EdgeCollectionID{static_cast<hstd::u16>(in->collection_id)});
            },
        },
        hstd::serde::unpackVariantT<TrivialEdgeCollectionPayloadBase>(
            in->payload,
            hstd::fmt("{}", in->collection_id),
            "Cannot read serial data for edge collection. "));
}

hstd::SPtr<hstd::ext::graph::IVertexHierarchy> hstd::ext::graph::VisualFactory::
    newVertexHierarchy(IVertexHierarchyBase const* in) {
    LOGIC_ASSERTION_CHECK_FMT(
        in->payload.has_value(),
        "No payload for vertex hierarchy '{}': {}",
        in->stable_id,
        *in);
    OP_TRACER_MESSAGE(this, "URL {}", in->payload.type_url());
    return std::visit(
        hstd::overloaded{
            [&](TrivialVertexHierarchyPayloadBase const& pl)
                -> hstd::SPtr<IVertexHierarchy> {
                return std::make_shared<TrivialHierarchy>();
            },
        },
        hstd::serde::unpackVariantT<TrivialVertexHierarchyPayloadBase>(
            in->payload,
            in->stable_id,
            "Cannot read serial data for vertex hierarchy. "));
}

hstd::SPtr<layout::IConstraint> hstd::ext::graph::VisualFactory::newConstraint(
    IConstraintBase const* in) {
    LOGIC_ASSERTION_CHECK_FMT(
        in->payload.has_value(),
        "De-serialization input does not have payload object {}",
        *in);
    OP_TRACER_MESSAGE(this, "URL {}", in->payload.type_url());
    namespace kp = kw;
    return std::visit(
        hstd::overloaded{
            [&](kp::KiwiAlignConstraintPayloadBase const& pl)
                -> hstd::SPtr<layout::IConstraint> {
                return std::make_shared<kw::AlignConstraint>(run);
            },
            [&](kp::KiwiSeparateConstraintPayloadBase const& pl)
                -> hstd::SPtr<layout::IConstraint> {
                return std::make_shared<kw::SeparateConstraint>(run);
            },
            [&](kp::KiwiMultiSeparateConstraintPayloadBase const& pl)
                -> hstd::SPtr<layout::IConstraint> {
                return std::make_shared<kw::MultiSeparateConstraint>(run);
            },
            [&](kp::KiwiLinearConstraintPayloadBase const& pl)
                -> hstd::SPtr<layout::IConstraint> {
                return std::make_shared<kw::LinearConstraint>(run);
            },
            [&](kp::KiwiRelativeConstraintPayloadBase const& pl)
                -> hstd::SPtr<layout::IConstraint> {
                return std::make_shared<kw::RelativeConstraint>(run);
            },
            [&](kp::KiwiEvenGapConstraintPayloadBase const& pl)
                -> hstd::SPtr<layout::IConstraint> {
                return std::make_shared<kw::EvenGapConstraint>(run);
            },
        },
        hstd::serde::unpackVariant<ConstraintPayloadTypes>(
            in->payload, "payload", "Cannot read serial data for constraint payload. "));
}

hstd::SPtr<hstd::ext::graph::IEdge> hstd::ext::graph::VisualFactory::newEdge(
    IEdgeBase const* edge) {
    LOGIC_ASSERTION_CHECK_FMT(
        edge->payload.has_value(),
        "De-serialization input does not have payload object {}",
        *edge);

    return std::visit(
        hstd::overloaded{
            [&](TrivialEdgePayloadBase const& pl) -> hstd::SPtr<IEdge> {
                return std::make_shared<TrivialEdge>(edge->stable_id);
            },
        },
        hstd::serde::unpackVariantT<TrivialEdgePayloadBase>(
            edge->payload,
            edge->stable_id,
            "Cannot read serial data for the graph edge. "));
}

hstd::SPtr<IPort> hstd::ext::graph::VisualFactory::newPort(IPortBase const* port) {
    LOGIC_ASSERTION_CHECK_FMT(
        port->payload.has_value(),
        "De-serialization input does not have payload object {}",
        *port);

    // if (port->payload.Is<org::graph::MapNodePayload>()) {
    // } else
    {
        throw hstd::logic_unhandled_kind_error::init(unexpected_payload_kind_msg(
            port->payload,
            port->port_id,
            "Cannot read serial data for the graph port. ",
            {
                std::string{TrivialEdgePayloadBase::unidata_id},
            }));
    }
}


#include "visual_factory.hpp"
