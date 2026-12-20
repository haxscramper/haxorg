#pragma once

#include "elk_jni_wrapper.hpp"

#include <hstd_cpp_lib/stdlib/serde/Json.hpp>
#include <hstd_cpp_lib/stdlib/serde/JsonSerde.hpp>
#include <hstd_cpp_lib/stdlib/serde/JsonUse.hpp>

#include <hstd_cpp_diagram_lib/elk/graph_elk_serde.hpp>
#include <hstd_cpp_diagram_lib/elk/graph_elk_types.hpp>
#include <hstd_cpp_diagram_lib/graph_visual.hpp>
#include <hstd_cpp_lib/graph/graph_base.hpp>
#include <hstd_cpp_lib/stdlib/Exception.hpp>
#include <hstd_cpp_lib/stdlib/formatting/Debug.hpp>
#include <hstd_cpp_lib/system/reflection.hpp>

#include <boost/geometry/core/access.hpp>

#include <memory>
#include <stdexcept>
#include <string>
#include <utility>

namespace hstd::ext::graph::elk {

template <typename Payload>
struct DataApi : Payload {
    DataApi() : Payload{} {}

    explicit DataApi(Payload const& payload) : Payload{payload} {}

    void writeSerial(Payload* destination) const {
        *destination = static_cast<Payload const&>(*this);
    }

    void readSerial(Payload const& source) { static_cast<Payload&>(*this) = source; }

    BOOST_DESCRIBE_CLASS(DataApi, (Payload), (), (), ());
};

struct PortProperties : DataApi<PortPropertiesBase> {
    using DataApi<PortPropertiesBase>::DataApi;

    BOOST_DESCRIBE_CLASS(PortProperties, (DataApi<PortPropertiesBase>), (), (), ());
};

struct NodeProperties : DataApi<NodePropertiesBase> {
    using DataApi<NodePropertiesBase>::DataApi;

    BOOST_DESCRIBE_CLASS(NodeProperties, (DataApi<NodePropertiesBase>), (), (), ());
};

struct Options : DataApi<OptionsBase> {
    using DataApi<OptionsBase>::DataApi;

    Options() = default;

    explicit Options(json const& value)
        : DataApi<OptionsBase>{OptionsBase{.data = value}} {}

    // TODO: Add operations for fields containing lists of identifiers.
    static void init(OptionsBase& self) {
        if (self.data.is_null()) {
            self.data = json::object();
        } else if (!self.data.is_object()) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot modify ELK options: expected a JSON object or null, "
                    "but received {}",
                    self.data.type_name()));
        }
    }

    template <typename Value>
    static void set(OptionsBase& self, Str const& key, Value const& value) {
        init(self);

        self.data.get_ref<json::object_t&>().insert_or_assign(
            fmt::format("{}", key), value);
    }

    BOOST_DESCRIBE_CLASS(Options, (DataApi<OptionsBase>), (), (), ());
};

struct Label : DataApi<LabelBase> {
    using DataApi<LabelBase>::DataApi;

    BOOST_DESCRIBE_CLASS(Label, (DataApi<LabelBase>), (), (), ());
};

struct ElkPortData : DataApi<ElkPortDataBase> {
    using DataApi<ElkPortDataBase>::DataApi;

    ElkPortData* setWidth(double value) {
        width = value;
        return this;
    }

    ElkPortData* setHeight(double value) {
        height = value;
        return this;
    }

    ElkPortData* setSize(geometry::Size const& size) {
        width  = size.width();
        height = size.height();
        return this;
    }

    BOOST_DESCRIBE_CLASS(ElkPortData, (DataApi<ElkPortDataBase>), (), (), ());
};

struct EdgeSection : DataApi<EdgeSectionBase> {
    using DataApi<EdgeSectionBase>::DataApi;

    BOOST_DESCRIBE_CLASS(EdgeSection, (DataApi<EdgeSectionBase>), (), (), ());
};

struct ElkEdgeData : DataApi<ElkEdgeDataBase> {
    using DataApi<ElkEdgeDataBase>::DataApi;

    void validate() const {
        if (id.empty()) {
            throw std::invalid_argument{
                "ELK edge layout has no ID; the layout result must retain "
                "the stable ID assigned to its input edge"};
        }
    }

    BOOST_DESCRIBE_CLASS(ElkEdgeData, (DataApi<ElkEdgeDataBase>), (), (), ());
};

struct NodeElkLayoutData : DataApi<NodeElkLayoutDataBase> {
    using DataApi<NodeElkLayoutDataBase>::DataApi;

    static void validate(NodeElkLayoutDataBase const& node) {
        std::string missing;

        auto require = [&](char const* name, Opt<double> const& value) {
            if (!value.has_value()) {
                if (!missing.empty()) { missing += ", "; }
                missing += name;
            }
        };

        require("x", node.x);
        require("y", node.y);
        require("width", node.width);
        require("height", node.height);

        if (!missing.empty()) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "ELK node {:?} has incomplete layout data: missing {}; "
                    "a placed node requires x, y, width, and height",
                    node.id,
                    missing));
        }

        if (node.width.value() < 0.0 || node.height.value() < 0.0) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "ELK node {:?} has negative layout dimensions: "
                    "width={}, height={}",
                    node.id,
                    node.width.value(),
                    node.height.value()));
        }
    }

    void validate() const { validate(*this); }

    static void setSize(NodeElkLayoutDataBase& node, double width, double height) {
        node.width  = width;
        node.height = height;

        Options::set(
            node.layoutOptions, "nodeLabels.placement", "[H_CENTER, V_TOP, OUTSIDE]");
        Options::set(
            node.layoutOptions, "portLabels.placement", "NEXT_TO_PORT_IF_POSSIBLE");
        Options::set(node.layoutOptions, "edgeLabels.placement", "CENTER");
        Options::set(node.layoutOptions, "elk.nodeSize.constraints", "MINIMUM_SIZE");
        Options::set(
            node.layoutOptions,
            "elk.nodeSize.minimum",
            fmt::format("({}, {})", width, height));
        Options::set(node.layoutOptions, "elk.margins", 0);
    }

    NodeElkLayoutData* setSize(double width, double height) {
        setSize(*this, width, height);
        return this;
    }

    NodeElkLayoutData* setSize(geometry::Size const& size) {
        return setSize(size.width(), size.height());
    }

    BOOST_DESCRIBE_CLASS(NodeElkLayoutData, (DataApi<NodeElkLayoutDataBase>), (), (), ());
};

struct GraphElkLayoutData : DataApi<GraphElkLayoutDataBase> {
    using DataApi<GraphElkLayoutDataBase>::DataApi;

    BOOST_DESCRIBE_CLASS(
        GraphElkLayoutData,
        (DataApi<GraphElkLayoutDataBase>),
        (),
        (),
        ());
};

void validate(GraphElkLayoutDataBase const& graph);

struct ElkLayoutManager;
struct ElkGroupVisualAttribute;

namespace detail {

GraphElkLayoutData layout_diagram(
    ElkLayoutManager&              manager,
    GraphElkLayoutData const&      graph,
    SPtr<layout::LayoutRun> const& run);

layout::IPlacementAlgorithm::Result run_single_layout(
    SPtr<layout::LayoutRun> const&       run,
    SPtr<ElkLayoutManager> const&        manager,
    ElkLayoutAlgorithmPayloadBase const& configuration,
    VertexID const&                      root_id);

SPtr<ElkGroupVisualAttribute> new_root_graph(
    SPtr<layout::LayoutRun> run,
    Str const&              name);

inline geometry::Rect node_bounds(NodeElkLayoutDataBase const& node) {
    NodeElkLayoutData::validate(node);

    return geometry::Rect{
        node.x.value(),
        node.y.value(),
        node.width.value(),
        node.height.value(),
    };
}

inline void set_node_bounds(NodeElkLayoutDataBase& node, geometry::Rect const& bounds) {
    auto const origin = bounds.upper_left();

    node.x      = boost::geometry::get<0>(origin);
    node.y      = boost::geometry::get<1>(origin);
    node.width  = bounds.width();
    node.height = bounds.height();
}

} // namespace detail

/// The JNI engine is created lazily when the first layout is executed.
struct ElkLayoutManager {
    explicit ElkLayoutManager(std::string classPath = JNI_ELK_LIB_JAR_PATH)
        : classPath{std::move(classPath)} {}

    // Explicit shutdown remains disabled, matching the existing JNI lifecycle.
    ~ElkLayoutManager() = default;

    std::string layoutDiagram(std::string const& graphJson) {
        if (elkEngine == nullptr) {
            elkEngine = std::make_unique<elk_jni::ElkLayoutEngine>();

            if (!elkEngine->initialize(classPath)) {
                throw hstd::runtime_error::init(
                    hstd::fmt(
                        "Cannot initialize the ELK layout engine with "
                        "class path {:?}",
                        classPath));
            }
        }

        if (!elkEngine->isInitialized()) {
            throw hstd::runtime_error::init(
                hstd::fmt(
                    "Cannot execute ELK layout: the engine for class path {:?} "
                    "is not initialized",
                    classPath));
        }

        return elkEngine->performLayout(graphJson);
    }

    GraphElkLayoutData layoutDiagram(
        GraphElkLayoutData const&      graph,
        SPtr<layout::LayoutRun> const& run) {
        return detail::layout_diagram(*this, graph, run);
    }

  private:
    std::unique_ptr<elk_jni::ElkLayoutEngine> elkEngine;
    std::string                               classPath;
};

struct ElkLayoutAlgorithm
    : layout::IPlacementAlgorithm
    , ElkLayoutAlgorithmPayloadBase {
    using Manager = ElkLayoutManager;

    SPtr<Manager> manager;

    explicit ElkLayoutAlgorithm(
        SPtr<layout::LayoutRun> run,
        SPtr<Manager>           manager = std::make_shared<Manager>())
        : layout::IPlacementAlgorithm{std::move(run)}
        , ElkLayoutAlgorithmPayloadBase{}
        , manager{std::move(manager)} {
        if (this->manager == nullptr) {
            throw std::invalid_argument{
                "Cannot construct ElkLayoutAlgorithm with a null manager"};
        }
    }

    Result runSingleLayout(VertexID const& root_id) override {
        return detail::run_single_layout(
            run,
            manager,
            static_cast<ElkLayoutAlgorithmPayloadBase const&>(*this),
            root_id);
    }

    BOOST_DESCRIBE_CLASS(ElkLayoutAlgorithm, (ElkLayoutAlgorithmPayloadBase), (), (), ());
};

/// Packs the generated payload type, not the polymorphic attribute wrapper.
template <typename Payload, typename Interface>
struct AttributeApi
    : Interface
    , Payload {
    AttributeApi() : Payload{} {}

    void writeSerial(IAttributeBase* out, IGraph const* graph) const override {
        Payload payload = static_cast<Payload const&>(*this);
        preparePayload(payload, graph);
        out->payload = std::move(payload);
    }

    void readSerial(
        IAttributeBase const* in,
        IGraph const*         graph,
        IGraphSerialReaderFactory*,
        IAttributeObject const*) override {
        static_cast<Payload&>(*this) = in->payload.Get<Payload>();
        afterRead(graph);
    }

    BOOST_DESCRIBE_CLASS(AttributeApi, (Payload), (), (), ());

  protected:
    virtual void preparePayload(Payload&, IGraph const*) const {}
    virtual void afterRead(IGraph const*) {}
};

template <typename Payload, typename Interface>
struct PortAttributeApi : AttributeApi<Payload, Interface> {
    PortAttributeApi* setWidth(double value) {
        this->data.width = value;
        return this;
    }

    PortAttributeApi* setHeight(double value) {
        this->data.height = value;
        return this;
    }

    PortAttributeApi* setSize(geometry::Size const& size) {
        this->data.width  = size.width();
        this->data.height = size.height();
        return this;
    }

    geometry::Rect getBBox() const {
        // Port placement and size may omit values when they are zero.
        return geometry::Rect{
            this->data.x.value_or(0.0),
            this->data.y.value_or(0.0),
            this->data.width.value_or(0.0),
            this->data.height.value_or(0.0),
        };
    }

    BOOST_DESCRIBE_CLASS(
        PortAttributeApi,
        (AttributeApi<Payload, Interface>),
        (),
        (),
        ());
};

template <typename Payload, typename Interface>
struct NodeAttributeApi : AttributeApi<Payload, Interface> {
    NodeAttributeApi* setSize(double width, double height) {
        NodeElkLayoutData::setSize(this->data, width, height);
        return this;
    }

    NodeAttributeApi* setSize(geometry::Size const& size) {
        return setSize(size.width(), size.height());
    }

    void validate() const { NodeElkLayoutData::validate(this->data); }

    BOOST_DESCRIBE_CLASS(
        NodeAttributeApi,
        (AttributeApi<Payload, Interface>),
        (),
        (),
        ());
};

struct ElkPortVisualAttribute
    : PortAttributeApi<ElkPortVisualAttributePayloadBase, layout::IPortVisualAttribute> {
    std::string getRepr() const override { return "ElkPortVisualAttribute"; }

    BOOST_DESCRIBE_CLASS(
        ElkPortVisualAttribute,
        (PortAttributeApi<
            ElkPortVisualAttributePayloadBase,
            layout::IPortVisualAttribute>),
        (),
        (),
        ());
};

struct ElkPortLayoutAttribute
    : PortAttributeApi<ElkPortLayoutAttributePayloadBase, layout::IPortLayoutAttribute> {
    std::string getRepr() const override { return "ElkPortLayoutAttribute"; }

    BOOST_DESCRIBE_CLASS(
        ElkPortLayoutAttribute,
        (PortAttributeApi<
            ElkPortLayoutAttributePayloadBase,
            layout::IPortLayoutAttribute>),
        (),
        (),
        ());

  protected:
    void preparePayload(ElkPortLayoutAttributePayloadBase& payload, IGraph const*)
        const override {
        payload.base.bbox  = getBBox();
        payload.base.group = getVisual(PortID::Nil());
    }
};

struct ElkEdgeVisualAttribute
    : AttributeApi<ElkEdgeVisualAttributePayloadBase, layout::IEdgeVisualAttribute> {
    std::string getRepr() const override { return "ElkEdgeVisualAttribute"; }

    BOOST_DESCRIBE_CLASS(
        ElkEdgeVisualAttribute,
        (AttributeApi<ElkEdgeVisualAttributePayloadBase, layout::IEdgeVisualAttribute>),
        (),
        (),
        ());
};

struct ElkEdgeLayoutAttribute
    : AttributeApi<ElkEdgeLayoutAttributePayloadBase, layout::IEdgeLayoutAttribute> {
    std::string getRepr() const override { return "ElkEdgeLayoutAttribute"; }

    void validate() const { ElkEdgeData{data}.validate(); }

    geometry::Path getPath() const override {
        geometry::Path result;

        for (auto const& section : data.sections) {
            result.moveTo(section.startPoint);

            for (auto const& point : section.bendPoints) { result.lineTo(point); }

            result.lineTo(section.endPoint);
        }

        return result;
    }

    BOOST_DESCRIBE_CLASS(
        ElkEdgeLayoutAttribute,
        (AttributeApi<ElkEdgeLayoutAttributePayloadBase, layout::IEdgeLayoutAttribute>),
        (),
        (),
        ());

  protected:
    void preparePayload(ElkEdgeLayoutAttributePayloadBase& payload, IGraph const*)
        const override {
        payload.base.path  = getPath();
        payload.base.group = getVisual(EdgeID::Nil());
    }
};

struct ElkNodeVisualAttribute
    : NodeAttributeApi<
          ElkNodeVisualAttributePayloadBase,
          layout::IVertexVisualAttribute> {
    std::string getRepr() const override { return "ElkNodeVisualAttribute"; }

    BOOST_DESCRIBE_CLASS(
        ElkNodeVisualAttribute,
        (NodeAttributeApi<
            ElkNodeVisualAttributePayloadBase,
            layout::IVertexVisualAttribute>),
        (),
        (),
        ());
};

struct ElkGroupVisualAttribute
    : layout::IGroupVisualAttribute
    , ElkGroupVisualAttributePayloadBase {
    explicit ElkGroupVisualAttribute(SPtr<layout::LayoutRun> run, Str name = "root")
        : layout::IGroupVisualAttribute{std::move(run)}
        , ElkGroupVisualAttributePayloadBase{} {
        data.id = std::move(name);
    }

    std::string getRepr() const override { return "ElkGroupVisualAttribute"; }

    std::string getStableId() const override { return data.id; }

    auto& get_run() { return run; }

    auto const& get_run() const { return run; }

    ElkGroupVisualAttribute* setSize(double width, double height) {
        NodeElkLayoutData::setSize(data, width, height);
        return this;
    }

    ElkGroupVisualAttribute* setSize(geometry::Size const& size) {
        return setSize(size.width(), size.height());
    }

    void setOuterPadding(geometry::Padding const& padding) override {
        base.outer_padding = padding;
    }

    Opt<geometry::Padding> getOuterPadding() const override { return base.outer_padding; }

    void writeSerial(IAttributeBase* out, IGraph const*) const override {
        auto payload = static_cast<ElkGroupVisualAttributePayloadBase const&>(*this);

        if (hasAlgorithm()) {
            auto const elk_algorithm = std::dynamic_pointer_cast<ElkLayoutAlgorithm>(
                getAlgorithm());

            if (elk_algorithm == nullptr) {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "Cannot serialize ELK group {:?}: its placement "
                        "algorithm is not an ElkLayoutAlgorithm",
                        data.id));
            }

            payload.base
                .algorithm_payload = static_cast<ElkLayoutAlgorithmPayloadBase const&>(
                *elk_algorithm);
        } else {
            payload.base.algorithm_payload.Clear();
        }

        out->payload = std::move(payload);
    }

    void readSerial(
        IAttributeBase const* in,
        IGraph const*,
        IGraphSerialReaderFactory*,
        IAttributeObject const*) override {
        static_cast<ElkGroupVisualAttributePayloadBase&>(
            *this) = in->payload.Get<ElkGroupVisualAttributePayloadBase>();

        if (base.algorithm_payload.empty()) {
            algorithm.reset();
        } else {
            auto restored = std::make_shared<ElkLayoutAlgorithm>(get_run());

            static_cast<ElkLayoutAlgorithmPayloadBase&>(
                *restored) = base.algorithm_payload.Get<ElkLayoutAlgorithmPayloadBase>();

            algorithm = std::move(restored);
        }
    }

    static SPtr<ElkGroupVisualAttribute> newRootGraph(
        SPtr<layout::LayoutRun> run,
        Str const&              name = "root") {
        return detail::new_root_graph(std::move(run), name);
    }

    SPtr<ElkGroupVisualAttribute> addNewNativeSubgroup(EdgeID const& edge) {
        auto const id    = get_run()->getNestedVertex(edge);
        auto       group = std::make_shared<ElkGroupVisualAttribute>(
            get_run(), Str{fmt::format("elk_{}", id)});

        get_run()->setNestedGroupAttribute(edge, group);
        return group;
    }

    SPtr<ElkNodeVisualAttribute> addVertex(EdgeID const& edge) {
        auto attribute = std::make_shared<ElkNodeVisualAttribute>();
        get_run()->setNestedVertexAttribute(edge, attribute);
        return attribute;
    }

    SPtr<ElkEdgeVisualAttribute> addEdge(EdgeID const& edge) {
        if (!get_run()->getEdges()->hasEdge(edge)) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot assign an ELK edge attribute to {}: "
                    "the edge does not exist in this layout run",
                    get_run()->getDebug(edge)));
        }

        auto attribute = std::make_shared<ElkEdgeVisualAttribute>();
        get_run()->setEdgeAttribute(edge, attribute);
        return attribute;
    }

    SPtr<ElkPortVisualAttribute> addPort(PortID const& port) {
        auto attribute = std::make_shared<ElkPortVisualAttribute>();
        get_run()->getMPort(port)->addUniqueAttribute(attribute);
        return attribute;
    }

    BOOST_DESCRIBE_CLASS(
        ElkGroupVisualAttribute,
        (ElkGroupVisualAttributePayloadBase),
        (),
        (),
        ());
};

struct ElkNodeLayoutAttribute
    : NodeAttributeApi<
          ElkNodeLayoutAttributePayloadBase,
          layout::IVertexLayoutAttribute> {
    ElkNodeLayoutAttribute() = default;

    std::string getRepr() const override { return "ElkNodeLayoutAttribute"; }

    geometry::Rect getBBox() const override { return detail::node_bounds(data); }

    visual::VisGroup getVisual(VertexID const& self_id) const override {
        auto const bounds = getBBox();

        visual::VisGroup result;
        result.offset = bounds.upper_left();

        result.elements.push_back(
            visual::VisElement{
                visual::VisElement::RectShape{geometry::Rect::FromSize(bounds.size())}});

        result.elements.push_back(
            visual::VisElement::FromText(
                data.id.empty() ? fmt::format("{}", self_id)
                                : fmt::format("{}", data.id)));

        result.custom.setAttr("inkscape:label", fmt::format("ELK VERTEX:{}", data.id));

        return result;
    }

    BOOST_DESCRIBE_CLASS(
        ElkNodeLayoutAttribute,
        (NodeAttributeApi<
            ElkNodeLayoutAttributePayloadBase,
            layout::IVertexLayoutAttribute>),
        (),
        (),
        ());

  protected:
    void preparePayload(ElkNodeLayoutAttributePayloadBase& payload, IGraph const*)
        const override {
        payload.base.bbox  = getBBox();
        payload.base.group = getVisual(VertexID::Nil());
    }
};

struct ElkGroupLayoutAttribute
    : NodeAttributeApi<
          ElkGroupLayoutAttributePayloadBase,
          layout::IGroupLayoutAttribute> {
    std::string getRepr() const override { return "ElkGroupLayoutAttribute"; }

    geometry::Rect getBBox() const override { return detail::node_bounds(data); }

    void setBBox(geometry::Rect const& bounds) override {
        detail::set_node_bounds(data, bounds);
        base.bbox = bounds;
    }

    visual::VisGroup getVisual(VertexID const& self_id) const override {
        auto const bounds = getBBox();

        visual::VisGroup result;
        result.offset = bounds.upper_left();

        result.custom.setAttr(
            "inkscape:label",
            fmt::format(
                "ELK GROUP:{}",
                data.id.empty() ? fmt::format("{}", self_id)
                                : fmt::format("{}", data.id)));

        visual::VisElement::RectShape shape;
        shape.geometry = geometry::Rect{0.0, 0.0, bounds.width(), bounds.height()};
        shape.pen      = visual::VisPen{
            .color = visual::VisColor{128, 128, 128, 255},
            .width = 1.0f,
            .style = visual::VisPen::LineStyle::Dash,
        };

        visual::VisElement rectangle;
        rectangle.data = shape;
        result.elements.push_back(std::move(rectangle));

        return result;
    }

    BOOST_DESCRIBE_CLASS(
        ElkGroupLayoutAttribute,
        (NodeAttributeApi<
            ElkGroupLayoutAttributePayloadBase,
            layout::IGroupLayoutAttribute>),
        (),
        (),
        ());

  protected:
    void preparePayload(ElkGroupLayoutAttributePayloadBase& payload, IGraph const*)
        const override {
        payload.base.bbox  = getBBox();
        payload.base.group = getVisual(VertexID::Nil());
    }
};

} // namespace hstd::ext::graph::elk

template <>
struct hstd::value_metadata<hstd::ext::graph::elk::OptionsBase> {
    static bool isNil(hstd::ext::graph::elk::OptionsBase const& options) {
        return options.data.is_null();
    }

    static bool isEmpty(hstd::ext::graph::elk::OptionsBase const& options) {
        if (options.data.is_null()) {
            return true;
        } else if (
            options.data.is_array() || options.data.is_object()
            || options.data.is_string()) {
            return options.data.empty();
        } else {
            return false;
        }
    }
};

template <>
struct hstd::value_metadata<hstd::ext::graph::elk::Options>
    : hstd::value_metadata<hstd::ext::graph::elk::OptionsBase> {};

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::OptionsBase> {
    static json to_json(hstd::ext::graph::elk::OptionsBase const& value) {
        return value.data;
    }

    static hstd::ext::graph::elk::OptionsBase from_json(json const& value) {
        return hstd::ext::graph::elk::OptionsBase{.data = value};
    }
};

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::PortPropertiesBase>
    : hstd::JsonSerdeDescribedRecordBaseEx<hstd::ext::graph::elk::PortPropertiesBase> {};

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::NodePropertiesBase>
    : hstd::JsonSerdeDescribedRecordBaseEx<hstd::ext::graph::elk::NodePropertiesBase> {};

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::LabelBase>
    : hstd::JsonSerdeDescribedRecordBaseEx<hstd::ext::graph::elk::LabelBase> {};

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::ElkPortDataBase>
    : hstd::JsonSerdeDescribedRecordBaseEx<hstd::ext::graph::elk::ElkPortDataBase> {};

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::EdgeSectionBase>
    : hstd::JsonSerdeDescribedRecordBaseEx<hstd::ext::graph::elk::EdgeSectionBase> {};

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::ElkEdgeDataBase>
    : hstd::JsonSerdeDescribedRecordBaseEx<hstd::ext::graph::elk::ElkEdgeDataBase> {};

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::NodeElkLayoutDataBase>
    : hstd::JsonSerdeDescribedRecordBaseEx<hstd::ext::graph::elk::NodeElkLayoutDataBase> {
};

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::GraphElkLayoutDataBase>
    : hstd::JsonSerdeDescribedRecordBaseEx<
          hstd::ext::graph::elk::GraphElkLayoutDataBase> {};

namespace hstd {

template <typename Derived, typename Payload>
struct ElkDerivedJsonSerde {
    static json to_json(Derived const& value) {
        return JsonSerde<Payload>::to_json(static_cast<Payload const&>(value));
    }

    static Derived from_json(json const& value) {
        return Derived{JsonSerde<Payload>::from_json(value)};
    }
};

} // namespace hstd

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::Options>
    : hstd::ElkDerivedJsonSerde<
          hstd::ext::graph::elk::Options,
          hstd::ext::graph::elk::OptionsBase> {};

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::PortProperties>
    : hstd::ElkDerivedJsonSerde<
          hstd::ext::graph::elk::PortProperties,
          hstd::ext::graph::elk::PortPropertiesBase> {};

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::NodeProperties>
    : hstd::ElkDerivedJsonSerde<
          hstd::ext::graph::elk::NodeProperties,
          hstd::ext::graph::elk::NodePropertiesBase> {};

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::Label>
    : hstd::ElkDerivedJsonSerde<
          hstd::ext::graph::elk::Label,
          hstd::ext::graph::elk::LabelBase> {};

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::ElkPortData>
    : hstd::ElkDerivedJsonSerde<
          hstd::ext::graph::elk::ElkPortData,
          hstd::ext::graph::elk::ElkPortDataBase> {};

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::EdgeSection>
    : hstd::ElkDerivedJsonSerde<
          hstd::ext::graph::elk::EdgeSection,
          hstd::ext::graph::elk::EdgeSectionBase> {};

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::ElkEdgeData>
    : hstd::ElkDerivedJsonSerde<
          hstd::ext::graph::elk::ElkEdgeData,
          hstd::ext::graph::elk::ElkEdgeDataBase> {};

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::NodeElkLayoutData>
    : hstd::ElkDerivedJsonSerde<
          hstd::ext::graph::elk::NodeElkLayoutData,
          hstd::ext::graph::elk::NodeElkLayoutDataBase> {};

template <>
struct hstd::JsonSerde<hstd::ext::graph::elk::GraphElkLayoutData>
    : hstd::ElkDerivedJsonSerde<
          hstd::ext::graph::elk::GraphElkLayoutData,
          hstd::ext::graph::elk::GraphElkLayoutDataBase> {};

template <>
struct fmt::formatter<hstd::ext::graph::elk::Options> {
    constexpr auto parse(fmt::format_parse_context& context) { return context.begin(); }

    hstd::fmt_iter format(
        hstd::ext::graph::elk::Options const& value,
        fmt::format_context&                  context) const {
        return hstd::fmt_ctx(value.data, context);
    }
};
