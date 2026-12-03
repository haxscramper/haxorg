// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/system/reflection.hpp>
#include <boost/variant/recursive_wrapper.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_types.hpp>
#include <hstd_cpp_lib/stdlib/containers/Variant.hpp>
namespace hstd::ext::graph::gv {
enum class TextAlign : short int { Left, Center, Right, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::graph::gv::TextAlign)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::TextAlign, Left)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::TextAlign, Center)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::TextAlign, Right)
BOOST_DESCRIBE_ENUM_END(hstd::ext::graph::gv::TextAlign)
enum class EdgeDir : short int { forward, back, both, none, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::graph::gv::EdgeDir)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::EdgeDir, forward)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::EdgeDir, back)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::EdgeDir, both)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::EdgeDir, none)
BOOST_DESCRIBE_ENUM_END(hstd::ext::graph::gv::EdgeDir)
enum class Splines : short int { Ortho, Polyline, Curved, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::graph::gv::Splines)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Splines, Ortho)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Splines, Polyline)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Splines, Curved)
BOOST_DESCRIBE_ENUM_END(hstd::ext::graph::gv::Splines)
enum class RenderFormat : short int {
  /// \brief Portable Network Graphics format
  PNG,
  /// \brief Portable Document Format
  PDF,
  /// \brief Scalable Vector Graphics format
  SVG,
  /// \brief PostScript format
  PS,
  /// \brief Joint Photographic Experts Group format
  JPEG,
  /// \brief Graphics Interchange Format
  GIF,
  /// \brief Tagged Image File Format
  TIF,
  /// \brief Windows Bitmap format
  BMP,
  /// \brief Extended dot format
  XDOT,
  /// \brief Write original DOT file
  DOT,
};
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::graph::gv::RenderFormat)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::RenderFormat, PNG)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::RenderFormat, PDF)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::RenderFormat, SVG)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::RenderFormat, PS)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::RenderFormat, JPEG)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::RenderFormat, GIF)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::RenderFormat, TIF)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::RenderFormat, BMP)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::RenderFormat, XDOT)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::RenderFormat, DOT)
BOOST_DESCRIBE_ENUM_END(hstd::ext::graph::gv::RenderFormat)
enum class Style : short int { solid, dashed, dotted, bold, invis, tapered, filled, striped, wedged, diagonals, rounded, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::graph::gv::Style)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Style, solid)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Style, dashed)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Style, dotted)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Style, bold)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Style, invis)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Style, tapered)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Style, filled)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Style, striped)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Style, wedged)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Style, diagonals)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Style, rounded)
BOOST_DESCRIBE_ENUM_END(hstd::ext::graph::gv::Style)
/// \brief `circo dot fdp neato nop nop1 nop2 osage patchwork sfdp twopi`
/// matching official lowercase names for the graphviz.
enum class LayoutType : short int {
  /// \brief Hierarchical layout
  dot,
  /// \brief Spring model layout
  neato,
  /// \brief Force-directed layout
  fdp,
  /// \brief Multiscale version of Fdp for large graphs
  sfdp,
  /// \brief Radial layout
  twopi,
  /// \brief Circular layout
  circo,
  osage,
  /// \brief Patchwork, squarified treemap layout
  patchwork,
};
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::graph::gv::LayoutType)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::LayoutType, dot)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::LayoutType, neato)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::LayoutType, fdp)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::LayoutType, sfdp)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::LayoutType, twopi)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::LayoutType, circo)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::LayoutType, osage)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::LayoutType, patchwork)
BOOST_DESCRIBE_ENUM_END(hstd::ext::graph::gv::LayoutType)
enum class NodeArrowType : short int { normal, inv, dot, odot, none, tee, empty, invempty, diamond, odiamond, ediamond, open, halfopen, vee, invvee, box, obox, crow, invcrow, curve, icurve, lace, ilace, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::graph::gv::NodeArrowType)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, normal)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, inv)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, dot)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, odot)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, none)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, tee)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, empty)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, invempty)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, diamond)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, odiamond)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, ediamond)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, open)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, halfopen)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, vee)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, invvee)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, box)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, obox)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, crow)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, invcrow)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, curve)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, icurve)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, lace)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowType, ilace)
BOOST_DESCRIBE_ENUM_END(hstd::ext::graph::gv::NodeArrowType)
enum class NodeArrowSize : short int { tiny, small, normal, large, huge, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::graph::gv::NodeArrowSize)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowSize, tiny)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowSize, small)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowSize, normal)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowSize, large)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeArrowSize, huge)
BOOST_DESCRIBE_ENUM_END(hstd::ext::graph::gv::NodeArrowSize)
enum class NodeDir : short int { NODEDIR_FORWARD, NODEDIR_BACK, NODEDIR_BOTH, NODEDIR_NONE, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::graph::gv::NodeDir)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeDir, NODEDIR_FORWARD)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeDir, NODEDIR_BACK)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeDir, NODEDIR_BOTH)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeDir, NODEDIR_NONE)
BOOST_DESCRIBE_ENUM_END(hstd::ext::graph::gv::NodeDir)
enum class Rank : short int { none, same, source, sink, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::graph::gv::Rank)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Rank, none)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Rank, same)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Rank, source)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::Rank, sink)
BOOST_DESCRIBE_ENUM_END(hstd::ext::graph::gv::Rank)
enum class RankDirection : short int { LR, TB, BT, RL, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::graph::gv::RankDirection)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::RankDirection, LR)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::RankDirection, TB)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::RankDirection, BT)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::RankDirection, RL)
BOOST_DESCRIBE_ENUM_END(hstd::ext::graph::gv::RankDirection)
enum class NodeShape : short int { box, polygon, ellipse, oval, circle, point, egg, triangle, plaintext, plain, diamond, trapezium, parallelogram, house, pentagon, hexagon, septagon, octagon, doublecircle, doubleoctagon, tripleoctagon, invtriangle, invtrapezium, invhouse, mdiamond, msquare, mcircle, rect, rectangle, square, star, none, underline, cylinder, note, tab, folder, box3d, component, promoter, cds, terminator, utr, primersite, restrictionsite, fivepoverhang, threepoverhang, noverhang, assembly, signature, insulator, ribosite, record, rnastab, proteasesite, proteinstab, rpromoter, rarrow, larrow, lpromoter, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::graph::gv::NodeShape)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, box)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, polygon)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, ellipse)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, oval)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, circle)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, point)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, egg)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, triangle)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, plaintext)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, plain)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, diamond)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, trapezium)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, parallelogram)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, house)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, pentagon)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, hexagon)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, septagon)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, octagon)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, doublecircle)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, doubleoctagon)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, tripleoctagon)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, invtriangle)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, invtrapezium)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, invhouse)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, mdiamond)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, msquare)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, mcircle)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, rect)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, rectangle)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, square)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, star)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, none)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, underline)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, cylinder)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, note)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, tab)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, folder)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, box3d)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, component)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, promoter)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, cds)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, terminator)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, utr)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, primersite)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, restrictionsite)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, fivepoverhang)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, threepoverhang)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, noverhang)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, assembly)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, signature)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, insulator)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, ribosite)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, record)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, rnastab)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, proteasesite)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, proteinstab)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, rpromoter)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, rarrow)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, larrow)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::graph::gv::NodeShape, lpromoter)
BOOST_DESCRIBE_ENUM_END(hstd::ext::graph::gv::NodeShape)
struct AlignedStr {
  BOOST_DESCRIBE_CLASS(AlignedStr, (), (), (), (align, text));
  static constexpr std::string_view const unidata_id = "AlignedStr";
  hstd::ext::graph::gv::TextAlign align;
  hstd::Str text;
};

struct PointPayload {
  BOOST_DESCRIBE_CLASS(PointPayload, (), (), (), (x, y));
  static constexpr std::string_view const unidata_id = "PointPayload";
  hstd::Opt<double> x;
  hstd::Opt<double> y;
};

struct NodeAttributePayload {
  BOOST_DESCRIBE_CLASS(NodeAttributePayload, (), (), (), (shape
                                                          , arrowsize
                                                          , dir
                                                          , style
                                                          , penwidth
                                                          , color
                                                          , fillcolor
                                                          , fontcolor
                                                          , fontname
                                                          , fontsize
                                                          , height
                                                          , label
                                                          , pos
                                                          , URL
                                                          , width
                                                          , xlabel
                                                          , xlabelpos
                                                          , margin
                                                          , parent_stable_id));
  static constexpr std::string_view const unidata_id = "NodeAttributePayload";
  hstd::Opt<hstd::ext::graph::gv::NodeShape> shape;
  hstd::Opt<hstd::ext::graph::gv::NodeShape> const& getShape() const { return shape; }
  hstd::ext::graph::gv::NodeAttributePayload& setShape(hstd::Opt<hstd::ext::graph::gv::NodeShape> const& shape_in) { shape = shape_in; return *this; }
  hstd::Opt<hstd::ext::graph::gv::NodeArrowSize> arrowsize;
  hstd::Opt<hstd::ext::graph::gv::NodeArrowSize> const& getArrowsize() const { return arrowsize; }
  hstd::ext::graph::gv::NodeAttributePayload& setArrowsize(hstd::Opt<hstd::ext::graph::gv::NodeArrowSize> const& arrowsize_in) { arrowsize = arrowsize_in; return *this; }
  hstd::Opt<hstd::ext::graph::gv::NodeDir> dir;
  hstd::Opt<hstd::ext::graph::gv::NodeDir> const& getDir() const { return dir; }
  hstd::ext::graph::gv::NodeAttributePayload& setDir(hstd::Opt<hstd::ext::graph::gv::NodeDir> const& dir_in) { dir = dir_in; return *this; }
  hstd::Opt<hstd::ext::graph::gv::Style> style;
  hstd::Opt<hstd::ext::graph::gv::Style> const& getStyle() const { return style; }
  hstd::ext::graph::gv::NodeAttributePayload& setStyle(hstd::Opt<hstd::ext::graph::gv::Style> const& style_in) { style = style_in; return *this; }
  hstd::Opt<double> penwidth;
  hstd::Opt<double> const& getPenwidth() const { return penwidth; }
  hstd::ext::graph::gv::NodeAttributePayload& setPenwidth(hstd::Opt<double> const& penwidth_in) { penwidth = penwidth_in; return *this; }
  hstd::Opt<hstd::Str> color;
  hstd::Opt<hstd::Str> const& getColor() const { return color; }
  hstd::ext::graph::gv::NodeAttributePayload& setColor(hstd::Opt<hstd::Str> const& color_in) { color = color_in; return *this; }
  hstd::Opt<hstd::Str> fillcolor;
  hstd::Opt<hstd::Str> const& getFillcolor() const { return fillcolor; }
  hstd::ext::graph::gv::NodeAttributePayload& setFillcolor(hstd::Opt<hstd::Str> const& fillcolor_in) { fillcolor = fillcolor_in; return *this; }
  hstd::Opt<hstd::Str> fontcolor;
  hstd::Opt<hstd::Str> const& getFontcolor() const { return fontcolor; }
  hstd::ext::graph::gv::NodeAttributePayload& setFontcolor(hstd::Opt<hstd::Str> const& fontcolor_in) { fontcolor = fontcolor_in; return *this; }
  hstd::Opt<hstd::Str> fontname;
  hstd::Opt<hstd::Str> const& getFontname() const { return fontname; }
  hstd::ext::graph::gv::NodeAttributePayload& setFontname(hstd::Opt<hstd::Str> const& fontname_in) { fontname = fontname_in; return *this; }
  hstd::Opt<double> fontsize;
  hstd::Opt<double> const& getFontsize() const { return fontsize; }
  hstd::ext::graph::gv::NodeAttributePayload& setFontsize(hstd::Opt<double> const& fontsize_in) { fontsize = fontsize_in; return *this; }
  hstd::Opt<double> height;
  hstd::Opt<double> const& getHeight() const { return height; }
  hstd::ext::graph::gv::NodeAttributePayload& setHeight(hstd::Opt<double> const& height_in) { height = height_in; return *this; }
  hstd::Opt<hstd::ext::graph::gv::AlignedStr> label;
  hstd::Opt<hstd::ext::graph::gv::AlignedStr> const& getLabel() const { return label; }
  hstd::ext::graph::gv::NodeAttributePayload& setLabel(hstd::Opt<hstd::ext::graph::gv::AlignedStr> const& label_in) { label = label_in; return *this; }
  hstd::Opt<hstd::ext::graph::gv::PointPayload> pos;
  hstd::Opt<hstd::ext::graph::gv::PointPayload> const& getPos() const { return pos; }
  hstd::ext::graph::gv::NodeAttributePayload& setPos(hstd::Opt<hstd::ext::graph::gv::PointPayload> const& pos_in) { pos = pos_in; return *this; }
  hstd::Opt<hstd::Str> URL;
  hstd::Opt<hstd::Str> const& getURL() const { return URL; }
  hstd::ext::graph::gv::NodeAttributePayload& setURL(hstd::Opt<hstd::Str> const& URL_in) { URL = URL_in; return *this; }
  hstd::Opt<double> width;
  hstd::Opt<double> const& getWidth() const { return width; }
  hstd::ext::graph::gv::NodeAttributePayload& setWidth(hstd::Opt<double> const& width_in) { width = width_in; return *this; }
  hstd::Opt<hstd::ext::graph::gv::AlignedStr> xlabel;
  hstd::Opt<hstd::ext::graph::gv::AlignedStr> const& getXlabel() const { return xlabel; }
  hstd::ext::graph::gv::NodeAttributePayload& setXlabel(hstd::Opt<hstd::ext::graph::gv::AlignedStr> const& xlabel_in) { xlabel = xlabel_in; return *this; }
  hstd::Opt<hstd::ext::graph::gv::PointPayload> xlabelpos;
  hstd::Opt<hstd::ext::graph::gv::PointPayload> const& getXlabelpos() const { return xlabelpos; }
  hstd::ext::graph::gv::NodeAttributePayload& setXlabelpos(hstd::Opt<hstd::ext::graph::gv::PointPayload> const& xlabelpos_in) { xlabelpos = xlabelpos_in; return *this; }
  hstd::Opt<hstd::ext::graph::gv::PointPayload> margin;
  hstd::Opt<hstd::ext::graph::gv::PointPayload> const& getMargin() const { return margin; }
  hstd::ext::graph::gv::NodeAttributePayload& setMargin(hstd::Opt<hstd::ext::graph::gv::PointPayload> const& margin_in) { margin = margin_in; return *this; }
  hstd::Str parent_stable_id;
  hstd::Str const& getParentStableId() const { return parent_stable_id; }
  hstd::ext::graph::gv::NodeAttributePayload& setParentStableId(hstd::Str const& parent_stable_id_in) { parent_stable_id = parent_stable_id_in; return *this; }
};

#define EACH_HSTD_EXT_GRAPH_GV_NODEATTRIBUTEPAYLOAD_RECORD_FIELD(__impl_base, __impl_arg_no_getters, __impl_arg_with_getter) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::NodeShape>), (shape), (Shape), (getShape), (setShape)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::NodeArrowSize>), (arrowsize), (Arrowsize), (getArrowsize), (setArrowsize)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::NodeDir>), (dir), (Dir), (getDir), (setDir)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::Style>), (style), (Style), (getStyle), (setStyle)) \
    __impl_arg_with_getter((hstd::Opt<double>), (penwidth), (Penwidth), (getPenwidth), (setPenwidth)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (color), (Color), (getColor), (setColor)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (fillcolor), (Fillcolor), (getFillcolor), (setFillcolor)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (fontcolor), (Fontcolor), (getFontcolor), (setFontcolor)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (fontname), (Fontname), (getFontname), (setFontname)) \
    __impl_arg_with_getter((hstd::Opt<double>), (fontsize), (Fontsize), (getFontsize), (setFontsize)) \
    __impl_arg_with_getter((hstd::Opt<double>), (height), (Height), (getHeight), (setHeight)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::AlignedStr>), (label), (Label), (getLabel), (setLabel)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::PointPayload>), (pos), (Pos), (getPos), (setPos)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (URL), (URL), (getURL), (setURL)) \
    __impl_arg_with_getter((hstd::Opt<double>), (width), (Width), (getWidth), (setWidth)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::AlignedStr>), (xlabel), (Xlabel), (getXlabel), (setXlabel)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::PointPayload>), (xlabelpos), (Xlabelpos), (getXlabelpos), (setXlabelpos)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::PointPayload>), (margin), (Margin), (getMargin), (setMargin)) \
    __impl_arg_with_getter((hstd::Str), (parent_stable_id), (Parent_stable_id), (getParentStableId), (setParentStableId))
struct EdgeAttributePayload {
  BOOST_DESCRIBE_CLASS(EdgeAttributePayload, (), (), (), (constraint
                                                          , color
                                                          , fontcolor
                                                          , fontname
                                                          , fontsize
                                                          , label
                                                          , lp
                                                          , penwidth
                                                          , style
                                                          , URL
                                                          , lhead
                                                          , ltail
                                                          , dir
                                                          , parent_stable_id));
  static constexpr std::string_view const unidata_id = "EdgeAttributePayload";
  hstd::Opt<bool> constraint;
  hstd::Opt<bool> const& getConstraint() const { return constraint; }
  hstd::ext::graph::gv::EdgeAttributePayload& setConstraint(hstd::Opt<bool> const& constraint_in) { constraint = constraint_in; return *this; }
  hstd::Opt<hstd::Str> color;
  hstd::Opt<hstd::Str> const& getColor() const { return color; }
  hstd::ext::graph::gv::EdgeAttributePayload& setColor(hstd::Opt<hstd::Str> const& color_in) { color = color_in; return *this; }
  hstd::Opt<hstd::Str> fontcolor;
  hstd::Opt<hstd::Str> const& getFontcolor() const { return fontcolor; }
  hstd::ext::graph::gv::EdgeAttributePayload& setFontcolor(hstd::Opt<hstd::Str> const& fontcolor_in) { fontcolor = fontcolor_in; return *this; }
  hstd::Opt<hstd::Str> fontname;
  hstd::Opt<hstd::Str> const& getFontname() const { return fontname; }
  hstd::ext::graph::gv::EdgeAttributePayload& setFontname(hstd::Opt<hstd::Str> const& fontname_in) { fontname = fontname_in; return *this; }
  hstd::Opt<double> fontsize;
  hstd::Opt<double> const& getFontsize() const { return fontsize; }
  hstd::ext::graph::gv::EdgeAttributePayload& setFontsize(hstd::Opt<double> const& fontsize_in) { fontsize = fontsize_in; return *this; }
  hstd::Opt<hstd::ext::graph::gv::AlignedStr> label;
  hstd::Opt<hstd::ext::graph::gv::AlignedStr> const& getLabel() const { return label; }
  hstd::ext::graph::gv::EdgeAttributePayload& setLabel(hstd::Opt<hstd::ext::graph::gv::AlignedStr> const& label_in) { label = label_in; return *this; }
  hstd::Opt<hstd::ext::graph::gv::PointPayload> lp;
  hstd::Opt<hstd::ext::graph::gv::PointPayload> const& getLp() const { return lp; }
  hstd::ext::graph::gv::EdgeAttributePayload& setLp(hstd::Opt<hstd::ext::graph::gv::PointPayload> const& lp_in) { lp = lp_in; return *this; }
  hstd::Opt<double> penwidth;
  hstd::Opt<double> const& getPenwidth() const { return penwidth; }
  hstd::ext::graph::gv::EdgeAttributePayload& setPenwidth(hstd::Opt<double> const& penwidth_in) { penwidth = penwidth_in; return *this; }
  hstd::Opt<hstd::ext::graph::gv::Style> style;
  hstd::Opt<hstd::ext::graph::gv::Style> const& getStyle() const { return style; }
  hstd::ext::graph::gv::EdgeAttributePayload& setStyle(hstd::Opt<hstd::ext::graph::gv::Style> const& style_in) { style = style_in; return *this; }
  hstd::Opt<hstd::Str> URL;
  hstd::Opt<hstd::Str> const& getURL() const { return URL; }
  hstd::ext::graph::gv::EdgeAttributePayload& setURL(hstd::Opt<hstd::Str> const& URL_in) { URL = URL_in; return *this; }
  hstd::Opt<hstd::Str> lhead;
  hstd::Opt<hstd::Str> const& getLhead() const { return lhead; }
  hstd::ext::graph::gv::EdgeAttributePayload& setLhead(hstd::Opt<hstd::Str> const& lhead_in) { lhead = lhead_in; return *this; }
  hstd::Opt<hstd::Str> ltail;
  hstd::Opt<hstd::Str> const& getLtail() const { return ltail; }
  hstd::ext::graph::gv::EdgeAttributePayload& setLtail(hstd::Opt<hstd::Str> const& ltail_in) { ltail = ltail_in; return *this; }
  hstd::Opt<hstd::ext::graph::gv::NodeDir> dir;
  hstd::Opt<hstd::ext::graph::gv::NodeDir> const& getDir() const { return dir; }
  hstd::ext::graph::gv::EdgeAttributePayload& setDir(hstd::Opt<hstd::ext::graph::gv::NodeDir> const& dir_in) { dir = dir_in; return *this; }
  hstd::Str parent_stable_id;
  hstd::Str const& getParentStableId() const { return parent_stable_id; }
  hstd::ext::graph::gv::EdgeAttributePayload& setParentStableId(hstd::Str const& parent_stable_id_in) { parent_stable_id = parent_stable_id_in; return *this; }
};

#define EACH_HSTD_EXT_GRAPH_GV_EDGEATTRIBUTEPAYLOAD_RECORD_FIELD(__impl_base, __impl_arg_no_getters, __impl_arg_with_getter) \
    __impl_arg_with_getter((hstd::Opt<bool>), (constraint), (Constraint), (getConstraint), (setConstraint)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (color), (Color), (getColor), (setColor)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (fontcolor), (Fontcolor), (getFontcolor), (setFontcolor)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (fontname), (Fontname), (getFontname), (setFontname)) \
    __impl_arg_with_getter((hstd::Opt<double>), (fontsize), (Fontsize), (getFontsize), (setFontsize)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::AlignedStr>), (label), (Label), (getLabel), (setLabel)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::PointPayload>), (lp), (Lp), (getLp), (setLp)) \
    __impl_arg_with_getter((hstd::Opt<double>), (penwidth), (Penwidth), (getPenwidth), (setPenwidth)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::Style>), (style), (Style), (getStyle), (setStyle)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (URL), (URL), (getURL), (setURL)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (lhead), (Lhead), (getLhead), (setLhead)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (ltail), (Ltail), (getLtail), (setLtail)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::NodeDir>), (dir), (Dir), (getDir), (setDir)) \
    __impl_arg_with_getter((hstd::Str), (parent_stable_id), (Parent_stable_id), (getParentStableId), (setParentStableId))
struct GroupAttributePayload {
  struct Common {
    BOOST_DESCRIBE_CLASS(Common, (), (), (), (URL
                                              , bgcolor
                                              , defaultNodeColor
                                              , defaultEdgeColor
                                              , fontcolor
                                              , color
                                              , penwidth
                                              , fillcolor
                                              , style
                                              , fontname
                                              , fontsize
                                              , label
                                              , labelURL
                                              , labeljust
                                              , labelloc
                                              , layersep
                                              , layers
                                              , margin
                                              , pad
                                              , outputorder
                                              , pagedir
                                              , pageheight
                                              , pagewidth
                                              , resolution
                                              , size
                                              , splines
                                              , stylesheet
                                              , truecolor
                                              , viewport));
    static constexpr std::string_view const unidata_id = "GroupAttributePayload::Common";
    hstd::Opt<hstd::Str> URL;
    hstd::Opt<hstd::Str> const& getURL() const { return URL; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setURL(hstd::Opt<hstd::Str> const& URL_in) { URL = URL_in; return *this; }
    hstd::Opt<hstd::Str> bgcolor;
    hstd::Opt<hstd::Str> const& getBgcolor() const { return bgcolor; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setBgcolor(hstd::Opt<hstd::Str> const& bgcolor_in) { bgcolor = bgcolor_in; return *this; }
    hstd::Opt<hstd::Str> defaultNodeColor;
    hstd::Opt<hstd::Str> const& getDefaultNodeColor() const { return defaultNodeColor; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setDefaultNodeColor(hstd::Opt<hstd::Str> const& defaultNodeColor_in) { defaultNodeColor = defaultNodeColor_in; return *this; }
    hstd::Opt<hstd::Str> defaultEdgeColor;
    hstd::Opt<hstd::Str> const& getDefaultEdgeColor() const { return defaultEdgeColor; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setDefaultEdgeColor(hstd::Opt<hstd::Str> const& defaultEdgeColor_in) { defaultEdgeColor = defaultEdgeColor_in; return *this; }
    hstd::Opt<hstd::Str> fontcolor;
    hstd::Opt<hstd::Str> const& getFontcolor() const { return fontcolor; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setFontcolor(hstd::Opt<hstd::Str> const& fontcolor_in) { fontcolor = fontcolor_in; return *this; }
    hstd::Opt<hstd::Str> color;
    hstd::Opt<hstd::Str> const& getColor() const { return color; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setColor(hstd::Opt<hstd::Str> const& color_in) { color = color_in; return *this; }
    hstd::Opt<double> penwidth;
    hstd::Opt<double> const& getPenwidth() const { return penwidth; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setPenwidth(hstd::Opt<double> const& penwidth_in) { penwidth = penwidth_in; return *this; }
    hstd::Opt<hstd::Str> fillcolor;
    hstd::Opt<hstd::Str> const& getFillcolor() const { return fillcolor; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setFillcolor(hstd::Opt<hstd::Str> const& fillcolor_in) { fillcolor = fillcolor_in; return *this; }
    hstd::Opt<hstd::ext::graph::gv::Style> style;
    hstd::Opt<hstd::ext::graph::gv::Style> const& getStyle() const { return style; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setStyle(hstd::Opt<hstd::ext::graph::gv::Style> const& style_in) { style = style_in; return *this; }
    hstd::Opt<hstd::Str> fontname;
    hstd::Opt<hstd::Str> const& getFontname() const { return fontname; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setFontname(hstd::Opt<hstd::Str> const& fontname_in) { fontname = fontname_in; return *this; }
    hstd::Opt<double> fontsize;
    hstd::Opt<double> const& getFontsize() const { return fontsize; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setFontsize(hstd::Opt<double> const& fontsize_in) { fontsize = fontsize_in; return *this; }
    hstd::Opt<hstd::ext::graph::gv::AlignedStr> label;
    hstd::Opt<hstd::ext::graph::gv::AlignedStr> const& getLabel() const { return label; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setLabel(hstd::Opt<hstd::ext::graph::gv::AlignedStr> const& label_in) { label = label_in; return *this; }
    hstd::Opt<hstd::ext::graph::gv::AlignedStr> labelURL;
    hstd::Opt<hstd::ext::graph::gv::AlignedStr> const& getLabelURL() const { return labelURL; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setLabelURL(hstd::Opt<hstd::ext::graph::gv::AlignedStr> const& labelURL_in) { labelURL = labelURL_in; return *this; }
    hstd::Opt<hstd::Str> labeljust;
    hstd::Opt<hstd::Str> const& getLabeljust() const { return labeljust; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setLabeljust(hstd::Opt<hstd::Str> const& labeljust_in) { labeljust = labeljust_in; return *this; }
    hstd::Opt<hstd::Str> labelloc;
    hstd::Opt<hstd::Str> const& getLabelloc() const { return labelloc; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setLabelloc(hstd::Opt<hstd::Str> const& labelloc_in) { labelloc = labelloc_in; return *this; }
    hstd::Opt<hstd::Str> layersep;
    hstd::Opt<hstd::Str> const& getLayersep() const { return layersep; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setLayersep(hstd::Opt<hstd::Str> const& layersep_in) { layersep = layersep_in; return *this; }
    hstd::Opt<hstd::Str> layers;
    hstd::Opt<hstd::Str> const& getLayers() const { return layers; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setLayers(hstd::Opt<hstd::Str> const& layers_in) { layers = layers_in; return *this; }
    hstd::Opt<hstd::ext::graph::gv::PointPayload> margin;
    hstd::Opt<hstd::ext::graph::gv::PointPayload> const& getMargin() const { return margin; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setMargin(hstd::Opt<hstd::ext::graph::gv::PointPayload> const& margin_in) { margin = margin_in; return *this; }
    hstd::Opt<hstd::ext::graph::gv::PointPayload> pad;
    hstd::Opt<hstd::ext::graph::gv::PointPayload> const& getPad() const { return pad; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setPad(hstd::Opt<hstd::ext::graph::gv::PointPayload> const& pad_in) { pad = pad_in; return *this; }
    hstd::Opt<hstd::Str> outputorder;
    hstd::Opt<hstd::Str> const& getOutputorder() const { return outputorder; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setOutputorder(hstd::Opt<hstd::Str> const& outputorder_in) { outputorder = outputorder_in; return *this; }
    hstd::Opt<hstd::Str> pagedir;
    hstd::Opt<hstd::Str> const& getPagedir() const { return pagedir; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setPagedir(hstd::Opt<hstd::Str> const& pagedir_in) { pagedir = pagedir_in; return *this; }
    hstd::Opt<double> pageheight;
    hstd::Opt<double> const& getPageheight() const { return pageheight; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setPageheight(hstd::Opt<double> const& pageheight_in) { pageheight = pageheight_in; return *this; }
    hstd::Opt<double> pagewidth;
    hstd::Opt<double> const& getPagewidth() const { return pagewidth; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setPagewidth(hstd::Opt<double> const& pagewidth_in) { pagewidth = pagewidth_in; return *this; }
    hstd::Opt<double> resolution;
    hstd::Opt<double> const& getResolution() const { return resolution; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setResolution(hstd::Opt<double> const& resolution_in) { resolution = resolution_in; return *this; }
    hstd::Opt<hstd::ext::graph::gv::PointPayload> size;
    hstd::Opt<hstd::ext::graph::gv::PointPayload> const& getSize() const { return size; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setSize(hstd::Opt<hstd::ext::graph::gv::PointPayload> const& size_in) { size = size_in; return *this; }
    hstd::Opt<hstd::ext::graph::gv::Splines> splines;
    hstd::Opt<hstd::ext::graph::gv::Splines> const& getSplines() const { return splines; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setSplines(hstd::Opt<hstd::ext::graph::gv::Splines> const& splines_in) { splines = splines_in; return *this; }
    hstd::Opt<hstd::Str> stylesheet;
    hstd::Opt<hstd::Str> const& getStylesheet() const { return stylesheet; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setStylesheet(hstd::Opt<hstd::Str> const& stylesheet_in) { stylesheet = stylesheet_in; return *this; }
    hstd::Opt<bool> truecolor;
    hstd::Opt<bool> const& getTruecolor() const { return truecolor; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setTruecolor(hstd::Opt<bool> const& truecolor_in) { truecolor = truecolor_in; return *this; }
    hstd::Opt<hstd::ext::graph::gv::PointPayload> viewport;
    hstd::Opt<hstd::ext::graph::gv::PointPayload> const& getViewport() const { return viewport; }
    hstd::ext::graph::gv::GroupAttributePayload::Common& setViewport(hstd::Opt<hstd::ext::graph::gv::PointPayload> const& viewport_in) { viewport = viewport_in; return *this; }
  };

  struct Dot {
    BOOST_DESCRIBE_CLASS(Dot, (), (), (), (common
                                           , rankdir
                                           , rank
                                           , aspect
                                           , nodesep
                                           , quantum
                                           , ranksep
                                           , searchsize
                                           , compound
                                           , concentrate));
    static constexpr std::string_view const unidata_id = "GroupAttributePayload::Dot";
    hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> common;
    hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> const& getCommon() const { return common; }
    hstd::ext::graph::gv::GroupAttributePayload::Dot& setCommon(hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> const& common_in) { common = common_in; return *this; }
    hstd::Opt<hstd::ext::graph::gv::RankDirection> rankdir;
    hstd::Opt<hstd::ext::graph::gv::RankDirection> const& getRankdir() const { return rankdir; }
    hstd::ext::graph::gv::GroupAttributePayload::Dot& setRankdir(hstd::Opt<hstd::ext::graph::gv::RankDirection> const& rankdir_in) { rankdir = rankdir_in; return *this; }
    hstd::Opt<hstd::ext::graph::gv::Rank> rank;
    hstd::Opt<hstd::ext::graph::gv::Rank> const& getRank() const { return rank; }
    hstd::ext::graph::gv::GroupAttributePayload::Dot& setRank(hstd::Opt<hstd::ext::graph::gv::Rank> const& rank_in) { rank = rank_in; return *this; }
    hstd::Opt<double> aspect;
    hstd::Opt<double> const& getAspect() const { return aspect; }
    hstd::ext::graph::gv::GroupAttributePayload::Dot& setAspect(hstd::Opt<double> const& aspect_in) { aspect = aspect_in; return *this; }
    hstd::Opt<double> nodesep;
    hstd::Opt<double> const& getNodesep() const { return nodesep; }
    hstd::ext::graph::gv::GroupAttributePayload::Dot& setNodesep(hstd::Opt<double> const& nodesep_in) { nodesep = nodesep_in; return *this; }
    hstd::Opt<double> quantum;
    hstd::Opt<double> const& getQuantum() const { return quantum; }
    hstd::ext::graph::gv::GroupAttributePayload::Dot& setQuantum(hstd::Opt<double> const& quantum_in) { quantum = quantum_in; return *this; }
    hstd::Opt<double> ranksep;
    hstd::Opt<double> const& getRanksep() const { return ranksep; }
    hstd::ext::graph::gv::GroupAttributePayload::Dot& setRanksep(hstd::Opt<double> const& ranksep_in) { ranksep = ranksep_in; return *this; }
    hstd::Opt<int> searchsize;
    hstd::Opt<int> const& getSearchsize() const { return searchsize; }
    hstd::ext::graph::gv::GroupAttributePayload::Dot& setSearchsize(hstd::Opt<int> const& searchsize_in) { searchsize = searchsize_in; return *this; }
    hstd::Opt<bool> compound;
    hstd::Opt<bool> const& getCompound() const { return compound; }
    hstd::ext::graph::gv::GroupAttributePayload::Dot& setCompound(hstd::Opt<bool> const& compound_in) { compound = compound_in; return *this; }
    hstd::Opt<bool> concentrate;
    hstd::Opt<bool> const& getConcentrate() const { return concentrate; }
    hstd::ext::graph::gv::GroupAttributePayload::Dot& setConcentrate(hstd::Opt<bool> const& concentrate_in) { concentrate = concentrate_in; return *this; }
  };

  struct Neato {
    BOOST_DESCRIBE_CLASS(Neato, (), (), (), (common, Damping, defaultdist));
    static constexpr std::string_view const unidata_id = "GroupAttributePayload::Neato";
    hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> common;
    hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> const& getCommon() const { return common; }
    hstd::ext::graph::gv::GroupAttributePayload::Neato& setCommon(hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> const& common_in) { common = common_in; return *this; }
    hstd::Opt<double> Damping;
    hstd::Opt<double> const& getDamping() const { return Damping; }
    hstd::ext::graph::gv::GroupAttributePayload::Neato& setDamping(hstd::Opt<double> const& Damping_in) { Damping = Damping_in; return *this; }
    hstd::Opt<double> defaultdist;
    hstd::Opt<double> const& getDefaultdist() const { return defaultdist; }
    hstd::ext::graph::gv::GroupAttributePayload::Neato& setDefaultdist(hstd::Opt<double> const& defaultdist_in) { defaultdist = defaultdist_in; return *this; }
  };

  struct Fdp {
    BOOST_DESCRIBE_CLASS(Fdp, (), (), (), (common, K));
    static constexpr std::string_view const unidata_id = "GroupAttributePayload::Fdp";
    hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> common;
    hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> const& getCommon() const { return common; }
    hstd::ext::graph::gv::GroupAttributePayload::Fdp& setCommon(hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> const& common_in) { common = common_in; return *this; }
    hstd::Opt<double> K;
    hstd::Opt<double> const& getK() const { return K; }
    hstd::ext::graph::gv::GroupAttributePayload::Fdp& setK(hstd::Opt<double> const& K_in) { K = K_in; return *this; }
  };

  struct Sfdp {
    BOOST_DESCRIBE_CLASS(Sfdp, (), (), (), (common, K));
    static constexpr std::string_view const unidata_id = "GroupAttributePayload::Sfdp";
    hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> common;
    hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> const& getCommon() const { return common; }
    hstd::ext::graph::gv::GroupAttributePayload::Sfdp& setCommon(hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> const& common_in) { common = common_in; return *this; }
    hstd::Opt<double> K;
    hstd::Opt<double> const& getK() const { return K; }
    hstd::ext::graph::gv::GroupAttributePayload::Sfdp& setK(hstd::Opt<double> const& K_in) { K = K_in; return *this; }
  };

  struct Circo {
    BOOST_DESCRIBE_CLASS(Circo, (), (), (), (common, root));
    static constexpr std::string_view const unidata_id = "GroupAttributePayload::Circo";
    hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> common;
    hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> const& getCommon() const { return common; }
    hstd::ext::graph::gv::GroupAttributePayload::Circo& setCommon(hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> const& common_in) { common = common_in; return *this; }
    hstd::Opt<hstd::Str> root;
    hstd::Opt<hstd::Str> const& getRoot() const { return root; }
    hstd::ext::graph::gv::GroupAttributePayload::Circo& setRoot(hstd::Opt<hstd::Str> const& root_in) { root = root_in; return *this; }
  };

  struct Twopi {
    BOOST_DESCRIBE_CLASS(Twopi, (), (), (), (common, ranksep, root));
    static constexpr std::string_view const unidata_id = "GroupAttributePayload::Twopi";
    hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> common;
    hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> const& getCommon() const { return common; }
    hstd::ext::graph::gv::GroupAttributePayload::Twopi& setCommon(hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> const& common_in) { common = common_in; return *this; }
    hstd::Opt<double> ranksep;
    hstd::Opt<double> const& getRanksep() const { return ranksep; }
    hstd::ext::graph::gv::GroupAttributePayload::Twopi& setRanksep(hstd::Opt<double> const& ranksep_in) { ranksep = ranksep_in; return *this; }
    hstd::Opt<hstd::Str> root;
    hstd::Opt<hstd::Str> const& getRoot() const { return root; }
    hstd::ext::graph::gv::GroupAttributePayload::Twopi& setRoot(hstd::Opt<hstd::Str> const& root_in) { root = root_in; return *this; }
  };

  struct Osage {
    BOOST_DESCRIBE_CLASS(Osage, (), (), (), (common));
    static constexpr std::string_view const unidata_id = "GroupAttributePayload::Osage";
    hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> common;
    hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> const& getCommon() const { return common; }
    hstd::ext::graph::gv::GroupAttributePayload::Osage& setCommon(hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> const& common_in) { common = common_in; return *this; }
  };

  struct Patchwork {
    BOOST_DESCRIBE_CLASS(Patchwork, (), (), (), (common));
    static constexpr std::string_view const unidata_id = "GroupAttributePayload::Patchwork";
    hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> common;
    hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> const& getCommon() const { return common; }
    hstd::ext::graph::gv::GroupAttributePayload::Patchwork& setCommon(hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common> const& common_in) { common = common_in; return *this; }
  };

  enum class Kind : short int { Dot, Neato, Fdp, Sfdp, Circo, Twopi, Osage, Patchwork, };
  BOOST_DESCRIBE_NESTED_ENUM(Kind, Dot, Neato, Fdp, Sfdp, Circo, Twopi, Osage, Patchwork)
  using Data = std::variant<hstd::ext::graph::gv::GroupAttributePayload::Dot, hstd::ext::graph::gv::GroupAttributePayload::Neato, hstd::ext::graph::gv::GroupAttributePayload::Fdp, hstd::ext::graph::gv::GroupAttributePayload::Sfdp, hstd::ext::graph::gv::GroupAttributePayload::Circo, hstd::ext::graph::gv::GroupAttributePayload::Twopi, hstd::ext::graph::gv::GroupAttributePayload::Osage, hstd::ext::graph::gv::GroupAttributePayload::Patchwork>;
  using variant_enum_type = hstd::ext::graph::gv::GroupAttributePayload::Kind;
  using variant_data_type = hstd::ext::graph::gv::GroupAttributePayload::Data;
  BOOST_DESCRIBE_CLASS(GroupAttributePayload, (), (), (), (base, parent_stable_id, layout));
  static constexpr std::string_view const unidata_id = "GroupAttributePayload";
  hstd::ext::graph::layout::IGroupVisualAttributePayload base;
  hstd::ext::graph::layout::IGroupVisualAttributePayload const& getBase() const { return base; }
  hstd::ext::graph::gv::GroupAttributePayload& setBase(hstd::ext::graph::layout::IGroupVisualAttributePayload const& base_in) { base = base_in; return *this; }
  hstd::Opt<hstd::Str> parent_stable_id;
  hstd::Opt<hstd::Str> const& getParentStableId() const { return parent_stable_id; }
  hstd::ext::graph::gv::GroupAttributePayload& setParentStableId(hstd::Opt<hstd::Str> const& parent_stable_id_in) { parent_stable_id = parent_stable_id_in; return *this; }
  hstd::ext::graph::gv::GroupAttributePayload::Data layout = Data{};
  bool isDot() const;
  hstd::ext::graph::gv::GroupAttributePayload::Dot const& getDot() const;
  hstd::ext::graph::gv::GroupAttributePayload::Dot& getDot();
  bool isNeato() const;
  hstd::ext::graph::gv::GroupAttributePayload::Neato const& getNeato() const;
  hstd::ext::graph::gv::GroupAttributePayload::Neato& getNeato();
  bool isFdp() const;
  hstd::ext::graph::gv::GroupAttributePayload::Fdp const& getFdp() const;
  hstd::ext::graph::gv::GroupAttributePayload::Fdp& getFdp();
  bool isSfdp() const;
  hstd::ext::graph::gv::GroupAttributePayload::Sfdp const& getSfdp() const;
  hstd::ext::graph::gv::GroupAttributePayload::Sfdp& getSfdp();
  bool isCirco() const;
  hstd::ext::graph::gv::GroupAttributePayload::Circo const& getCirco() const;
  hstd::ext::graph::gv::GroupAttributePayload::Circo& getCirco();
  bool isTwopi() const;
  hstd::ext::graph::gv::GroupAttributePayload::Twopi const& getTwopi() const;
  hstd::ext::graph::gv::GroupAttributePayload::Twopi& getTwopi();
  bool isOsage() const;
  hstd::ext::graph::gv::GroupAttributePayload::Osage const& getOsage() const;
  hstd::ext::graph::gv::GroupAttributePayload::Osage& getOsage();
  bool isPatchwork() const;
  hstd::ext::graph::gv::GroupAttributePayload::Patchwork const& getPatchwork() const;
  hstd::ext::graph::gv::GroupAttributePayload::Patchwork& getPatchwork();
  static hstd::ext::graph::gv::GroupAttributePayload::Kind getKind(hstd::ext::graph::gv::GroupAttributePayload::Data const& __input);
  hstd::ext::graph::gv::GroupAttributePayload::Kind getKind() const;
  char const* sub_variant_get_name() const;
  hstd::ext::graph::gv::GroupAttributePayload::Data const& sub_variant_get_data() const;
  hstd::ext::graph::gv::GroupAttributePayload::Kind sub_variant_get_kind() const;
};

#define EACH_HSTD_EXT_GRAPH_GV_GROUPATTRIBUTEPAYLOAD_COMMON_RECORD_FIELD(__impl_base, __impl_arg_no_getters, __impl_arg_with_getter) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (URL), (URL), (getURL), (setURL)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (bgcolor), (Bgcolor), (getBgcolor), (setBgcolor)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (defaultNodeColor), (DefaultNodeColor), (getDefaultNodeColor), (setDefaultNodeColor)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (defaultEdgeColor), (DefaultEdgeColor), (getDefaultEdgeColor), (setDefaultEdgeColor)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (fontcolor), (Fontcolor), (getFontcolor), (setFontcolor)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (color), (Color), (getColor), (setColor)) \
    __impl_arg_with_getter((hstd::Opt<double>), (penwidth), (Penwidth), (getPenwidth), (setPenwidth)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (fillcolor), (Fillcolor), (getFillcolor), (setFillcolor)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::Style>), (style), (Style), (getStyle), (setStyle)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (fontname), (Fontname), (getFontname), (setFontname)) \
    __impl_arg_with_getter((hstd::Opt<double>), (fontsize), (Fontsize), (getFontsize), (setFontsize)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::AlignedStr>), (label), (Label), (getLabel), (setLabel)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::AlignedStr>), (labelURL), (LabelURL), (getLabelURL), (setLabelURL)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (labeljust), (Labeljust), (getLabeljust), (setLabeljust)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (labelloc), (Labelloc), (getLabelloc), (setLabelloc)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (layersep), (Layersep), (getLayersep), (setLayersep)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (layers), (Layers), (getLayers), (setLayers)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::PointPayload>), (margin), (Margin), (getMargin), (setMargin)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::PointPayload>), (pad), (Pad), (getPad), (setPad)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (outputorder), (Outputorder), (getOutputorder), (setOutputorder)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (pagedir), (Pagedir), (getPagedir), (setPagedir)) \
    __impl_arg_with_getter((hstd::Opt<double>), (pageheight), (Pageheight), (getPageheight), (setPageheight)) \
    __impl_arg_with_getter((hstd::Opt<double>), (pagewidth), (Pagewidth), (getPagewidth), (setPagewidth)) \
    __impl_arg_with_getter((hstd::Opt<double>), (resolution), (Resolution), (getResolution), (setResolution)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::PointPayload>), (size), (Size), (getSize), (setSize)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::Splines>), (splines), (Splines), (getSplines), (setSplines)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (stylesheet), (Stylesheet), (getStylesheet), (setStylesheet)) \
    __impl_arg_with_getter((hstd::Opt<bool>), (truecolor), (Truecolor), (getTruecolor), (setTruecolor)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::PointPayload>), (viewport), (Viewport), (getViewport), (setViewport))
#define EACH_HSTD_EXT_GRAPH_GV_GROUPATTRIBUTEPAYLOAD_DOT_RECORD_FIELD(__impl_base, __impl_arg_no_getters, __impl_arg_with_getter) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common>), (common), (Common), (getCommon), (setCommon)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::RankDirection>), (rankdir), (Rankdir), (getRankdir), (setRankdir)) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::Rank>), (rank), (Rank), (getRank), (setRank)) \
    __impl_arg_with_getter((hstd::Opt<double>), (aspect), (Aspect), (getAspect), (setAspect)) \
    __impl_arg_with_getter((hstd::Opt<double>), (nodesep), (Nodesep), (getNodesep), (setNodesep)) \
    __impl_arg_with_getter((hstd::Opt<double>), (quantum), (Quantum), (getQuantum), (setQuantum)) \
    __impl_arg_with_getter((hstd::Opt<double>), (ranksep), (Ranksep), (getRanksep), (setRanksep)) \
    __impl_arg_with_getter((hstd::Opt<int>), (searchsize), (Searchsize), (getSearchsize), (setSearchsize)) \
    __impl_arg_with_getter((hstd::Opt<bool>), (compound), (Compound), (getCompound), (setCompound)) \
    __impl_arg_with_getter((hstd::Opt<bool>), (concentrate), (Concentrate), (getConcentrate), (setConcentrate))
#define EACH_HSTD_EXT_GRAPH_GV_GROUPATTRIBUTEPAYLOAD_NEATO_RECORD_FIELD(__impl_base, __impl_arg_no_getters, __impl_arg_with_getter) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common>), (common), (Common), (getCommon), (setCommon)) \
    __impl_arg_with_getter((hstd::Opt<double>), (Damping), (Damping), (getDamping), (setDamping)) \
    __impl_arg_with_getter((hstd::Opt<double>), (defaultdist), (Defaultdist), (getDefaultdist), (setDefaultdist))
#define EACH_HSTD_EXT_GRAPH_GV_GROUPATTRIBUTEPAYLOAD_FDP_RECORD_FIELD(__impl_base, __impl_arg_no_getters, __impl_arg_with_getter) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common>), (common), (Common), (getCommon), (setCommon)) \
    __impl_arg_with_getter((hstd::Opt<double>), (K), (K), (getK), (setK))
#define EACH_HSTD_EXT_GRAPH_GV_GROUPATTRIBUTEPAYLOAD_SFDP_RECORD_FIELD(__impl_base, __impl_arg_no_getters, __impl_arg_with_getter) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common>), (common), (Common), (getCommon), (setCommon)) \
    __impl_arg_with_getter((hstd::Opt<double>), (K), (K), (getK), (setK))
#define EACH_HSTD_EXT_GRAPH_GV_GROUPATTRIBUTEPAYLOAD_CIRCO_RECORD_FIELD(__impl_base, __impl_arg_no_getters, __impl_arg_with_getter) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common>), (common), (Common), (getCommon), (setCommon)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (root), (Root), (getRoot), (setRoot))
#define EACH_HSTD_EXT_GRAPH_GV_GROUPATTRIBUTEPAYLOAD_TWOPI_RECORD_FIELD(__impl_base, __impl_arg_no_getters, __impl_arg_with_getter) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common>), (common), (Common), (getCommon), (setCommon)) \
    __impl_arg_with_getter((hstd::Opt<double>), (ranksep), (Ranksep), (getRanksep), (setRanksep)) \
    __impl_arg_with_getter((hstd::Opt<hstd::Str>), (root), (Root), (getRoot), (setRoot))
#define EACH_HSTD_EXT_GRAPH_GV_GROUPATTRIBUTEPAYLOAD_OSAGE_RECORD_FIELD(__impl_base, __impl_arg_no_getters, __impl_arg_with_getter) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common>), (common), (Common), (getCommon), (setCommon))
#define EACH_HSTD_EXT_GRAPH_GV_GROUPATTRIBUTEPAYLOAD_PATCHWORK_RECORD_FIELD(__impl_base, __impl_arg_no_getters, __impl_arg_with_getter) \
    __impl_arg_with_getter((hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common>), (common), (Common), (getCommon), (setCommon))
void __unidata_register_hstd_ext_graph_gv(hstd::ext::unidata::UnidataRegistrationGuard& guard);
HSTD_REGISTER_UNIDATA_INIT(__unidata_register_hstd_ext_graph_gv, "hstd.ext.graph.gv", {"builtins", "hstd.ext.graph.layout"})
}
/* clang-format on */
