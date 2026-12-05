// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#include <hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp>
#include <hstd_cpp_diagram_lib/graphviz/graph_graphviz_types.hpp>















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
bool hstd::ext::graph::gv::GroupAttributePayload::isDot() const {
  return getKind() == Kind::Dot;
}
hstd::ext::graph::gv::GroupAttributePayload::Dot const& hstd::ext::graph::gv::GroupAttributePayload::getDot() const {
  return hstd::variant_get<0>(layout);
}
hstd::ext::graph::gv::GroupAttributePayload::Dot& hstd::ext::graph::gv::GroupAttributePayload::getDot() {
  return hstd::variant_get<0>(layout);
}
bool hstd::ext::graph::gv::GroupAttributePayload::isNeato() const {
  return getKind() == Kind::Neato;
}
hstd::ext::graph::gv::GroupAttributePayload::Neato const& hstd::ext::graph::gv::GroupAttributePayload::getNeato() const {
  return hstd::variant_get<1>(layout);
}
hstd::ext::graph::gv::GroupAttributePayload::Neato& hstd::ext::graph::gv::GroupAttributePayload::getNeato() {
  return hstd::variant_get<1>(layout);
}
bool hstd::ext::graph::gv::GroupAttributePayload::isFdp() const {
  return getKind() == Kind::Fdp;
}
hstd::ext::graph::gv::GroupAttributePayload::Fdp const& hstd::ext::graph::gv::GroupAttributePayload::getFdp() const {
  return hstd::variant_get<2>(layout);
}
hstd::ext::graph::gv::GroupAttributePayload::Fdp& hstd::ext::graph::gv::GroupAttributePayload::getFdp() {
  return hstd::variant_get<2>(layout);
}
bool hstd::ext::graph::gv::GroupAttributePayload::isSfdp() const {
  return getKind() == Kind::Sfdp;
}
hstd::ext::graph::gv::GroupAttributePayload::Sfdp const& hstd::ext::graph::gv::GroupAttributePayload::getSfdp() const {
  return hstd::variant_get<3>(layout);
}
hstd::ext::graph::gv::GroupAttributePayload::Sfdp& hstd::ext::graph::gv::GroupAttributePayload::getSfdp() {
  return hstd::variant_get<3>(layout);
}
bool hstd::ext::graph::gv::GroupAttributePayload::isCirco() const {
  return getKind() == Kind::Circo;
}
hstd::ext::graph::gv::GroupAttributePayload::Circo const& hstd::ext::graph::gv::GroupAttributePayload::getCirco() const {
  return hstd::variant_get<4>(layout);
}
hstd::ext::graph::gv::GroupAttributePayload::Circo& hstd::ext::graph::gv::GroupAttributePayload::getCirco() {
  return hstd::variant_get<4>(layout);
}
bool hstd::ext::graph::gv::GroupAttributePayload::isTwopi() const {
  return getKind() == Kind::Twopi;
}
hstd::ext::graph::gv::GroupAttributePayload::Twopi const& hstd::ext::graph::gv::GroupAttributePayload::getTwopi() const {
  return hstd::variant_get<5>(layout);
}
hstd::ext::graph::gv::GroupAttributePayload::Twopi& hstd::ext::graph::gv::GroupAttributePayload::getTwopi() {
  return hstd::variant_get<5>(layout);
}
bool hstd::ext::graph::gv::GroupAttributePayload::isOsage() const {
  return getKind() == Kind::Osage;
}
hstd::ext::graph::gv::GroupAttributePayload::Osage const& hstd::ext::graph::gv::GroupAttributePayload::getOsage() const {
  return hstd::variant_get<6>(layout);
}
hstd::ext::graph::gv::GroupAttributePayload::Osage& hstd::ext::graph::gv::GroupAttributePayload::getOsage() {
  return hstd::variant_get<6>(layout);
}
bool hstd::ext::graph::gv::GroupAttributePayload::isPatchwork() const {
  return getKind() == Kind::Patchwork;
}
hstd::ext::graph::gv::GroupAttributePayload::Patchwork const& hstd::ext::graph::gv::GroupAttributePayload::getPatchwork() const {
  return hstd::variant_get<7>(layout);
}
hstd::ext::graph::gv::GroupAttributePayload::Patchwork& hstd::ext::graph::gv::GroupAttributePayload::getPatchwork() {
  return hstd::variant_get<7>(layout);
}
hstd::ext::graph::gv::GroupAttributePayload::Kind hstd::ext::graph::gv::GroupAttributePayload::getKind(hstd::ext::graph::gv::GroupAttributePayload::Data const& __input) {
  return static_cast<hstd::ext::graph::gv::GroupAttributePayload::Kind>(__input.index());
}
hstd::ext::graph::gv::GroupAttributePayload::Kind hstd::ext::graph::gv::GroupAttributePayload::getKind() const {
  return getKind(layout);
}
char const* hstd::ext::graph::gv::GroupAttributePayload::sub_variant_get_name() const {
  return "layout";
}
hstd::ext::graph::gv::GroupAttributePayload::Data const& hstd::ext::graph::gv::GroupAttributePayload::sub_variant_get_data() const {
  return layout;
}
hstd::ext::graph::gv::GroupAttributePayload::Kind hstd::ext::graph::gv::GroupAttributePayload::sub_variant_get_kind() const {
  return getKind();
}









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
void hstd::ext::graph::gv::__unidata_register_hstd_ext_graph_gv(hstd::ext::unidata::UnidataRegistrationGuard& guard) {
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::gv::AlignedStr>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::gv::PointPayload>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::gv::NodeAttributePayload>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::gv::EdgeAttributePayload>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::gv::GroupAttributePayload::Common>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::gv::GroupAttributePayload::Dot>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::gv::GroupAttributePayload::Neato>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::gv::GroupAttributePayload::Fdp>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::gv::GroupAttributePayload::Sfdp>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::gv::GroupAttributePayload::Circo>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::gv::GroupAttributePayload::Twopi>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::gv::GroupAttributePayload::Osage>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::gv::GroupAttributePayload::Patchwork>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::graph::gv::GroupAttributePayload>(guard);
  hstd::ext::unidata::describe_enum<hstd::ext::graph::gv::TextAlign>(guard, "TextAlign");
  hstd::ext::unidata::describe_enum<hstd::ext::graph::gv::EdgeDir>(guard, "EdgeDir");
  hstd::ext::unidata::describe_enum<hstd::ext::graph::gv::Splines>(guard, "Splines");
  hstd::ext::unidata::describe_enum<hstd::ext::graph::gv::RenderFormat>(guard, "RenderFormat");
  hstd::ext::unidata::describe_enum<hstd::ext::graph::gv::Style>(guard, "Style");
  hstd::ext::unidata::describe_enum<hstd::ext::graph::gv::LayoutType>(guard, "LayoutType");
  hstd::ext::unidata::describe_enum<hstd::ext::graph::gv::NodeArrowType>(guard, "NodeArrowType");
  hstd::ext::unidata::describe_enum<hstd::ext::graph::gv::NodeArrowSize>(guard, "NodeArrowSize");
  hstd::ext::unidata::describe_enum<hstd::ext::graph::gv::NodeDir>(guard, "NodeDir");
  hstd::ext::unidata::describe_enum<hstd::ext::graph::gv::Rank>(guard, "Rank");
  hstd::ext::unidata::describe_enum<hstd::ext::graph::gv::RankDirection>(guard, "RankDirection");
  hstd::ext::unidata::describe_enum<hstd::ext::graph::gv::NodeShape>(guard, "NodeShape");
  hstd::ext::unidata::describe_enum<hstd::ext::graph::gv::GroupAttributePayload::Kind>(guard, "Kind");
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::graph::gv::AlignedStr>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::Str>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::graph::gv::PointPayload>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<double>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::graph::gv::NodeShape>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::graph::gv::NodeArrowSize>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::graph::gv::NodeDir>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::graph::gv::Style>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<bool>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::graph::gv::Splines>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::graph::gv::RankDirection>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::ext::graph::gv::Rank>>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<int>>(guard);
  hstd::ext::unidata::describe_variant<hstd::ext::graph::gv::GroupAttributePayload::Dot, hstd::ext::graph::gv::GroupAttributePayload::Neato, hstd::ext::graph::gv::GroupAttributePayload::Fdp, hstd::ext::graph::gv::GroupAttributePayload::Sfdp, hstd::ext::graph::gv::GroupAttributePayload::Circo, hstd::ext::graph::gv::GroupAttributePayload::Twopi, hstd::ext::graph::gv::GroupAttributePayload::Osage, hstd::ext::graph::gv::GroupAttributePayload::Patchwork>(guard);
  {
    using T = hstd::ext::graph::gv::AlignedStr;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::align>(factory, "align", 0);
    hstd::ext::unidata::describe_field<T, &T::text>(factory, "text", 1);
  }
  {
    using T = hstd::ext::graph::gv::PointPayload;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::x>(factory, "x", 0);
    hstd::ext::unidata::describe_field<T, &T::y>(factory, "y", 1);
  }
  {
    using T = hstd::ext::graph::gv::NodeAttributePayload;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::shape>(factory, "shape", 0);
    hstd::ext::unidata::describe_field<T, &T::arrowsize>(factory, "arrowsize", 1);
    hstd::ext::unidata::describe_field<T, &T::dir>(factory, "dir", 2);
    hstd::ext::unidata::describe_field<T, &T::style>(factory, "style", 3);
    hstd::ext::unidata::describe_field<T, &T::penwidth>(factory, "penwidth", 4);
    hstd::ext::unidata::describe_field<T, &T::color>(factory, "color", 5);
    hstd::ext::unidata::describe_field<T, &T::fillcolor>(factory, "fillcolor", 6);
    hstd::ext::unidata::describe_field<T, &T::fontcolor>(factory, "fontcolor", 7);
    hstd::ext::unidata::describe_field<T, &T::fontname>(factory, "fontname", 8);
    hstd::ext::unidata::describe_field<T, &T::fontsize>(factory, "fontsize", 9);
    hstd::ext::unidata::describe_field<T, &T::height>(factory, "height", 10);
    hstd::ext::unidata::describe_field<T, &T::label>(factory, "label", 11);
    hstd::ext::unidata::describe_field<T, &T::pos>(factory, "pos", 12);
    hstd::ext::unidata::describe_field<T, &T::URL>(factory, "URL", 13);
    hstd::ext::unidata::describe_field<T, &T::width>(factory, "width", 14);
    hstd::ext::unidata::describe_field<T, &T::xlabel>(factory, "xlabel", 15);
    hstd::ext::unidata::describe_field<T, &T::xlabelpos>(factory, "xlabelpos", 16);
    hstd::ext::unidata::describe_field<T, &T::margin>(factory, "margin", 17);
    hstd::ext::unidata::describe_field<T, &T::parent_stable_id>(factory, "parent_stable_id", 18);
  }
  {
    using T = hstd::ext::graph::gv::EdgeAttributePayload;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::constraint>(factory, "constraint", 0);
    hstd::ext::unidata::describe_field<T, &T::color>(factory, "color", 1);
    hstd::ext::unidata::describe_field<T, &T::fontcolor>(factory, "fontcolor", 2);
    hstd::ext::unidata::describe_field<T, &T::fontname>(factory, "fontname", 3);
    hstd::ext::unidata::describe_field<T, &T::fontsize>(factory, "fontsize", 4);
    hstd::ext::unidata::describe_field<T, &T::label>(factory, "label", 5);
    hstd::ext::unidata::describe_field<T, &T::lp>(factory, "lp", 6);
    hstd::ext::unidata::describe_field<T, &T::penwidth>(factory, "penwidth", 7);
    hstd::ext::unidata::describe_field<T, &T::style>(factory, "style", 8);
    hstd::ext::unidata::describe_field<T, &T::URL>(factory, "URL", 9);
    hstd::ext::unidata::describe_field<T, &T::lhead>(factory, "lhead", 10);
    hstd::ext::unidata::describe_field<T, &T::ltail>(factory, "ltail", 11);
    hstd::ext::unidata::describe_field<T, &T::dir>(factory, "dir", 12);
    hstd::ext::unidata::describe_field<T, &T::parent_stable_id>(factory, "parent_stable_id", 13);
  }
  {
    using T = hstd::ext::graph::gv::GroupAttributePayload::Common;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::URL>(factory, "URL", 0);
    hstd::ext::unidata::describe_field<T, &T::bgcolor>(factory, "bgcolor", 1);
    hstd::ext::unidata::describe_field<T, &T::defaultNodeColor>(factory, "defaultNodeColor", 2);
    hstd::ext::unidata::describe_field<T, &T::defaultEdgeColor>(factory, "defaultEdgeColor", 3);
    hstd::ext::unidata::describe_field<T, &T::fontcolor>(factory, "fontcolor", 4);
    hstd::ext::unidata::describe_field<T, &T::color>(factory, "color", 5);
    hstd::ext::unidata::describe_field<T, &T::penwidth>(factory, "penwidth", 6);
    hstd::ext::unidata::describe_field<T, &T::fillcolor>(factory, "fillcolor", 7);
    hstd::ext::unidata::describe_field<T, &T::style>(factory, "style", 8);
    hstd::ext::unidata::describe_field<T, &T::fontname>(factory, "fontname", 9);
    hstd::ext::unidata::describe_field<T, &T::fontsize>(factory, "fontsize", 10);
    hstd::ext::unidata::describe_field<T, &T::label>(factory, "label", 11);
    hstd::ext::unidata::describe_field<T, &T::labelURL>(factory, "labelURL", 12);
    hstd::ext::unidata::describe_field<T, &T::labeljust>(factory, "labeljust", 13);
    hstd::ext::unidata::describe_field<T, &T::labelloc>(factory, "labelloc", 14);
    hstd::ext::unidata::describe_field<T, &T::layersep>(factory, "layersep", 15);
    hstd::ext::unidata::describe_field<T, &T::layers>(factory, "layers", 16);
    hstd::ext::unidata::describe_field<T, &T::margin>(factory, "margin", 17);
    hstd::ext::unidata::describe_field<T, &T::pad>(factory, "pad", 18);
    hstd::ext::unidata::describe_field<T, &T::outputorder>(factory, "outputorder", 19);
    hstd::ext::unidata::describe_field<T, &T::pagedir>(factory, "pagedir", 20);
    hstd::ext::unidata::describe_field<T, &T::pageheight>(factory, "pageheight", 21);
    hstd::ext::unidata::describe_field<T, &T::pagewidth>(factory, "pagewidth", 22);
    hstd::ext::unidata::describe_field<T, &T::resolution>(factory, "resolution", 23);
    hstd::ext::unidata::describe_field<T, &T::size>(factory, "size", 24);
    hstd::ext::unidata::describe_field<T, &T::splines>(factory, "splines", 25);
    hstd::ext::unidata::describe_field<T, &T::stylesheet>(factory, "stylesheet", 26);
    hstd::ext::unidata::describe_field<T, &T::truecolor>(factory, "truecolor", 27);
    hstd::ext::unidata::describe_field<T, &T::viewport>(factory, "viewport", 28);
  }
  {
    using T = hstd::ext::graph::gv::GroupAttributePayload::Dot;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::common>(factory, "common", 0);
    hstd::ext::unidata::describe_field<T, &T::rankdir>(factory, "rankdir", 1);
    hstd::ext::unidata::describe_field<T, &T::rank>(factory, "rank", 2);
    hstd::ext::unidata::describe_field<T, &T::aspect>(factory, "aspect", 3);
    hstd::ext::unidata::describe_field<T, &T::nodesep>(factory, "nodesep", 4);
    hstd::ext::unidata::describe_field<T, &T::quantum>(factory, "quantum", 5);
    hstd::ext::unidata::describe_field<T, &T::ranksep>(factory, "ranksep", 6);
    hstd::ext::unidata::describe_field<T, &T::searchsize>(factory, "searchsize", 7);
    hstd::ext::unidata::describe_field<T, &T::compound>(factory, "compound", 8);
    hstd::ext::unidata::describe_field<T, &T::concentrate>(factory, "concentrate", 9);
  }
  {
    using T = hstd::ext::graph::gv::GroupAttributePayload::Neato;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::common>(factory, "common", 0);
    hstd::ext::unidata::describe_field<T, &T::Damping>(factory, "Damping", 1);
    hstd::ext::unidata::describe_field<T, &T::defaultdist>(factory, "defaultdist", 2);
  }
  {
    using T = hstd::ext::graph::gv::GroupAttributePayload::Fdp;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::common>(factory, "common", 0);
    hstd::ext::unidata::describe_field<T, &T::K>(factory, "K", 1);
  }
  {
    using T = hstd::ext::graph::gv::GroupAttributePayload::Sfdp;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::common>(factory, "common", 0);
    hstd::ext::unidata::describe_field<T, &T::K>(factory, "K", 1);
  }
  {
    using T = hstd::ext::graph::gv::GroupAttributePayload::Circo;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::common>(factory, "common", 0);
    hstd::ext::unidata::describe_field<T, &T::root>(factory, "root", 1);
  }
  {
    using T = hstd::ext::graph::gv::GroupAttributePayload::Twopi;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::common>(factory, "common", 0);
    hstd::ext::unidata::describe_field<T, &T::ranksep>(factory, "ranksep", 1);
    hstd::ext::unidata::describe_field<T, &T::root>(factory, "root", 2);
  }
  {
    using T = hstd::ext::graph::gv::GroupAttributePayload::Osage;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::common>(factory, "common", 0);
  }
  {
    using T = hstd::ext::graph::gv::GroupAttributePayload::Patchwork;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::common>(factory, "common", 0);
  }
  {
    using T = hstd::ext::graph::gv::GroupAttributePayload;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 0);
    hstd::ext::unidata::describe_field<T, &T::parent_stable_id>(factory, "parent_stable_id", 1);
    hstd::ext::unidata::describe_field<T, &T::layout>(factory, "layout", 2);
  }
}

/* clang-format on */
