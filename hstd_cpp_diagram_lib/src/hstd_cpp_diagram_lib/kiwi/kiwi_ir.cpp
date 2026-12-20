#include "kiwi_ir.hpp"

#include <hstd_cpp_diagram_lib/graphviz/graph_graphviz.hpp>

#include <kiwi/constraint.h>
#include <kiwi/expression.h>
#include <kiwi/solver.h>
#include <kiwi/symbolics.h>
#include <kiwi/variable.h>

#include <algorithm>
#include <array>
#include <filesystem>
#include <map>
#include <string>
#include <type_traits>
#include <vector>

namespace hstd::ext::kiwi_ir {

namespace {

using Node = ExprBase::NodeBase;
using Kind = Node::Kind;

std::string anchor_name(Anchor anchor) {
    switch (anchor) {
        case Anchor::LEFT: return "LEFT";
        case Anchor::HCENTER: return "HCENTER";
        case Anchor::RIGHT: return "RIGHT";
        case Anchor::TOP: return "TOP";
        case Anchor::VCENTER: return "VCENTER";
        case Anchor::BOTTOM: return "BOTTOM";
    }

    throw hstd::invalid_argument::init(
        hstd::fmt("Unknown anchor value {}", static_cast<int>(anchor)));
}

std::string strength_name(Strength strength) {
    switch (strength) {
        case Strength::REQUIRED: return "REQUIRED";
        case Strength::STRONG: return "STRONG";
        case Strength::MEDIUM: return "MEDIUM";
        case Strength::WEAK: return "WEAK";
    }

    throw hstd::invalid_argument::init(
        hstd::fmt("Unknown constraint strength {}", static_cast<int>(strength)));
}

double kiwi_value(Strength strength) {
    switch (strength) {
        case Strength::REQUIRED: return kiwi::strength::required;
        case Strength::STRONG: return kiwi::strength::strong;
        case Strength::MEDIUM: return kiwi::strength::medium;
        case Strength::WEAK: return kiwi::strength::weak;
    }

    throw hstd::invalid_argument::init(
        hstd::fmt("Unknown constraint strength {}", static_cast<int>(strength)));
}

std::string relation_name(Relation relation) {
    switch (relation) {
        case Relation::EQ: return "==";
        case Relation::LE: return "<=";
        case Relation::GE: return ">=";
    }

    throw hstd::invalid_argument::init(
        hstd::fmt("Unknown constraint relation {}", static_cast<int>(relation)));
}

std::string kind_name(Kind kind) {
    switch (kind) {
        case Kind::Constant: return "Constant";
        case Kind::Variable: return "Variable";
        case Kind::KiwiExpression: return "KiwiExpression";
        case Kind::Add: return "Add";
        case Kind::Sub: return "Sub";
        case Kind::Mul: return "Mul";
        case Kind::Neg: return "Neg";
    }

    throw hstd::invalid_argument::init(
        hstd::fmt("Unknown expression node kind {}", static_cast<int>(kind)));
}

template <typename T>
T const& require_field(Opt<T> const& value, Node const& node, char const* field) {
    if (!value.has_value()) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot read {} expression at {}:{}: field {:?} is missing, "
                "but this node kind requires it",
                kind_name(node.kind),
                node.origin_function,
                node.origin_line,
                field));
    }

    return value.value();
}

Node const& lhs_node(Node const& node) {
    return require_field(node.lhs, node, "lhs").get();
}

Node const& rhs_node(Node const& node) {
    return require_field(node.rhs, node, "rhs").get();
}

Str linear_repr(KiwiExpressionBase const& expression) {
    std::string result = fmt::format("{}", expression.constant);
    for (auto const& term : expression.terms) {
        result += fmt::format(" + ({} * {:?})", term.coefficient, term.variable);
    }
    return Str{result};
}

Str flat_node(Node const& node) {
    switch (node.kind) {
        case Kind::Constant:
            return Str{fmt::format("{}", require_field(node.constant, node, "constant"))};

        case Kind::Variable: {
            VariableSpec const& spec = require_field(node.variable, node, "variable");
            switch (spec.getKind()) {
                case VariableSpec::Kind::string:
                    return Str{fmt::format("{:?}", spec.getstring())};
                case VariableSpec::Kind::VertexRectAttrBase:
                    return flat_node(
                        rectangle_attribute(spec.getVertexRectAttrBase()).node);
            }
        }

        case Kind::KiwiExpression:
            return linear_repr(require_field(node.kiwi_expr, node, "kiwi_expr"));

        case Kind::Add:
            return Str{fmt::format(
                "({} + {})", flat_node(lhs_node(node)), flat_node(rhs_node(node)))};

        case Kind::Sub:
            return Str{fmt::format(
                "({} - {})", flat_node(lhs_node(node)), flat_node(rhs_node(node)))};

        case Kind::Mul:
            return Str{fmt::format(
                "({} * {})", flat_node(lhs_node(node)), flat_node(rhs_node(node)))};

        case Kind::Neg: return Str{fmt::format("(-{})", flat_node(lhs_node(node)))};
    }

    throw hstd::invalid_argument::init(
        hstd::fmt(
            "Cannot format expression: unknown node kind {}",
            static_cast<int>(node.kind)));
}

Str tree_node(Node const& node, int indent) {
    std::string const padding(static_cast<std::string::size_type>(indent), ' ');
    std::string       result = fmt::format(
        "{}{} [{}:{}]",
        padding,
        kind_name(node.kind),
        node.origin_function,
        node.origin_line);

    switch (node.kind) {
        case Kind::Constant:
        case Kind::Variable:
        case Kind::KiwiExpression: result += fmt::format(" {}\n", flat_node(node)); break;

        case Kind::Neg:
            result += "\n";
            result += tree_node(lhs_node(node), indent + 2);
            break;

        case Kind::Add:
        case Kind::Sub:
        case Kind::Mul:
            result += "\n";
            result += tree_node(lhs_node(node), indent + 2);
            result += tree_node(rhs_node(node), indent + 2);
            break;
    }

    return Str{result};
}

/// Combines equal variable names before checking whether multiplication is linear.
KiwiExpressionBase normalize(KiwiExpressionBase const& expression) {
    std::map<Str, double> coefficients;

    for (auto const& term : expression.terms) {
        double const previous = coefficients.contains(term.variable)
                                  ? coefficients.at(term.variable)
                                  : 0.0;
        coefficients.insert_or_assign(term.variable, previous + term.coefficient);
    }

    KiwiExpressionBase result{
        .terms    = {},
        .constant = expression.constant,
    };

    for (auto const& [variable, coefficient] : coefficients) {
        if (coefficient != 0.0) {
            result.terms.push_back(
                KiwiTermBase{
                    .variable    = variable,
                    .coefficient = coefficient,
                });
        }
    }

    return result;
}

KiwiExpressionBase scale(KiwiExpressionBase expression, double factor) {
    expression.constant *= factor;
    for (auto& term : expression.terms) { term.coefficient *= factor; }
    return normalize(expression);
}

KiwiExpressionBase combine(
    KiwiExpressionBase        lhs,
    KiwiExpressionBase const& rhs,
    double                    factor) {
    lhs.constant += factor * rhs.constant;
    for (auto const& term : rhs.terms) {
        lhs.terms.push_back(
            KiwiTermBase{
                .variable    = term.variable,
                .coefficient = factor * term.coefficient,
            });
    }
    return normalize(lhs);
}

/// Folding is purely symbolic and does not construct Kiwi objects.
KiwiExpressionBase linearize(Node const& node) {
    switch (node.kind) {
        case Kind::Constant:
            return KiwiExpressionBase{
                .terms    = {},
                .constant = require_field(node.constant, node, "constant"),
            };

        case Kind::Variable: {
            VariableSpec const& spec = require_field(node.variable, node, "variable");
            switch (spec.getKind()) {
                case VariableSpec::Kind::string:
                    return KiwiExpressionBase{
                        .terms = {
                            KiwiTermBase{
                                .variable    = spec.getstring(),
                                .coefficient = 1.0,
                            },
                        },
                        .constant = 0.0,
                    };
                case VariableSpec::Kind::VertexRectAttrBase:
                    return linearize(
                        rectangle_attribute(spec.getVertexRectAttrBase()).node);
            }
        }

        case Kind::KiwiExpression:
            return normalize(require_field(node.kiwi_expr, node, "kiwi_expr"));

        case Kind::Add:
            return combine(linearize(lhs_node(node)), linearize(rhs_node(node)), 1.0);

        case Kind::Sub:
            return combine(linearize(lhs_node(node)), linearize(rhs_node(node)), -1.0);

        case Kind::Neg: return scale(linearize(lhs_node(node)), -1.0);

        case Kind::Mul: {
            auto lhs = linearize(lhs_node(node));
            auto rhs = linearize(rhs_node(node));

            if (lhs.terms.empty()) {
                return scale(std::move(rhs), lhs.constant);
            } else if (rhs.terms.empty()) {
                return scale(std::move(lhs), rhs.constant);
            } else {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "Cannot lower multiplication at {}:{}: both operands "
                        "contain variables, but Kiwi accepts only linear "
                        "expressions; left={}, right={}",
                        node.origin_function,
                        node.origin_line,
                        linear_repr(lhs),
                        linear_repr(rhs)));
            }
        }
    }

    throw hstd::invalid_argument::init(
        hstd::fmt(
            "Cannot lower expression: unknown node kind {}",
            static_cast<int>(node.kind)));
}

Expr anchor_expression(Str const& rect_id, Anchor anchor) {
    return Rect{rect_id}.anchor_expr(anchor);
}

Expr side_expression(RectSpec1SideBase const& side) {
    return anchor_expression(side.rect_id, side.anchor);
}

void require_axis(Anchor anchor, Axis expected, std::string const& context) {
    Axis const actual = anchor_axis(anchor);
    if (actual != expected) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "{}: anchor {} belongs to axis {}, but axis {} is required",
                context,
                anchor_name(anchor),
                actual == Axis::X ? "X" : "Y",
                expected == Axis::X ? "X" : "Y"));
    }
}

Vec<Constraint> build(AlignConstraintBase const& specification) {
    if (specification.items.size() < 2) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "AlignConstraint requires at least two items, but received {}",
                specification.items.size()));
    }

    auto const& first    = specification.items.at(0);
    auto const  baseline = anchor_expression(first.rect_id, first.spec.anchor)
                         - first.spec.offset;

    Vec<Constraint> result;
    for (int index = 1; index < specification.items.size(); ++index) {
        auto const& item       = specification.items.at(index);
        auto const  expression = anchor_expression(item.rect_id, item.spec.anchor)
                               - item.spec.offset;

        result.push_back((expression == baseline) | kiwi_value(specification.strength));
    }
    return result;
}

Vec<Constraint> build(SeparateConstraintBase const& specification) {
    return {
        (side_expression(specification.rect_a)
         == side_expression(specification.rect_b) + specification.offset)
            | kiwi_value(specification.strength),
    };
}

Vec<Constraint> build(MultiSeparateConstraintBase const& specification) {
    std::map<Str, std::pair<int, int>> positions;

    for (int group = 0; group < specification.groups.size(); ++group) {
        auto const& items = specification.groups.at(group).items;

        if (items.empty()) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "MultiSeparateConstraint group {} is empty; each group "
                    "must contain a rectangle to define its anchor position",
                    group));
        }

        for (int index = 0; index < items.size(); ++index) {
            auto const& item = items.at(index);
            if (positions.contains(item.rect_id)) {
                auto const previous = positions.at(item.rect_id);
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "MultiSeparateConstraint reuses rectangle {:?} at "
                        "[{}][{}]; it was already specified at [{}][{}]",
                        item.rect_id,
                        group,
                        index,
                        previous.first,
                        previous.second));
            }
            positions.insert_or_assign(item.rect_id, std::pair<int, int>{group, index});
        }
    }

    Vec<Constraint> result;

    for (int group = 1; group < specification.groups.size(); ++group) {
        auto const& previous = specification.groups.at(group - 1).items;
        auto const& current  = specification.groups.at(group).items;

        // Align anchor positions on the individual rectangles.
        result.push_back(
            ((side_expression(previous.at(0)) + specification.step)
             == side_expression(current.at(0)))
            | kiwi_value(specification.strength));
    }

    for (auto const& group : specification.groups) {
        for (int index = 1; index < group.items.size(); ++index) {
            // Align individual elements in the stack.
            result.push_back(
                (side_expression(group.items.at(index - 1))
                 == side_expression(group.items.at(index)))
                | kiwi_value(specification.strength));
        }
    }

    return result;
}

Vec<Constraint> build(ParentWrapConstraintBase const& specification) {
    if (specification.nested_rect_ids.empty()) { return {}; }

    Rect const parent{specification.parent_rect_id};
    auto const strength = kiwi_value(specification.strength);

    Vec<Constraint> result;
    for (auto const& id : specification.nested_rect_ids) {
        Rect const nested{id};

        result.push_back(
            (parent.anchor_expr(Anchor::LEFT)
             <= nested.anchor_expr(Anchor::LEFT) - specification.pad.left)
            | strength);

        result.push_back(
            (parent.anchor_expr(Anchor::TOP)
             <= nested.anchor_expr(Anchor::TOP) - specification.pad.top)
            | strength);

        result.push_back(
            (nested.anchor_expr(Anchor::RIGHT) + specification.pad.right
             <= parent.anchor_expr(Anchor::RIGHT))
            | strength);

        result.push_back(
            (nested.anchor_expr(Anchor::BOTTOM) + specification.pad.bottom
             <= parent.anchor_expr(Anchor::BOTTOM))
            | strength);
    }

    Rect const first{specification.nested_rect_ids.at(0)};
    Rect const last{specification.nested_rect_ids.at(
        static_cast<int>(specification.nested_rect_ids.size()) - 1)};

    result.push_back(
        (parent.anchor_expr(Anchor::LEFT)
         == first.anchor_expr(Anchor::LEFT) - specification.pad.left)
        | strength);

    result.push_back(
        (parent.anchor_expr(Anchor::TOP)
         == first.anchor_expr(Anchor::TOP) - specification.pad.top)
        | strength);

    result.push_back(
        (parent.anchor_expr(Anchor::RIGHT)
         == last.anchor_expr(Anchor::RIGHT) + specification.pad.right)
        | strength);

    result.push_back(
        (parent.anchor_expr(Anchor::BOTTOM)
         == last.anchor_expr(Anchor::BOTTOM) + specification.pad.bottom)
        | strength);

    return result;
}

Vec<Constraint> build(RelativeConstraintBase const& specification) {
    Rect const relative{specification.relative_rect_id};
    Rect const fixed{specification.fixed_rect_id};
    auto const strength = kiwi_value(specification.strength);

    require_axis(
        specification.anchor_fixed.x,
        Axis::X,
        fmt::format(
            "RelativeConstraint fixed rectangle {:?}", specification.fixed_rect_id));
    require_axis(
        specification.anchor_fixed.y,
        Axis::Y,
        fmt::format(
            "RelativeConstraint fixed rectangle {:?}", specification.fixed_rect_id));
    require_axis(
        specification.anchor_relative.x,
        Axis::X,
        fmt::format(
            "RelativeConstraint relative rectangle {:?}",
            specification.relative_rect_id));
    require_axis(
        specification.anchor_relative.y,
        Axis::Y,
        fmt::format(
            "RelativeConstraint relative rectangle {:?}",
            specification.relative_rect_id));

    Vec<Constraint> result;

    auto add_dimension = [&](RelDimensionSpecBase const& dimension,
                             RectAttr                    size,
                             Anchor                      fixed_anchor,
                             Anchor                      relative_anchor) {
        if (dimension.size_factor.has_value()) {
            result.push_back(
                (relative.expr(size) == fixed.expr(size) * dimension.size_factor.value())
                | strength);
        }

        // TODO: See [[configurable-offset-comparison-directions]].
        Expr const offset = dimension.relative_offset.value_or(0.0) * fixed.expr(size)
                          + dimension.absolute_offset;

        result.push_back(
            (relative.anchor_expr(relative_anchor)
             == fixed.anchor_expr(fixed_anchor) + offset)
            | strength);
    };

    add_dimension(
        specification.x_dim,
        RectAttr::WIDTH,
        specification.anchor_fixed.x,
        specification.anchor_relative.x);

    add_dimension(
        specification.y_dim,
        RectAttr::HEIGHT,
        specification.anchor_fixed.y,
        specification.anchor_relative.y);

    return result;
}

Vec<Constraint> build(EvenGapConstraintBase const& specification) {
    Opt<Axis> common_axis;

    for (auto const& rectangle : specification.rects_spec) {
        Axis const axis = anchor_axis(rectangle.min_anchor);
        require_axis(
            rectangle.max_anchor,
            axis,
            fmt::format("EvenGapConstraint rectangle {:?}", rectangle.rect_id));

        if (common_axis.has_value() && common_axis.value() != axis) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "EvenGapConstraint rectangle {:?} uses axis {}, but "
                    "the preceding rectangles use axis {}",
                    rectangle.rect_id,
                    axis == Axis::X ? "X" : "Y",
                    common_axis.value() == Axis::X ? "X" : "Y"));
        }
        common_axis = axis;
    }

    Vec<Constraint> result;

    for (int index = 1; index + 1 < specification.rects_spec.size(); ++index) {
        auto const& previous = specification.rects_spec.at(index - 1);
        auto const& current  = specification.rects_spec.at(index);
        auto const& next     = specification.rects_spec.at(index + 1);

        Expr const previous_max = anchor_expression(
            previous.rect_id, previous.max_anchor);
        Expr const current_min = anchor_expression(current.rect_id, current.min_anchor);
        Expr const current_max = anchor_expression(current.rect_id, current.max_anchor);
        Expr const next_min    = anchor_expression(next.rect_id, next.min_anchor);

        result.push_back(
            ((current_min - previous_max) == (next_min - current_max))
            | kiwi_value(specification.strength));
    }

    return result;
}

Vec<Constraint> build(EqualSizeConstraintBase const& specification) {
    Rect const first{specification.rect_a_id};
    Rect const second{specification.rect_b_id};
    auto const strength = kiwi_value(specification.strength);

    Vec<Constraint> result;
    if (specification.match_width) {
        result.push_back(
            (first.expr(RectAttr::WIDTH) == second.expr(RectAttr::WIDTH)) | strength);
    }
    if (specification.match_height) {
        result.push_back(
            (first.expr(RectAttr::HEIGHT) == second.expr(RectAttr::HEIGHT)) | strength);
    }
    return result;
}

Vec<Constraint> build(LinearConstraintBase const& specification) {
    return {
        Constraint{
            Expr{specification.left}, Expr{specification.right}, specification.relation}
            | kiwi_value(specification.strength),
    };
}

/// Owns every Kiwi handle for one solve or satisfiability check.
struct Runtime {
    std::map<Str, kiwi::Variable> variables;
    kiwi::Solver                  solver;

    kiwi::Variable const& variable(Str const& name) {
        if (!variables.contains(name)) {
            variables.insert_or_assign(name, kiwi::Variable{fmt::format("{}", name)});
        }
        return variables.at(name);
    }

    kiwi::Expression expression(ExprBase const& source) {
        auto const              symbolic = linearize(source.node);
        std::vector<kiwi::Term> terms;
        terms.reserve(symbolic.terms.size());

        for (auto const& term : symbolic.terms) {
            terms.push_back(kiwi::Term{variable(term.variable), term.coefficient});
        }

        return kiwi::Expression{std::move(terms), symbolic.constant};
    }

    kiwi::Constraint constraint(ConstraintBaseData const& source) {
        auto const   lhs      = expression(source.lhs);
        auto const   rhs      = expression(source.rhs);
        double const strength = source.strength.value_or(kiwi::strength::required);

        switch (source.op) {
            case Relation::EQ: return (lhs == rhs) | strength;
            case Relation::LE: return (lhs <= rhs) | strength;
            case Relation::GE: return (rhs <= lhs) | strength;
        }

        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot construct Kiwi constraint: unknown relation {}",
                static_cast<int>(source.op)));
    }

    void add(ConstraintBaseData const& source) {
        solver.addConstraint(constraint(source));
    }
};

struct SatisfyFail {
    int entry_index;
    int lowered_index;
};

Opt<SatisfyFail> first_failure(Vec<ConstraintEntry> const& entries) {
    Runtime runtime;

    for (int entry = 0; entry < entries.size(); ++entry) {
        auto const& lowered = entries.at(entry).lowered;
        for (int index = 0; index < lowered.size(); ++index) {
            try {
                runtime.add(lowered.at(index));
            } catch (kiwi::UnsatisfiableConstraint const&) {
                return SatisfyFail{
                    .entry_index   = entry,
                    .lowered_index = index,
                };
            }
        }
    }

    return std::nullopt;
}

/// Returns a deletion-minimal set of earlier entries conflicting with the failing entry.
Vec<ConstraintEntry> minimal_conflict_set(
    Vec<ConstraintEntry>   active,
    ConstraintEntry const& failing) {
    int index = 0;

    while (index < active.size()) {
        Vec<ConstraintEntry> trial;
        for (int candidate = 0; candidate < active.size(); ++candidate) {
            if (candidate != index) { trial.push_back(active.at(candidate)); }
        }
        trial.push_back(failing);

        if (first_failure(trial).has_value()) {
            Vec<ConstraintEntry> reduced;
            for (int candidate = 0; candidate < active.size(); ++candidate) {
                if (candidate != index) { reduced.push_back(active.at(candidate)); }
            }
            active = std::move(reduced);
        } else {
            ++index;
        }
    }

    return active;
}

void append_entry_description(std::string& output, ConstraintEntry const& entry) {
    output += fmt::format("  - {}\n", describe_constraint_source(entry.source));
    for (int index = 0; index < entry.lowered.size(); ++index) {
        output += fmt::format(
            "      [{}] {}\n",
            index,
            flat_repr(Constraint{entry.lowered.at(index)}, true));
    }
}

} // namespace

Axis anchor_axis(Anchor anchor) {
    switch (anchor) {
        case Anchor::LEFT:
        case Anchor::HCENTER:
        case Anchor::RIGHT: return Axis::X;

        case Anchor::TOP:
        case Anchor::VCENTER:
        case Anchor::BOTTOM: return Axis::Y;
    }

    throw hstd::invalid_argument::init(
        hstd::fmt("Cannot determine axis: unknown anchor {}", static_cast<int>(anchor)));
}

Anchor get_anchor(Axis axis, AnchorAxisRelative relative) {
    switch (axis) {
        case Axis::X:
            switch (relative) {
                case AnchorAxisRelative::MIN_POS: return Anchor::LEFT;
                case AnchorAxisRelative::MID_POS: return Anchor::HCENTER;
                case AnchorAxisRelative::MAX_POS: return Anchor::RIGHT;
            }
            break;

        case Axis::Y:
            switch (relative) {
                case AnchorAxisRelative::MIN_POS: return Anchor::TOP;
                case AnchorAxisRelative::MID_POS: return Anchor::VCENTER;
                case AnchorAxisRelative::MAX_POS: return Anchor::BOTTOM;
            }
            break;
    }

    throw hstd::invalid_argument::init(
        hstd::fmt(
            "Cannot resolve relative anchor: axis {} or relative position {} "
            "is not a declared enum value",
            static_cast<int>(axis),
            static_cast<int>(relative)));
}

Str axis_color(Opt<Axis> axis) {
    if (!axis.has_value()) {
        return "purple";
    } else {
        switch (axis.value()) {
            case Axis::X: return "red";
            case Axis::Y: return "blue";
        }

        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot select axis color: unknown axis {}",
                static_cast<int>(axis.value())));
    }
}

Str flat_repr(Expr const& expression, bool full_flatten) {
    if (full_flatten) {
        return linear_repr(linearize(expression.node));
    } else {
        return flat_node(expression.node);
    }
}

Str flat_repr(Constraint const& constraint, bool full_flatten) {
    std::string result = fmt::format(
        "{} {} {}",
        flat_repr(Expr{constraint.lhs}, full_flatten),
        relation_name(constraint.op),
        flat_repr(Expr{constraint.rhs}, full_flatten));

    if (constraint.strength.has_value()) {
        result += fmt::format(" | {}", constraint.strength.value());
    }

    return Str{result};
}

Str tree_repr(Expr const& expression, int indent) {
    if (indent < 0) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot format expression tree: indentation {} is negative", indent));
    }
    return tree_node(expression.node, indent);
}

Str tree_repr(Constraint const& constraint, int indent) {
    if (indent < 0) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot format constraint tree: indentation {} is negative", indent));
    }

    std::string const padding(static_cast<std::string::size_type>(indent), ' ');
    std::string       result = fmt::format(
        "{}Constraint {}", padding, relation_name(constraint.op));

    if (constraint.strength.has_value()) {
        result += fmt::format(" | {}", constraint.strength.value());
    }

    result += "\n";
    result += tree_node(constraint.lhs.node, indent + 2);
    result += tree_node(constraint.rhs.node, indent + 2);
    return Str{result};
}

Str tree_repr(Vec<Constraint> const& constraints, int indent) {
    std::string result;
    for (auto const& constraint : constraints) {
        result += tree_repr(constraint, indent);
    }
    return Str{result};
}

Str describe_constraint_source(std::variant<Str, ConstraintSpecBase> const& source) {
    return std::visit(
        [](auto const& value) -> Str {
            using T = std::remove_cvref_t<decltype(value)>;
            if constexpr (std::same_as<T, Str>) {
                return value;
            } else {
                return detail::describe_constraint(value);
            }
        },
        source);
}

namespace detail {

Str rectangle_variable(Str const& rect_id, RectAttr attribute) {
    switch (attribute) {
        case RectAttr::X: return Str{fmt::format("{}.x", rect_id)};
        case RectAttr::Y: return Str{fmt::format("{}.y", rect_id)};
        case RectAttr::WIDTH: return Str{fmt::format("{}.width", rect_id)};
        case RectAttr::HEIGHT: return Str{fmt::format("{}.height", rect_id)};
        default:
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot name a primitive variable for rectangle {:?}: "
                    "attribute {} is not X, Y, WIDTH, or HEIGHT",
                    rect_id,
                    static_cast<int>(attribute)));
    }
}

Expr rectangle_expression(Str const& rect_id, RectAttr attribute) {
    auto variable = [&](RectAttr primitive) {
        return Expr{rectangle_variable(rect_id, primitive)};
    };

    switch (attribute) {
        case RectAttr::X:
        case RectAttr::LEFT:
            return variable(RectAttr::X);
            // TODO: See [[kiwi-arbitrary-anchor-positions]].

        case RectAttr::Y:
        case RectAttr::TOP: return variable(RectAttr::Y);

        case RectAttr::WIDTH: return variable(RectAttr::WIDTH);

        case RectAttr::HEIGHT: return variable(RectAttr::HEIGHT);

        case RectAttr::HCENTER:
            return variable(RectAttr::X) + 0.5 * variable(RectAttr::WIDTH);

        case RectAttr::RIGHT: return variable(RectAttr::X) + variable(RectAttr::WIDTH);

        case RectAttr::VCENTER:
            return variable(RectAttr::Y) + 0.5 * variable(RectAttr::HEIGHT);

        case RectAttr::BOTTOM: return variable(RectAttr::Y) + variable(RectAttr::HEIGHT);
    }

    throw hstd::invalid_argument::init(
        hstd::fmt(
            "Cannot construct expression for rectangle {:?}: unknown "
            "rectangle attribute {}",
            rect_id,
            static_cast<int>(attribute)));
}

Vec<Constraint> build_constraint(ConstraintSpecBase const& specification) {
    return std::visit([](auto const& value) { return build(value); }, specification.data);
}

Vec<EdgeDesc> describe_edges(ConstraintSpecBase const& specification) {
    return std::visit(
        [](auto const& value) -> Vec<EdgeDesc> {
            using T = std::remove_cvref_t<decltype(value)>;
            Vec<EdgeDesc> result;

            auto add = [&](Str const& id, Str label, Anchor anchor) {
                result.push_back(EdgeDesc{id, std::move(label), anchor_axis(anchor)});
            };

            auto add_both_axes = [&](Str const& id, Str const& label) {
                result.push_back(EdgeDesc{id, label, Axis::X});
                result.push_back(EdgeDesc{id, label, Axis::Y});
            };

            if constexpr (std::same_as<T, AlignConstraintBase>) {
                for (auto const& item : value.items) {
                    add(item.rect_id,
                        Str{fmt::format(
                            "align:{} offset={}",
                            anchor_name(item.spec.anchor),
                            item.spec.offset)},
                        item.spec.anchor);
                }
            } else if constexpr (std::same_as<T, SeparateConstraintBase>) {
                add(value.rect_a.rect_id,
                    Str{fmt::format(
                        "separate:{} offset={}",
                        anchor_name(value.rect_a.anchor),
                        value.offset)},
                    value.rect_a.anchor);
                add(value.rect_b.rect_id,
                    Str{fmt::format("separate:{}", anchor_name(value.rect_b.anchor))},
                    value.rect_b.anchor);
            } else if constexpr (std::same_as<T, MultiSeparateConstraintBase>) {
                for (int group = 0; group < value.groups.size(); ++group) {
                    for (auto const& item : value.groups.at(group).items) {
                        add(item.rect_id,
                            Str{fmt::format(
                                "multi-separate:group={} {} step={}",
                                group,
                                anchor_name(item.anchor),
                                value.step)},
                            item.anchor);
                    }
                }
            } else if constexpr (std::same_as<T, ParentWrapConstraintBase>) {
                add_both_axes(value.parent_rect_id, "wrap-parent");
                for (auto const& id : value.nested_rect_ids) {
                    add_both_axes(id, "wrap-nested");
                }
            } else if constexpr (std::same_as<T, RelativeConstraintBase>) {
                add_both_axes(value.fixed_rect_id, "fixed");
                add_both_axes(value.relative_rect_id, "relative");
            } else if constexpr (std::same_as<T, EvenGapConstraintBase>) {
                for (auto const& item : value.rects_spec) {
                    add(item.rect_id,
                        Str{fmt::format(
                            "even-gap:{}..{}",
                            anchor_name(item.min_anchor),
                            anchor_name(item.max_anchor))},
                        item.min_anchor);
                }
            } else if constexpr (std::same_as<T, EqualSizeConstraintBase>) {
                if (value.match_width) {
                    result.push_back(EdgeDesc{value.rect_a_id, "equal-width", Axis::X});
                    result.push_back(EdgeDesc{value.rect_b_id, "equal-width", Axis::X});
                }
                if (value.match_height) {
                    result.push_back(EdgeDesc{value.rect_a_id, "equal-height", Axis::Y});
                    result.push_back(EdgeDesc{value.rect_b_id, "equal-height", Axis::Y});
                }
            } else if constexpr (std::same_as<T, LinearConstraintBase>) {
                std::map<std::pair<Str, Axis>, bool> references;

                auto inspect = [&](ExprBase const& expression) {
                    auto const linear = linearize(expression.node);
                    for (auto const& term : linear.terms) {
                        std::string const name = fmt::format("{}", term.variable);

                        auto add_suffix = [&](std::string const& suffix, Axis axis) {
                            if (name.ends_with(suffix)) {
                                Str const id{name.substr(0, name.size() - suffix.size())};
                                references.insert_or_assign(
                                    std::pair<Str, Axis>{id, axis}, true);
                            }
                        };

                        add_suffix(".x", Axis::X);
                        add_suffix(".width", Axis::X);
                        add_suffix(".y", Axis::Y);
                        add_suffix(".height", Axis::Y);
                    }
                };

                inspect(value.left);
                inspect(value.right);

                for (auto const& [reference, present] : references) {
                    result.push_back(
                        EdgeDesc{reference.first, "linear", reference.second});
                }
            }

            return result;
        },
        specification.data);
}

Str describe_constraint(ConstraintSpecBase const& specification) {
    std::string result = std::visit(
        [](auto const& value) {
            using T = std::remove_cvref_t<decltype(value)>;
            return fmt::format(
                "{} strength={}", T::unidata_id, strength_name(value.strength));
        },
        specification.data);

    for (auto const& constraint : build_constraint(specification)) {
        result += fmt::format("\n  {}", flat_repr(constraint));
    }

    return Str{result};
}

Vec<ConstraintEntry> build_constraint_entries(
    Vec<Rect> const&           rectangles,
    Vec<ConstraintSpec> const& constraints) {
    std::map<Str, int> rectangle_indices;

    for (int index = 0; index < rectangles.size(); ++index) {
        auto const& rectangle = rectangles.at(index);
        if (rectangle_indices.contains(rectangle.rect_id)) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Layout rectangle {:?} occurs at indices {} and {}; "
                    "rectangle IDs must be unique",
                    rectangle.rect_id,
                    rectangle_indices.at(rectangle.rect_id),
                    index));
        }
        rectangle_indices.insert_or_assign(rectangle.rect_id, index);
    }

    Vec<ConstraintEntry> entries;

    for (auto const& rectangle : rectangles) {
        entries.push_back(
            ConstraintEntry{
                Str{fmt::format("Rect({}).width must be nonnegative", rectangle.rect_id)},
                {
                    (Expr{0.0} <= rectangle.expr(RectAttr::WIDTH))
                        | kiwi::strength::required,
                }});

        entries.push_back(
            ConstraintEntry{
                Str{fmt::format(
                    "Rect({}).height must be nonnegative", rectangle.rect_id)},
                {
                    (Expr{0.0} <= rectangle.expr(RectAttr::HEIGHT))
                        | kiwi::strength::required,
                }});

        auto add_initial =
            [&](Opt<double> const& initial, RectAttr attribute, char const* name) {
                if (initial.has_value()) {
                    entries.push_back(
                        ConstraintEntry{
                            Str{fmt::format(
                                "Rect({}).{} == {}",
                                rectangle.rect_id,
                                name,
                                initial.value())},
                            {
                                (rectangle.expr(attribute) == Expr{initial.value()})
                                    | kiwi::strength::required,
                            }});
                }
            };

        add_initial(rectangle.x0, RectAttr::X, "x");
        add_initial(rectangle.y0, RectAttr::Y, "y");
        add_initial(rectangle.width0, RectAttr::WIDTH, "width");
        add_initial(rectangle.height0, RectAttr::HEIGHT, "height");
    }

    for (int index = 0; index < constraints.size(); ++index) {
        auto const& specification = constraints.at(index);
        auto        lowered       = specification.build();

        for (auto const& edge : specification.describe_edges()) {
            if (!rectangle_indices.contains(edge.rect_id)) {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "Layout constraint {} references rectangle {:?}, "
                        "but no rectangle with that ID is declared",
                        index,
                        edge.rect_id));
            }
        }

        entries.push_back(
            ConstraintEntry{
                static_cast<ConstraintSpecBase const&>(specification),
                std::move(lowered)});
    }

    return entries;
}

RectMap solve_layout(
    Vec<Rect> const&           rectangles,
    Vec<ConstraintSpec> const& constraints) {
    auto const entries = build_constraint_entries(rectangles, constraints);

    Runtime runtime;

    for (auto const& rectangle : rectangles) {
        runtime.variable(rectangle_variable(rectangle.rect_id, RectAttr::X));
        runtime.variable(rectangle_variable(rectangle.rect_id, RectAttr::Y));
        runtime.variable(rectangle_variable(rectangle.rect_id, RectAttr::WIDTH));
        runtime.variable(rectangle_variable(rectangle.rect_id, RectAttr::HEIGHT));
    }

    for (auto const& entry : entries) {
        for (auto const& constraint : entry.lowered) { runtime.add(constraint); }
    }

    runtime.solver.updateVariables();

    RectMap result;

    for (auto const& rectangle : rectangles) {
        auto value = [&](RectAttr attribute) {
            return runtime.variables.at(rectangle_variable(rectangle.rect_id, attribute))
                .value();
        };

        result.insert_or_assign(
            rectangle.rect_id,
            RectSolution{
                .rect_id = rectangle.rect_id,
                .x       = value(RectAttr::X),
                .y       = value(RectAttr::Y),
                .width   = value(RectAttr::WIDTH),
                .height  = value(RectAttr::HEIGHT),
            });
    }

    return result;
}

void verify_layout(Vec<Rect> const& rectangles, Vec<ConstraintSpec> const& constraints) {
    auto const entries = build_constraint_entries(rectangles, constraints);

    Runtime              runtime;
    Vec<ConstraintEntry> active;

    for (auto const& entry : entries) {
        try {
            for (auto const& lowered : entry.lowered) { runtime.add(lowered); }
        } catch (kiwi::UnsatisfiableConstraint const&) {
            std::string message{
                "Unsatisfiable layout constraints detected.\n"
                "Failing constraint:\n"};

            append_entry_description(message, entry);

            Vec<ConstraintEntry> const single{entry};
            auto const                 internal_failure = first_failure(single);

            if (internal_failure.has_value()) {
                message += fmt::format(
                    "The failing constraint is internally inconsistent; "
                    "lowered element {} cannot be added even without "
                    "preceding constraints.\n",
                    internal_failure.value().lowered_index);
            } else {
                auto conflicts = minimal_conflict_set(active, entry);

                message += "Deletion-minimal conflicting preceding entries:\n";
                for (auto const& conflict : conflicts) {
                    append_entry_description(message, conflict);
                }

                conflicts.push_back(entry);
                auto const failure = first_failure(conflicts).value();

                message += fmt::format(
                    "First conflicting lowered element: {}\n",
                    flat_repr(
                        Constraint{conflicts.at(failure.entry_index)
                                       .lowered.at(failure.lowered_index)},
                        true));
            }

            throw ConstraintVerificationError::init(message);
        }

        active.push_back(entry);
    }
}

XmlNode svg_layout(RectMap const& solved, Str const& title) {
    double min_x = 0.0;
    double min_y = 0.0;
    double max_x = solved.empty() ? 100.0 : 0.0;
    double max_y = solved.empty() ? 100.0 : 0.0;

    Vec<RectSolution> ordered;
    ordered.reserve(solved.size());

    for (auto const& [id, rectangle] : solved) {
        min_x = std::min(min_x, rectangle.x);
        min_y = std::min(min_y, rectangle.y);
        max_x = std::max(max_x, rectangle.x + rectangle.width);
        max_y = std::max(max_y, rectangle.y + rectangle.height);
        ordered.push_back(rectangle);
    }

    // Larger enclosing rectangles are drawn before smaller rectangles.
    std::ranges::sort(ordered, [](RectSolution const& lhs, RectSolution const& rhs) {
        double const lhs_area = lhs.width * lhs.height;
        double const rhs_area = rhs.width * rhs.height;

        if (lhs_area != rhs_area) {
            return rhs_area < lhs_area;
        } else if (lhs.y != rhs.y) {
            return lhs.y < rhs.y;
        } else if (lhs.x != rhs.x) {
            return lhs.x < rhs.x;
        } else {
            return lhs.rect_id < rhs.rect_id;
        }
    });

    double const origin_x = min_x - 20.0;
    double const origin_y = min_y - 40.0;
    double const width    = max_x - min_x + 40.0;
    double const height   = max_y - min_y + 60.0;

    XmlNode svg{"svg"};
    svg.set_attr("xmlns", "http://www.w3.org/2000/svg");
    svg.set_attr("width", width);
    svg.set_attr("height", height);
    svg.set_attr(
        "viewBox", fmt::format("{} {} {} {}", origin_x, origin_y, width, height));

    XmlNode background{"rect"};
    background.set_attr("x", origin_x);
    background.set_attr("y", origin_y);
    background.set_attr("width", width);
    background.set_attr("height", height);
    background.set_attr("fill", "white");
    svg.push_back(std::move(background));

    XmlNode title_node{"text"};
    title_node.set_attr("x", min_x);
    title_node.set_attr("y", min_y - 18.0);
    title_node.set_attr("fill", "black");
    title_node.set_attr("font-size", "14px");
    title_node.set_text(title);
    svg.push_back(std::move(title_node));

    std::array<char const*, 6> const colors{
        "#ffcccc",
        "#ccffcc",
        "#ccccff",
        "#fff0cc",
        "#f0ccff",
        "#ccfff7",
    };

    for (int index = 0; index < ordered.size(); ++index) {
        auto const& rectangle = ordered.at(index);

        XmlNode rectangle_node{"rect"};
        rectangle_node.set_attr("x", rectangle.x);
        rectangle_node.set_attr("y", rectangle.y);
        rectangle_node.set_attr("width", rectangle.width);
        rectangle_node.set_attr("height", rectangle.height);
        rectangle_node.set_attr(
            "fill", colors.at(index % static_cast<int>(colors.size())));
        rectangle_node.set_attr("stroke", "black");
        svg.push_back(std::move(rectangle_node));

        XmlNode label{"text"};
        label.set_attr("x", rectangle.x + 4.0);
        label.set_attr("y", rectangle.y + 16.0);
        label.set_attr("fill", "black");
        label.set_attr("font-size", "12px");
        label.set_text(rectangle.rect_id);
        svg.push_back(std::move(label));
    }

    return svg;
}

void graphviz_layout(
    Vec<Rect> const&           rectangles,
    Vec<ConstraintSpec> const& constraints,
    fs::path const&            path) {
    build_constraint_entries(rectangles, constraints);

    if (!path.parent_path().empty()) {
        std::filesystem::create_directories(path.parent_path());
    }

    auto graph    = graph::gv::GraphGroup::newStandaloneRootGraph("G");
    graph->layout = graph::gv::GraphGroup::Dot{}.setRankdir(graph::gv::RankDirection::LR);

    auto cluster_x              = graph->newSubgraph("x_constraint");
    auto cluster_y              = graph->newSubgraph("y_constraint");
    auto cluster_constraints    = graph->newSubgraph("center_constraint");
    cluster_constraints->layout = graph::gv::GraphGroup::Dot{}.setRank(
        graph::gv::Rank::same);

    using NodePointer = SPtr<graph::gv::NodeAttribute>;
    std::map<std::pair<Str, Axis>, NodePointer> rectangle_nodes;

    for (Axis axis : std::array{Axis::X, Axis::Y}) {
        for (int index = 0; index < rectangles.size(); ++index) {
            auto const& rectangle = rectangles.at(index);

            // Numeric node IDs avoid interpreting rectangle IDs as Graphviz ports.
            auto node = (axis == Axis::X ? cluster_x : cluster_y)
                            ->node(
                                fmt::format(
                                    "rect-{}-{}", index, axis == Axis::X ? "x" : "y"));

            std::string label = fmt::format(
                "{} {}", rectangle.rect_id, axis == Axis::X ? "X" : "Y");

            auto add_initial = [&](char const* name, Opt<double> value) {
                if (value.has_value()) {
                    label += fmt::format("\n  {} {}", name, value.value());
                }
            };

            add_initial("x0", rectangle.x0);
            add_initial("y0", rectangle.y0);
            add_initial("width0", rectangle.width0);
            add_initial("height0", rectangle.height0);

            node->setLabel(label);
            node->setNodeShape(graph::gv::NodeShape::rectangle);

            rectangle_nodes.insert_or_assign(
                std::pair<Str, Axis>{rectangle.rect_id, axis}, node);
        }
    }

    for (int index = 0; index < constraints.size(); ++index) {
        auto const& specification = constraints.at(index);
        auto        node = cluster_constraints->node(fmt::format("constraint-{}", index));

        node->setLabel(specification.getRepr());
        node->setNodeShape(graph::gv::NodeShape::rectangle);

        for (auto const& description : specification.describe_edges()) {
            auto const rectangle = rectangle_nodes.at(
                std::pair<Str, Axis>{description.rect_id, description.axis});

            auto edge = description.axis == Axis::X ? graph->edge(*node, *rectangle)
                                                    : graph->edge(*rectangle, *node);

            if (description.axis == Axis::Y) {
                edge->setEdgeDir(graph::gv::EdgeDir::back);
            }

            edge->setColor(
                description.color.has_value() ? description.color.value()
                                              : axis_color(Opt<Axis>{description.axis}));

            if (!description.label.empty()) { edge->setLabel(description.label); }
        }
    }

    graph->render(path);
}

} // namespace detail
} // namespace hstd::ext::kiwi_ir
