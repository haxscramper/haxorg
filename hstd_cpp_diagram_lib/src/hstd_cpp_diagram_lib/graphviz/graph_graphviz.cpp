#include "hstd_cpp_lib/stdlib/algorithms/strutils.hpp"
#include <hstd_cpp_diagram_lib/graphviz/graph_graphviz.hpp>

#include <boost/describe/members.hpp>
#include <boost/mp11/algorithm.hpp>

#include <graphviz/cgraph.h>
#include <graphviz/gvc.h>
#include <graphviz/types.h>

#include <algorithm>
#include <charconv>
#include <cmath>
#include <cstdio>
#include <memory>
#include <ranges>
#include <stdexcept>
#include <string_view>
#include <type_traits>
#include <utility>

using namespace hstd;
using namespace hstd::ext;
using namespace hstd::ext::graph;

namespace {

template <typename T>
constexpr bool unsupportedAttribute = false;

Str nativeIdentifier(Str const& name) {
    static constexpr std::string_view digits{"0123456789abcdef"};

    Str result{"id_"};
    for (unsigned char value : name) {
        result += digits.at(value / 16);
        result += digits.at(value % 16);
    }
    return result;
}

Str clusterIdentifier(Str name) {
    if (name.starts_with("cluster_")) { name = Str{name.substr(8)}; }
    return "cluster_" + nativeIdentifier(name);
}

Str nativeAttribute(void* object, Str const& key) {
    char* value = agget(object, const_cast<char*>(key.c_str()));
    return value == nullptr ? Str{} : Str{value};
}

bool hasStyle(void* object, std::string_view expected) {
    Str const value = nativeAttribute(object, "style");
    StrView   remaining{value.data(), value.size()};

    while (!remaining.empty()) {
        auto const separator = remaining.find(',');
        auto       token     = remaining.substr(0, separator);

        while (!token.empty() && token.front() == ' ') { token.remove_prefix(1); }
        while (!token.empty() && token.back() == ' ') { token.remove_suffix(1); }

        if (token == expected) { return true; }

        if (separator == std::string_view::npos) {
            remaining = {};
        } else {
            remaining.remove_prefix(separator + 1);
        }
    }

    return false;
}

void setNativeAttribute(Agraph_t* graph, void* object, Str const& key, Str const& value) {
    int status{};

    bool const htmlLabel = (key == "label" || key == "xlabel")
                        && (value.starts_with("<TABLE") || value.starts_with("<table")
                            || value.starts_with("<FONT") || value.starts_with("<font"));

    if (htmlLabel) {
        char* html = agstrdup_html(graph, const_cast<char*>(value.c_str()));

        if (html == nullptr) {
            throw hstd::runtime_error::init(
                hstd::fmt(
                    "Cannot set Graphviz attribute '{}': HTML string allocation failed",
                    key));
        }

        status = agsafeset(
            object, const_cast<char*>(key.c_str()), html, const_cast<char*>(""));

        agstrfree(graph, html, true);
    } else {
        status = agsafeset(
            object,
            const_cast<char*>(key.c_str()),
            const_cast<char*>(value.c_str()),
            const_cast<char*>(""));
    }

    if (status != 0) {
        throw hstd::runtime_error::init(
            hstd::fmt(
                "Cannot set Graphviz attribute '{}' to '{}': cgraph returned {}",
                key,
                value,
                status));
    }
}

bool usesInches(Str const& key) {
    return key == "width" || key == "height" || key == "nodesep" || key == "ranksep"
        || key == "pageheight" || key == "pagewidth";
}

template <typename T>
Str attributeText(T const& value, Str const& key) {
    if constexpr (std::is_same_v<T, Str>) {
        return value;
    } else if constexpr (std::is_same_v<T, bool>) {
        return value ? Str{"true"} : Str{"false"};
    } else if constexpr (std::is_floating_point_v<T>) {
        return fmt::format("{}", usesInches(key) ? value / gv::scaling : value);
    } else if constexpr (std::is_integral_v<T>) {
        return fmt::format("{}", value);
    } else if constexpr (std::is_same_v<T, gv::AlignedStr>) {
        return gv::alignText(value.text, value.align);
    } else if constexpr (std::is_same_v<T, gv::PointPayload>) {
        return fmt::format("{},{}", value.x.value_or(0.0), value.y.value_or(0.0));
    } else if constexpr (std::is_same_v<T, gv::NodeDir>) {
        switch (value) {
            case gv::NodeDir::NODEDIR_FORWARD: return "forward";
            case gv::NodeDir::NODEDIR_BACK: return "back";
            case gv::NodeDir::NODEDIR_BOTH: return "both";
            case gv::NodeDir::NODEDIR_NONE: return "none";
        }
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot write Graphviz attribute '{}': invalid direction {}",
                key,
                static_cast<int>(value)));
    } else if constexpr (std::is_same_v<T, gv::Splines>) {
        switch (value) {
            case gv::Splines::Ortho: return "ortho";
            case gv::Splines::Polyline: return "polyline";
            case gv::Splines::Curved: return "curved";
        }
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot write Graphviz attribute '{}': invalid spline kind {}",
                key,
                static_cast<int>(value)));
    } else if constexpr (std::is_same_v<T, gv::NodeArrowSize>) {
        switch (value) {
            case gv::NodeArrowSize::tiny: return "0.5";
            case gv::NodeArrowSize::small: return "0.75";
            case gv::NodeArrowSize::normal: return "1";
            case gv::NodeArrowSize::large: return "1.5";
            case gv::NodeArrowSize::huge: return "2";
        }
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot write Graphviz attribute '{}': invalid arrow size {}",
                key,
                static_cast<int>(value)));
    } else if constexpr (std::is_same_v<T, gv::NodeShape>) {
        switch (value) {
            case gv::NodeShape::mdiamond: return "Mdiamond";
            case gv::NodeShape::msquare: return "Msquare";
            case gv::NodeShape::mcircle: return "Mcircle";
            default: return enum_serde<T>::to_string(value);
        }
    } else if constexpr (std::is_enum_v<T>) {
        return enum_serde<T>::to_string(value);
    } else {
        static_assert(unsupportedAttribute<T>);
    }
}

template <typename Payload, typename Sink>
void visitAttributes(Payload const& payload, Sink const& sink);

template <typename T, typename Sink>
void visitAttribute(Str const& name, T const& value, Sink const& sink) {
    if constexpr (requires {
                      value.has_value();
                      *value;
                  }) {
        if (value.has_value()) { visitAttribute(name, *value, sink); }
    } else if constexpr (std::is_same_v<T, gv::GroupAttributePayload::Common>) {
        visitAttributes(value, sink);
    } else {
        sink(name, attributeText(value, name));
    }
}

template <typename Payload, typename Sink>
void visitAttributes(Payload const& payload, Sink const& sink) {
    using Members = boost::describe::
        describe_members<Payload, boost::describe::mod_any_access>;

    boost::mp11::mp_for_each<Members>([&](auto descriptor) {
        Str const name{descriptor.name};

        if (name != "parent_stable_id") {
            visitAttribute(name, payload.*descriptor.pointer, sink);
        }
    });
}

template <typename Payload>
void applyAttributes(Payload const& payload, Agraph_t* graph, void* object) {
    visitAttributes(payload, [&](Str const& key, Str const& value) {
        if (key == "lhead" || key == "ltail") {
            setNativeAttribute(graph, object, key, clusterIdentifier(value));
        } else if (key == "root") {
            if (value.empty()) {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "Cannot set Graphviz 'root' attribute: the value is "
                        "empty, it must name a node from the group"));
            }

            setNativeAttribute(graph, object, key, nativeIdentifier(value));
        } else {
            setNativeAttribute(graph, object, key, value);
        }
    });
}


template <typename Payload>
void applyDefaults(Payload const& payload, Agraph_t* graph, int kind) {
    visitAttributes(payload, [&](Str const& key, Str const& value) {
        if (agattr(
                graph,
                kind,
                const_cast<char*>(key.c_str()),
                const_cast<char*>(value.c_str()))
            == nullptr) {
            throw hstd::runtime_error::init(
                hstd::fmt(
                    "Cannot define default Graphviz attribute '{}' as '{}'", key, value));
        }
    });
}

gv::GroupAttributePayload::Common commonAttributes(
    gv::GroupAttributePayload const& payload) {
    if (payload.layout.valueless_by_exception()) {
        throw std::invalid_argument{
            "Cannot read Graphviz layout: the layout variant has no value"};
    }

    return std::visit(
        [](auto const& configuration) {
            return configuration.common.value_or(gv::GroupAttributePayload::Common{});
        },
        payload.layout);
}

void applyGroup(gv::GraphGroup const& description, Agraph_t* graph) {
    if (description.layout.valueless_by_exception()) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot construct Graphviz group '{}': no layout is selected",
                description.name()));
    }

    std::visit(
        [&](auto const& configuration) { applyAttributes(configuration, graph, graph); },
        description.layout);

    applyDefaults(
        static_cast<gv::NodeAttributePayload const&>(description.defaultNode),
        graph,
        AGNODE);

    applyDefaults(
        static_cast<gv::EdgeAttributePayload const&>(description.defaultEdge),
        graph,
        AGEDGE);

    auto const common = commonAttributes(description);

    if (common.defaultNodeColor) {
        if (agattr(
                graph,
                AGNODE,
                const_cast<char*>("color"),
                const_cast<char*>(common.defaultNodeColor->c_str()))
            == nullptr) {
            throw hstd::runtime_error::init(
                hstd::fmt(
                    "Cannot set default node color for Graphviz group '{}'",
                    description.name()));
        }
    }

    if (common.defaultEdgeColor) {
        if (agattr(
                graph,
                AGEDGE,
                const_cast<char*>("color"),
                const_cast<char*>(common.defaultEdgeColor->c_str()))
            == nullptr) {
            throw hstd::runtime_error::init(
                hstd::fmt(
                    "Cannot set default edge color for Graphviz group '{}'",
                    description.name()));
        }
    }
}

void validateDimensions(
    gv::NodeAttributePayload const& payload,
    Str const&                      context,
    bool                            required) {
    if (required && (!payload.width || !payload.height)) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot use Graphviz node '{}': width and height must both be "
                "specified in points; width present={}, height present={}",
                context,
                payload.width.has_value(),
                payload.height.has_value()));
    }

    auto validate = [&](Opt<double> const& value, Str const& field) {
        if (value && (!std::isfinite(*value) || *value < 0.0)) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot use Graphviz node '{}': {} must be finite and "
                    "nonnegative, got {}",
                    context,
                    field,
                    *value));
        }
    };

    validate(payload.width, "width");
    validate(payload.height, "height");
}

geometry::Point toPoint(pointf value, boxf const& root) {
    return geometry::Point{
        value.x - root.LL.x,
        root.UR.y - value.y,
    };
}

geometry::Rect graphRectangle(boxf const& value, boxf const& root) {
    return geometry::Rect{
        value.LL.x - root.LL.x,
        root.UR.y - value.UR.y,
        value.UR.x - value.LL.x,
        value.UR.y - value.LL.y,
    };
}

geometry::Rect nodeRectangle(Agnode_t* node, boxf const& root) {
    auto const center = toPoint(ND_coord(node), root);

    double const width  = ND_width(node) * gv::scaling;
    double const height = ND_height(node) * gv::scaling;


    return geometry::Rect{
        center.x() - width / 2.0,
        center.y() - height / 2.0,
        width,
        height,
    };
}

visual::VisColor parseColor(Str const& value) {
    if (value.empty() || value == "black") {
        return visual::VisColor::black();
    } else if (value == "white") {
        return visual::VisColor::white();
    } else if (value == "red") {
        return visual::VisColor::red();
    } else if (value == "green") {
        return visual::VisColor::green();
    } else if (value == "blue") {
        return visual::VisColor::blue();
    } else if (value == "transparent" || value == "none") {
        return visual::VisColor::transparent();
    } else if (value.starts_with("#") && (value.size() == 7 || value.size() == 9)) {
        auto component = [&](int offset) {
            unsigned int result{};
            auto const*  begin  = value.data() + offset;
            auto const*  end    = begin + 2;
            auto const   parsed = std::from_chars(begin, end, result, 16);

            if (parsed.ec != std::errc{} || parsed.ptr != end) {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "Cannot materialize Graphviz color '{}': characters "
                        "at offset {} are not a hexadecimal byte",
                        value,
                        offset));
            }

            return static_cast<uint8_t>(result);
        };

        return visual::VisColor{
            component(1),
            component(3),
            component(5),
            value.size() == 9 ? component(7) : uint8_t{255},
        };
    } else {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot materialize Graphviz color '{}': supported colors are "
                "#RRGGBB, #RRGGBBAA, black, white, red, green, blue, "
                "transparent, and none",
                value));
    }
}

visual::VisPen makePen(void* object) {
    visual::VisPen result;

    Str const color = nativeAttribute(object, "color");
    if (!color.empty()) { result.color = parseColor(color); }

    Str const width = nativeAttribute(object, "penwidth");
    if (!width.empty()) { result.width = width.toDouble(); }

    if (hasStyle(object, "invis")) {
        result.style = visual::VisPen::LineStyle::None;
    } else if (hasStyle(object, "dashed")) {
        result.style = visual::VisPen::LineStyle::Dash;
    } else if (hasStyle(object, "dotted")) {
        result.style = visual::VisPen::LineStyle::Dot;
    } else {
        result.style = visual::VisPen::LineStyle::Solid;
    }

    return result;
}

visual::VisBrush makeBrush(void* object) {
    if (hasStyle(object, "filled")) {
        Str color = nativeAttribute(object, "fillcolor");
        if (color.empty()) { color = nativeAttribute(object, "color"); }
        if (color.empty()) { color = "#c0c0c0"; }

        return visual::VisBrush::solid(parseColor(color));
    } else {
        return visual::VisBrush::noBrush();
    }
}

visual::VisFont makeFont(textlabel_t const* label) {
    visual::VisFont result;

    if (label->fontname != nullptr) { result.family = Str{label->fontname}; }

    result.pixelSize = label->fontsize;
    return result;
}

void appendLabel(
    visual::VisGroup&      group,
    textlabel_t const*     label,
    boxf const&            root,
    geometry::Point const& origin) {
    if (label == nullptr || label->text == nullptr || label->text[0] == '\0') { return; }

    visual::VisElement::TextShape text;
    text.content              = Str{label->text};
    text.anchor               = toPoint(label->pos, root) - origin;
    text.font                 = makeFont(label);
    text.alignment.horizontal = visual::VisTextAlign::HAlign::Center;
    text.alignment.vertical   = visual::VisTextAlign::VAlign::Center;

    if (label->fontcolor != nullptr) { text.color = parseColor(Str{label->fontcolor}); }

    text.boundingBox = geometry::Rect{
        text.anchor.x() - label->dimen.x / 2.0,
        text.anchor.y() - label->dimen.y / 2.0,
        label->dimen.x,
        label->dimen.y,
    };

    visual::VisElement element;
    element.data = std::move(text);
    group.elements.push_back(std::move(element));
}

visual::VisGroup materializeNode(Agnode_t* node, Str const& name, boxf const& root) {
    auto const* info      = reinterpret_cast<Agnodeinfo_t const*>(AGDATA(node));
    auto const  rectangle = nodeRectangle(node, root);

    visual::VisGroup result;
    result.max_point = geometry::Point{
        rectangle.width(),
        rectangle.height(),
    };
    result.custom.extra                            = json::object();
    result.custom.extra["graphviz"]["vertex_name"] = name;

    if (hasStyle(node, "invis")) { return result; }

    auto const pen   = makePen(node);
    auto const brush = makeBrush(node);
    Str const  shape = nativeAttribute(node, "shape");

    auto appendRectangle = [&]() {
        visual::VisElement::RectShape rectangleShape;
        rectangleShape.geometry = geometry::Rect{
            0.0,
            0.0,
            rectangle.width(),
            rectangle.height(),
        };
        rectangleShape.pen   = pen;
        rectangleShape.brush = brush;

        if (hasStyle(node, "rounded")) {
            rectangleShape.cornerRadius = std::min(rectangle.width(), rectangle.height())
                                        * 0.1;
        }

        visual::VisElement element;
        element.data = std::move(rectangleShape);
        result.elements.push_back(std::move(element));
    };

    if (shape.empty() || shape == "ellipse" || shape == "circle" || shape == "oval") {
        visual::VisElement::EllipseShape ellipse;
        ellipse.geometry = geometry::Rect{
            0.0,
            0.0,
            rectangle.width(),
            rectangle.height(),
        };
        ellipse.pen   = pen;
        ellipse.brush = brush;

        visual::VisElement element;
        element.data = std::move(ellipse);
        result.elements.push_back(std::move(element));
    } else if (shape == "point") {
        visual::VisElement::PointShape point;
        point.position = geometry::Point{
            rectangle.width() / 2.0,
            rectangle.height() / 2.0,
        };
        point.radius = std::min(rectangle.width(), rectangle.height()) / 2.0;
        point.pen    = pen;
        point.brush  = brush;

        visual::VisElement element;
        element.data = std::move(point);
        result.elements.push_back(std::move(element));
    } else if (
        shape == "polygon" || shape == "triangle" || shape == "pentagon"
        || shape == "octagon" || shape == "hexagon" || shape == "diamond") {
        auto const* polygon = static_cast<polygon_t*>(info->shape_info);

        if (polygon == nullptr || polygon->vertices == nullptr || polygon->sides <= 0) {
            throw hstd::runtime_error::init(
                hstd::fmt(
                    "Cannot materialize Graphviz node '{}': shape '{}' "
                    "has no polygon vertices after layout",
                    name,
                    shape));
        }

        visual::VisElement::PolygonShape polygonShape;
        double const                     centerX = rectangle.width() / 2.0;
        double const                     centerY = rectangle.height() / 2.0;

        for (int index = 0; index < polygon->sides; ++index) {
            polygonShape.points.push_back(
                geometry::Point{
                    centerX + polygon->vertices[index].x,
                    centerY - polygon->vertices[index].y,
                });
        }

        polygonShape.pen   = pen;
        polygonShape.brush = brush;

        visual::VisElement element;
        element.data = std::move(polygonShape);
        result.elements.push_back(std::move(element));
    } else if (shape != "plain" && shape != "plaintext" && shape != "none") {
        // Box-like shapes retain the previous handler's rectangle representation.
        appendRectangle();
    }

    appendLabel(result, info->label, root, rectangle.upper_left());
    appendLabel(result, info->xlabel, root, rectangle.upper_left());

    return result;
}

visual::VisGroup materializeGroup(Agraph_t* graph, Str const& name, boxf const& root) {
    auto const* info      = reinterpret_cast<Agraphinfo_t const*>(AGDATA(graph));
    auto const  rectangle = graphRectangle(info->bb, root);

    visual::VisGroup result;
    result.max_point = geometry::Point{
        rectangle.width(),
        rectangle.height(),
    };
    result.custom.extra                           = json::object();
    result.custom.extra["graphviz"]["group_name"] = name;

    if (hasStyle(graph, "invis")) { return result; }

    visual::VisElement::RectShape boundary;
    boundary.geometry = geometry::Rect{
        0.0,
        0.0,
        rectangle.width(),
        rectangle.height(),
    };
    boundary.pen   = makePen(graph);
    boundary.brush = makeBrush(graph);

    if (hasStyle(graph, "rounded")) {
        boundary.cornerRadius = std::min(rectangle.width(), rectangle.height()) * 0.1;
    }

    visual::VisElement element;
    element.data = std::move(boundary);
    element.custom.addComment(fmt::format("graphviz group visual '{}'", name));
    result.elements.push_back(std::move(element));

    appendLabel(result, info->label, root, rectangle.upper_left());

    return result;
}

gv::GvPointPoint taggedPoint(geometry::Point const& value) {
    return gv::GvPointPoint{value};
}

gv::GvPointPath materializeSpline(
    Agedge_t*              edge,
    boxf const&            root,
    geometry::Point const& origin) {
    gv::GvPointPath result;
    auto const*     info   = reinterpret_cast<Agedgeinfo_t const*>(AGDATA(edge));
    splines const*  spline = info->spl;

    if (spline == nullptr || spline->list == nullptr) { return result; }

    for (int index = 0; index < spline->size; ++index) {
        bezier const& segment = spline->list[index];

        if (segment.list == nullptr || segment.size < 1 || segment.size % 3 != 1) {
            throw hstd::runtime_error::init(
                hstd::fmt(
                    "Cannot materialize Graphviz edge spline segment {}: "
                    "expected 1 + 3*n control points, got {}",
                    index,
                    segment.size));
        }

        result.moveTo(taggedPoint(toPoint(segment.list[0], root) - origin));

        for (int point = 1; point < segment.size; point += 3) {
            result.cubicTo(
                taggedPoint(toPoint(segment.list[point], root) - origin),
                taggedPoint(toPoint(segment.list[point + 1], root) - origin),
                taggedPoint(toPoint(segment.list[point + 2], root) - origin));
        }
    }

    return result;
}

void appendArrow(
    visual::VisGroup&      result,
    geometry::Point const& tip,
    geometry::Point const& control,
    visual::VisPen const&  pen) {
    double       deltaX = tip.x() - control.x();
    double       deltaY = tip.y() - control.y();
    double const length = std::hypot(deltaX, deltaY);

    if (length <= 0.001) { return; }

    deltaX /= length;
    deltaY /= length;

    double const arrowLength    = 10.0;
    double const arrowHalfWidth = 4.0;
    double const perpendicularX = -deltaY;
    double const perpendicularY = deltaX;

    visual::VisElement::PolygonShape arrow;
    arrow.points.push_back(tip);
    arrow.points.push_back(
        geometry::Point{
            tip.x() - deltaX * arrowLength + perpendicularX * arrowHalfWidth,
            tip.y() - deltaY * arrowLength + perpendicularY * arrowHalfWidth,
        });
    arrow.points.push_back(
        geometry::Point{
            tip.x() - deltaX * arrowLength - perpendicularX * arrowHalfWidth,
            tip.y() - deltaY * arrowLength - perpendicularY * arrowHalfWidth,
        });
    arrow.pen   = pen;
    arrow.brush = visual::VisBrush::solid(pen.color);

    visual::VisElement element;
    element.data = std::move(arrow);
    result.elements.push_back(std::move(element));
}

struct MaterializedEdge {
    geometry::Path   path;
    visual::VisGroup visual;
};

MaterializedEdge materializeEdge(
    Agedge_t*              edge,
    boxf const&            root,
    geometry::Point const& origin) {
    auto path = materializeSpline(edge, root, origin);

    MaterializedEdge result{
        .path   = path.getUnsizedValue(),
        .visual = {},
    };

    if (hasStyle(edge, "invis")) { return result; }

    auto const pen = makePen(edge);

    if (!path.empty()) {
        visual::VisElement::PathShape pathShape;
        pathShape.path  = result.path;
        pathShape.pen   = pen;
        pathShape.brush = visual::VisBrush::noBrush();

        visual::VisElement element;
        element.data = std::move(pathShape);
        result.visual.elements.push_back(std::move(element));
    }

    auto const* info = reinterpret_cast<Agedgeinfo_t const*>(AGDATA(edge));

    if (info->spl != nullptr && info->spl->list != nullptr) {
        for (int index = 0; index < info->spl->size; ++index) {
            bezier const& segment = info->spl->list[index];

            if (segment.list == nullptr || segment.size < 1) {
                throw hstd::runtime_error::init(
                    hstd::fmt(
                        "Cannot materialize Graphviz arrow on spline segment "
                        "{}: no control points are available",
                        index));
            }

            // Preserve the existing handler's triangular arrow representation.
            if (segment.sflag) {
                appendArrow(
                    result.visual,
                    toPoint(segment.sp, root) - origin,
                    toPoint(segment.list[0], root) - origin,
                    pen);
            }

            if (segment.eflag) {
                appendArrow(
                    result.visual,
                    toPoint(segment.ep, root) - origin,
                    toPoint(segment.list[segment.size - 1], root) - origin,
                    pen);
            }
        }
    }

    // Edge label and head/tail labels use parent-group-relative coordinates.
    appendLabel(result.visual, info->label, root, origin);
    appendLabel(result.visual, info->head_label, root, origin);
    appendLabel(result.visual, info->tail_label, root, origin);
    appendLabel(result.visual, info->xlabel, root, origin);

    return result;
}

struct FileCloser {
    void operator()(FILE* file) const noexcept {
        if (file != nullptr) { std::fclose(file); }
    }
};

/// Owns all native state for one layout or rendering operation.
struct NativeSession {
    GVC_t*    context = nullptr;
    Agraph_t* graph   = nullptr;
    bool      laidOut = false;

    UnorderedMap<Str, Agnode_t*> namedNodes;
    UnorderedMap<Str, Agraph_t*> namedGroups;

    explicit NativeSession(Str const& name) {
        context = gvContext();

        if (context == nullptr) {
            throw hstd::runtime_error::init(
                hstd::fmt(
                    "Cannot create Graphviz session for '{}': "
                    "gvContext returned null",
                    name));
        }

        Str const identifier = nativeIdentifier(name);
        graph = agopen(const_cast<char*>(identifier.c_str()), Agdirected, nullptr);

        if (graph == nullptr) {
            gvFreeContext(context);
            context = nullptr;

            throw hstd::runtime_error::init(
                hstd::fmt(
                    "Cannot create Graphviz graph '{}': agopen returned null", name));
        }
    }

    NativeSession(NativeSession const&)            = delete;
    NativeSession& operator=(NativeSession const&) = delete;

    ~NativeSession() {
        if (laidOut) { gvFreeLayout(context, graph); }

        if (graph != nullptr) { agclose(graph); }

        if (context != nullptr) { gvFreeContext(context); }
    }

    Agraph_t* addGroup(
        Agraph_t*             parent,
        gv::GraphGroup const& description,
        Str const&            name) {
        if (namedGroups.contains(name)) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot construct Graphviz subgroup '{}': "
                    "another subgroup already uses that name",
                    name));
        }

        Str const identifier = clusterIdentifier(name);
        Agraph_t* nested     = agsubg(parent, const_cast<char*>(identifier.c_str()), 1);

        if (nested == nullptr) {
            throw hstd::runtime_error::init(
                hstd::fmt(
                    "Cannot construct Graphviz subgroup '{}': "
                    "agsubg returned null",
                    name));
        }

        namedGroups.insert_or_assign(name, nested);
        applyGroup(description, nested);
        return nested;
    }

    Agnode_t* addNode(
        Agraph_t*                       owner,
        gv::NodeAttributePayload const& description,
        Str const&                      name) {
        if (namedNodes.contains(name)) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot construct Graphviz node '{}': "
                    "another node already uses that name",
                    name));
        }

        validateDimensions(description, name, false);

        Str const identifier = nativeIdentifier(name);
        Agnode_t* node       = agnode(owner, const_cast<char*>(identifier.c_str()), 1);

        if (node == nullptr) {
            throw hstd::runtime_error::init(
                hstd::fmt(
                    "Cannot construct Graphviz node '{}': agnode returned null", name));
        }

        namedNodes.insert_or_assign(name, node);
        applyAttributes(description, graph, node);

        Str const label = nativeAttribute(node, "label");
        if (!description.label && (label.empty() || label == "\\N")) {
            setNativeAttribute(graph, node, "label", name);
        }

        if (description.width && description.height) {
            setNativeAttribute(graph, node, "fixedsize", "true");
        }

        return node;
    }

    Agedge_t* addEdge(
        Agraph_t*                       owner,
        Agnode_t*                       source,
        Agnode_t*                       target,
        gv::EdgeAttributePayload const& description,
        Str const&                      name) {
        Agedge_t* edge = agedge(
            owner, source, target, const_cast<char*>(name.c_str()), 1);

        if (edge == nullptr) {
            throw hstd::runtime_error::init(
                hstd::fmt(
                    "Cannot construct Graphviz edge '{}': "
                    "agedge returned null",
                    name));
        }

        applyAttributes(description, graph, edge);
        return edge;
    }

    void createLayout(gv::LayoutType type) {
        Str const algorithm = gv::layoutTypeToString(type);
        int const status    = gvLayout(context, graph, algorithm.c_str());

        if (status != 0) {
            throw hstd::runtime_error::init(
                hstd::fmt(
                    "Cannot compute Graphviz '{}' layout: gvLayout returned {}",
                    algorithm,
                    status));
        }

        laidOut = true;

        // Layout does not position all labels; execute the rendering pass.
        int const renderStatus = gvRender(context, graph, "xdot", nullptr);

        if (renderStatus != 0) {
            throw hstd::runtime_error::init(
                hstd::fmt(
                    "Cannot position Graphviz labels after '{}' layout: "
                    "gvRender returned {}",
                    algorithm,
                    renderStatus));
        }
    }

    void write(fs::path const& path, gv::RenderFormat format) {
        if (format == gv::RenderFormat::DOT) {
            std::unique_ptr<FILE, FileCloser> output{std::fopen(path.c_str(), "w")};

            if (!output) {
                throw hstd::runtime_error::init(
                    hstd::fmt(
                        "Cannot write Graphviz DOT file '{}': fopen failed",
                        path.native()));
            }

            int const writeStatus = agwrite(graph, output.get());

            if (writeStatus != 0) {
                throw hstd::runtime_error::init(
                    hstd::fmt(
                        "Cannot write Graphviz DOT file '{}': agwrite returned {}",
                        path.native(),
                        writeStatus));
            }

            FILE* file = output.release();
            if (std::fclose(file) != 0) {
                throw hstd::runtime_error::init(
                    hstd::fmt(
                        "Cannot finish Graphviz DOT file '{}': fclose failed",
                        path.native()));
            }
        } else {
            Str const renderer = gv::renderFormatToString(format);
            int const status   = gvRenderFilename(
                context, graph, renderer.c_str(), path.c_str());

            if (status != 0) {
                throw hstd::runtime_error::init(
                    hstd::fmt(
                        "Cannot render Graphviz file '{}' as '{}': "
                        "gvRenderFilename returned {}",
                        path.native(),
                        renderer,
                        status));
            }
        }
    }
};

void buildStandaloneNodes(
    NativeSession&        session,
    gv::GraphGroup const& description,
    Agraph_t*             native) {
    for (auto const& node : description.nodes) {
        session.addNode(native, *node, node->name());
    }

    for (auto const& nested : description.nestedGroups) {
        if (nested->hasAlgorithm()) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot render standalone Graphviz group '{}': nested "
                    "group '{}' has an independent algorithm; independent "
                    "nested layouts require LayoutRun",
                    description.name(),
                    nested->name()));
        }

        Agraph_t* nestedNative = session.addGroup(native, *nested, nested->name());

        buildStandaloneNodes(session, *nested, nestedNative);
    }
}

void buildStandaloneEdges(
    NativeSession&        session,
    gv::GraphGroup const& description,
    Agraph_t*             native,
    int&                  edgeIndex) {
    for (auto const& edge : description.edges) {
        if (!session.namedNodes.contains(edge->sourceName)) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot construct Graphviz edge '{} -> {}' in group '{}': "
                    "source node '{}' is not in the description",
                    edge->sourceName,
                    edge->targetName,
                    description.name(),
                    edge->sourceName));
        }

        if (!session.namedNodes.contains(edge->targetName)) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot construct Graphviz edge '{} -> {}' in group '{}': "
                    "target node '{}' is not in the description",
                    edge->sourceName,
                    edge->targetName,
                    description.name(),
                    edge->targetName));
        }

        session.addEdge(
            native,
            session.namedNodes.at(edge->sourceName),
            session.namedNodes.at(edge->targetName),
            *edge,
            fmt::format("edge_{}", edgeIndex));

        ++edgeIndex;
    }

    for (auto const& nested : description.nestedGroups) {
        buildStandaloneEdges(
            session, *nested, session.namedGroups.at(nested->name()), edgeIndex);
    }
}

struct RunGroup {
    VertexID             id;
    Opt<VertexID>        parent;
    SPtr<gv::GraphGroup> description;
    Agraph_t*            native = nullptr;
};

struct RunNode {
    VertexID                id;
    VertexID                parent;
    Agnode_t*               native       = nullptr;
    bool                    layoutSwitch = false;
    Opt<gv::GvPointPadding> padding;
    Str                     name;
};

struct RunEdge {
    EdgeID    id;
    VertexID  parent;
    Agedge_t* native = nullptr;
};

struct RunDescription {
    NativeSession&          session;
    SPtr<layout::LayoutRun> run;
    VertexID                root;

    Vec<RunGroup> groups;
    Vec<RunNode>  nodes;
    Vec<RunEdge>  edges;

    UnorderedMap<VertexID, Agraph_t*> nativeGroups;
    UnorderedMap<VertexID, Agnode_t*> nativeNodes;
    UnorderedMap<VertexID, VertexID>  nodeOwners;
    UnorderedMap<VertexID, VertexID>  groupParents;

    void collectGroup(VertexID const& id, Opt<VertexID> parent, Agraph_t* native) {
        auto description = run->getGroup<gv::GraphGroup>(id);

        groups.push_back(
            RunGroup{
                .id          = id,
                .parent      = parent,
                .description = description,
                .native      = native,
            });

        nativeGroups.insert_or_assign(id, native);

        if (parent) { groupParents.insert_or_assign(id, *parent); }

        for (auto const& vertex : run->getDirectVertices(id)) {
            auto attribute = run->getVertexVisualAttribute<gv::NodeAttribute>(vertex);

            Str const name = run->getVertex(vertex)->getStableId();
            Agnode_t* node = session.addNode(native, *attribute, name);

            nativeNodes.insert_or_assign(vertex, node);
            nodeOwners.insert_or_assign(vertex, id);

            nodes.push_back(
                RunNode{
                    .id           = vertex,
                    .parent       = id,
                    .native       = node,
                    .layoutSwitch = false,
                    .padding      = std::nullopt,
                    .name         = name,
                });
        }

        for (auto const& nested : run->getSubGroups(id)) {
            auto group = run->getGroup(nested);

            if (group->hasAlgorithm()) {
                auto const previous  = run->getLayout(nested);
                auto const rectangle = previous->getBBox();

                gv::NodeAttributePayload opaque;
                opaque.shape = gv::NodeShape::box;
                opaque.label = gv::AlignedStr{
                    .align = gv::TextAlign::Left,
                    .text  = "",
                };

                double                  width  = rectangle.width();
                double                  height = rectangle.height();
                Opt<gv::GvPointPadding> padding;

                if (auto outer = group->getOuterPadding()) {
                    padding = gv::GvPointPadding{*outer};
                    width += padding->getWidth().getUnsizedValue();
                    height += padding->getHeight().getUnsizedValue();
                }

                opaque.width  = width;
                opaque.height = height;

                Str const name = fmt::format("layout-switch-{}", nested.getValue());

                Agnode_t* node = session.addNode(native, opaque, name);

                nativeNodes.insert_or_assign(nested, node);
                nodeOwners.insert_or_assign(nested, id);

                nodes.push_back(
                    RunNode{
                        .id           = nested,
                        .parent       = id,
                        .native       = node,
                        .layoutSwitch = true,
                        .padding      = padding,
                        .name         = name,
                    });
            } else {
                auto nestedDescription = run->getGroup<gv::GraphGroup>(nested);

                Str name = nestedDescription->name();
                if (name.empty()) { name = run->getVertex(nested)->getStableId(); }

                Agraph_t* nestedNative = session.addGroup(
                    native, *nestedDescription, name);

                collectGroup(nested, id, nestedNative);
            }
        }
    }

    VertexID commonOwner(VertexID source, VertexID target) const {
        Vec<VertexID> sourceChain;

        while (true) {
            sourceChain.push_back(source);

            if (groupParents.contains(source)) {
                source = groupParents.at(source);
            } else {
                break;
            }
        }

        while (std::ranges::find(sourceChain, target) == sourceChain.end()) {
            if (!groupParents.contains(target)) {
                throw hstd::logic_error::init(
                    hstd::fmt(
                        "Cannot assign Graphviz edge owner: endpoint groups "
                        "do not share layout root {}",
                        root));
            }

            target = groupParents.at(target);
        }

        return target;
    }

    void collectEdges() {
        auto const graph = run->getGraph();

        for (auto const& id : run->getEdgesNestedInLayout(root)) {
            VertexID const source = graph->getSource(id);
            VertexID const target = graph->getTarget(id);

            if (!nativeNodes.contains(source) || !nativeNodes.contains(target)) {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "Cannot construct Graphviz edge {}: source {} or "
                        "target {} is not a node managed by layout root {}; "
                        "native subgroup vertices cannot be used as node endpoints",
                        graph->getDebug(id),
                        graph->getDebug(source),
                        graph->getDebug(target),
                        graph->getDebug(root)));
            }

            VertexID const owner = commonOwner(
                nodeOwners.at(source), nodeOwners.at(target));

            auto description = run->getEdgeVisualAttribute<gv::EdgeAttribute>(id);

            Agedge_t* native = session.addEdge(
                nativeGroups.at(owner),
                nativeNodes.at(source),
                nativeNodes.at(target),
                *description,
                fmt::format("edge_{}", id.getValue()));

            edges.push_back(
                RunEdge{
                    .id     = id,
                    .parent = owner,
                    .native = native,
                });
        }
    }

    layout::IPlacementAlgorithm::Result materialize() const {
        layout::IPlacementAlgorithm::Result result;

        auto const* rootInfo = reinterpret_cast<Agraphinfo_t const*>(
            AGDATA(session.graph));
        boxf const rootBox = rootInfo->bb;

        UnorderedMap<VertexID, geometry::Point> origins;

        // First collect root-relative origins for every native subgroup.
        for (auto const& group : groups) {
            auto const* info = reinterpret_cast<Agraphinfo_t const*>(
                AGDATA(group.native));

            auto const rectangle = graphRectangle(info->bb, rootBox);
            origins.insert_or_assign(group.id, rectangle.upper_left());
        }

        // Store group boxes relative to their immediate parent.
        for (auto const& group : groups) {
            auto const* info = reinterpret_cast<Agraphinfo_t const*>(
                AGDATA(group.native));

            auto rectangle = graphRectangle(info->bb, rootBox);

            if (group.parent) { rectangle = rectangle.move(-origins.at(*group.parent)); }

            auto visual = materializeGroup(
                group.native, group.description->name(), rootBox);

            result.vertices.insert_or_assign(
                group.id,
                std::make_shared<gv::GraphGroupLayoutAttribute>(rectangle, visual));
        }

        for (auto const& node : nodes) {
            auto rectangle = nodeRectangle(node.native, rootBox);
            rectangle      = rectangle.move(-origins.at(node.parent));

            if (node.layoutSwitch) {
                if (node.padding) {
                    auto const& padding = *node.padding;

                    rectangle = geometry::Rect{
                        rectangle.x() + padding.getLeft().getUnsizedValue(),
                        rectangle.y() + padding.getTop().getUnsizedValue(),
                        rectangle.width() - padding.getWidth().getUnsizedValue(),
                        rectangle.height() - padding.getHeight().getUnsizedValue(),
                    };
                }

                auto const previous = run->getLayout(node.id);
                auto       visual   = previous->getVisual(node.id);
                visual.offset       = geometry::Point{0.0, 0.0};

                result.vertices.insert_or_assign(
                    node.id,
                    std::make_shared<gv::GraphGroupLayoutAttribute>(rectangle, visual));
            } else {
                auto visual = materializeNode(node.native, node.name, rootBox);

                result.vertices.insert_or_assign(
                    node.id,
                    std::make_shared<gv::GraphVertexLayoutAttribute>(rectangle, visual));
            }
        }

        for (auto const& edge : edges) {
            auto materialized = materializeEdge(
                edge.native, rootBox, origins.at(edge.parent));

            result.edges.insert_or_assign(
                edge.id,
                std::make_shared<gv::GraphEdgeLayoutAttribute>(
                    materialized.path, materialized.visual));
        }

        return result;
    }
};

} // namespace

Str gv::escape(Str const& input) {
    Str result;
    result.reserve(input.size());

    for (char value : input) {
        switch (value) {
            case '"':
            case '>':
            case '<':
            case '{':
            case '}':
            case '|':
            case '\\': {
                result += '\\';
                result += value;
                break;
            }
            default: {
                result += value;
                break;
            }
        }
    }

    return result;
}

Str gv::escapeHtml(Str const& input) {
    Str result;
    result.reserve(input.size());

    for (char value : input) {
        switch (value) {
            case '&': result += "&amp;"; break;
            case '<': result += "&lt;"; break;
            case '>': result += "&gt;"; break;
            case '"': result += "&quot;"; break;
            case '\'': result += "&#39;"; break;
            default: result += value; break;
        }
    }

    return result;
}

Str gv::alignText(Str const& text, TextAlign direction) {
    Str result = text;

    switch (direction) {
        case TextAlign::Left: {
            if (result.contains('\n')) {
                result = result.replaceAll("\n", "\\l");
                result += "\\l";
            }
            break;
        }
        case TextAlign::Right: {
            if (result.contains('\n')) {
                result = result.replaceAll("\n", "\\r");
                result += "\\r";
            }
            break;
        }
        case TextAlign::Center: {
            break;
        }
    }

    return result;
}

std::string gv::escapeHtmlForGraphviz(std::string const& input, TextAlign direction) {
    std::string result = input;

    hstd::replace_all(result, "&", "&amp;");
    hstd::replace_all(result, "<", "&lt;");
    hstd::replace_all(result, ">", "&gt;");
    hstd::replace_all(result, "\"", "&quot;");
    hstd::replace_all(result, "'", "&#39;");

    std::string newline{"<BR ALIGN=\""};

    switch (direction) {
        case TextAlign::Left: newline += "LEFT"; break;
        case TextAlign::Center: newline += "CENTER"; break;
        case TextAlign::Right: newline += "RIGHT"; break;
    }

    newline += "\"/>";
    hstd::replace_all(result, "\n", newline);
    result += newline;

    return result;
}

XmlNode gv::Record::toHtml(bool horizontal) const {
    auto makeTag = [](Record const& record, Str const& name) {
        XmlNode node{name};
        for (auto const& [key, value] : record.htmlAttrs) { node.set_attr(key, value); }
        return node;
    };

    auto appendContent = [](XmlNode& cell, Record const& record) {
        if (record.isFinal()) {
            cell.set_text(record.getLabel());
        } else {
            cell.push_back(record.toHtml());
        }
    };

    if (isFinal()) {
        XmlNode leaf{"FONT"};
        leaf.set_text(getLabel());
        return leaf;
    }

    auto const& nested = getNested();

    bool const rectangular = !nested.empty()
                          && std::ranges::all_of(
                              nested,
                              [](Record const& record) { return record.isRecord(); })
                          && std::ranges::all_of(nested, [&](Record const& row) {
                                 return row.getNested().size()
                                     == nested.front().getNested().size();
                             });

    XmlNode table = makeTag(*this, "TABLE");

    if (rectangular) {
        for (auto const& row : nested) {
            XmlNode tr = makeTag(row, "TR");

            for (auto const& record : row.getNested()) {
                XmlNode td = makeTag(record, "TD");
                appendContent(td, record);
                tr.push_back(std::move(td));
            }

            table.push_back(std::move(tr));
        }
    } else if (horizontal) {
        XmlNode tr{"TR"};

        for (auto const& record : nested) {
            XmlNode td = makeTag(record, "TD");
            appendContent(td, record);
            tr.push_back(std::move(td));
        }

        table.push_back(std::move(tr));
    } else {
        for (auto const& record : nested) {
            XmlNode tr{"TR"};
            XmlNode td = makeTag(record, "TD");
            appendContent(td, record);
            tr.push_back(std::move(td));
            table.push_back(std::move(tr));
        }
    }

    return table;
}

void gv::Record::set(Str const& columnKey, Record const& value) {
    if (isFinal()) {
        content = Vec<Record>{
            Record{Vec<Record>{Record{columnKey}, value}},
        };
    } else {
        for (auto& row : getNested()) {
            if (row.isRecord() && row.getNested().size() == 2
                && row.getNested().at(0).isFinal()
                && row.getNested().at(0).getLabel() == columnKey) {
                row.getNested().at(1) = value;
                return;
            }
        }

        push_back(Record{Vec<Record>{Record{columnKey}, value}});
    }
}

gv::Record gv::Record::fromEscapedText(Str const& text, TextAlign align) {
    return Record{escapeHtmlForGraphviz(text.toBase(), align)};
}

gv::Record gv::Record::fromRow(Vec<Record> const& records) { return Record{records}; }

gv::Record gv::Record::fromEscapedTextRow(Vec<Str> const& cells) {
    Record result{Vec<Record>{}};

    for (auto const& cell : cells) { result.add(fromEscapedText(cell)); }

    return result;
}

Str gv::Record::toString(bool braces) const {
    Str result;

    if (isFinal()) {
        if (tag) { result += fmt::format("<{}>", *tag); }

        result += gv::escape(getLabel());
    } else {
        auto const& nested = getNested();

        if (!nested.empty()) {
            if (braces) { result += "{"; }

            for (int index = 0; index < static_cast<int>(nested.size()); ++index) {
                if (0 < index) { result += "|"; }

                result += nested.at(index).toString(true);
            }

            if (braces) { result += "}"; }
        }
    }

    return result;
}

Str gv::layoutTypeToString(LayoutType type) {
    switch (type) {
        case LayoutType::dot: return "dot";
        case LayoutType::neato: return "neato";
        case LayoutType::fdp: return "fdp";
        case LayoutType::sfdp: return "sfdp";
        case LayoutType::twopi: return "twopi";
        case LayoutType::circo: return "circo";
        case LayoutType::osage: return "osage";
        case LayoutType::patchwork: return "patchwork";
    }

    throw hstd::invalid_argument::init(
        hstd::fmt(
            "Cannot select Graphviz layout: invalid LayoutType {}",
            static_cast<int>(type)));
}

Str gv::renderFormatToString(RenderFormat format) {
    switch (format) {
        case RenderFormat::PNG: return "png";
        case RenderFormat::PDF: return "pdf";
        case RenderFormat::SVG: return "svg";
        case RenderFormat::PS: return "ps";
        case RenderFormat::JPEG: return "jpeg";
        case RenderFormat::GIF: return "gif";
        case RenderFormat::TIF: return "tif";
        case RenderFormat::BMP: return "bmp";
        case RenderFormat::XDOT: return "xdot";
        case RenderFormat::DOT: return "dot";
    }

    throw hstd::invalid_argument::init(
        hstd::fmt(
            "Cannot select Graphviz renderer: invalid RenderFormat {}",
            static_cast<int>(format)));
}

gv::NodeAttribute* gv::NodeAttribute::setFixedPointWH(
    GvPointScalar width,
    GvPointScalar height) {
    this->width  = width.getUnsizedValue();
    this->height = height.getUnsizedValue();

    validateDimensions(*this, nodeName, true);
    return this;
}

std::string gv::NodeAttribute::getRepr() const {
    return fmt::format(
        "Graphviz node '{}': width={}, height={}", nodeName, width, height);
}

void gv::NodeAttribute::writeSerial(IAttributeBase* out, IGraph const* graph) const {
    out->payload = static_cast<NodeAttributePayload const&>(*this);
}

void gv::NodeAttribute::readSerial(
    IAttributeBase const*      in,
    IGraph const*              graph,
    IGraphSerialReaderFactory* factory,
    IAttributeObject const*    vertex) {
    static_cast<NodeAttributePayload&>(*this) = in->payload.Get<NodeAttributePayload>();

    if (auto const* graphVertex = dynamic_cast<IVertex const*>(vertex)) {
        nodeName = graphVertex->getStableId();
    }

    validateDimensions(*this, nodeName, true);

    if (!parent_stable_id.empty()) {
        std::ignore = graph->getVertexIDByStableId(parent_stable_id);
    }
}

gv::EdgeAttribute* gv::EdgeAttribute::setEdgeDir(EdgeDir value) {
    switch (value) {
        case EdgeDir::forward: {
            dir = NodeDir::NODEDIR_FORWARD;
            break;
        }
        case EdgeDir::back: {
            dir = NodeDir::NODEDIR_BACK;
            break;
        }
        case EdgeDir::both: {
            dir = NodeDir::NODEDIR_BOTH;
            break;
        }
        case EdgeDir::none: {
            dir = NodeDir::NODEDIR_NONE;
            break;
        }
        default: {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot set Graphviz edge direction: invalid EdgeDir {}",
                    static_cast<int>(value)));
        }
    }

    return this;
}

std::string gv::EdgeAttribute::getRepr() const {
    return fmt::format("Graphviz edge '{} -> {}'", sourceName, targetName);
}

void gv::EdgeAttribute::writeSerial(IAttributeBase* out, IGraph const* graph) const {
    out->payload = static_cast<EdgeAttributePayload const&>(*this);
}

void gv::EdgeAttribute::readSerial(
    IAttributeBase const*      in,
    IGraph const*              graph,
    IGraphSerialReaderFactory* factory,
    IAttributeObject const*    vertex) {
    static_cast<EdgeAttributePayload&>(*this) = in->payload.Get<EdgeAttributePayload>();

    if (!parent_stable_id.empty()) {
        std::ignore = graph->getVertexIDByStableId(parent_stable_id);
    }
}

gv::GraphGroup::GraphGroup() : GraphGroup{GroupContext{}, Str{}, true} {}

gv::GraphGroup::GraphGroup(GroupContext context, Str const& name, bool independent)
    : layout::IGroupVisualAttribute{context.run}, graphName{name} {
    if (independent) { algorithm = std::make_shared<Layout>(run); }
}

gv::LayoutType gv::GraphGroup::getLayout() const {
    if (layout.valueless_by_exception()) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot select layout for Graphviz group '{}': "
                "the layout variant has no value",
                graphName));
    }

    return std::visit(
        [](auto const& configuration) -> LayoutType {
            using Configuration = std::remove_cvref_t<decltype(configuration)>;

            if constexpr (std::is_same_v<Configuration, GroupAttributePayload::Dot>) {
                return LayoutType::dot;
            } else if constexpr (
                std::is_same_v<Configuration, GroupAttributePayload::Neato>) {
                return LayoutType::neato;
            } else if constexpr (
                std::is_same_v<Configuration, GroupAttributePayload::Fdp>) {
                return LayoutType::fdp;
            } else if constexpr (
                std::is_same_v<Configuration, GroupAttributePayload::Sfdp>) {
                return LayoutType::sfdp;
            } else if constexpr (
                std::is_same_v<Configuration, GroupAttributePayload::Circo>) {
                return LayoutType::circo;
            } else if constexpr (
                std::is_same_v<Configuration, GroupAttributePayload::Twopi>) {
                return LayoutType::twopi;
            } else if constexpr (
                std::is_same_v<Configuration, GroupAttributePayload::Osage>) {
                return LayoutType::osage;
            } else if constexpr (
                std::is_same_v<Configuration, GroupAttributePayload::Patchwork>) {
                return LayoutType::patchwork;
            } else {
                static_assert(unsupportedAttribute<Configuration>);
            }
        },
        layout);
}

gv::GraphGroup* gv::GraphGroup::setLayout(LayoutType type) {
    auto const common = commonAttributes(*this);

    switch (type) {
        case LayoutType::dot: {
            layout = GroupAttributePayload::Dot{.common = common};
            break;
        }
        case LayoutType::neato: {
            layout = GroupAttributePayload::Neato{.common = common};
            break;
        }
        case LayoutType::fdp: {
            layout = GroupAttributePayload::Fdp{.common = common};
            break;
        }
        case LayoutType::sfdp: {
            layout = GroupAttributePayload::Sfdp{.common = common};
            break;
        }
        case LayoutType::circo: {
            layout = GroupAttributePayload::Circo{.common = common};
            break;
        }
        case LayoutType::twopi: {
            layout = GroupAttributePayload::Twopi{.common = common};
            break;
        }
        case LayoutType::osage: {
            layout = GroupAttributePayload::Osage{.common = common};
            break;
        }
        case LayoutType::patchwork: {
            layout = GroupAttributePayload::Patchwork{.common = common};
            break;
        }
        default: {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot configure Graphviz group '{}': invalid LayoutType {}",
                    graphName,
                    static_cast<int>(type)));
        }
    }

    return this;
}

gv::GraphGroup* gv::GraphGroup::setDirectionLR() {
    auto* configuration = std::get_if<GroupAttributePayload::Dot>(&layout);

    if (configuration == nullptr) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot set rank direction for Graphviz group '{}': "
                "rankdir requires dot, selected layout is '{}'",
                graphName,
                layoutTypeToString(getLayout())));
    }

    configuration->rankdir = RankDirection::LR;
    return this;
}

gv::GraphGroup* gv::GraphGroup::setSplines(Splines value) {
    std::visit(
        [&](auto& configuration) {
            if (!configuration.common) {
                configuration.common = GroupAttributePayload::Common{};
            }

            configuration.common->splines = value;
        },
        layout);

    return this;
}

SPtr<gv::NodeAttribute> gv::GraphGroup::node(Str const& name) {
    for (auto const& existing : nodes) {
        if (existing->name() == name) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot add Graphviz node '{}' to group '{}': "
                    "the group already contains that node name",
                    name,
                    graphName));
        }
    }

    auto result = std::make_shared<NodeAttribute>(name);
    nodes.push_back(result);
    return result;
}

SPtr<gv::EdgeAttribute> gv::GraphGroup::edge(
    NodeAttribute const& source,
    NodeAttribute const& target) {
    auto result = std::make_shared<EdgeAttribute>(source, target);
    edges.push_back(result);
    return result;
}

SPtr<gv::GraphGroup> gv::GraphGroup::newSubgraph(Str const& name) {
    for (auto const& existing : nestedGroups) {
        if (existing->name() == name) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot add Graphviz subgroup '{}' to group '{}': "
                    "the group already contains that subgroup name",
                    name,
                    graphName));
        }
    }

    auto result = std::make_shared<GraphGroup>(GroupContext{.run = run}, name, false);

    result->parent_stable_id = getStableId();
    nestedGroups.push_back(result);
    return result;
}

SPtr<gv::NodeAttribute> gv::GraphGroup::addVertex(EdgeID const& edge) {
    if (!run) {
        throw hstd::logic_error::init(
            hstd::fmt(
                "Cannot add graph vertex to Graphviz group '{}': "
                "the group has no LayoutRun",
                graphName));
    }

    VertexID const id     = run->getNestedVertex(edge);
    auto           result = node(run->getVertex(id)->getStableId());

    if (auto parent = run->getParent(id)) {
        result->parent_stable_id = run->getVertex(*parent)->getStableId();
    }

    run->setNestedVertexAttribute(edge, result);
    return result;
}

SPtr<gv::EdgeAttribute> gv::GraphGroup::addEdge(EdgeID const& id) {
    if (!run) {
        throw hstd::logic_error::init(
            hstd::fmt(
                "Cannot add graph edge to Graphviz group '{}': "
                "the group has no LayoutRun",
                graphName));
    }

    auto const graph = run->getGraph();

    auto source = run->getVertexVisualAttribute<NodeAttribute>(graph->getSource(id));
    auto target = run->getVertexVisualAttribute<NodeAttribute>(graph->getTarget(id));

    auto result = edge(*source, *target);
    run->setEdgeAttribute(id, result);
    return result;
}

SPtr<gv::GraphGroup> gv::GraphGroup::addNewNativeSubgroup(
    EdgeID const& edge,
    bool          withAlgorithm) {
    if (!run) {
        throw hstd::logic_error::init(
            hstd::fmt(
                "Cannot add nested graph group to Graphviz group '{}': "
                "the group has no LayoutRun",
                graphName));
    }

    VertexID const id   = run->getNestedVertex(edge);
    Str const      name = run->getVertex(id)->getStableId();

    SPtr<GraphGroup> result;

    if (withAlgorithm) {
        result = newRootGraph(run, name);
        nestedGroups.push_back(result);
    } else {
        result = newSubgraph(name);

        if (auto parent = run->getParent(id)) {
            result->parent_stable_id = run->getVertex(*parent)->getStableId();
        }
    }

    run->setNestedGroupAttribute(edge, result);
    return result;
}

SPtr<gv::GraphGroup> gv::GraphGroup::newStandaloneRootGraph(Str const& name) {
    return std::make_shared<GraphGroup>(GroupContext{}, name, true);
}

SPtr<gv::GraphGroup> gv::GraphGroup::newRootGraph(
    SPtr<layout::LayoutRun> run,
    Str const&              name) {
    return std::make_shared<GraphGroup>(GroupContext{.run = run}, name, true);
}

void gv::GraphGroup::render(fs::path const& path, LayoutType type, RenderFormat format)
    const {
    Layout{run}.renderToFile(path, *this, format, type);
}

std::string gv::GraphGroup::getRepr() const {
    return fmt::format(
        "Graphviz group '{}': layout={}, independent={}",
        graphName,
        layoutTypeToString(getLayout()),
        hasAlgorithm());
}

void gv::GraphGroup::writeSerial(IAttributeBase* out, IGraph const* graph) const {
    std::ignore = getLayout();

    GroupAttributePayload payload = static_cast<GroupAttributePayload const&>(*this);

    if (hasAlgorithm()) {
        payload.parent_stable_id = std::nullopt;
    } else if (!payload.parent_stable_id) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot serialize native Graphviz subgroup '{}': "
                "parent_stable_id is required because the group has "
                "no independent layout algorithm",
                graphName));
    }

    out->payload = std::move(payload);
}

void gv::GraphGroup::readSerial(
    IAttributeBase const*      in,
    IGraph const*              graph,
    IGraphSerialReaderFactory* factory,
    IAttributeObject const*    vertex) {
    auto const* graphVertex = dynamic_cast<IVertex const*>(vertex);

    if (graphVertex == nullptr) {
        throw std::invalid_argument{
            "Cannot deserialize Graphviz group: "
            "the target attribute object is not a vertex"};
    }

    GroupAttributePayload payload = in->payload.Get<GroupAttributePayload>();

    if (payload.layout.valueless_by_exception()) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot deserialize Graphviz group '{}': "
                "no layout configuration is present",
                graphVertex->getStableId()));
    }

    if (payload.parent_stable_id) {
        if (payload.parent_stable_id->empty()) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot deserialize native Graphviz subgroup '{}': "
                    "parent_stable_id is present but empty",
                    graphVertex->getStableId()));
        }

        std::ignore = graph->getVertexIDByStableId(*payload.parent_stable_id);
    }

    static_cast<GroupAttributePayload&>(*this) = std::move(payload);
    graphName                                  = graphVertex->getStableId();

    if (parent_stable_id) {
        algorithm = std::nullopt;
    } else {
        algorithm = std::make_shared<Layout>(run);
    }

    std::ignore = getLayout();
}

layout::IPlacementAlgorithm::Result gv::Layout::runSingleLayout(VertexID const& root) {
    if (!run) {
        throw std::logic_error{"Cannot execute Graphviz layout: LayoutRun is null"};
    }

    auto description = run->getGroup<GraphGroup>(root);

    if (!description->hasAlgorithm()) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot execute Graphviz layout for group '{}': "
                "the group participates in its parent's layout and "
                "does not own an algorithm",
                run->getGraph()->getDebug(root)));
    }

    NativeSession session{description->name()};
    applyGroup(*description, session.graph);

    RunDescription native{
        .session = session,
        .run     = run,
        .root    = root,
    };

    native.collectGroup(root, std::nullopt, session.graph);
    native.collectEdges();

    session.createLayout(description->getLayout());

    // All native references are consumed before the session is destroyed.
    return native.materialize();
}

void gv::Layout::writeFile(
    fs::path const&   path,
    GraphGroup const& graph,
    RenderFormat      format) const {
    renderToFile(path, graph, format);
}

void gv::Layout::renderToFile(
    fs::path const&   path,
    GraphGroup const& graph,
    RenderFormat      format,
    Opt<LayoutType>   type) const {
    std::ignore = graph.getLayout();

    NativeSession session{graph.name()};
    applyGroup(graph, session.graph);

    buildStandaloneNodes(session, graph, session.graph);

    int edgeIndex{};
    buildStandaloneEdges(session, graph, session.graph, edgeIndex);

    if (format != RenderFormat::DOT) {
        session.createLayout(type.value_or(graph.getLayout()));
    }

    session.write(path, format);
}

visual::VisGroup gv::GraphVertexLayoutAttribute::getVisual(VertexID const& selfId) const {
    auto result   = visual;
    result.offset = bbox.upper_left();

    result.custom.setAttr("inkscape:label", fmt::format("GV VERTEX:{}", selfId));

    return result;
}

visual::VisGroup gv::GraphEdgeLayoutAttribute::getVisual(EdgeID const& selfId) const {
    auto result = visual;

    result.custom.setAttr("inkscape:label", fmt::format("GV EDGE:{}", selfId));

    return result;
}

visual::VisGroup gv::GraphGroupLayoutAttribute::getVisual(VertexID const& selfId) const {
    auto result      = visual;
    result.offset    = bbox.upper_left();
    result.max_point = geometry::Point{
        bbox.width(),
        bbox.height(),
    };

    result.custom.setAttr("inkscape:label", fmt::format("GV GROUP:{}", selfId));

    result.custom.addDesc(fmt::format("bbox:{}", bbox));
    return result;
}
