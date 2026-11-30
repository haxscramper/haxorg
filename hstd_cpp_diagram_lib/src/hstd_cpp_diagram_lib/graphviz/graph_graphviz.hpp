#pragma once

#include <hstd_cpp_diagram_lib/graph_visual.hpp>
#include <hstd_cpp_diagram_lib/graphviz/graph_graphviz_types.hpp>
#include <hstd_cpp_lib/graph/graph_base.hpp>
#include <hstd_cpp_lib/stdlib/Filesystem.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_lib/stdlib/containers/Ptrs.hpp>
#include <hstd_cpp_lib/stdlib/containers/Variant.hpp>
#include <hstd_cpp_lib/stdlib/serde/Xml.hpp>

#include <string>
#include <unordered_map>

namespace hstd::ext::graph::gv {

static constexpr double scaling = 72.0;

struct GvInchTag {
    constexpr static bool is_tagged_geometry_tag = true;
};

struct GvPointTag {
    constexpr static bool is_tagged_geometry_tag = true;
};

using GvInchRect     = geometry::tagged::TaggedRect<GvInchTag>;
using GvPointRect    = geometry::tagged::TaggedRect<GvPointTag>;
using GvInchScalar   = geometry::tagged::TaggedScalar<GvInchTag>;
using GvPointScalar  = geometry::tagged::TaggedScalar<GvPointTag>;
using GvInchPadding  = geometry::tagged::TaggedPadding<GvInchTag>;
using GvPointPadding = geometry::tagged::TaggedPadding<GvPointTag>;
using GvInchPoint    = geometry::tagged::TaggedPoint<GvInchTag>;
using GvPointPoint   = geometry::tagged::TaggedPoint<GvPointTag>;
using GvInchPath     = geometry::tagged::TaggedPath<GvInchTag>;
using GvPointPath    = geometry::tagged::TaggedPath<GvPointTag>;
using GvInchPolygon  = geometry::tagged::TaggedPolygon<GvInchTag>;
using GvPointPolygon = geometry::tagged::TaggedPolygon<GvPointTag>;
using GvInchSize     = geometry::tagged::TaggedSize<GvInchTag>;
using GvPointSize    = geometry::tagged::TaggedSize<GvPointTag>;

} // namespace hstd::ext::graph::gv

namespace hstd::ext::geometry::tagged {

template <>
struct TaggedValueConverter<graph::gv::GvInchTag, graph::gv::GvPointTag>
    : TaggedValueConverterBase<graph::gv::GvInchTag, graph::gv::GvPointTag> {
    using TaggedValueConverterBase<graph::gv::GvInchTag, graph::gv::GvPointTag>::convert;

    static graph::gv::GvPointScalar convert(graph::gv::GvInchScalar const& value) {
        return graph::gv::GvPointScalar{value.getUnsizedValue() * graph::gv::scaling};
    }
};

template <>
struct TaggedValueConverter<graph::gv::GvPointTag, graph::gv::GvInchTag>
    : TaggedValueConverterBase<graph::gv::GvPointTag, graph::gv::GvInchTag> {
    using TaggedValueConverterBase<graph::gv::GvPointTag, graph::gv::GvInchTag>::convert;

    static graph::gv::GvInchScalar convert(graph::gv::GvPointScalar const& value) {
        return graph::gv::GvInchScalar{value.getUnsizedValue() / graph::gv::scaling};
    }
};

} // namespace hstd::ext::geometry::tagged

namespace hstd::ext::graph::gv {

Str alignText(Str const& text, TextAlign direction);

std::string escapeHtmlForGraphviz(
    std::string const& input,
    TextAlign          direction = TextAlign::Left);

Str escape(Str const& input);
Str escapeHtml(Str const& input);

Str layoutTypeToString(LayoutType type);
Str renderFormatToString(RenderFormat format);

/// Structured representation of the Graphviz record node type.
struct Record {
    Opt<Str>                                     tag;
    Variant<Str, Vec<Record>>                    content;
    std::unordered_map<std::string, std::string> htmlAttrs;

    DESC_FIELDS(Record, (tag, content, htmlAttrs));

    Record() = default;

    Record(Str const& content, Opt<Str> const& tag = std::nullopt)
        : tag{tag}, content{content} {}

    Record(Vec<Record> const& nested) : content{nested} {}

    /// Export the record as an HTML table, recognizing rectangular grids.
    XmlNode toHtml(bool horizontal = true) const;

    void push_back(Vec<Str> const& cells) {
        Vec<Record> row;
        for (auto const& cell : cells) { row.push_back(Record{cell}); }
        getNested().push_back(Record{row});
    }

    void push_back(Record const& record) { getNested().push_back(record); }

    bool isFinal() const { return std::holds_alternative<Str>(content); }

    bool isRecord() const { return !isFinal(); }

    Str& getLabel() { return std::get<Str>(content); }

    Str const& getLabel() const { return std::get<Str>(content); }

    Vec<Record>& getNested() { return std::get<Vec<Record>>(content); }

    Vec<Record> const& getNested() const { return std::get<Vec<Record>>(content); }

    /// Treat the first column as a key and the second column as its value.
    void set(Str const& columnKey, Record const& value);

    void setEscaped(Str const& columnKey, Str const& value) {
        set(columnKey, fromEscapedText(value));
    }

    void setHtml(Str const& columnKey, Str const& value) {
        set(columnKey, fromHtmlText(value));
    }

    static Record fromEscapedText(Str const& text, TextAlign align = TextAlign::Left);

    static Record fromHtmlText(Str const& text) { return Record{text}; }

    static Record fromRow(Vec<Record> const& records);

    static Record fromEscapedTextRow(Vec<Str> const& cells);

    void add(Record const& record) { getNested().push_back(record); }

    void addHtml(Str const& html) { getLabel().append(html); }

    void addEscaped(Str const& text, TextAlign align = TextAlign::Left) {
        getLabel().append(escapeHtmlForGraphviz(text.toBase(), align));
    }

    Record& htmlAttr(std::string const& key, std::string const& value) {
        htmlAttrs.insert_or_assign(key, value);
        return *this;
    }

    Str toString(bool braces = true) const;
};

/// Node description; payload dimensions are expressed in points.
struct NodeAttribute
    : NodeAttributePayload
    , layout::IVertexVisualAttribute {
    Str nodeName;

    NodeAttribute() = default;

    explicit NodeAttribute(Str const& name) : nodeName{name} {}

    NodeAttribute(Str const& name, Record const& record) : nodeName{name} {
        setNodeRecord(record);
    }

    Str name() const { return nodeName; }

    NodeAttribute* setNodeShape(NodeShape value) {
        shape = value;
        return this;
    }

    NodeAttribute* setLabel(Str const& value, TextAlign direction = TextAlign::Left) {
        label = AlignedStr{
            .align = direction,
            .text  = value,
        };
        return this;
    }

    NodeAttribute* setXLabel(Str const& value, TextAlign direction = TextAlign::Left) {
        xlabel = AlignedStr{
            .align = direction,
            .text  = value,
        };
        return this;
    }

    NodeAttribute* setNodeRecord(Record const& record, bool braces = true) {
        shape = NodeShape::record;
        return setLabel(record.toString(braces));
    }

    NodeAttribute* setHtmlNodeRecord(Record const& record) {
        shape = NodeShape::plain;
        return setLabel(record.toHtml().to_string());
    }

    NodeAttribute* setFixedPointWH(GvPointScalar width, GvPointScalar height);

    NodeAttribute* setFixedInchesWH(GvInchScalar width, GvInchScalar height) {
        return setFixedPointWH(
            width.toOtherTag<GvPointTag>(), height.toOtherTag<GvPointTag>());
    }

    NodeAttribute* setWH(GvPointSize const& size) {
        return setFixedPointWH(size.width(), size.height());
    }

    NodeAttribute* setPointWidth(double value) {
        width = value;
        return this;
    }

    NodeAttribute* setPointHeight(double value) {
        height = value;
        return this;
    }

    NodeAttribute* setInchWidth(double value) { return setPointWidth(value * scaling); }

    NodeAttribute* setInchHeight(double value) { return setPointHeight(value * scaling); }

    GvPointScalar getPointWidth() const { return GvPointScalar{width.value()}; }

    GvPointScalar getPointHeight() const { return GvPointScalar{height.value()}; }

    GvInchScalar getInchWidth() const { return getPointWidth().toOtherTag<GvInchTag>(); }

    GvInchScalar getInchHeight() const {
        return getPointHeight().toOtherTag<GvInchTag>();
    }

    std::string getRepr() const override;

    void writeSerial(IAttributeBase* out, IGraph const* graph) const override;

    void readSerial(
        IAttributeBase const*      in,
        IGraph const*              graph,
        IGraphSerialReaderFactory* factory,
        IAttributeObject const*    vertex) override;
};

/// Edge endpoints are logical node names, not cgraph handles.
struct EdgeAttribute
    : EdgeAttributePayload
    , layout::IEdgeVisualAttribute {
    Str sourceName;
    Str targetName;

    EdgeAttribute() = default;

    EdgeAttribute(NodeAttribute const& source, NodeAttribute const& target)
        : sourceName{source.name()}, targetName{target.name()} {}

    EdgeAttribute* setLabel(Str const& value, TextAlign direction = TextAlign::Left) {
        label = AlignedStr{
            .align = direction,
            .text  = value,
        };
        return this;
    }

    EdgeAttribute* setEdgeDir(EdgeDir value);

    std::string getRepr() const override;

    void writeSerial(IAttributeBase* out, IGraph const* graph) const override;

    void readSerial(
        IAttributeBase const*      in,
        IGraph const*              graph,
        IGraphSerialReaderFactory* factory,
        IAttributeObject const*    vertex) override;
};

struct Layout;

struct GraphGroup
    : public GroupAttributePayload
    , layout::IGroupVisualAttribute {
    struct GroupContext {
        SPtr<layout::LayoutRun> run;
    };

    Str graphName;

    NodeAttribute defaultNode;
    EdgeAttribute defaultEdge;

    Vec<SPtr<NodeAttribute>> nodes;
    Vec<SPtr<EdgeAttribute>> edges;
    Vec<SPtr<GraphGroup>>    nestedGroups;

    GraphGroup();

    GraphGroup(GroupContext context, Str const& name, bool independent = true);

    Str name() const { return graphName; }

    void setOuterPadding(geometry::Padding const& padding) override {
        base.outer_padding = padding;
    }

    Opt<geometry::Padding> getOuterPadding() const override { return base.outer_padding; }

    Opt<GvPointPadding> getSizedOuterPadding() const {
        if (base.outer_padding) {
            return GvPointPadding{*base.outer_padding};
        } else {
            return std::nullopt;
        }
    }

    /// The variant selects the algorithm; native subgroups do not own one.
    LayoutType getLayout() const;

    GraphGroup* setLayout(LayoutType type);

    GraphGroup* setDirectionLR();

    GraphGroup* setSplines(Splines value);

    SPtr<NodeAttribute> node(Str const& name);

    SPtr<EdgeAttribute> edge(NodeAttribute const& source, NodeAttribute const& target);

    SPtr<GraphGroup> newSubgraph(Str const& name);

    SPtr<NodeAttribute> addVertex(EdgeID const& edge);
    SPtr<EdgeAttribute> addEdge(EdgeID const& edge);

    SPtr<GraphGroup> addNewNativeSubgroup(EdgeID const& edge, bool withAlgorithm = false);

    static SPtr<GraphGroup> newStandaloneRootGraph(Str const& name);

    static SPtr<GraphGroup> newRootGraph(
        SPtr<layout::LayoutRun> run,
        Str const&              name = "");

    void render(
        fs::path const& path,
        LayoutType      type   = LayoutType::dot,
        RenderFormat    format = RenderFormat::PNG) const;

    std::string getStableId() const override {
        return fmt::format("graph-group-{}", graphName);
    }

    std::string getRepr() const override;

    void writeSerial(IAttributeBase* out, IGraph const* graph) const override;

    void readSerial(
        IAttributeBase const*      in,
        IGraph const*              graph,
        IGraphSerialReaderFactory* factory,
        IAttributeObject const*    vertex) override;
};

/// Every invocation creates and destroys its own Graphviz session.
struct Layout : layout::IPlacementAlgorithm {
    explicit Layout(SPtr<layout::LayoutRun> run = nullptr)
        : layout::IPlacementAlgorithm{run} {}

    Result runSingleLayout(VertexID const& group) override;

    void writeFile(
        fs::path const&   path,
        GraphGroup const& graph,
        RenderFormat      format = RenderFormat::DOT) const;

    void renderToFile(
        fs::path const&   path,
        GraphGroup const& graph,
        RenderFormat      format = RenderFormat::PNG,
        Opt<LayoutType>   type   = std::nullopt) const;
};

struct GraphVertexLayoutAttribute : layout::IVertexLayoutAttribute {
    geometry::Rect   bbox;
    visual::VisGroup visual;

    GraphVertexLayoutAttribute(geometry::Rect const& bbox, visual::VisGroup const& visual)
        : bbox{bbox}, visual{visual} {}

    geometry::Rect getBBox() const override { return bbox; }

    std::string getRepr() const override {
        return fmt::format("Graphviz vertex: {}", bbox);
    }

    visual::VisGroup getVisual(VertexID const& selfId) const override;
};

struct GraphEdgeLayoutAttribute : layout::IEdgeLayoutAttribute {
    geometry::Path   path;
    visual::VisGroup visual;

    GraphEdgeLayoutAttribute(geometry::Path const& path, visual::VisGroup const& visual)
        : path{path}, visual{visual} {}

    geometry::Path getPath() const override { return path; }

    std::string getRepr() const override { return "Graphviz edge"; }

    visual::VisGroup getVisual(EdgeID const& selfId) const override;
};

struct GraphGroupLayoutAttribute : layout::IGroupLayoutAttribute {
    geometry::Rect   bbox;
    visual::VisGroup visual;

    GraphGroupLayoutAttribute(geometry::Rect const& bbox, visual::VisGroup const& visual)
        : bbox{bbox}, visual{visual} {}

    geometry::Rect getBBox() const override { return bbox; }

    void setBBox(geometry::Rect const& value) override { bbox = value; }

    std::string getRepr() const override {
        return fmt::format("Graphviz group: {}", bbox);
    }

    visual::VisGroup getVisual(VertexID const& selfId) const override;
};

} // namespace hstd::ext::graph::gv
