#include "graph_vertex.hpp"

void hstd::ext::graph::IVertex::writeSerial(
    IVertexBase*    out,
    IGraph const*   graph,
    VertexID const& self_id) const {
    out->stable_id = getStableId();
    IAttributeObject::writeSerial(&out->attributes, graph);
}

void hstd::ext::graph::IVertex::readSerial(
    IVertexBase const*         in,
    IGraph const*              graph,
    IGraphSerialReaderFactory* factory) {}
