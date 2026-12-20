#pragma once

#include <hstd_cpp_diagram_lib/avoid/adaptagrams_common.hpp>
#include <hstd_cpp_diagram_lib/avoid/graph_avoid.hpp>
#include <hstd_cpp_diagram_lib/graph_visual.hpp>
#include <hstd_cpp_diagram_lib/kiwi/graph_kiwi_types.hpp>
#include <hstd_cpp_diagram_lib/kiwi/kiwi_ir.hpp>
#include <hstd_cpp_lib/graph/graph_base.hpp>

#include <map>
#include <set>
#include <stdexcept>
#include <string>
#include <utility>

namespace hstd::ext::graph::kw {

struct KiwiGroup;
struct KiwiLayoutAlgorithm;

namespace detail {

SPtr<KiwiGroup> new_root_graph(SPtr<layout::LayoutRun> run, Str const& name);

layout::IPlacementAlgorithm::Result run_single_layout(
    KiwiLayoutAlgorithm& algorithm,
    VertexID const&      root_id);

inline void validate_axis(kiwi_ir::Axis axis, std::string const& context) {
    switch (axis) {
        case kiwi_ir::Axis::X:
        case kiwi_ir::Axis::Y: return;
    }

    throw hstd::invalid_argument::init(
        hstd::fmt(
            "{}: unknown axis {}; expected X or Y", context, static_cast<int>(axis)));
}

inline void validate_strength(kiwi_ir::Strength strength) {
    switch (strength) {
        case kiwi_ir::Strength::REQUIRED:
        case kiwi_ir::Strength::STRONG:
        case kiwi_ir::Strength::MEDIUM:
        case kiwi_ir::Strength::WEAK: return;
    }

    throw hstd::invalid_argument::init(
        hstd::fmt(
            "Unknown Kiwi constraint strength {}; expected REQUIRED, "
            "STRONG, MEDIUM, or WEAK",
            static_cast<int>(strength)));
}

inline kiwi_ir::AnchorAxisRelative relative_anchor(kiwi_ir::Anchor anchor) {
    switch (anchor) {
        case kiwi_ir::Anchor::LEFT:
        case kiwi_ir::Anchor::TOP: return kiwi_ir::AnchorAxisRelative::MIN_POS;

        case kiwi_ir::Anchor::HCENTER:
        case kiwi_ir::Anchor::VCENTER: return kiwi_ir::AnchorAxisRelative::MID_POS;

        case kiwi_ir::Anchor::RIGHT:
        case kiwi_ir::Anchor::BOTTOM: return kiwi_ir::AnchorAxisRelative::MAX_POS;
    }

    throw hstd::invalid_argument::init(
        hstd::fmt(
            "Cannot convert unknown Kiwi anchor {} to an axis-relative anchor",
            static_cast<int>(anchor)));
}

inline void set_alignment_axis(
    KiwiAlignConstraintPayloadBase& alignment,
    kiwi_ir::Axis                   axis) {
    validate_axis(axis, "Cannot change alignment dimension");

    for (auto& item : alignment.vertices) {
        item.spec.anchor = kiwi_ir::get_anchor(axis, relative_anchor(item.spec.anchor));
    }

    alignment.dimension = axis;
}

inline void add_alignment_vertex(
    KiwiAlignConstraintPayloadBase& alignment,
    Str const&                      stable_id,
    Opt<kiwi_ir::Anchor>            anchor,
    double                          offset) {
    validate_axis(alignment.dimension, "Cannot add an alignment vertex");

    kiwi_ir::Anchor const selected = anchor.value_or(
        kiwi_ir::get_anchor(alignment.dimension, kiwi_ir::AnchorAxisRelative::MID_POS));

    if (kiwi_ir::anchor_axis(selected) != alignment.dimension) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot align vertex {:?}: anchor {} belongs to axis {}, "
                "but the alignment uses axis {}",
                stable_id,
                static_cast<int>(selected),
                static_cast<int>(kiwi_ir::anchor_axis(selected)),
                static_cast<int>(alignment.dimension)));
    }

    kiwi_ir::AlignSpecBase const specification{
        .anchor = selected,
        .offset = offset,
    };

    for (auto& item : alignment.vertices) {
        if (item.id == stable_id) {
            item.spec = specification;
            return;
        }
    }

    alignment.vertices.push_back(
        KiwiAlignConstraintPayloadBase::Spec{
            .id   = stable_id,
            .spec = specification,
        });
}

inline void validate_alignment(
    KiwiAlignConstraintPayloadBase const& alignment,
    std::string const&                    context,
    int                                   minimum_count) {
    validate_axis(alignment.dimension, context);

    if (alignment.vertices.size() < minimum_count) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "{} requires at least {} vertices, but received {}",
                context,
                minimum_count,
                alignment.vertices.size()));
    }

    std::map<Str, int> positions;

    for (int index = 0; index < alignment.vertices.size(); ++index) {
        auto const& item = alignment.vertices.at(index);

        if (positions.contains(item.id)) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "{} repeats vertex {:?} at indices {} and {}; "
                    "each vertex may occur only once in an alignment",
                    context,
                    item.id,
                    positions.at(item.id),
                    index));
        }

        positions.insert_or_assign(item.id, index);

        if (kiwi_ir::anchor_axis(item.spec.anchor) != alignment.dimension) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "{} vertex {:?} uses anchor {} on axis {}, "
                    "but the alignment dimension is {}",
                    context,
                    item.id,
                    static_cast<int>(item.spec.anchor),
                    static_cast<int>(kiwi_ir::anchor_axis(item.spec.anchor)),
                    static_cast<int>(alignment.dimension)));
        }
    }
}

inline void append_alignment(
    Vec<kiwi_ir::ConstraintSpec>&         output,
    KiwiAlignConstraintPayloadBase const& alignment,
    kiwi_ir::Strength                     strength) {
    if (1 < alignment.vertices.size()) {
        Vec<kiwi_ir::AlignItemBase> items;
        items.reserve(alignment.vertices.size());

        for (auto const& item : alignment.vertices) {
            items.push_back(
                kiwi_ir::AlignItemBase{
                    .rect_id = item.id,
                    .spec    = item.spec,
                });
        }

        output.push_back(
            kiwi_ir::ConstraintSpec{
                kiwi_ir::AlignConstraint{std::move(items), strength}});
    }
}

/// Separates lane baselines rather than ignoring the first items' offsets.
inline void append_separation(
    Vec<kiwi_ir::ConstraintSpec>&         output,
    KiwiAlignConstraintPayloadBase const& first,
    KiwiAlignConstraintPayloadBase const& second,
    double                                distance,
    kiwi_ir::Strength                     strength) {
    auto const& first_item  = first.vertices.at(0);
    auto const& second_item = second.vertices.at(0);

    output.push_back(
        kiwi_ir::ConstraintSpec{kiwi_ir::SeparateConstraint{
            kiwi_ir::RectSpec1Side{second_item.id, second_item.spec.anchor},
            kiwi_ir::RectSpec1Side{first_item.id, first_item.spec.anchor},
            distance + second_item.spec.offset - first_item.spec.offset,
            strength}});
}

inline Vec<Str> alignment_ids(KiwiAlignConstraintPayloadBase const& alignment) {
    Vec<Str> result;
    result.reserve(alignment.vertices.size());

    for (auto const& item : alignment.vertices) { result.push_back(item.id); }

    return result;
}

} // namespace detail

struct KiwiVertexAttribute
    : layout::IVertexVisualAttribute
    , KiwiVertexVisualAttributePayloadBase {
    KiwiVertexAttribute() : KiwiVertexVisualAttributePayloadBase{} {}

    explicit KiwiVertexAttribute(kiwi_ir::RectBase rectangle)
        : KiwiVertexVisualAttributePayloadBase{} {
        rect = std::move(rectangle);
    }

    std::string getRepr() const override { return "KiwiVertexAttribute"; }

    void writeSerial(IAttributeBase* out, IGraph const*) const override {
        auto payload = static_cast<KiwiVertexVisualAttributePayloadBase const&>(*this);

        // Rectangle identity comes from the owning graph vertex.
        payload.rect.rect_id.clear();
        out->payload = std::move(payload);
    }

    void readSerial(
        IAttributeBase const* in,
        IGraph const*,
        IGraphSerialReaderFactory*,
        IAttributeObject const*) override {
        static_cast<KiwiVertexVisualAttributePayloadBase&>(
            *this) = in->payload.Get<KiwiVertexVisualAttributePayloadBase>();
        rect.rect_id.clear();
    }

    KiwiVertexAttribute* setRectWidth(Opt<double> width) {
        rect.width0 = width;
        return this;
    }

    KiwiVertexAttribute* setRectHeight(Opt<double> height) {
        rect.height0 = height;
        return this;
    }

    KiwiVertexAttribute* setRectX(Opt<double> x) {
        rect.x0 = x;
        return this;
    }

    KiwiVertexAttribute* setRectY(Opt<double> y) {
        rect.y0 = y;
        return this;
    }

    kiwi_ir::Rect rectangle(Str const& stable_id) const {
        kiwi_ir::Rect result{rect};
        result.rect_id = stable_id;
        return result;
    }

    BOOST_DESCRIBE_CLASS(
        KiwiVertexAttribute,
        (KiwiVertexVisualAttributePayloadBase),
        (),
        (),
        ());
};

struct KiwiEdgeAttribute
    : layout::IEdgeVisualAttribute
    , KiwiEdgeVisualAttributePayloadBase {
    KiwiEdgeAttribute() : KiwiEdgeVisualAttributePayloadBase{} {}

    std::string getRepr() const override { return "KiwiEdgeAttribute"; }

    void writeSerial(IAttributeBase* out, IGraph const*) const override {
        out->payload = static_cast<KiwiEdgeVisualAttributePayloadBase const&>(*this);
    }

    void readSerial(
        IAttributeBase const* in,
        IGraph const*,
        IGraphSerialReaderFactory*,
        IAttributeObject const*) override {
        static_cast<KiwiEdgeVisualAttributePayloadBase&>(
            *this) = in->payload.Get<KiwiEdgeVisualAttributePayloadBase>();
    }

    BOOST_DESCRIBE_CLASS(
        KiwiEdgeAttribute,
        (KiwiEdgeVisualAttributePayloadBase),
        (),
        (),
        ());
};

struct KiwiGroup
    : layout::IGroupVisualAttribute
    , KiwiGroupVisualAttributePayloadBase
    , std::enable_shared_from_this<KiwiGroup> {
    KiwiGroup(SPtr<layout::LayoutRun> run, Str name = "root")
        : layout::IGroupVisualAttribute{run}
        , KiwiGroupVisualAttributePayloadBase{}
        , runContext{std::move(run)} {
        this->name = std::move(name);
    }

    std::string getRepr() const override { return fmt::format("KiwiGroup({})", name); }

    std::string getStableId() const override { return fmt::format("KiwiGroup-{}", name); }

    SPtr<layout::LayoutRun> const& getRun() const { return runContext; }

    void setOuterPadding(geometry::Padding const& padding) override {
        base.outer_padding = padding;
    }

    Opt<geometry::Padding> getOuterPadding() const override { return base.outer_padding; }

    void writeSerial(IAttributeBase* out, IGraph const*) const override {
        auto payload = static_cast<KiwiGroupVisualAttributePayloadBase const&>(*this);
        payload.base.algorithm_payload.Clear();
        out->payload = std::move(payload);
    }

    void readSerial(
        IAttributeBase const* in,
        IGraph const*,
        IGraphSerialReaderFactory*,
        IAttributeObject const*) override {
        static_cast<KiwiGroupVisualAttributePayloadBase&>(
            *this) = in->payload.Get<KiwiGroupVisualAttributePayloadBase>();
    }

    /// Adds a vertex without fixing its position or dimensions.
    SPtr<KiwiVertexAttribute> addVertex(EdgeID const& edge) {
        auto attribute              = std::make_shared<KiwiVertexAttribute>();
        attribute->parent_stable_id = getStableId();
        getRun()->setNestedVertexAttribute(edge, attribute);
        return attribute;
    }

    SPtr<KiwiVertexAttribute> addVertex(EdgeID const& edge, geometry::Rect const& size) {
        auto attribute = addVertex(edge);

        // Positions remain unconstrained unless explicitly configured.
        attribute->setRectWidth(size.width());
        attribute->setRectHeight(size.height());

        return attribute;
    }

    SPtr<KiwiVertexAttribute> addVertex(EdgeID const& edge, geometry::Size const& size) {
        return addVertex(edge, geometry::Rect{0.0, 0.0, size.width(), size.height()});
    }

    SPtr<KiwiEdgeAttribute> addEdge(EdgeID const& edge) {
        auto attribute              = std::make_shared<KiwiEdgeAttribute>();
        attribute->parent_stable_id = getStableId();
        getRun()->setEdgeAttribute(edge, attribute);
        return attribute;
    }

    SPtr<KiwiGroup> addNewNativeSubgroup(EdgeID const& edge) {
        auto group = std::make_shared<KiwiGroup>(
            getRun(), Str{fmt::format("kiwi_{}", edge)});

        group->parent_stable_id = Str{getStableId()};
        getRun()->setNestedGroupAttribute(edge, group);
        return group;
    }

    static SPtr<KiwiGroup> newRootGraph(
        SPtr<layout::LayoutRun> run,
        Str const&              name = "root") {
        return detail::new_root_graph(std::move(run), name);
    }

    BOOST_DESCRIBE_CLASS(KiwiGroup, (KiwiGroupVisualAttributePayloadBase), (), (), ());

  private:
    SPtr<layout::LayoutRun> runContext;
};

struct KiwiVertexLayoutAttribute
    : layout::IVertexLayoutAttribute
    , KiwiVertexLayoutAttributePayloadBase {
    KiwiVertexLayoutAttribute(geometry::Rect rectangle = {}, Str text = {})
        : KiwiVertexLayoutAttributePayloadBase{} {
        base.bbox  = rectangle;
        this->text = std::move(text);
    }

    std::string getRepr() const override { return "KiwiVertexLayoutAttribute"; }

    geometry::Rect getBBox() const override { return base.bbox; }

    void writeSerial(IAttributeBase* out, IGraph const*) const override {
        out->payload = static_cast<KiwiVertexLayoutAttributePayloadBase const&>(*this);
    }

    void readSerial(
        IAttributeBase const* in,
        IGraph const*,
        IGraphSerialReaderFactory*,
        IAttributeObject const*) override {
        static_cast<KiwiVertexLayoutAttributePayloadBase&>(
            *this) = in->payload.Get<KiwiVertexLayoutAttributePayloadBase>();
    }

    visual::VisGroup getVisual(VertexID const& self_id) const override {
        geometry::Rect const bounds = getBBox();

        visual::VisGroup result;
        result.offset = bounds.upper_left();

        result.elements.push_back(
            visual::VisElement{
                visual::VisElement::RectShape{bounds.move(-bounds.upper_left())}});

        result.elements.push_back(
            visual::VisElement::FromText(
                text.empty() ? fmt::format("{}", self_id) : fmt::format("{}", text)));

        result.custom.setAttr("inkscape:label", fmt::format("KIWI VERTEX:{}", self_id));

        return result;
    }

    BOOST_DESCRIBE_CLASS(
        KiwiVertexLayoutAttribute,
        (KiwiVertexLayoutAttributePayloadBase),
        (),
        (),
        ());
};

struct KiwiGroupLayoutAttribute
    : layout::IGroupLayoutAttribute
    , KiwiGroupLayoutAttributePayloadBase {
    KiwiGroupLayoutAttribute(geometry::Rect rectangle = {}, Str name = {})
        : KiwiGroupLayoutAttributePayloadBase{} {
        base.bbox  = rectangle;
        this->name = std::move(name);
    }

    KiwiGroupLayoutAttribute(geometry::Rect rectangle, SPtr<KiwiGroup> const& group)
        : KiwiGroupLayoutAttribute{rectangle, group->name} {}

    std::string getRepr() const override { return "KiwiGroupLayoutAttribute"; }

    geometry::Rect getBBox() const override { return base.bbox; }

    void setBBox(geometry::Rect const& rectangle) override { base.bbox = rectangle; }

    void writeSerial(IAttributeBase* out, IGraph const*) const override {
        out->payload = static_cast<KiwiGroupLayoutAttributePayloadBase const&>(*this);
    }

    void readSerial(
        IAttributeBase const* in,
        IGraph const*,
        IGraphSerialReaderFactory*,
        IAttributeObject const*) override {
        static_cast<KiwiGroupLayoutAttributePayloadBase&>(
            *this) = in->payload.Get<KiwiGroupLayoutAttributePayloadBase>();
    }

    visual::VisGroup getVisual(VertexID const&) const override {
        visual::VisGroup result;
        result.offset = base.bbox.upper_left();

        visual::VisElement::RectShape shape;
        shape.geometry = geometry::Rect{0.0, 0.0, base.bbox.width(), base.bbox.height()};
        shape.pen      = visual::VisPen{
            .color = visual::VisColor{128, 128, 128, 255},
            .width = 1.0f,
            .style = visual::VisPen::LineStyle::Dash,
        };

        visual::VisElement rectangle;
        rectangle.data = shape;
        result.elements.push_back(std::move(rectangle));

        result.elements.push_back(
            visual::VisElement::FromText(
                fmt::format("GROUP:{}", name), geometry::Point{0.0, 0.0}));

        result.custom.setAttr("inkscape:label", fmt::format("KIWI GROUP:{}", name));

        return result;
    }

    BOOST_DESCRIBE_CLASS(
        KiwiGroupLayoutAttribute,
        (KiwiGroupLayoutAttributePayloadBase),
        (),
        (),
        ());
};

struct KiwiConstraint : layout::IConstraint {
    explicit KiwiConstraint(SPtr<layout::LayoutRun> run) : run{std::move(run)} {}

    explicit KiwiConstraint(SPtr<KiwiGroup> const& group)
        : KiwiConstraint{group->getRun()} {}

    virtual ~KiwiConstraint() = default;

    virtual Vec<kiwi_ir::ConstraintSpec> getKiwi() const     = 0;
    virtual kiwi_ir::Strength            getStrength() const = 0;

    KiwiConstraint* setStrength(kiwi_ir::Strength strength) {
        detail::validate_strength(strength);
        strengthValue() = strength;
        return this;
    }

    Vec<VertexID> getAllVertices() const override {
        Vec<VertexID> result;
        std::set<Str> visited;

        for (auto const& stable_id : stableIds()) {
            if (visited.insert(stable_id).second) {
                result.push_back(run->getGraph()->getVertexIDByStableId(stable_id));
            }
        }

        return result;
    }

    virtual std::string getRepr() const {
        std::string result{"KiwiConstraint("};
        bool        first = true;

        for (auto const& stable_id : stableIds()) {
            if (!first) { result += ", "; }
            result += fmt::format("{:?}", stable_id);
            first = false;
        }

        result += ")";
        return result;
    }

  protected:
    SPtr<layout::LayoutRun> run;

    Str rectId(VertexID const& id) const { return run->getVertex(id)->getStableId(); }

    virtual Vec<Str>           stableIds() const = 0;
    virtual kiwi_ir::Strength& strengthValue()   = 0;
};

/// Shared serialization always packs the generated payload's exact native type.
template <typename Payload>
struct KiwiConstraintPayload
    : KiwiConstraint
    , Payload {
    explicit KiwiConstraintPayload(SPtr<layout::LayoutRun> run)
        : KiwiConstraint{std::move(run)}, Payload{} {}

    explicit KiwiConstraintPayload(SPtr<KiwiGroup> const& group)
        : KiwiConstraint{group}, Payload{} {}

    kiwi_ir::Strength getStrength() const override {
        return static_cast<Payload const&>(*this).base.strength;
    }

    void writeSerial(IConstraintBase* out, IGraph const*) const override {
        ensureValid();
        out->payload = static_cast<Payload const&>(*this);
    }

    void readSerial(
        IConstraintBase const* in,
        IGraph const*          graph,
        IGraphSerialReaderFactory*,
        layout::IPlacementAlgorithm const*) override {
        static_cast<Payload&>(*this) = in->payload.Get<Payload>();

        afterRead();
        ensureValid();

        for (auto const& stable_id : this->stableIds()) {
            graph->getVertexIDByStableId(stable_id);
        }
    }

    BOOST_DESCRIBE_CLASS(KiwiConstraintPayload, (Payload), (), (), ());

  protected:
    kiwi_ir::Strength& strengthValue() override {
        return static_cast<Payload&>(*this).base.strength;
    }

    void ensureValid() const {
        detail::validate_strength(getStrength());
        validatePayload();
    }

    virtual void validatePayload() const {}
    virtual void afterRead() {}
};

struct ParentWrapConstraint : KiwiConstraintPayload<KiwiParentWrapConstraintPayloadBase> {
    using KiwiConstraintPayload<
        KiwiParentWrapConstraintPayloadBase>::KiwiConstraintPayload;

    ParentWrapConstraint(SPtr<KiwiGroup> const& group, VertexID const& parent)
        : KiwiConstraintPayload{group} {
        parent_stable_id = rectId(parent);
    }

    ParentWrapConstraint* setPadding(geometry::Padding const& padding) {
        pad = padding;
        return this;
    }

    ParentWrapConstraint* addVertex(VertexID const& id) {
        nested.vertices.push_back(rectId(id));
        return this;
    }

    Vec<kiwi_ir::ConstraintSpec> getKiwi() const override {
        ensureValid();

        return {
            kiwi_ir::ConstraintSpec{kiwi_ir::ParentWrapConstraint{
                parent_stable_id, nested.vertices, kiwi_ir::Padding{pad}, getStrength()}},
        };
    }

    BOOST_DESCRIBE_CLASS(
        ParentWrapConstraint,
        (KiwiConstraintPayload<KiwiParentWrapConstraintPayloadBase>),
        (),
        (),
        ());

  protected:
    Vec<Str> stableIds() const override {
        Vec<Str> result = nested.vertices;
        result.push_back(parent_stable_id);
        return result;
    }

    void validatePayload() const override {
        if (parent_stable_id.empty()) {
            throw std::invalid_argument{
                "ParentWrapConstraint has no parent stable ID; "
                "a parent vertex must be selected before serialization or layout"};
        }

        if (nested.vertices.empty()) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "ParentWrapConstraint for {:?} has no nested vertices; "
                    "at least one vertex is required to define its bounds",
                    parent_stable_id));
        }
    }
};

struct RelativeConstraint : KiwiConstraintPayload<KiwiRelativeConstraintPayloadBase> {
    struct VertexRef
        : kiwi_ir::PayloadApi<KiwiRelativeConstraintPayloadBase::VertexRefBase> {
        VertexRef(
            Str                     stable_id,
            kiwi_ir::AnchorSpecBase anchor = kiwi_ir::AnchorSpec::UpperLeft()) {
            id           = std::move(stable_id);
            this->anchor = anchor;
        }

        BOOST_DESCRIBE_CLASS(
            VertexRef,
            (kiwi_ir::PayloadApi<KiwiRelativeConstraintPayloadBase::VertexRefBase>),
            (),
            (),
            ());
    };

    using KiwiConstraintPayload<KiwiRelativeConstraintPayloadBase>::KiwiConstraintPayload;

    RelativeConstraint(
        SPtr<KiwiGroup> const& group,
        VertexRef const&       fixed,
        VertexRef const&       relative)
        : KiwiConstraintPayload{group} {
        this->fixed    = fixed;
        this->relative = relative;
    }

    RelativeConstraint(
        SPtr<KiwiGroup> const& group,
        VertexID const&        fixed,
        VertexID const&        relative)
        : KiwiConstraintPayload{group} {
        this->fixed.id        = rectId(fixed);
        this->relative.id     = rectId(relative);
        this->fixed.anchor    = kiwi_ir::AnchorSpec::UpperLeft();
        this->relative.anchor = kiwi_ir::AnchorSpec::UpperLeft();
    }

    RelativeConstraint* setRelativeOffset(Opt<double> x, Opt<double> y) {
        x_dim.relative_offset = x;
        y_dim.relative_offset = y;
        return this;
    }

    RelativeConstraint* setRelativeSize(Opt<double> x, Opt<double> y) {
        x_dim.size_factor = x;
        y_dim.size_factor = y;
        return this;
    }

    RelativeConstraint* setAbsoluteOffset(double x, double y) {
        x_dim.absolute_offset = x;
        y_dim.absolute_offset = y;
        return this;
    }

    Vec<kiwi_ir::ConstraintSpec> getKiwi() const override {
        ensureValid();

        return {
            kiwi_ir::ConstraintSpec{kiwi_ir::RelativeConstraint{
                fixed.id,
                relative.id,
                x_dim,
                y_dim,
                fixed.anchor,
                relative.anchor,
                getStrength()}},
        };
    }

    BOOST_DESCRIBE_CLASS(
        RelativeConstraint,
        (KiwiConstraintPayload<KiwiRelativeConstraintPayloadBase>),
        (),
        (),
        ());

  protected:
    Vec<Str> stableIds() const override { return {fixed.id, relative.id}; }

    void validatePayload() const override {
        if (fixed.id.empty() || relative.id.empty()) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "RelativeConstraint requires fixed and relative stable IDs; "
                    "received fixed={:?}, relative={:?}",
                    fixed.id,
                    relative.id));
        }

        kiwi_ir::AnchorSpec{fixed.anchor.x, fixed.anchor.y};
        kiwi_ir::AnchorSpec{relative.anchor.x, relative.anchor.y};
    }
};

struct EvenGapConstraint : KiwiConstraintPayload<KiwiEvenGapConstraintPayloadBase> {
    explicit EvenGapConstraint(SPtr<layout::LayoutRun> run)
        : KiwiConstraintPayload{std::move(run)} {
        axis   = kiwi_ir::Axis::X;
        anchor = kiwi_ir::Anchor::LEFT;
    }

    explicit EvenGapConstraint(SPtr<KiwiGroup> const& group)
        : EvenGapConstraint{group->getRun()} {}

    EvenGapConstraint* spaceHorizontally() {
        axis   = kiwi_ir::Axis::X;
        anchor = kiwi_ir::Anchor::LEFT;
        return this;
    }

    EvenGapConstraint* spaceVertically() {
        axis   = kiwi_ir::Axis::Y;
        anchor = kiwi_ir::Anchor::TOP;
        return this;
    }

    EvenGapConstraint* addVertex(VertexID const& id) {
        vertices.vertices.push_back(rectId(id));
        return this;
    }

    Vec<kiwi_ir::ConstraintSpec> getKiwi() const override {
        ensureValid();

        Vec<kiwi_ir::RectSpec2SideBase> rectangles;
        rectangles.reserve(vertices.vertices.size());

        for (auto const& id : vertices.vertices) {
            rectangles.push_back(
                kiwi_ir::RectSpec2SideBase{
                    .rect_id    = id,
                    .min_anchor = kiwi_ir::get_anchor(
                        axis, kiwi_ir::AnchorAxisRelative::MIN_POS),
                    .max_anchor = kiwi_ir::get_anchor(
                        axis, kiwi_ir::AnchorAxisRelative::MAX_POS),
                });
        }

        return {
            kiwi_ir::ConstraintSpec{
                kiwi_ir::EvenGapConstraint{std::move(rectangles), getStrength()}},
        };
    }

    BOOST_DESCRIBE_CLASS(
        EvenGapConstraint,
        (KiwiConstraintPayload<KiwiEvenGapConstraintPayloadBase>),
        (),
        (),
        ());

  protected:
    Vec<Str> stableIds() const override { return vertices.vertices; }

    void validatePayload() const override {
        detail::validate_axis(axis, "EvenGapConstraint");
    }
};

struct EqualSizeConstraint : KiwiConstraintPayload<KiwiEqualSizeConstraintPayloadBase> {
    using KiwiConstraintPayload<
        KiwiEqualSizeConstraintPayloadBase>::KiwiConstraintPayload;

    EqualSizeConstraint(SPtr<KiwiGroup> const& group, VertexID first, VertexID second)
        : KiwiConstraintPayload{group} {
        rect_a_stable_id = rectId(first);
        rect_b_stable_id = rectId(second);
    }

    EqualSizeConstraint* matchWidth(bool match = true) {
        match_width = match;
        return this;
    }

    EqualSizeConstraint* matchHeight(bool match = true) {
        match_height = match;
        return this;
    }

    Vec<kiwi_ir::ConstraintSpec> getKiwi() const override {
        ensureValid();

        return {
            kiwi_ir::ConstraintSpec{kiwi_ir::EqualSizeConstraint{
                rect_a_stable_id,
                rect_b_stable_id,
                match_width,
                match_height,
                getStrength()}},
        };
    }

    BOOST_DESCRIBE_CLASS(
        EqualSizeConstraint,
        (KiwiConstraintPayload<KiwiEqualSizeConstraintPayloadBase>),
        (),
        (),
        ());

  protected:
    Vec<Str> stableIds() const override { return {rect_a_stable_id, rect_b_stable_id}; }

    void validatePayload() const override {
        if (rect_a_stable_id.empty() || rect_b_stable_id.empty()) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "EqualSizeConstraint requires two stable IDs; "
                    "received first={:?}, second={:?}",
                    rect_a_stable_id,
                    rect_b_stable_id));
        }
    }
};

struct LinearConstraint : KiwiConstraintPayload<KiwiLinearConstraintPayloadBase> {
    using KiwiConstraintPayload<KiwiLinearConstraintPayloadBase>::KiwiConstraintPayload;

    kiwi_ir::Expr use(VertexID const& id, kiwi_ir::RectAttr attribute) {
        return kiwi_ir::Rect{use(id)}.expr(attribute);
    }

    Str use(VertexID const& id) {
        Str const stable_id = rectId(id);
        bool      present   = false;

        for (auto const& existing : vertices.vertices) {
            if (existing == stable_id) { present = true; }
        }

        if (!present) { vertices.vertices.push_back(stable_id); }

        return stable_id;
    }

    void finalize(
        kiwi_ir::Expr const& lhs,
        kiwi_ir::Relation    relation,
        kiwi_ir::Expr const& rhs) {
        if (finalized) {
            throw std::logic_error{
                "Cannot finalize LinearConstraint twice; "
                "construct a new constraint to describe another relation"};
        }

        this->lhs = lhs;
        this->rhs = rhs;
        op        = relation;
        finalized = true;
    }

    LinearConstraint* setSecondLeftOfFirst(VertexID fixed, VertexID relative) {
        finalize(
            use(relative, kiwi_ir::RectAttr::RIGHT),
            kiwi_ir::Relation::LE,
            use(fixed, kiwi_ir::RectAttr::LEFT));
        return this;
    }

    LinearConstraint* setSecondRightOfFirst(VertexID fixed, VertexID relative) {
        finalize(
            use(fixed, kiwi_ir::RectAttr::RIGHT),
            kiwi_ir::Relation::LE,
            use(relative, kiwi_ir::RectAttr::LEFT));
        return this;
    }

    LinearConstraint* setSecondBelowFirst(VertexID fixed, VertexID relative) {
        finalize(
            use(fixed, kiwi_ir::RectAttr::BOTTOM),
            kiwi_ir::Relation::LE,
            use(relative, kiwi_ir::RectAttr::TOP));
        return this;
    }

    LinearConstraint* setSecondAboveFirst(VertexID fixed, VertexID relative) {
        finalize(
            use(relative, kiwi_ir::RectAttr::BOTTOM),
            kiwi_ir::Relation::LE,
            use(fixed, kiwi_ir::RectAttr::TOP));
        return this;
    }

    Vec<kiwi_ir::ConstraintSpec> getKiwi() const override {
        ensureValid();

        return {
            kiwi_ir::ConstraintSpec{kiwi_ir::LinearConstraint{
                kiwi_ir::Expr{lhs}, op, kiwi_ir::Expr{rhs}, getStrength()}},
        };
    }

    BOOST_DESCRIBE_CLASS(
        LinearConstraint,
        (KiwiConstraintPayload<KiwiLinearConstraintPayloadBase>),
        (),
        (),
        ());

  protected:
    Vec<Str> stableIds() const override { return vertices.vertices; }

    void afterRead() override { finalized = true; }

    void validatePayload() const override {
        if (!finalized) {
            throw std::logic_error{
                "LinearConstraint is incomplete; call finalize() before "
                "serialization or layout"};
        }

        switch (op) {
            case kiwi_ir::Relation::EQ:
            case kiwi_ir::Relation::LE:
            case kiwi_ir::Relation::GE: break;

            default:
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "LinearConstraint has unknown relation {}; "
                        "expected EQ, LE, or GE",
                        static_cast<int>(op)));
        }

        kiwi_ir::flat_repr(kiwi_ir::Expr{lhs}, true);
        kiwi_ir::flat_repr(kiwi_ir::Expr{rhs}, true);
    }

  private:
    // Construction readiness is transient; serialized payloads contain both operands.
    bool finalized = false;
};

struct AlignConstraint : KiwiConstraintPayload<KiwiAlignConstraintPayloadBase> {
    using KiwiConstraintPayload<KiwiAlignConstraintPayloadBase>::KiwiConstraintPayload;

    AlignConstraint* addAlignVertex(
        VertexID const&      id,
        Opt<kiwi_ir::Anchor> anchor = std::nullopt,
        double               offset = 0.0) {
        detail::add_alignment_vertex(*this, rectId(id), anchor, offset);
        return this;
    }

    AlignConstraint* useVerticalAxis() {
        detail::set_alignment_axis(*this, kiwi_ir::Axis::X);
        return this;
    }

    AlignConstraint* useHorizontalAxis() {
        detail::set_alignment_axis(*this, kiwi_ir::Axis::Y);
        return this;
    }

    Vec<kiwi_ir::ConstraintSpec> getKiwi() const override {
        ensureValid();

        Vec<kiwi_ir::ConstraintSpec> result;
        detail::append_alignment(result, *this, getStrength());
        return result;
    }

    BOOST_DESCRIBE_CLASS(
        AlignConstraint,
        (KiwiConstraintPayload<KiwiAlignConstraintPayloadBase>),
        (),
        (),
        ());

  protected:
    Vec<Str> stableIds() const override { return detail::alignment_ids(*this); }

    void validatePayload() const override {
        detail::validate_alignment(*this, "AlignConstraint", 2);
    }
};

/// Describes two alignment lanes with a fixed distance between their baselines.
struct SeparateConstraint : KiwiConstraintPayload<KiwiSeparateConstraintPayloadBase> {
    explicit SeparateConstraint(SPtr<layout::LayoutRun> run)
        : KiwiConstraintPayload{std::move(run)} {
        separationDistance = 1.0;
        dimension          = kiwi_ir::Axis::X;
        left.dimension     = dimension;
        right.dimension    = dimension;
    }

    explicit SeparateConstraint(SPtr<KiwiGroup> const& group)
        : SeparateConstraint{group->getRun()} {}

    SeparateConstraint* separateHorizontally() {
        dimension = kiwi_ir::Axis::X;
        detail::set_alignment_axis(left, dimension);
        detail::set_alignment_axis(right, dimension);
        return this;
    }

    SeparateConstraint* separateVertically() {
        dimension = kiwi_ir::Axis::Y;
        detail::set_alignment_axis(left, dimension);
        detail::set_alignment_axis(right, dimension);
        return this;
    }

    SeparateConstraint* setSeparationDistance(double distance) {
        separationDistance = distance;
        return this;
    }

    SeparateConstraint* addLeftVertex(
        VertexID const&      id,
        Opt<kiwi_ir::Anchor> anchor = std::nullopt,
        double               offset = 0.0) {
        detail::add_alignment_vertex(left, rectId(id), anchor, offset);
        return this;
    }

    SeparateConstraint* addRightVertex(
        VertexID const&      id,
        Opt<kiwi_ir::Anchor> anchor = std::nullopt,
        double               offset = 0.0) {
        detail::add_alignment_vertex(right, rectId(id), anchor, offset);
        return this;
    }

    SeparateConstraint* addLeftVertex(VertexIDVec const& ids) {
        for (auto const& id : ids) { addLeftVertex(id); }
        return this;
    }

    SeparateConstraint* addRightVertex(VertexIDVec const& ids) {
        for (auto const& id : ids) { addRightVertex(id); }
        return this;
    }

    Vec<kiwi_ir::ConstraintSpec> getKiwi() const override {
        ensureValid();

        Vec<kiwi_ir::ConstraintSpec> result;
        detail::append_alignment(result, left, getStrength());
        detail::append_alignment(result, right, getStrength());
        detail::append_separation(result, left, right, separationDistance, getStrength());

        return result;
    }

    BOOST_DESCRIBE_CLASS(
        SeparateConstraint,
        (KiwiConstraintPayload<KiwiSeparateConstraintPayloadBase>),
        (),
        (),
        ());

  protected:
    Vec<Str> stableIds() const override {
        Vec<Str> result = detail::alignment_ids(left);

        for (auto const& item : right.vertices) { result.push_back(item.id); }

        return result;
    }

    void validatePayload() const override {
        detail::validate_axis(dimension, "SeparateConstraint");
        detail::validate_alignment(left, "SeparateConstraint first lane", 1);
        detail::validate_alignment(right, "SeparateConstraint second lane", 1);

        if (left.dimension != dimension || right.dimension != dimension) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "SeparateConstraint dimension {} does not match its "
                    "lane dimensions {} and {}",
                    static_cast<int>(dimension),
                    static_cast<int>(left.dimension),
                    static_cast<int>(right.dimension)));
        }
    }
};

struct MultiSeparateConstraint
    : KiwiConstraintPayload<KiwiMultiSeparateConstraintPayloadBase> {
    using KiwiConstraintPayload<
        KiwiMultiSeparateConstraintPayloadBase>::KiwiConstraintPayload;

    MultiSeparateConstraint* setSeparationDistance(double distance) {
        separationDistance = distance;
        return this;
    }

    MultiSeparateConstraint* addLane() {
        KiwiAlignConstraintPayloadBase lane{};
        lane.dimension = dimension;
        lines.push_back(std::move(lane));
        return this;
    }

    int getLaneCount() const { return static_cast<int>(lines.size()); }

    MultiSeparateConstraint* addMultiLane(int count) {
        if (count < 0) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot add {} alignment lanes; lane count must be nonnegative",
                    count));
        }

        for (int index = 0; index < count; ++index) { addLane(); }

        return this;
    }

    /// Adds a vertex to an existing lane.
    MultiSeparateConstraint* addAlignVertex(
        VertexID const&      id,
        int                  lane,
        Opt<kiwi_ir::Anchor> anchor = std::nullopt,
        double               offset = 0.0) {
        if (lane < 0 || static_cast<int>(lines.size()) <= lane) {
            throw hstd::out_of_range::init(
                hstd::fmt(
                    "Cannot add vertex {} to lane {}; only {} lanes exist. "
                    "Call addLane() before using a new lane",
                    id,
                    lane,
                    lines.size()));
        }

        detail::add_alignment_vertex(lines.at(lane), rectId(id), anchor, offset);
        return this;
    }

    /// Adds a new lane containing the supplied vertices.
    MultiSeparateConstraint* addFullLane(VertexIDVec const& vertices) {
        addLane();
        int const lane = getLaneCount() - 1;

        for (auto const& id : vertices) { addAlignVertex(id, lane); }

        return this;
    }

    MultiSeparateConstraint* separateHorizontally() {
        dimension = kiwi_ir::Axis::X;

        for (auto& lane : lines) { detail::set_alignment_axis(lane, dimension); }

        return this;
    }

    MultiSeparateConstraint* separateVertically() {
        dimension = kiwi_ir::Axis::Y;

        for (auto& lane : lines) { detail::set_alignment_axis(lane, dimension); }

        return this;
    }

    Vec<kiwi_ir::ConstraintSpec> getKiwi() const override {
        ensureValid();

        Vec<kiwi_ir::ConstraintSpec> result;

        // Keep explicit alignments so per-vertex anchors and offsets survive lowering.
        for (auto const& lane : lines) {
            detail::append_alignment(result, lane, getStrength());
        }

        for (int index = 1; index < lines.size(); ++index) {
            detail::append_separation(
                result,
                lines.at(index - 1),
                lines.at(index),
                separationDistance,
                getStrength());
        }

        return result;
    }

    BOOST_DESCRIBE_CLASS(
        MultiSeparateConstraint,
        (KiwiConstraintPayload<KiwiMultiSeparateConstraintPayloadBase>),
        (),
        (),
        ());

  protected:
    Vec<Str> stableIds() const override {
        Vec<Str> result;

        for (auto const& lane : lines) {
            for (auto const& item : lane.vertices) { result.push_back(item.id); }
        }

        return result;
    }

    void validatePayload() const override {
        detail::validate_axis(dimension, "MultiSeparateConstraint");

        if (lines.size() < 2) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "MultiSeparateConstraint requires at least two lanes, "
                    "but received {}",
                    lines.size()));
        }

        std::map<Str, std::pair<int, int>> positions;

        for (int lane_index = 0; lane_index < lines.size(); ++lane_index) {
            auto const& lane = lines.at(lane_index);

            detail::validate_alignment(
                lane, fmt::format("MultiSeparateConstraint lane {}", lane_index), 1);

            if (lane.dimension != dimension) {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "MultiSeparateConstraint lane {} uses dimension {}, "
                        "but the constraint uses dimension {}",
                        lane_index,
                        static_cast<int>(lane.dimension),
                        static_cast<int>(dimension)));
            }

            for (int index = 0; index < lane.vertices.size(); ++index) {
                auto const& item = lane.vertices.at(index);

                if (positions.contains(item.id)) {
                    auto const previous = positions.at(item.id);
                    throw hstd::invalid_argument::init(
                        hstd::fmt(
                            "MultiSeparateConstraint reuses vertex {:?} at "
                            "[{}][{}]; it already occurs at [{}][{}]",
                            item.id,
                            lane_index,
                            index,
                            previous.first,
                            previous.second));
                }

                positions.insert_or_assign(
                    item.id, std::pair<int, int>{lane_index, index});
            }
        }
    }
};

struct KiwiLayoutAlgorithm : layout::IPlacementAlgorithm {
    std::shared_ptr<cst::AvoidRouterAlgorithm> router;

    explicit KiwiLayoutAlgorithm(
        SPtr<layout::LayoutRun>                    run,
        std::shared_ptr<cst::AvoidRouterAlgorithm> router = nullptr)
        : layout::IPlacementAlgorithm{std::move(run)} {
        if (router == nullptr) {
            this->router = std::make_shared<cst::AvoidRouterAlgorithm>();
        } else {
            this->router = std::move(router);
        }
    }

    Result runSingleLayout(VertexID const& group) override {
        return detail::run_single_layout(*this, group);
    }
};

} // namespace hstd::ext::graph::kw
