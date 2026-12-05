#pragma once

#include "graph_attribute.hpp"
#include "graph_common.hpp"
#include <hstd_cpp_lib/graph/graph_base_serde.hpp>

namespace hstd::ext::graph {

struct IVertex
    : public IGraphObjectBase
    , public virtual IAttributeObject {
    using id_type = VertexID;
    DESC_FIELDS(IVertex, ());

    using IGraphObjectBase::IGraphObjectBase;

    virtual void writeSerial(
        IVertexBase*    out,
        IGraph const*   graph,
        VertexID const& self_id) const;

    virtual void readSerial(
        IVertexBase const*         in,
        IGraph const*              graph,
        IGraphSerialReaderFactory* factory) = 0;
};

struct TrivialVertex
    : public IVertex
    , public virtual TrivialAttributeObject {
    explicit TrivialVertex(std::string const& _stable_id) : IVertex{_stable_id} {}

    std::string getRepr() const override {
        return hstd::fmt("IVertex({})", getStableId());
    }

    void writeSerial(IVertexBase* out, IGraph const* graph, VertexID const& id)
        const override {
        IVertex::writeSerial(out, graph, id);
        out->payload = TrivialVertexPayloadBase{};
    }

    void readSerial(
        IVertexBase const*         in,
        IGraph const*              graph,
        IGraphSerialReaderFactory* factory) override {
        IVertex::readSerial(in, graph, factory);
    }
};


} // namespace hstd::ext::graph
