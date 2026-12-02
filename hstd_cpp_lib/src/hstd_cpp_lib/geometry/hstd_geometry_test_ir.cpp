#include "hstd_cpp_lib/stdlib/formatting/Debug.hpp"
#include <hstd_cpp_lib/geometry/hstd_geometry_test_ir.hpp>

#include <boost/describe/enum_to_string.hpp>
#include <boost/outcome/try.hpp>
#include <fmt/format.h>
#include <hstd_cpp_lib/stdlib/algorithms/strutils.hpp>

#include <algorithm>
#include <cmath>
#include <deque>
#include <limits>
#include <sstream>
#include <string_view>
#include <type_traits>
#include <unordered_map>
#include <utility>
#include <variant>
#include <vector>

#if defined(__clang__)
#    pragma clang diagnostic error "-Wswitch"
#endif

namespace hstd::ext::geometry {

struct GeometryCheckExpressionStorage {
    std::deque<geometry_test::GeometryElementRef::Ref> refs;
};

namespace {

namespace test = hstd::ext::geometry_test;

using Ref             = test::GeometryElementRef::Ref;
using ElementIndex    = std::unordered_map<std::string, GeometryElementShape const*>;
using ExpressionValue = std::variant<double, Rect, Point, Path>;
using Fields          = std::vector<std::pair<std::string, std::string>>;

constexpr double DEFAULT_RTOL      = 1e-5;
constexpr double DEFAULT_ATOL      = 1e-8;
constexpr double DEFAULT_TOLERANCE = 0.0;
constexpr double DEFAULT_BIAS      = 0.5;

std::string text(hstd::Str const& value) {
    return std::string{value.begin(), value.end()};
}

template <typename Enum>
std::string enumName(Enum value) {
    if (auto const* name = boost::describe::enum_to_string(value, nullptr)) {
        return name;
    } else {
        return fmt::format("{}", static_cast<int>(value));
    }
}

double valueOr(hstd::Opt<double> const& value, double fallback) {
    return value ? *value : fallback;
}

template <typename Check>
double getRtol(Check const& check) {
    return valueOr(check.rtol, DEFAULT_RTOL);
}

template <typename Check>
double getAtol(Check const& check) {
    return valueOr(check.atol, DEFAULT_ATOL);
}

template <typename Check>
double getTolerance(Check const& check) {
    return valueOr(check.tolerance, DEFAULT_TOLERANCE);
}

DistanceCheck getDistanceCheck(test::GeometryDistanceCheck value) {
    using enum test::GeometryDistanceCheck;

    switch (value) {
        case DISTANCE_BOTH: return DistanceCheck::Both;
        case DISTANCE_X_ONLY: return DistanceCheck::XOnly;
        case DISTANCE_Y_ONLY: return DistanceCheck::YOnly;
    }

    throw std::logic_error{
        fmt::format("Unhandled GeometryDistanceCheck value {}", enumName(value))};
}

ElementIndex makeElementIndex(GeometryElementList const& elements) {
    ElementIndex result;
    result.reserve(elements.size());

    for (auto const& element : elements) {
        result.emplace(text(element.id), &element.shape);
        _dfmt(element.id, element.shape);
    }

    return result;
}

std::string formatPoint(Point const& point) {
    return fmt::format("({}, {})", point.getX(), point.getY());
}

std::string formatPath(Path const& path) {
    std::string result{"["};

    for (auto const& command : path.commands) {
        if (result.size() != 1) { result += ", "; }

        using enum Path::CommandType;

        switch (command.type) {
            case MoveTo:
                result += fmt::format("MoveTo{}", formatPoint(command.p1));
                break;
            case LineTo:
                result += fmt::format("LineTo{}", formatPoint(command.p1));
                break;
            case QuadTo:
                result += fmt::format(
                    "QuadTo({}, {})", formatPoint(command.p1), formatPoint(command.p2));
                break;
            case CubicTo:
                result += fmt::format(
                    "CubicTo({}, {}, {})",
                    formatPoint(command.p1),
                    formatPoint(command.p2),
                    formatPoint(command.p3));
                break;
            case CloseSubpath: result += "CloseSubpath"; break;
        }
    }

    result += "]";
    return result;
}

std::string formatValue(ExpressionValue const& value) {
    return std::visit(
        [](auto const& item) -> std::string {
            using Value = std::decay_t<decltype(item)>;

            if constexpr (std::is_same_v<Value, double>) {
                return fmt::format("scalar: {}", item);
            } else if constexpr (std::is_same_v<Value, Point>) {
                return fmt::format("point: {}", formatPoint(item));
            } else if constexpr (std::is_same_v<Value, Rect>) {
                return fmt::format(
                    "rectangle: ({}, {}) to ({}, {})",
                    item.min_x(),
                    item.min_y(),
                    item.max_x(),
                    item.max_y());
            } else {
                return fmt::format("path: {}", formatPath(item));
            }
        },
        value);
}

struct EvaluatedExpression {
    ExpressionValue                  value;
    std::string_view                 operation;
    std::string                      name;
    Fields                           fields;
    std::vector<EvaluatedExpression> nested;
};

using Expressions      = std::vector<EvaluatedExpression>;
using ExpressionResult = hstd::Result<EvaluatedExpression, GeometryError>;

EvaluatedExpression evaluated(
    ExpressionValue  value,
    std::string_view operation,
    Fields           fields = {},
    Expressions      nested = {}) {
    return EvaluatedExpression{
        .value     = std::move(value),
        .operation = operation,
        .name      = {},
        .fields    = std::move(fields),
        .nested    = std::move(nested),
    };
}

EvaluatedExpression named(std::string name, EvaluatedExpression value) {
    value.name = std::move(name);
    return value;
}

template <typename... Values>
Expressions operands(Values&&... values) {
    Expressions result;
    result.reserve(sizeof...(Values));
    (result.push_back(std::forward<Values>(values)), ...);
    return result;
}

void writeExpression(
    std::ostream&              out,
    EvaluatedExpression const& expression,
    int                        indent) {
    std::string const pad(indent, ' ');
    std::string const fieldPad(indent + 4, ' ');

    out << pad << expression.name << " = " << expression.operation << '\n';

    for (auto const& [name, value] : expression.fields) {
        out << fieldPad << name << " = " << value << '\n';
    }

    out << fieldPad << "value = " << formatValue(expression.value) << '\n';

    for (auto const& nested : expression.nested) {
        writeExpression(out, nested, indent + 4);
    }
}

auto fail(
    std::string const& message,
    Fields const&      fields      = {},
    Expressions const& expressions = {}) {
    std::ostringstream out;
    out << message << '\n';

    for (auto const& [name, value] : fields) {
        out << "    " << name << " = " << value << '\n';
    }

    for (auto const& expression : expressions) { writeExpression(out, expression, 4); }

    return boost::outcome_v2::failure(GeometryError::init(out.str()));
}

std::string indented(std::string const& message) {
    std::istringstream input{message};
    std::string        line;
    std::string        result;

    while (std::getline(input, line)) {
        if (!result.empty()) { result += '\n'; }

        result += "    ";
        result += line;
    }

    return result;
}

hstd::Result<Rect, GeometryError> expressionBounds(ExpressionValue const& value) {
    return std::visit(
        [](auto const& item) -> hstd::Result<Rect, GeometryError> {
            if constexpr (std::is_same_v<std::decay_t<decltype(item)>, double>) {
                return fail("Expected a point, rectangle, or path; got a scalar");
            } else {
                return detail::boundsOf(item);
            }
        },
        value);
}

Point pointAnchor(Rect const& bounds, test::GeometryPointAnchor anchor) {
    using enum test::GeometryPointAnchor;

    double const left    = bounds.min_x();
    double const right   = bounds.max_x();
    double const upper   = bounds.min_y();
    double const lower   = bounds.max_y();
    double const centerX = bounds.center_x();
    double const centerY = bounds.center_y();

    switch (anchor) {
        case POINT_ANCHOR_UPPER_LEFT: return Point{left, upper};
        case POINT_ANCHOR_UPPER_CENTER: return Point{centerX, upper};
        case POINT_ANCHOR_UPPER_RIGHT: return Point{right, upper};
        case POINT_ANCHOR_CENTER_LEFT: return Point{left, centerY};
        case POINT_ANCHOR_CENTER: return Point{centerX, centerY};
        case POINT_ANCHOR_CENTER_RIGHT: return Point{right, centerY};
        case POINT_ANCHOR_LOWER_LEFT: return Point{left, lower};
        case POINT_ANCHOR_LOWER_CENTER: return Point{centerX, lower};
        case POINT_ANCHOR_LOWER_RIGHT: return Point{right, lower};
    }

    throw std::logic_error{
        fmt::format("Unhandled GeometryPointAnchor value {}", enumName(anchor))};
}

Path sideAnchor(Rect const& bounds, test::GeometrySideAnchor anchor) {
    using enum test::GeometrySideAnchor;

    Point const upperLeft{bounds.min_x(), bounds.min_y()};
    Point const upperRight{bounds.max_x(), bounds.min_y()};
    Point const lowerLeft{bounds.min_x(), bounds.max_y()};
    Point const lowerRight{bounds.max_x(), bounds.max_y()};

    switch (anchor) {
        case SIDE_ANCHOR_UPPER: return Path::FromPolyline({upperLeft, upperRight});
        case SIDE_ANCHOR_RIGHT: return Path::FromPolyline({upperRight, lowerRight});
        case SIDE_ANCHOR_LOWER: return Path::FromPolyline({lowerLeft, lowerRight});
        case SIDE_ANCHOR_LEFT: return Path::FromPolyline({upperLeft, lowerLeft});
    }

    throw std::logic_error{
        fmt::format("Unhandled GeometrySideAnchor value {}", enumName(anchor))};
}

double measureLength(ExpressionValue const& value) {
    return std::visit(
        [](auto const& item) -> double {
            using Value = std::decay_t<decltype(item)>;

            if constexpr (std::is_same_v<Value, double>) {
                return std::abs(item);
            } else if constexpr (std::is_same_v<Value, Point>) {
                return 0.0;
            } else if constexpr (std::is_same_v<Value, Rect>) {
                return 2.0 * (item.width() + item.height());
            } else {
                return item.lengthAsMultiline();
            }
        },
        value);
}

double measureBounds(Rect const& bounds, test::GeometryMeasureKind kind) {
    using enum test::GeometryMeasureKind;

    switch (kind) {
        case MEASURE_MIN_X: return bounds.min_x();
        case MEASURE_MAX_X: return bounds.max_x();
        case MEASURE_MIN_Y: return bounds.min_y();
        case MEASURE_MAX_Y: return bounds.max_y();
        case MEASURE_AREA: return bounds.width() * bounds.height();
        case MEASURE_WIDTH: return bounds.width();
        case MEASURE_HEIGHT: return bounds.height();
        case MEASURE_LENGTH: break;
    }

    throw std::logic_error{
        fmt::format("Cannot measure bounds with kind {}", enumName(kind))};
}

Point scalePoint(Point const& point, double scalar) {
    return Point{point.getX() * scalar, point.getY() * scalar};
}

hstd::Result<ExpressionValue, GeometryError> applyMath(
    test::GeometryMathOp   op,
    ExpressionValue const& lhs,
    ExpressionValue const& rhs) {
    auto const* leftScalar  = std::get_if<double>(&lhs);
    auto const* rightScalar = std::get_if<double>(&rhs);
    auto const* leftPoint   = std::get_if<Point>(&lhs);
    auto const* rightPoint  = std::get_if<Point>(&rhs);
    auto const* leftRect    = std::get_if<Rect>(&lhs);
    auto const* rightRect   = std::get_if<Rect>(&rhs);
    auto const* leftPath    = std::get_if<Path>(&lhs);
    auto const* rightPath   = std::get_if<Path>(&rhs);

    using enum test::GeometryMathOp;

    switch (op) {
        case MATH_ADD:
            if (leftScalar && rightScalar) {
                return ExpressionValue{*leftScalar + *rightScalar};
            } else if (leftPoint && rightPoint) {
                return ExpressionValue{Point{
                    leftPoint->getX() + rightPoint->getX(),
                    leftPoint->getY() + rightPoint->getY()}};
            } else if (leftRect && rightPoint) {
                return ExpressionValue{*leftRect + *rightPoint};
            } else if (leftPoint && rightRect) {
                return ExpressionValue{*rightRect + *leftPoint};
            } else if (leftPath && rightPoint) {
                return ExpressionValue{*leftPath + *rightPoint};
            } else if (leftPoint && rightPath) {
                return ExpressionValue{*rightPath + *leftPoint};
            } else {
                return fail(
                    "Addition requires two scalars, two points, or a rectangle "
                    "or path paired with a point");
            }

        case MATH_SUB:
            if (leftScalar && rightScalar) {
                return ExpressionValue{*leftScalar - *rightScalar};
            } else if (leftPoint && rightPoint) {
                return ExpressionValue{Point{
                    leftPoint->getX() - rightPoint->getX(),
                    leftPoint->getY() - rightPoint->getY()}};
            } else if (leftRect && rightPoint) {
                return ExpressionValue{Rect::FromUpperLeftWH(
                    leftRect->x() - rightPoint->getX(),
                    leftRect->y() - rightPoint->getY(),
                    leftRect->width(),
                    leftRect->height())};
            } else if (leftPath && rightPoint) {
                return ExpressionValue{*leftPath - *rightPoint};
            } else {
                return fail(
                    "Subtraction requires two scalars, two points, or a rectangle "
                    "or path on the left and a point on the right");
            }

        case MATH_MUL:
            if (rightScalar) {
                return std::visit(
                    [scalar = *rightScalar](auto const& value) -> ExpressionValue {
                        if constexpr (
                            std::is_same_v<std::decay_t<decltype(value)>, Point>) {
                            return scalePoint(value, scalar);
                        } else {
                            return value * scalar;
                        }
                    },
                    lhs);
            } else if (leftScalar) {
                return applyMath(op, rhs, lhs);
            } else {
                return fail("Multiplication requires at least one scalar operand");
            }

        case MATH_DIV:
            if (!rightScalar) { return fail("Division requires a scalar right operand"); }

            if (*rightScalar == 0.0) { return fail("Division by zero is not defined"); }

            return std::visit(
                [scalar = *rightScalar](auto const& value) -> ExpressionValue {
                    return value / scalar;
                },
                lhs);
    }

    return fail(fmt::format("Unhandled GeometryMathOp value {}", enumName(op)));
}

struct Evaluator {
    ElementIndex const&     elements;
    std::vector<Ref const*> active{};

    ExpressionResult evaluate(Ref const& ref) {
        if (std::ranges::find(active, &ref) != active.end()) {
            return fail("Cannot evaluate geometry expression: recursive reference cycle");
        }

        active.push_back(&ref);
        struct PopActive {
            std::vector<Ref const*>& refs;
            ~PopActive() { refs.pop_back(); }
        } pop{.refs = active};

        return std::visit(
            [this](auto const& expression) { return (*this)(expression); }, ref.data);
    }

    ExpressionResult operand(
        Ref const&       ref,
        std::string_view operation,
        std::string      name) {
        auto result = evaluate(ref);

        if (!result) {
            return fail(
                fmt::format(
                    "Cannot evaluate `{}` operand `{}`:\n{}",
                    operation,
                    name,
                    indented(result.error().message())));
        }

        return named(std::move(name), std::move(result).value());
    }

    ExpressionResult operator()(Ref::Shape const& expression) {
        std::string const id = text(expression.id);
        auto const        it = elements.find(id);

        if (it == elements.end()) {
            return fail(
                fmt::format(
                    "Cannot evaluate `Shape`: no geometry element with ID '{}'", id));
        }

        return evaluated(
            std::visit(
                [](auto const& shape) -> ExpressionValue { return shape; }, *it->second),
            "Shape",
            {{"id", id}});
    }

    ExpressionResult operator()(Ref::Anchor const& expression) {
        BOOST_OUTCOME_TRY(auto ref, operand(expression.ref.get(), "Anchor", "ref"));
        auto bounds = expressionBounds(ref.value);

        if (!bounds) {
            return fail(
                fmt::format("Cannot evaluate `Anchor`: {}", bounds.error().message()),
                {},
                operands(std::move(ref)));
        }

        auto const& rect = bounds.value();

        if (auto const* anchor = std::get_if<test::GeometryPointAnchor>(
                &expression.point)) {
            return evaluated(
                pointAnchor(rect, *anchor),
                "Anchor",
                {{"point", enumName(*anchor)}},
                operands(std::move(ref)));
        } else {
            auto const side = std::get<test::GeometrySideAnchor>(expression.point);
            return evaluated(
                sideAnchor(rect, side),
                "Anchor",
                {{"side", enumName(side)}},
                operands(std::move(ref)));
        }
    }

    ExpressionResult operator()(Ref::BBox const& expression) {
        if (expression.refs.empty()) {
            return fail(
                "Cannot evaluate `BBox`: expected at least one operand, got zero");
        }

        double      minX = std::numeric_limits<double>::infinity();
        double      minY = std::numeric_limits<double>::infinity();
        double      maxX = -std::numeric_limits<double>::infinity();
        double      maxY = -std::numeric_limits<double>::infinity();
        Expressions refs;
        refs.reserve(expression.refs.size());

        int index = 0;
        for (auto const& input : expression.refs) {
            auto name = fmt::format("refs[{}]", index++);
            BOOST_OUTCOME_TRY(auto ref, operand(input, "BBox", name));
            auto bounds = expressionBounds(ref.value);

            if (!bounds) {
                return fail(
                    fmt::format(
                        "Cannot evaluate `BBox` operand `{}`: {}",
                        name,
                        bounds.error().message()),
                    {},
                    operands(std::move(ref)));
            }

            auto const& rect = bounds.value();
            minX             = std::min(minX, rect.min_x());
            minY             = std::min(minY, rect.min_y());
            maxX             = std::max(maxX, rect.max_x());
            maxY             = std::max(maxY, rect.max_y());
            refs.push_back(std::move(ref));
        }

        return evaluated(
            Rect::FromUpperLeftWH(minX, minY, maxX - minX, maxY - minY),
            "BBox",
            {},
            std::move(refs));
    }

    ExpressionResult operator()(Ref::Interpolate const& expression) {
        BOOST_OUTCOME_TRY(
            auto start, operand(expression.start.get(), "Interpolate", "start"));
        BOOST_OUTCOME_TRY(auto end, operand(expression.end.get(), "Interpolate", "end"));

        auto const* startPoint = std::get_if<Point>(&start.value);
        auto const* endPoint   = std::get_if<Point>(&end.value);

        if (!startPoint || !endPoint) {
            return fail(
                "Cannot evaluate `Interpolate`: expected two point operands",
                {},
                operands(std::move(start), std::move(end)));
        }

        double const bias = valueOr(expression.bias, DEFAULT_BIAS);
        Point const  value{
            startPoint->getX() + (endPoint->getX() - startPoint->getX()) * bias,
            startPoint->getY() + (endPoint->getY() - startPoint->getY()) * bias};

        return evaluated(
            value,
            "Interpolate",
            {{"bias", fmt::format("{}", bias)}},
            operands(std::move(start), std::move(end)));
    }

    ExpressionResult operator()(Ref::PathExpression const& expression) {
        if (expression.points.size() < 2) {
            return fail(
                fmt::format(
                    "Cannot evaluate `Path`: expected at least two point operands, got "
                    "{}",
                    expression.points.size()));
        }

        hstd::Vec<Point> points;
        Expressions      refs;
        points.reserve(expression.points.size());
        refs.reserve(expression.points.size());

        int index = 0;
        for (auto const& input : expression.points) {
            auto name = fmt::format("points[{}]", index++);
            BOOST_OUTCOME_TRY(auto ref, operand(input, "Path", name));
            auto const* point = std::get_if<Point>(&ref.value);

            if (!point) {
                return fail(
                    fmt::format(
                        "Cannot evaluate `Path` operand `{}`: expected a point", name),
                    {},
                    operands(std::move(ref)));
            }

            points.push_back(*point);
            refs.push_back(std::move(ref));
        }

        return evaluated(Path::FromPolyline(points), "Path", {}, std::move(refs));
    }

    ExpressionResult operator()(Ref::Measure const& expression) {
        BOOST_OUTCOME_TRY(auto ref, operand(expression.ref.get(), "Measure", "ref"));
        Fields fields{{"kind", enumName(expression.kind)}};
        double value;

        if (expression.kind == test::GeometryMeasureKind::MEASURE_LENGTH) {
            value = measureLength(ref.value);
        } else {
            auto bounds = expressionBounds(ref.value);

            if (!bounds) {
                return fail(
                    fmt::format(
                        "Cannot evaluate `Measure`: {}", bounds.error().message()),
                    fields,
                    operands(std::move(ref)));
            }

            value = measureBounds(bounds.value(), expression.kind);
        }

        return evaluated(value, "Measure", std::move(fields), operands(std::move(ref)));
    }

    ExpressionResult operator()(Ref::Math const& expression) {
        BOOST_OUTCOME_TRY(auto lhs, operand(expression.lhs.get(), "Math", "lhs"));
        BOOST_OUTCOME_TRY(auto rhs, operand(expression.rhs.get(), "Math", "rhs"));

        auto   result = applyMath(expression.op, lhs.value, rhs.value);
        Fields fields{{"op", enumName(expression.op)}};
        auto   refs = operands(std::move(lhs), std::move(rhs));

        if (!result) {
            return fail(
                fmt::format("Cannot evaluate `Math`: {}", result.error().message()),
                fields,
                refs);
        }

        return evaluated(
            std::move(result).value(), "Math", std::move(fields), std::move(refs));
    }

    ExpressionResult operator()(Ref::ScalarLiteral const& expression) {
        return evaluated(expression.value, "ScalarLiteral");
    }

    ExpressionResult operator()(Ref::PointLiteral const& expression) {
        return evaluated(Point{expression.x, expression.y}, "PointLiteral");
    }
};

struct CheckOperand {
    char const*                     name;
    test::GeometryElementRef const& ref;
};

struct CheckRunner {
    Evaluator evaluator;

    template <typename Callback, typename... Params>
    GeometryCheckResult binary(
        std::string_view operation,
        CheckOperand     first,
        CheckOperand     second,
        Callback         callback,
        Params... params) {
        BOOST_OUTCOME_TRY(
            auto lhs, evaluator.operand(first.ref.expr, operation, first.name));
        BOOST_OUTCOME_TRY(
            auto rhs, evaluator.operand(second.ref.expr, operation, second.name));

        auto result = std::visit(
            [&](auto const& left, auto const& right) -> GeometryCheckResult {
                if constexpr (
                    std::is_same_v<std::decay_t<decltype(left)>, double>
                    || std::is_same_v<std::decay_t<decltype(right)>, double>) {
                    return fail(
                        fmt::format(
                            "`{}` requires two geometry operands; got {} and {}",
                            operation,
                            formatValue(lhs.value),
                            formatValue(rhs.value)));
                } else {
                    return callback(left, right, params...);
                }
            },
            lhs.value,
            rhs.value);

        if (result) { return result; }

        return fail(
            result.error().message(), {}, operands(std::move(lhs), std::move(rhs)));
    }

    template <typename Check, typename Callback, typename... Params>
    GeometryCheckResult position(Check const& args, Callback callback, Params... params) {
        return binary(
            Check::unidata_id,
            {"stationary", args.stationary},
            {"relative", args.relative},
            callback,
            params...,
            getRtol(args),
            getAtol(args));
    }

    template <typename Check, typename Callback, typename... Params>
    GeometryCheckResult coverage(Check const& args, Callback callback, Params... params) {
        return binary(
            Check::unidata_id,
            {"main", args.main},
            {"nested", args.nested},
            callback,
            params...,
            getRtol(args),
            getAtol(args));
    }

    template <typename Check, typename Callback>
    GeometryCheckResult tolerance(Check const& args, Callback callback) {
        return binary(
            Check::unidata_id,
            {"first", args.first},
            {"second", args.second},
            callback,
            getTolerance(args),
            getRtol(args),
            getAtol(args));
    }

    template <typename Check, typename Callback>
    GeometryCheckResult distance(Check const& args, double threshold, Callback callback) {
        return binary(
            Check::unidata_id,
            {"first", args.first},
            {"second", args.second},
            callback,
            threshold,
            getDistanceCheck(args.distance_check),
            getRtol(args),
            getAtol(args));
    }

    GeometryCheckResult operator()(test::IntersectsCheck const& args) {
        return binary(
            args.unidata_id,
            {"first", args.first},
            {"second", args.second},
            [](auto const& first, auto const& second) {
                return checkIntersects(first, second);
            });
    }

    GeometryCheckResult operator()(test::LeftOfCheck const& args) {
        return position(
            args, [](auto const&... values) { return checkLeftOf(values...); });
    }

    GeometryCheckResult operator()(test::RightOfCheck const& args) {
        return position(
            args, [](auto const&... values) { return checkRightOf(values...); });
    }

    GeometryCheckResult operator()(test::AboveCheck const& args) {
        return position(
            args, [](auto const&... values) { return checkAbove(values...); });
    }

    GeometryCheckResult operator()(test::BelowCheck const& args) {
        return position(
            args, [](auto const&... values) { return checkBelow(values...); });
    }

    GeometryCheckResult operator()(test::PartiallyAboveCheck const& args) {
        return position(
            args,
            [](auto const&... values) { return checkPartiallyAbove(values...); },
            args.max_under_percent);
    }

    GeometryCheckResult operator()(test::PartiallyBelowCheck const& args) {
        return position(
            args,
            [](auto const&... values) { return checkPartiallyBelow(values...); },
            args.max_over_percent);
    }

    GeometryCheckResult operator()(test::PartiallyLeftCheck const& args) {
        return position(
            args,
            [](auto const&... values) { return checkPartiallyLeft(values...); },
            args.max_over_percent);
    }

    GeometryCheckResult operator()(test::PartiallyRightCheck const& args) {
        return position(
            args,
            [](auto const&... values) { return checkPartiallyRight(values...); },
            args.max_over_percent);
    }

    GeometryCheckResult operator()(test::FullyCoversCheck const& args) {
        return coverage(
            args, [](auto const&... values) { return checkFullyCovers(values...); });
    }

    GeometryCheckResult operator()(test::PartiallyCoversCheck const& args) {
        return coverage(
            args,
            [](auto const&... values) { return checkPartiallyCovers(values...); },
            args.overlap_percent);
    }

    GeometryCheckResult operator()(test::AlignedHorizontallyCheck const& args) {
        return tolerance(args, [](auto const&... values) {
            return checkAlignedHorizontally(values...);
        });
    }

    GeometryCheckResult operator()(test::AlignedVerticallyCheck const& args) {
        return tolerance(args, [](auto const&... values) {
            return checkAlignedVertically(values...);
        });
    }

    GeometryCheckResult operator()(test::MinDistanceCheck const& args) {
        return distance(args, args.min_distance, [](auto const&... values) {
            return checkMinDistance(values...);
        });
    }

    GeometryCheckResult operator()(test::MaxDistanceCheck const& args) {
        return distance(args, args.max_distance, [](auto const&... values) {
            return checkMaxDistance(values...);
        });
    }

    GeometryCheckResult operator()(test::DistanceCheck const& args) {
        return distance(args, args.distance, [](auto const&... values) {
            return checkDistance(values...);
        });
    }

    GeometryCheckResult operator()(test::SameSizeCheck const& args) {
        return tolerance(
            args, [](auto const&... values) { return checkSameSize(values...); });
    }

    GeometryCheckResult operator()(test::SameWidthCheck const& args) {
        return tolerance(
            args, [](auto const&... values) { return checkSameWidth(values...); });
    }

    GeometryCheckResult operator()(test::SameHeightCheck const& args) {
        return tolerance(
            args, [](auto const&... values) { return checkSameHeight(values...); });
    }

    GeometryCheckResult operator()(test::RelScalar const& args) {
        BOOST_OUTCOME_TRY(
            auto lhs, evaluator.operand(args.lhs.expr, args.unidata_id, "lhs"));
        auto const* left = std::get_if<double>(&lhs.value);

        if (!left) {
            return fail(
                "Cannot evaluate `RelScalar` operand `lhs`: expected a scalar",
                {},
                operands(std::move(lhs)));
        }

        BOOST_OUTCOME_TRY(
            auto rhs, evaluator.operand(args.rhs.expr, args.unidata_id, "rhs"));
        auto const* right = std::get_if<double>(&rhs.value);

        if (!right) {
            return fail(
                "Cannot evaluate `RelScalar` operand `rhs`: expected a scalar",
                {},
                operands(std::move(rhs)));
        }

        double const rtol   = getRtol(args);
        double const atol   = getAtol(args);
        bool const   close  = hstd::isclose(*left, *right, rtol, atol);
        bool         passed = false;

        using enum test::GeometryMathRel;

        switch (args.rel) {
            case MATH_EQ: passed = close; break;
            case MATH_LESS: passed = *left < *right; break;
            case MATH_GREATER: passed = *right < *left; break;
            case MATH_LESS_OR_EQUAL: passed = *left < *right || close; break;
            case MATH_GREATER_OR_EQUAL: passed = *right < *left || close; break;
        }

        if (passed) { return boost::outcome_v2::success(); }

        return fail(
            "Binary math predicate failed",
            {
                {"op", enumName(args.rel)},
                {"rtol", fmt::format("{}", rtol)},
                {"atol", fmt::format("{}", atol)},
            },
            operands(std::move(lhs), std::move(rhs)));
    }

    GeometryCheckResult operator()(test::EquidistantCheck const& args) {
        hstd::Vec<Rect> bounds;
        Expressions     refs;
        bounds.reserve(args.elements.size());
        refs.reserve(args.elements.size());

        int index = 0;
        for (auto const& input : args.elements) {
            auto name = fmt::format("elements[{}]", index++);
            BOOST_OUTCOME_TRY(
                auto ref, evaluator.operand(input.expr, args.unidata_id, name));
            auto item = expressionBounds(ref.value);

            if (!item) {
                return fail(
                    fmt::format(
                        "Cannot evaluate `EquidistantCheck` operand `{}`: {}",
                        name,
                        item.error().message()),
                    {},
                    operands(std::move(ref)));
            }

            bounds.push_back(item.value());
            refs.push_back(std::move(ref));
        }

        auto result = detail::checkEquidistantBounds(bounds, getTolerance(args));

        if (result) { return result; }

        return fail(result.error().message(), {}, refs);
    }
};

struct CheckCopier {
    GeometryCheckExpressionStorage&      storage;
    std::unordered_map<Ref const*, Ref*> copies{};

    void rebind(boost::reference_wrapper<Ref>& ref) {
        auto const* source = &ref.get();

        if (auto const it = copies.find(source); it != copies.end()) {
            ref = boost::ref(*it->second);
            return;
        }

        Ref& copy = storage.refs.emplace_back(*source);
        copies.emplace(source, &copy);
        ref = boost::ref(copy);
        rebind(copy);
    }

    void rebind(Ref& ref) {
        std::visit(
            overloaded{
                [this](Ref::Anchor& expression) { rebind(expression.ref.get()); },
                [this](Ref::Measure& expression) { rebind(expression.ref.get()); },
                [this](Ref::Interpolate& expression) {
                    rebind(expression.start.get());
                    rebind(expression.end.get());
                },
                [this](Ref::Math& expression) {
                    rebind(expression.lhs.get());
                    rebind(expression.rhs.get());
                },
                [this](Ref::BBox& expression) {
                    for (auto& item : expression.refs) { rebind(item); }
                },
                [this](Ref::PathExpression& expression) {
                    for (auto& item : expression.points) { rebind(item); }
                },
                [](auto&) {},
            },
            ref.data);
    }


    void rebind(test::GeometryCheck& check) {
        std::visit(
            [this](auto& args) {
                using Type = std::decay_t<decltype(args)>;

                if constexpr (std::is_same_v<Type, test::EquidistantCheck>) {
                    for (auto& item : args.elements) { rebind(item.expr); }
                } else if constexpr (std::is_same_v<Type, test::RelScalar>) {
                    rebind(args.lhs.expr);
                    rebind(args.rhs.expr);
                } else if constexpr (requires {
                                         args.stationary;
                                         args.relative;
                                     }) {
                    rebind(args.stationary.expr);
                    rebind(args.relative.expr);
                } else if constexpr (requires {
                                         args.main;
                                         args.nested;
                                     }) {
                    rebind(args.main.expr);
                    rebind(args.nested.expr);
                } else {
                    rebind(args.first.expr);
                    rebind(args.second.expr);
                }
            },
            check.data);
    }
};

GeometryValidationError makeCheckError(
    test::GeometryCheck const& check,
    int                        index,
    GeometryError const&       error) {
    auto storage = std::make_shared<GeometryCheckExpressionStorage>();
    auto copy    = check;
    CheckCopier{.storage = *storage}.rebind(copy);

    std::string const id   = text(check.id);
    auto const        kind = std::visit(
        [](auto const& args) { return args.unidata_id; }, check.data);

    return GeometryValidationError{
        .checkIndex        = index,
        .checkId           = id,
        .expressionStorage = std::move(storage),
        .check             = std::move(copy),
        .result            = fail(
            fmt::format(
                "Geometry check {} ('{}', {}) failed:\n{}",
                index,
                id,
                kind,
                indented(error.message()))),
    };
}

} // namespace

GeometryElementListResult geometryElements(test::GeometryValidationSpec const& spec) {
    std::unordered_map<std::string, int> ids;
    ids.reserve(spec.elements.size());

    int index = 0;
    for (auto const& element : spec.elements) {
        std::string const id = text(element.id);

        if (id.empty()) {
            return fail(
                fmt::format("Geometry element at index {} has an empty ID", index));
        }

        auto const [it, inserted] = ids.emplace(id, index);

        if (!inserted) {
            return fail(
                fmt::format(
                    "Duplicate geometry element ID '{}' at indices {} and {}",
                    id,
                    it->second,
                    index));
        }

        ++index;
    }

    return spec.elements;
}

GeometryValidationErrors validateGeometry(
    GeometryElementListResult const&      elements,
    hstd::Vec<test::GeometryCheck> const& checks) {
    GeometryValidationErrors errors;

    if (!elements) {
        errors.push_back(
            GeometryValidationError{
                .checkIndex        = 0,
                .checkId           = {},
                .expressionStorage = {},
                .check             = {},
                .result            = boost::outcome_v2::failure(elements.error()),
            });
        return errors;
    }

    auto const  index = makeElementIndex(elements.value());
    CheckRunner runner{.evaluator = Evaluator{.elements = index}};

    int checkIndex = 0;
    for (auto const& check : checks) {
        auto result = std::visit(runner, check.data);

        if (!result) {
            errors.push_back(makeCheckError(check, checkIndex, result.error()));
        }

        ++checkIndex;
    }

    return errors;
}

GeometryValidationErrors validateGeometry(test::GeometryValidationSpec const& spec) {
    return validateGeometry(geometryElements(spec), spec.checks);
}

} // namespace hstd::ext::geometry
