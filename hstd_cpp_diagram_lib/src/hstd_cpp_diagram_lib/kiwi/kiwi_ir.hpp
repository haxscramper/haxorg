#pragma once

#include <hstd_cpp_diagram_lib/kiwi/kiwi_ir_types.hpp>

#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_lib/stdlib/Filesystem.hpp>
#include <hstd_cpp_lib/stdlib/containers/Map.hpp>
#include <hstd_cpp_lib/stdlib/serde/Xml.hpp>
#include <hstd_cpp_lib/system/reflection.hpp>

#include <concepts>
#include <cstdint>
#include <stdexcept>
#include <utility>
#include <variant>

namespace hstd::ext::kiwi_ir {

Axis   anchor_axis(Anchor anchor);
Anchor get_anchor(Axis axis, AnchorAxisRelative relative);
Str    axis_color(Opt<Axis> axis);

/// Copies the public representation to and from its generated payload.
template <typename Payload>
struct PayloadApi : Payload {
    PayloadApi() : Payload{} {}

    explicit PayloadApi(Payload const& payload) : Payload{payload} {}

    void writeSerial(Payload* destination) const {
        *destination = static_cast<Payload const&>(*this);
    }

    void readSerial(Payload const& source) { static_cast<Payload&>(*this) = source; }

    BOOST_DESCRIBE_CLASS(PayloadApi, (Payload), (), (), ());
};

struct AnchorSpec : PayloadApi<AnchorSpecBase> {
    AnchorSpec(Anchor x = Anchor::LEFT, Anchor y = Anchor::TOP) {
        if (anchor_axis(x) != Axis::X || anchor_axis(y) != Axis::Y) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot construct AnchorSpec: x anchor {} and y anchor {} "
                    "must belong to the X and Y axes, respectively",
                    static_cast<int>(x),
                    static_cast<int>(y)));
        }

        this->x = x;
        this->y = y;
    }

    static AnchorSpec UpperLeft() { return AnchorSpec{Anchor::LEFT, Anchor::TOP}; }

    static AnchorSpec LowerRight() { return AnchorSpec{Anchor::RIGHT, Anchor::BOTTOM}; }

    static AnchorSpec CenterCenter() {
        return AnchorSpec{Anchor::HCENTER, Anchor::VCENTER};
    }

    void readSerial(AnchorSpecBase const& source) {
        *this = AnchorSpec{source.x, source.y};
    }

    BOOST_DESCRIBE_CLASS(AnchorSpec, (PayloadApi<AnchorSpecBase>), (), (), ());
};

struct RectSpec2Side : PayloadApi<RectSpec2SideBase> {
    using PayloadApi<RectSpec2SideBase>::PayloadApi;

    RectSpec2Side() = default;

    RectSpec2Side(Str rect_id, Anchor min_anchor, Anchor max_anchor) {
        this->rect_id    = std::move(rect_id);
        this->min_anchor = min_anchor;
        this->max_anchor = max_anchor;
    }

    static RectSpec2Side HorizontalRectBounds(Str const& id) {
        return RectSpec2Side{id, Anchor::LEFT, Anchor::RIGHT};
    }

    static RectSpec2Side VerticalRectBounds(Str const& id) {
        return RectSpec2Side{id, Anchor::TOP, Anchor::BOTTOM};
    }

    BOOST_DESCRIBE_CLASS(RectSpec2Side, (PayloadApi<RectSpec2SideBase>), (), (), ());
};

struct RectSpec1Side : PayloadApi<RectSpec1SideBase> {
    using PayloadApi<RectSpec1SideBase>::PayloadApi;

    RectSpec1Side() = default;

    RectSpec1Side(Str rect_id, Anchor anchor) {
        this->rect_id = std::move(rect_id);
        this->anchor  = anchor;
    }

    static RectSpec1Side Left(Str const& id) { return RectSpec1Side{id, Anchor::LEFT}; }

    static RectSpec1Side Right(Str const& id) { return RectSpec1Side{id, Anchor::RIGHT}; }

    static RectSpec1Side Top(Str const& id) { return RectSpec1Side{id, Anchor::TOP}; }

    static RectSpec1Side Bottom(Str const& id) {
        return RectSpec1Side{id, Anchor::BOTTOM};
    }

    BOOST_DESCRIBE_CLASS(RectSpec1Side, (PayloadApi<RectSpec1SideBase>), (), (), ());
};

struct KiwiTerm : PayloadApi<KiwiTermBase> {
    using PayloadApi<KiwiTermBase>::PayloadApi;

    KiwiTerm(Str variable, double coefficient = 1.0) {
        this->variable    = std::move(variable);
        this->coefficient = coefficient;
    }

    BOOST_DESCRIBE_CLASS(KiwiTerm, (PayloadApi<KiwiTermBase>), (), (), ());
};

struct KiwiExpression : PayloadApi<KiwiExpressionBase> {
    using PayloadApi<KiwiExpressionBase>::PayloadApi;

    KiwiExpression(Vec<KiwiTermBase> terms = {}, double constant = 0.0) {
        this->terms    = std::move(terms);
        this->constant = constant;
    }

    BOOST_DESCRIBE_CLASS(KiwiExpression, (PayloadApi<KiwiExpressionBase>), (), (), ());
};

struct Expr;
struct Constraint;

Str tree_repr(Expr const& expression, int indent = 0);
Str tree_repr(Constraint const& constraint, int indent = 0);
Str tree_repr(Vec<Constraint> const& constraints, int indent = 0);
Str flat_repr(Expr const& expression, bool full_flatten = false);
Str flat_repr(Constraint const& constraint, bool full_flatten = false);

/// Expressions contain symbolic variable names, never live solver variables.
struct Expr : PayloadApi<ExprBase> {
    using Node = ExprBase::NodeBase;

    explicit Expr(ExprBase const& payload) : PayloadApi<ExprBase>{payload} {}

    Expr(double value = 0.0) {
        node          = makeNode(Node::Kind::Constant);
        node.constant = value;
    }

    explicit Expr(Str variable) {
        node          = makeNode(Node::Kind::Variable);
        node.variable = std::move(VariableSpec{.data = VariableSpec::Data{variable}});
    }

    explicit Expr(KiwiExpressionBase expression) {
        node           = makeNode(Node::Kind::KiwiExpression);
        node.kiwi_expr = std::move(expression);
    }

    static Node makeNode(Node::Kind kind) {
        Node result{};
        result.kind        = kind;
        result.origin_line = -1;
        return result;
    }

    static Expr binary(Node::Kind kind, Expr const& lhs, Expr const& rhs) {
        Expr result;
        result.node     = makeNode(kind);
        result.node.lhs = boost::recursive_wrapper<Node>{lhs.node};
        result.node.rhs = boost::recursive_wrapper<Node>{rhs.node};
        return result;
    }

    Expr operator+(Expr const& other) const {
        return binary(Node::Kind::Add, *this, other);
    }

    Expr operator-(Expr const& other) const {
        return binary(Node::Kind::Sub, *this, other);
    }

    Expr operator*(Expr const& other) const {
        return binary(Node::Kind::Mul, *this, other);
    }

    Expr operator*(double other) const { return *this * Expr{other}; }

    Expr operator-() const {
        Expr result;
        result.node     = makeNode(Node::Kind::Neg);
        result.node.lhs = boost::recursive_wrapper<Node>{node};
        return result;
    }

    Expr& loc(char const* function = __builtin_FUNCTION(), int line = __builtin_LINE()) {
        node.origin_line     = line;
        node.origin_function = function;
        return *this;
    }

    std::string format(bool tree = false) const {
        if (tree) {
            return tree_repr(*this);
        } else {
            return flat_repr(*this);
        }
    }

    BOOST_DESCRIBE_CLASS(Expr, (PayloadApi<ExprBase>), (), (), ());
};

struct Constraint : PayloadApi<ConstraintBaseData> {
    using PayloadApi<ConstraintBaseData>::PayloadApi;

    Constraint(Expr const& lhs, Expr const& rhs, Relation op) {
        this->lhs = lhs;
        this->rhs = rhs;
        this->op  = op;
    }

    Constraint operator|(double strength) const {
        Constraint result{*this};
        result.strength = strength;
        return result;
    }

    Constraint& loc(
        char const* function = __builtin_FUNCTION(),
        int         line     = __builtin_LINE()) {
        lhs.node.origin_line     = line;
        lhs.node.origin_function = function;
        rhs.node.origin_line     = line;
        rhs.node.origin_function = function;
        return *this;
    }

    std::string format(bool tree = false) const {
        if (tree) {
            return tree_repr(*this);
        } else {
            return flat_repr(*this);
        }
    }

    BOOST_DESCRIBE_CLASS(Constraint, (PayloadApi<ConstraintBaseData>), (), (), ());
};

inline Constraint operator==(Expr const& lhs, Expr const& rhs) {
    return Constraint{lhs, rhs, Relation::EQ};
}

inline Constraint operator<=(Expr const& lhs, Expr const& rhs) {
    return Constraint{lhs, rhs, Relation::LE};
}

inline Expr operator+(double lhs, Expr const& rhs) { return Expr{lhs} + rhs; }

inline Expr operator-(double lhs, Expr const& rhs) { return Expr{lhs} - rhs; }

inline Expr operator*(double lhs, Expr const& rhs) { return rhs * lhs; }

namespace detail {
Str  rectangle_variable(Str const& rect_id, RectAttr attribute);
Expr rectangle_expression(Str const& rect_id, RectAttr attribute);
} // namespace detail

struct Rect : PayloadApi<RectBase> {
    using PayloadApi<RectBase>::PayloadApi;

    Rect(
        Str         rect_id,
        Opt<double> x0      = std::nullopt,
        Opt<double> y0      = std::nullopt,
        Opt<double> width0  = std::nullopt,
        Opt<double> height0 = std::nullopt) {
        this->rect_id = std::move(rect_id);
        this->x0      = x0;
        this->y0      = y0;
        this->width0  = width0;
        this->height0 = height0;
    }

    Expr expr(RectAttr attribute) const {
        return detail::rectangle_expression(rect_id, attribute);
    }

    Expr anchor_expr(Anchor anchor) const {
        switch (anchor) {
            case Anchor::LEFT: return expr(RectAttr::LEFT);
            case Anchor::HCENTER: return expr(RectAttr::HCENTER);
            case Anchor::RIGHT: return expr(RectAttr::RIGHT);
            case Anchor::TOP: return expr(RectAttr::TOP);
            case Anchor::VCENTER: return expr(RectAttr::VCENTER);
            case Anchor::BOTTOM: return expr(RectAttr::BOTTOM);
        }

        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot construct anchor expression for rectangle {:?}: "
                "unknown anchor {}",
                rect_id,
                static_cast<int>(anchor)));
    }

    BOOST_DESCRIBE_CLASS(Rect, (PayloadApi<RectBase>), (), (), ());
};

inline Expr rectangle_attribute(VertexRectAttrBase const& attribute) {
    return detail::rectangle_expression(attribute.vertex_stable_id, attribute.attr);
}

struct Padding : PayloadApi<PaddingBase> {
    using PayloadApi<PaddingBase>::PayloadApi;

    Padding(
        double left   = 0.0,
        double top    = 0.0,
        double right  = 0.0,
        double bottom = 0.0) {
        this->left   = left;
        this->top    = top;
        this->right  = right;
        this->bottom = bottom;
    }

    explicit Padding(geometry::Padding const& padding)
        : Padding{padding.left, padding.top, padding.right, padding.bottom} {}

    BOOST_DESCRIBE_CLASS(Padding, (PayloadApi<PaddingBase>), (), (), ());
};

struct EdgeDesc : PayloadApi<EdgeDescBase> {
    using PayloadApi<EdgeDescBase>::PayloadApi;

    EdgeDesc(Str rect_id, Str label, Axis axis, Opt<Str> color = std::nullopt) {
        this->rect_id = std::move(rect_id);
        this->label   = std::move(label);
        this->axis    = axis;
        this->color   = std::move(color);
    }

    BOOST_DESCRIBE_CLASS(EdgeDesc, (PayloadApi<EdgeDescBase>), (), (), ());
};

namespace detail {
Vec<Constraint> build_constraint(ConstraintSpecBase const& specification);
Vec<EdgeDesc>   describe_edges(ConstraintSpecBase const& specification);
Str             describe_constraint(ConstraintSpecBase const& specification);
} // namespace detail

template <typename Payload>
struct ConstraintPayload : PayloadApi<Payload> {
    using PayloadApi<Payload>::PayloadApi;

    ConstraintSpecBase specification() const {
        return ConstraintSpecBase{
            .data = ConstraintSpecBase::Data{static_cast<Payload const&>(*this)}};
    }

    Vec<Constraint> build() const { return detail::build_constraint(specification()); }

    Vec<EdgeDesc> describe_edges() const {
        return detail::describe_edges(specification());
    }

    Str getRepr() const { return detail::describe_constraint(specification()); }

    BOOST_DESCRIBE_CLASS(ConstraintPayload, (PayloadApi<Payload>), (), (), ());
};

struct AlignSpec : PayloadApi<AlignSpecBase> {
    using PayloadApi<AlignSpecBase>::PayloadApi;

    AlignSpec(Anchor anchor = Anchor::LEFT, double offset = 0.0) {
        this->anchor = anchor;
        this->offset = offset;
    }

    BOOST_DESCRIBE_CLASS(AlignSpec, (PayloadApi<AlignSpecBase>), (), (), ());
};

struct AlignItem : PayloadApi<AlignItemBase> {
    using PayloadApi<AlignItemBase>::PayloadApi;

    AlignItem(Str rect_id, AlignSpecBase spec) {
        this->rect_id = std::move(rect_id);
        this->spec    = std::move(spec);
    }

    BOOST_DESCRIBE_CLASS(AlignItem, (PayloadApi<AlignItemBase>), (), (), ());
};

/// Aligns anchor positions after subtracting each item's offset.
struct AlignConstraint : ConstraintPayload<AlignConstraintBase> {
    using ConstraintPayload<AlignConstraintBase>::ConstraintPayload;

    AlignConstraint(Vec<AlignItemBase> items, Strength strength = Strength::REQUIRED) {
        this->items    = std::move(items);
        this->strength = strength;
    }

    BOOST_DESCRIBE_CLASS(
        AlignConstraint,
        (ConstraintPayload<AlignConstraintBase>),
        (),
        (),
        ());
};

/// Creates rect_a.anchor == rect_b.anchor + offset.
struct SeparateConstraint : ConstraintPayload<SeparateConstraintBase> {
    using ConstraintPayload<SeparateConstraintBase>::ConstraintPayload;

    // TODO: Replace direct usage of the basic ID with the Align.
    SeparateConstraint(
        RectSpec1SideBase rect_a,
        RectSpec1SideBase rect_b,
        double            offset,
        Strength          strength = Strength::REQUIRED) {
        this->rect_a   = std::move(rect_a);
        this->rect_b   = std::move(rect_b);
        this->offset   = offset;
        this->strength = strength;
    }

    BOOST_DESCRIBE_CLASS(
        SeparateConstraint,
        (ConstraintPayload<SeparateConstraintBase>),
        (),
        (),
        ());
};

struct RectSpec1SideGroup : PayloadApi<RectSpec1SideGroupBase> {
    using PayloadApi<RectSpec1SideGroupBase>::PayloadApi;

    explicit RectSpec1SideGroup(Vec<RectSpec1SideBase> items = {}) {
        this->items = std::move(items);
    }

    BOOST_DESCRIBE_CLASS(
        RectSpec1SideGroup,
        (PayloadApi<RectSpec1SideGroupBase>),
        (),
        (),
        ());
};

/// Aligns each group internally and separates consecutive groups by step.
struct MultiSeparateConstraint : ConstraintPayload<MultiSeparateConstraintBase> {
    using ConstraintPayload<MultiSeparateConstraintBase>::ConstraintPayload;

    MultiSeparateConstraint(
        Vec<RectSpec1SideGroupBase> groups,
        double                      step,
        Strength                    strength = Strength::REQUIRED) {
        this->groups   = std::move(groups);
        this->step     = step;
        this->strength = strength;
    }

    BOOST_DESCRIBE_CLASS(
        MultiSeparateConstraint,
        (ConstraintPayload<MultiSeparateConstraintBase>),
        (),
        (),
        ());
};

/// Encloses nested rectangles, pinning minimum edges to the first and maximum edges to
/// the last.
struct ParentWrapConstraint : ConstraintPayload<ParentWrapConstraintBase> {
    using ConstraintPayload<ParentWrapConstraintBase>::ConstraintPayload;

    ParentWrapConstraint(
        Str         parent_rect_id,
        Vec<Str>    nested_rect_ids,
        PaddingBase pad      = Padding{},
        Strength    strength = Strength::REQUIRED) {
        this->parent_rect_id  = std::move(parent_rect_id);
        this->nested_rect_ids = std::move(nested_rect_ids);
        this->pad             = pad;
        this->strength        = strength;
    }

    BOOST_DESCRIBE_CLASS(
        ParentWrapConstraint,
        (ConstraintPayload<ParentWrapConstraintBase>),
        (),
        (),
        ());
};

// QUESTION: Split this structure into the "offset" and "size" parts?
struct RelDimensionSpec : PayloadApi<RelDimensionSpecBase> {
    using PayloadApi<RelDimensionSpecBase>::PayloadApi;

    // TODO: Allow configurable offset comparisons.
    // <<configurable-offset-comparison-directions>>
    RelDimensionSpec(
        Opt<double> size_factor     = std::nullopt,
        Opt<double> relative_offset = std::nullopt,
        double      absolute_offset = 0.0) {
        this->size_factor     = size_factor;
        this->relative_offset = relative_offset;
        this->absolute_offset = absolute_offset;
    }

    BOOST_DESCRIBE_CLASS(
        RelDimensionSpec,
        (PayloadApi<RelDimensionSpecBase>),
        (),
        (),
        ());
};

/// Positions and optionally sizes a rectangle relative to a fixed rectangle.
struct RelativeConstraint : ConstraintPayload<RelativeConstraintBase> {
    using ConstraintPayload<RelativeConstraintBase>::ConstraintPayload;

    RelativeConstraint(
        Str                  fixed_rect_id,
        Str                  relative_rect_id,
        RelDimensionSpecBase x_dim,
        RelDimensionSpecBase y_dim,
        AnchorSpecBase       anchor_fixed    = AnchorSpec::UpperLeft(),
        AnchorSpecBase       anchor_relative = AnchorSpec::UpperLeft(),
        Strength             strength        = Strength::REQUIRED) {
        this->fixed_rect_id    = std::move(fixed_rect_id);
        this->relative_rect_id = std::move(relative_rect_id);
        this->x_dim            = x_dim;
        this->y_dim            = y_dim;
        this->anchor_fixed     = anchor_fixed;
        this->anchor_relative  = anchor_relative;
        this->strength         = strength;
    }

    BOOST_DESCRIBE_CLASS(
        RelativeConstraint,
        (ConstraintPayload<RelativeConstraintBase>),
        (),
        (),
        ());
};

/// Equalizes adjacent gaps without imposing an absolute gap size.
struct EvenGapConstraint : ConstraintPayload<EvenGapConstraintBase> {
    using ConstraintPayload<EvenGapConstraintBase>::ConstraintPayload;

    EvenGapConstraint(
        Vec<RectSpec2SideBase> rects_spec,
        Strength               strength = Strength::REQUIRED) {
        this->rects_spec = std::move(rects_spec);
        this->strength   = strength;
    }

    BOOST_DESCRIBE_CLASS(
        EvenGapConstraint,
        (ConstraintPayload<EvenGapConstraintBase>),
        (),
        (),
        ());
};

/// Matches the selected dimensions of two rectangles.
struct EqualSizeConstraint : ConstraintPayload<EqualSizeConstraintBase> {
    using ConstraintPayload<EqualSizeConstraintBase>::ConstraintPayload;

    EqualSizeConstraint(
        Str      rect_a_id,
        Str      rect_b_id,
        bool     match_width  = false,
        bool     match_height = false,
        Strength strength     = Strength::REQUIRED) {
        this->rect_a_id    = std::move(rect_a_id);
        this->rect_b_id    = std::move(rect_b_id);
        this->match_width  = match_width;
        this->match_height = match_height;
        this->strength     = strength;
    }

    BOOST_DESCRIBE_CLASS(
        EqualSizeConstraint,
        (ConstraintPayload<EqualSizeConstraintBase>),
        (),
        (),
        ());
};

/// Describes a free-form linear relation between symbolic expressions.
struct LinearConstraint : ConstraintPayload<LinearConstraintBase> {
    using ConstraintPayload<LinearConstraintBase>::ConstraintPayload;

    LinearConstraint(
        Expr     left,
        Relation relation,
        Expr     right,
        Strength strength = Strength::REQUIRED) {
        this->left     = left;
        this->relation = relation;
        this->right    = right;
        this->strength = strength;
    }

    BOOST_DESCRIBE_CLASS(
        LinearConstraint,
        (ConstraintPayload<LinearConstraintBase>),
        (),
        (),
        ());
};

struct ConstraintSpec : PayloadApi<ConstraintSpecBase> {
    using PayloadApi<ConstraintSpecBase>::PayloadApi;

    ConstraintSpec() = default;

    template <typename T>
        requires std::constructible_from<Data, T const&>
    ConstraintSpec(T const& value)
        : PayloadApi<ConstraintSpecBase>{ConstraintSpecBase{.data = Data{value}}} {}

    Vec<Constraint> build() const { return detail::build_constraint(*this); }

    Vec<EdgeDesc> describe_edges() const { return detail::describe_edges(*this); }

    Str getRepr() const { return detail::describe_constraint(*this); }

    BOOST_DESCRIBE_CLASS(ConstraintSpec, (PayloadApi<ConstraintSpecBase>), (), (), ());
};

struct ConstraintEntry : PayloadApi<ConstraintEntryBase> {
    using PayloadApi<ConstraintEntryBase>::PayloadApi;

    ConstraintEntry(
        std::variant<Str, ConstraintSpecBase> source,
        Vec<Constraint>                       lowered) {
        this->source = std::move(source);
        this->lowered.reserve(lowered.size());
        for (auto const& constraint : lowered) { this->lowered.push_back(constraint); }
    }

    BOOST_DESCRIBE_CLASS(ConstraintEntry, (PayloadApi<ConstraintEntryBase>), (), (), ());
};

Str describe_constraint_source(std::variant<Str, ConstraintSpecBase> const& source);

struct ConstraintVerificationError
    : hstd::CRTP_hexception<ConstraintVerificationError> {};

/// Contains only solved numbers; no solver or variable handles escape a solve.
struct RectSolution {
    Str    rect_id;
    double x;
    double y;
    double width;
    double height;

    geometry::Rect getGeometry() const { return geometry::Rect{x, y, width, height}; }

    BOOST_DESCRIBE_CLASS(RectSolution, (), (), (), (rect_id, x, y, width, height));
};

using RectMap = UnorderedMap<Str, RectSolution>;

namespace detail {
Vec<ConstraintEntry> build_constraint_entries(
    Vec<Rect> const&           rectangles,
    Vec<ConstraintSpec> const& constraints);

RectMap solve_layout(Vec<Rect> const& rectangles, Vec<ConstraintSpec> const& constraints);

void verify_layout(Vec<Rect> const& rectangles, Vec<ConstraintSpec> const& constraints);

XmlNode svg_layout(RectMap const& solved, Str const& title);

void graphviz_layout(
    Vec<Rect> const&           rectangles,
    Vec<ConstraintSpec> const& constraints,
    fs::path const&            path);
} // namespace detail

struct Layout {
    Vec<Rect>           rects;
    Vec<ConstraintSpec> constraints;

    Layout(Vec<Rect> rects = {}, Vec<ConstraintSpec> constraints = {})
        : rects{std::move(rects)}, constraints{std::move(constraints)} {}

    RectMap const& getSolved() const { return solved; }

    void solve() { solved = detail::solve_layout(rects, constraints); }

    XmlNode to_svg(Str const& title = "layout") {
        solve();
        return detail::svg_layout(solved, title);
    }

    void to_graphviz(fs::path const& path) const {
        detail::graphviz_layout(rects, constraints, path);
    }

    void verify_constraints() const { detail::verify_layout(rects, constraints); }

    std::string format_variables() const {
        std::string result;
        for (auto const& entry : detail::build_constraint_entries(rects, constraints)) {
            result += fmt::format(
                "high-level repr:\n{}\nlow-level repr:\n",
                describe_constraint_source(entry.source));
            for (auto const& lowered : entry.lowered) {
                result += fmt::format("  {}\n", flat_repr(Constraint{lowered}));
            }
        }
        return result;
    }

  private:
    RectMap solved;
};

} // namespace hstd::ext::kiwi_ir
