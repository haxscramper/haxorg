// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.graph.gv */
#include <hstd_cpp_diagram_lib/graphviz/graph_graphviz_serde.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_serde.hpp>
void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::AlignedStr, hstd::ext::graph::gv::AlignedStr>::write(hstd::ext::graph::gv::proto::AlignedStr* out, hstd::ext::graph::gv::AlignedStr const& in) {
  out->set_align(static_cast<hstd::ext::graph::gv::proto::TextAlign>(in.align));
  proto_serde<std::string, hstd::Str>::write(out->mutable_text(), in.text);
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::AlignedStr, hstd::ext::graph::gv::AlignedStr>::read_fields(hstd::ext::graph::gv::proto::AlignedStr const& out, proto_write_accessor<hstd::ext::graph::gv::AlignedStr> in) {
  proto_field_reader<hstd::ext::graph::gv::proto::TextAlign, hstd::ext::graph::gv::TextAlign, true, false>::read(out.align(), in.for_field(&hstd::ext::graph::gv::AlignedStr::align), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.text(), in.for_field(&hstd::ext::graph::gv::AlignedStr::text), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::AlignedStr, hstd::ext::graph::gv::AlignedStr>::read(hstd::ext::graph::gv::proto::AlignedStr const& out, proto_write_accessor<hstd::ext::graph::gv::AlignedStr> in) {
  proto_record_reader<hstd::ext::graph::gv::proto::AlignedStr, hstd::ext::graph::gv::AlignedStr>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::PointPayload, hstd::ext::graph::gv::PointPayload>::write(hstd::ext::graph::gv::proto::PointPayload* out, hstd::ext::graph::gv::PointPayload const& in) {
  if (in.x) {
    out->set_x(*in.x);
  }
  if (in.y) {
    out->set_y(*in.y);
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::PointPayload, hstd::ext::graph::gv::PointPayload>::read_fields(hstd::ext::graph::gv::proto::PointPayload const& out, proto_write_accessor<hstd::ext::graph::gv::PointPayload> in) {
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.x(), in.for_field(&hstd::ext::graph::gv::PointPayload::x), out.has_x());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.y(), in.for_field(&hstd::ext::graph::gv::PointPayload::y), out.has_y());
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::PointPayload, hstd::ext::graph::gv::PointPayload>::read(hstd::ext::graph::gv::proto::PointPayload const& out, proto_write_accessor<hstd::ext::graph::gv::PointPayload> in) {
  proto_record_reader<hstd::ext::graph::gv::proto::PointPayload, hstd::ext::graph::gv::PointPayload>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::NodeAttributePayload, hstd::ext::graph::gv::NodeAttributePayload>::write(hstd::ext::graph::gv::proto::NodeAttributePayload* out, hstd::ext::graph::gv::NodeAttributePayload const& in) {
  if (in.getShape()) {
    out->set_shape(static_cast<hstd::ext::graph::gv::proto::NodeShape>(*in.getShape()));
  }
  if (in.getArrowsize()) {
    out->set_arrowsize(static_cast<hstd::ext::graph::gv::proto::NodeArrowSize>(*in.getArrowsize()));
  }
  if (in.getDir()) {
    out->set_dir(static_cast<hstd::ext::graph::gv::proto::NodeDir>(*in.getDir()));
  }
  if (in.getStyle()) {
    out->set_style(static_cast<hstd::ext::graph::gv::proto::Style>(*in.getStyle()));
  }
  if (in.getPenwidth()) {
    out->set_penwidth(*in.getPenwidth());
  }
  if (in.getColor()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_color(), *in.getColor());
  }
  if (in.getFillcolor()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_fillcolor(), *in.getFillcolor());
  }
  if (in.getFontcolor()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_fontcolor(), *in.getFontcolor());
  }
  if (in.getFontname()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_fontname(), *in.getFontname());
  }
  if (in.getFontsize()) {
    out->set_fontsize(*in.getFontsize());
  }
  if (in.getHeight()) {
    out->set_height(*in.getHeight());
  }
  if (in.getLabel()) {
    proto_serde<hstd::ext::graph::gv::proto::AlignedStr, hstd::ext::graph::gv::AlignedStr>::write(out->mutable_label(), *in.getLabel());
  }
  if (in.getPos()) {
    proto_serde<hstd::ext::graph::gv::proto::PointPayload, hstd::ext::graph::gv::PointPayload>::write(out->mutable_pos(), *in.getPos());
  }
  if (in.getURL()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_url(), *in.getURL());
  }
  if (in.getWidth()) {
    out->set_width(*in.getWidth());
  }
  if (in.getXlabel()) {
    proto_serde<hstd::ext::graph::gv::proto::AlignedStr, hstd::ext::graph::gv::AlignedStr>::write(out->mutable_xlabel(), *in.getXlabel());
  }
  if (in.getXlabelpos()) {
    proto_serde<hstd::ext::graph::gv::proto::PointPayload, hstd::ext::graph::gv::PointPayload>::write(out->mutable_xlabelpos(), *in.getXlabelpos());
  }
  if (in.getMargin()) {
    proto_serde<hstd::ext::graph::gv::proto::PointPayload, hstd::ext::graph::gv::PointPayload>::write(out->mutable_margin(), *in.getMargin());
  }
  proto_serde<std::string, hstd::Str>::write(out->mutable_parent_stable_id(), in.getParentStableId());
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::NodeAttributePayload, hstd::ext::graph::gv::NodeAttributePayload>::read_fields(hstd::ext::graph::gv::proto::NodeAttributePayload const& out, proto_write_accessor<hstd::ext::graph::gv::NodeAttributePayload> in) {
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::NodeShape>, hstd::Opt<hstd::ext::graph::gv::NodeShape>, false, false>::read(out.shape(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getShape, &hstd::ext::graph::gv::NodeAttributePayload::setShape), out.has_shape());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::NodeArrowSize>, hstd::Opt<hstd::ext::graph::gv::NodeArrowSize>, false, false>::read(out.arrowsize(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getArrowsize, &hstd::ext::graph::gv::NodeAttributePayload::setArrowsize), out.has_arrowsize());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::NodeDir>, hstd::Opt<hstd::ext::graph::gv::NodeDir>, false, false>::read(out.dir(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getDir, &hstd::ext::graph::gv::NodeAttributePayload::setDir), out.has_dir());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::Style>, hstd::Opt<hstd::ext::graph::gv::Style>, false, false>::read(out.style(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getStyle, &hstd::ext::graph::gv::NodeAttributePayload::setStyle), out.has_style());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.penwidth(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getPenwidth, &hstd::ext::graph::gv::NodeAttributePayload::setPenwidth), out.has_penwidth());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.color(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getColor, &hstd::ext::graph::gv::NodeAttributePayload::setColor), out.has_color());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.fillcolor(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getFillcolor, &hstd::ext::graph::gv::NodeAttributePayload::setFillcolor), out.has_fillcolor());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.fontcolor(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getFontcolor, &hstd::ext::graph::gv::NodeAttributePayload::setFontcolor), out.has_fontcolor());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.fontname(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getFontname, &hstd::ext::graph::gv::NodeAttributePayload::setFontname), out.has_fontname());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.fontsize(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getFontsize, &hstd::ext::graph::gv::NodeAttributePayload::setFontsize), out.has_fontsize());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.height(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getHeight, &hstd::ext::graph::gv::NodeAttributePayload::setHeight), out.has_height());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::AlignedStr>, hstd::Opt<hstd::ext::graph::gv::AlignedStr>, false, false>::read(out.label(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getLabel, &hstd::ext::graph::gv::NodeAttributePayload::setLabel), out.has_label());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::PointPayload>, hstd::Opt<hstd::ext::graph::gv::PointPayload>, false, false>::read(out.pos(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getPos, &hstd::ext::graph::gv::NodeAttributePayload::setPos), out.has_pos());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.url(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getURL, &hstd::ext::graph::gv::NodeAttributePayload::setURL), out.has_url());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.width(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getWidth, &hstd::ext::graph::gv::NodeAttributePayload::setWidth), out.has_width());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::AlignedStr>, hstd::Opt<hstd::ext::graph::gv::AlignedStr>, false, false>::read(out.xlabel(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getXlabel, &hstd::ext::graph::gv::NodeAttributePayload::setXlabel), out.has_xlabel());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::PointPayload>, hstd::Opt<hstd::ext::graph::gv::PointPayload>, false, false>::read(out.xlabelpos(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getXlabelpos, &hstd::ext::graph::gv::NodeAttributePayload::setXlabelpos), out.has_xlabelpos());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::PointPayload>, hstd::Opt<hstd::ext::graph::gv::PointPayload>, false, false>::read(out.margin(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getMargin, &hstd::ext::graph::gv::NodeAttributePayload::setMargin), out.has_margin());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.parent_stable_id(), in.for_property(&hstd::ext::graph::gv::NodeAttributePayload::getParentStableId, &hstd::ext::graph::gv::NodeAttributePayload::setParentStableId), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::NodeAttributePayload, hstd::ext::graph::gv::NodeAttributePayload>::read(hstd::ext::graph::gv::proto::NodeAttributePayload const& out, proto_write_accessor<hstd::ext::graph::gv::NodeAttributePayload> in) {
  proto_record_reader<hstd::ext::graph::gv::proto::NodeAttributePayload, hstd::ext::graph::gv::NodeAttributePayload>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::EdgeAttributePayload, hstd::ext::graph::gv::EdgeAttributePayload>::write(hstd::ext::graph::gv::proto::EdgeAttributePayload* out, hstd::ext::graph::gv::EdgeAttributePayload const& in) {
  if (in.getConstraint()) {
    out->set_constraint(*in.getConstraint());
  }
  if (in.getColor()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_color(), *in.getColor());
  }
  if (in.getFontcolor()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_fontcolor(), *in.getFontcolor());
  }
  if (in.getFontname()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_fontname(), *in.getFontname());
  }
  if (in.getFontsize()) {
    out->set_fontsize(*in.getFontsize());
  }
  if (in.getLabel()) {
    proto_serde<hstd::ext::graph::gv::proto::AlignedStr, hstd::ext::graph::gv::AlignedStr>::write(out->mutable_label(), *in.getLabel());
  }
  if (in.getLp()) {
    proto_serde<hstd::ext::graph::gv::proto::PointPayload, hstd::ext::graph::gv::PointPayload>::write(out->mutable_lp(), *in.getLp());
  }
  if (in.getPenwidth()) {
    out->set_penwidth(*in.getPenwidth());
  }
  if (in.getStyle()) {
    out->set_style(static_cast<hstd::ext::graph::gv::proto::Style>(*in.getStyle()));
  }
  if (in.getURL()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_url(), *in.getURL());
  }
  if (in.getLhead()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_lhead(), *in.getLhead());
  }
  if (in.getLtail()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_ltail(), *in.getLtail());
  }
  if (in.getDir()) {
    out->set_dir(static_cast<hstd::ext::graph::gv::proto::NodeDir>(*in.getDir()));
  }
  proto_serde<std::string, hstd::Str>::write(out->mutable_parent_stable_id(), in.getParentStableId());
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::EdgeAttributePayload, hstd::ext::graph::gv::EdgeAttributePayload>::read_fields(hstd::ext::graph::gv::proto::EdgeAttributePayload const& out, proto_write_accessor<hstd::ext::graph::gv::EdgeAttributePayload> in) {
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.constraint(), in.for_property(&hstd::ext::graph::gv::EdgeAttributePayload::getConstraint, &hstd::ext::graph::gv::EdgeAttributePayload::setConstraint), out.has_constraint());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.color(), in.for_property(&hstd::ext::graph::gv::EdgeAttributePayload::getColor, &hstd::ext::graph::gv::EdgeAttributePayload::setColor), out.has_color());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.fontcolor(), in.for_property(&hstd::ext::graph::gv::EdgeAttributePayload::getFontcolor, &hstd::ext::graph::gv::EdgeAttributePayload::setFontcolor), out.has_fontcolor());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.fontname(), in.for_property(&hstd::ext::graph::gv::EdgeAttributePayload::getFontname, &hstd::ext::graph::gv::EdgeAttributePayload::setFontname), out.has_fontname());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.fontsize(), in.for_property(&hstd::ext::graph::gv::EdgeAttributePayload::getFontsize, &hstd::ext::graph::gv::EdgeAttributePayload::setFontsize), out.has_fontsize());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::AlignedStr>, hstd::Opt<hstd::ext::graph::gv::AlignedStr>, false, false>::read(out.label(), in.for_property(&hstd::ext::graph::gv::EdgeAttributePayload::getLabel, &hstd::ext::graph::gv::EdgeAttributePayload::setLabel), out.has_label());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::PointPayload>, hstd::Opt<hstd::ext::graph::gv::PointPayload>, false, false>::read(out.lp(), in.for_property(&hstd::ext::graph::gv::EdgeAttributePayload::getLp, &hstd::ext::graph::gv::EdgeAttributePayload::setLp), out.has_lp());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.penwidth(), in.for_property(&hstd::ext::graph::gv::EdgeAttributePayload::getPenwidth, &hstd::ext::graph::gv::EdgeAttributePayload::setPenwidth), out.has_penwidth());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::Style>, hstd::Opt<hstd::ext::graph::gv::Style>, false, false>::read(out.style(), in.for_property(&hstd::ext::graph::gv::EdgeAttributePayload::getStyle, &hstd::ext::graph::gv::EdgeAttributePayload::setStyle), out.has_style());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.url(), in.for_property(&hstd::ext::graph::gv::EdgeAttributePayload::getURL, &hstd::ext::graph::gv::EdgeAttributePayload::setURL), out.has_url());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.lhead(), in.for_property(&hstd::ext::graph::gv::EdgeAttributePayload::getLhead, &hstd::ext::graph::gv::EdgeAttributePayload::setLhead), out.has_lhead());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.ltail(), in.for_property(&hstd::ext::graph::gv::EdgeAttributePayload::getLtail, &hstd::ext::graph::gv::EdgeAttributePayload::setLtail), out.has_ltail());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::NodeDir>, hstd::Opt<hstd::ext::graph::gv::NodeDir>, false, false>::read(out.dir(), in.for_property(&hstd::ext::graph::gv::EdgeAttributePayload::getDir, &hstd::ext::graph::gv::EdgeAttributePayload::setDir), out.has_dir());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.parent_stable_id(), in.for_property(&hstd::ext::graph::gv::EdgeAttributePayload::getParentStableId, &hstd::ext::graph::gv::EdgeAttributePayload::setParentStableId), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::EdgeAttributePayload, hstd::ext::graph::gv::EdgeAttributePayload>::read(hstd::ext::graph::gv::proto::EdgeAttributePayload const& out, proto_write_accessor<hstd::ext::graph::gv::EdgeAttributePayload> in) {
  proto_record_reader<hstd::ext::graph::gv::proto::EdgeAttributePayload, hstd::ext::graph::gv::EdgeAttributePayload>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Common, hstd::ext::graph::gv::GroupAttributePayload::Common>::write(hstd::ext::graph::gv::proto::GroupAttributePayload::Common* out, hstd::ext::graph::gv::GroupAttributePayload::Common const& in) {
  if (in.getURL()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_url(), *in.getURL());
  }
  if (in.getBgcolor()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_bgcolor(), *in.getBgcolor());
  }
  if (in.getDefaultNodeColor()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_defaultnodecolor(), *in.getDefaultNodeColor());
  }
  if (in.getDefaultEdgeColor()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_defaultedgecolor(), *in.getDefaultEdgeColor());
  }
  if (in.getFontcolor()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_fontcolor(), *in.getFontcolor());
  }
  if (in.getColor()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_color(), *in.getColor());
  }
  if (in.getPenwidth()) {
    out->set_penwidth(*in.getPenwidth());
  }
  if (in.getFillcolor()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_fillcolor(), *in.getFillcolor());
  }
  if (in.getStyle()) {
    out->set_style(static_cast<hstd::ext::graph::gv::proto::Style>(*in.getStyle()));
  }
  if (in.getFontname()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_fontname(), *in.getFontname());
  }
  if (in.getFontsize()) {
    out->set_fontsize(*in.getFontsize());
  }
  if (in.getLabel()) {
    proto_serde<hstd::ext::graph::gv::proto::AlignedStr, hstd::ext::graph::gv::AlignedStr>::write(out->mutable_label(), *in.getLabel());
  }
  if (in.getLabelURL()) {
    proto_serde<hstd::ext::graph::gv::proto::AlignedStr, hstd::ext::graph::gv::AlignedStr>::write(out->mutable_labelurl(), *in.getLabelURL());
  }
  if (in.getLabeljust()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_labeljust(), *in.getLabeljust());
  }
  if (in.getLabelloc()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_labelloc(), *in.getLabelloc());
  }
  if (in.getLayersep()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_layersep(), *in.getLayersep());
  }
  if (in.getLayers()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_layers(), *in.getLayers());
  }
  if (in.getMargin()) {
    proto_serde<hstd::ext::graph::gv::proto::PointPayload, hstd::ext::graph::gv::PointPayload>::write(out->mutable_margin(), *in.getMargin());
  }
  if (in.getPad()) {
    proto_serde<hstd::ext::graph::gv::proto::PointPayload, hstd::ext::graph::gv::PointPayload>::write(out->mutable_pad(), *in.getPad());
  }
  if (in.getOutputorder()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_outputorder(), *in.getOutputorder());
  }
  if (in.getPagedir()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_pagedir(), *in.getPagedir());
  }
  if (in.getPageheight()) {
    out->set_pageheight(*in.getPageheight());
  }
  if (in.getPagewidth()) {
    out->set_pagewidth(*in.getPagewidth());
  }
  if (in.getResolution()) {
    out->set_resolution(*in.getResolution());
  }
  if (in.getSize()) {
    proto_serde<hstd::ext::graph::gv::proto::PointPayload, hstd::ext::graph::gv::PointPayload>::write(out->mutable_size(), *in.getSize());
  }
  if (in.getSplines()) {
    out->set_splines(static_cast<hstd::ext::graph::gv::proto::Splines>(*in.getSplines()));
  }
  if (in.getStylesheet()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_stylesheet(), *in.getStylesheet());
  }
  if (in.getTruecolor()) {
    out->set_truecolor(*in.getTruecolor());
  }
  if (in.getViewport()) {
    proto_serde<hstd::ext::graph::gv::proto::PointPayload, hstd::ext::graph::gv::PointPayload>::write(out->mutable_viewport(), *in.getViewport());
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Common, hstd::ext::graph::gv::GroupAttributePayload::Common>::read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Common const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Common> in) {
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.url(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getURL, &hstd::ext::graph::gv::GroupAttributePayload::Common::setURL), out.has_url());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.bgcolor(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getBgcolor, &hstd::ext::graph::gv::GroupAttributePayload::Common::setBgcolor), out.has_bgcolor());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.defaultnodecolor(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getDefaultNodeColor, &hstd::ext::graph::gv::GroupAttributePayload::Common::setDefaultNodeColor), out.has_defaultnodecolor());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.defaultedgecolor(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getDefaultEdgeColor, &hstd::ext::graph::gv::GroupAttributePayload::Common::setDefaultEdgeColor), out.has_defaultedgecolor());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.fontcolor(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getFontcolor, &hstd::ext::graph::gv::GroupAttributePayload::Common::setFontcolor), out.has_fontcolor());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.color(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getColor, &hstd::ext::graph::gv::GroupAttributePayload::Common::setColor), out.has_color());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.penwidth(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getPenwidth, &hstd::ext::graph::gv::GroupAttributePayload::Common::setPenwidth), out.has_penwidth());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.fillcolor(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getFillcolor, &hstd::ext::graph::gv::GroupAttributePayload::Common::setFillcolor), out.has_fillcolor());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::Style>, hstd::Opt<hstd::ext::graph::gv::Style>, false, false>::read(out.style(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getStyle, &hstd::ext::graph::gv::GroupAttributePayload::Common::setStyle), out.has_style());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.fontname(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getFontname, &hstd::ext::graph::gv::GroupAttributePayload::Common::setFontname), out.has_fontname());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.fontsize(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getFontsize, &hstd::ext::graph::gv::GroupAttributePayload::Common::setFontsize), out.has_fontsize());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::AlignedStr>, hstd::Opt<hstd::ext::graph::gv::AlignedStr>, false, false>::read(out.label(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getLabel, &hstd::ext::graph::gv::GroupAttributePayload::Common::setLabel), out.has_label());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::AlignedStr>, hstd::Opt<hstd::ext::graph::gv::AlignedStr>, false, false>::read(out.labelurl(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getLabelURL, &hstd::ext::graph::gv::GroupAttributePayload::Common::setLabelURL), out.has_labelurl());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.labeljust(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getLabeljust, &hstd::ext::graph::gv::GroupAttributePayload::Common::setLabeljust), out.has_labeljust());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.labelloc(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getLabelloc, &hstd::ext::graph::gv::GroupAttributePayload::Common::setLabelloc), out.has_labelloc());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.layersep(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getLayersep, &hstd::ext::graph::gv::GroupAttributePayload::Common::setLayersep), out.has_layersep());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.layers(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getLayers, &hstd::ext::graph::gv::GroupAttributePayload::Common::setLayers), out.has_layers());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::PointPayload>, hstd::Opt<hstd::ext::graph::gv::PointPayload>, false, false>::read(out.margin(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getMargin, &hstd::ext::graph::gv::GroupAttributePayload::Common::setMargin), out.has_margin());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::PointPayload>, hstd::Opt<hstd::ext::graph::gv::PointPayload>, false, false>::read(out.pad(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getPad, &hstd::ext::graph::gv::GroupAttributePayload::Common::setPad), out.has_pad());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.outputorder(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getOutputorder, &hstd::ext::graph::gv::GroupAttributePayload::Common::setOutputorder), out.has_outputorder());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.pagedir(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getPagedir, &hstd::ext::graph::gv::GroupAttributePayload::Common::setPagedir), out.has_pagedir());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.pageheight(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getPageheight, &hstd::ext::graph::gv::GroupAttributePayload::Common::setPageheight), out.has_pageheight());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.pagewidth(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getPagewidth, &hstd::ext::graph::gv::GroupAttributePayload::Common::setPagewidth), out.has_pagewidth());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.resolution(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getResolution, &hstd::ext::graph::gv::GroupAttributePayload::Common::setResolution), out.has_resolution());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::PointPayload>, hstd::Opt<hstd::ext::graph::gv::PointPayload>, false, false>::read(out.size(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getSize, &hstd::ext::graph::gv::GroupAttributePayload::Common::setSize), out.has_size());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::Splines>, hstd::Opt<hstd::ext::graph::gv::Splines>, false, false>::read(out.splines(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getSplines, &hstd::ext::graph::gv::GroupAttributePayload::Common::setSplines), out.has_splines());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.stylesheet(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getStylesheet, &hstd::ext::graph::gv::GroupAttributePayload::Common::setStylesheet), out.has_stylesheet());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.truecolor(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getTruecolor, &hstd::ext::graph::gv::GroupAttributePayload::Common::setTruecolor), out.has_truecolor());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::PointPayload>, hstd::Opt<hstd::ext::graph::gv::PointPayload>, false, false>::read(out.viewport(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Common::getViewport, &hstd::ext::graph::gv::GroupAttributePayload::Common::setViewport), out.has_viewport());
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Common, hstd::ext::graph::gv::GroupAttributePayload::Common>::read(hstd::ext::graph::gv::proto::GroupAttributePayload::Common const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Common> in) {
  proto_record_reader<hstd::ext::graph::gv::proto::GroupAttributePayload::Common, hstd::ext::graph::gv::GroupAttributePayload::Common>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Dot, hstd::ext::graph::gv::GroupAttributePayload::Dot>::write(hstd::ext::graph::gv::proto::GroupAttributePayload::Dot* out, hstd::ext::graph::gv::GroupAttributePayload::Dot const& in) {
  if (in.getCommon()) {
    proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Common, hstd::ext::graph::gv::GroupAttributePayload::Common>::write(out->mutable_common(), *in.getCommon());
  }
  if (in.getRankdir()) {
    out->set_rankdir(static_cast<hstd::ext::graph::gv::proto::RankDirection>(*in.getRankdir()));
  }
  if (in.getRank()) {
    out->set_rank(static_cast<hstd::ext::graph::gv::proto::Rank>(*in.getRank()));
  }
  if (in.getAspect()) {
    out->set_aspect(*in.getAspect());
  }
  if (in.getNodesep()) {
    out->set_nodesep(*in.getNodesep());
  }
  if (in.getQuantum()) {
    out->set_quantum(*in.getQuantum());
  }
  if (in.getRanksep()) {
    out->set_ranksep(*in.getRanksep());
  }
  if (in.getSearchsize()) {
    out->set_searchsize(*in.getSearchsize());
  }
  if (in.getCompound()) {
    out->set_compound(*in.getCompound());
  }
  if (in.getConcentrate()) {
    out->set_concentrate(*in.getConcentrate());
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Dot, hstd::ext::graph::gv::GroupAttributePayload::Dot>::read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Dot const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Dot> in) {
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::GroupAttributePayload::Common>, hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common>, false, false>::read(out.common(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Dot::getCommon, &hstd::ext::graph::gv::GroupAttributePayload::Dot::setCommon), out.has_common());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::RankDirection>, hstd::Opt<hstd::ext::graph::gv::RankDirection>, false, false>::read(out.rankdir(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Dot::getRankdir, &hstd::ext::graph::gv::GroupAttributePayload::Dot::setRankdir), out.has_rankdir());
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::Rank>, hstd::Opt<hstd::ext::graph::gv::Rank>, false, false>::read(out.rank(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Dot::getRank, &hstd::ext::graph::gv::GroupAttributePayload::Dot::setRank), out.has_rank());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.aspect(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Dot::getAspect, &hstd::ext::graph::gv::GroupAttributePayload::Dot::setAspect), out.has_aspect());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.nodesep(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Dot::getNodesep, &hstd::ext::graph::gv::GroupAttributePayload::Dot::setNodesep), out.has_nodesep());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.quantum(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Dot::getQuantum, &hstd::ext::graph::gv::GroupAttributePayload::Dot::setQuantum), out.has_quantum());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.ranksep(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Dot::getRanksep, &hstd::ext::graph::gv::GroupAttributePayload::Dot::setRanksep), out.has_ranksep());
  proto_field_reader<::int32_t, hstd::Opt<int>, false, false>::read(out.searchsize(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Dot::getSearchsize, &hstd::ext::graph::gv::GroupAttributePayload::Dot::setSearchsize), out.has_searchsize());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.compound(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Dot::getCompound, &hstd::ext::graph::gv::GroupAttributePayload::Dot::setCompound), out.has_compound());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.concentrate(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Dot::getConcentrate, &hstd::ext::graph::gv::GroupAttributePayload::Dot::setConcentrate), out.has_concentrate());
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Dot, hstd::ext::graph::gv::GroupAttributePayload::Dot>::read(hstd::ext::graph::gv::proto::GroupAttributePayload::Dot const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Dot> in) {
  proto_record_reader<hstd::ext::graph::gv::proto::GroupAttributePayload::Dot, hstd::ext::graph::gv::GroupAttributePayload::Dot>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Neato, hstd::ext::graph::gv::GroupAttributePayload::Neato>::write(hstd::ext::graph::gv::proto::GroupAttributePayload::Neato* out, hstd::ext::graph::gv::GroupAttributePayload::Neato const& in) {
  if (in.getCommon()) {
    proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Common, hstd::ext::graph::gv::GroupAttributePayload::Common>::write(out->mutable_common(), *in.getCommon());
  }
  if (in.getDamping()) {
    out->set_damping(*in.getDamping());
  }
  if (in.getDefaultdist()) {
    out->set_defaultdist(*in.getDefaultdist());
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Neato, hstd::ext::graph::gv::GroupAttributePayload::Neato>::read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Neato const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Neato> in) {
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::GroupAttributePayload::Common>, hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common>, false, false>::read(out.common(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Neato::getCommon, &hstd::ext::graph::gv::GroupAttributePayload::Neato::setCommon), out.has_common());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.damping(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Neato::getDamping, &hstd::ext::graph::gv::GroupAttributePayload::Neato::setDamping), out.has_damping());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.defaultdist(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Neato::getDefaultdist, &hstd::ext::graph::gv::GroupAttributePayload::Neato::setDefaultdist), out.has_defaultdist());
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Neato, hstd::ext::graph::gv::GroupAttributePayload::Neato>::read(hstd::ext::graph::gv::proto::GroupAttributePayload::Neato const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Neato> in) {
  proto_record_reader<hstd::ext::graph::gv::proto::GroupAttributePayload::Neato, hstd::ext::graph::gv::GroupAttributePayload::Neato>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Fdp, hstd::ext::graph::gv::GroupAttributePayload::Fdp>::write(hstd::ext::graph::gv::proto::GroupAttributePayload::Fdp* out, hstd::ext::graph::gv::GroupAttributePayload::Fdp const& in) {
  if (in.getCommon()) {
    proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Common, hstd::ext::graph::gv::GroupAttributePayload::Common>::write(out->mutable_common(), *in.getCommon());
  }
  if (in.getK()) {
    out->set_k(*in.getK());
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Fdp, hstd::ext::graph::gv::GroupAttributePayload::Fdp>::read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Fdp const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Fdp> in) {
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::GroupAttributePayload::Common>, hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common>, false, false>::read(out.common(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Fdp::getCommon, &hstd::ext::graph::gv::GroupAttributePayload::Fdp::setCommon), out.has_common());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.k(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Fdp::getK, &hstd::ext::graph::gv::GroupAttributePayload::Fdp::setK), out.has_k());
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Fdp, hstd::ext::graph::gv::GroupAttributePayload::Fdp>::read(hstd::ext::graph::gv::proto::GroupAttributePayload::Fdp const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Fdp> in) {
  proto_record_reader<hstd::ext::graph::gv::proto::GroupAttributePayload::Fdp, hstd::ext::graph::gv::GroupAttributePayload::Fdp>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Sfdp, hstd::ext::graph::gv::GroupAttributePayload::Sfdp>::write(hstd::ext::graph::gv::proto::GroupAttributePayload::Sfdp* out, hstd::ext::graph::gv::GroupAttributePayload::Sfdp const& in) {
  if (in.getCommon()) {
    proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Common, hstd::ext::graph::gv::GroupAttributePayload::Common>::write(out->mutable_common(), *in.getCommon());
  }
  if (in.getK()) {
    out->set_k(*in.getK());
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Sfdp, hstd::ext::graph::gv::GroupAttributePayload::Sfdp>::read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Sfdp const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Sfdp> in) {
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::GroupAttributePayload::Common>, hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common>, false, false>::read(out.common(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Sfdp::getCommon, &hstd::ext::graph::gv::GroupAttributePayload::Sfdp::setCommon), out.has_common());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.k(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Sfdp::getK, &hstd::ext::graph::gv::GroupAttributePayload::Sfdp::setK), out.has_k());
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Sfdp, hstd::ext::graph::gv::GroupAttributePayload::Sfdp>::read(hstd::ext::graph::gv::proto::GroupAttributePayload::Sfdp const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Sfdp> in) {
  proto_record_reader<hstd::ext::graph::gv::proto::GroupAttributePayload::Sfdp, hstd::ext::graph::gv::GroupAttributePayload::Sfdp>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Circo, hstd::ext::graph::gv::GroupAttributePayload::Circo>::write(hstd::ext::graph::gv::proto::GroupAttributePayload::Circo* out, hstd::ext::graph::gv::GroupAttributePayload::Circo const& in) {
  if (in.getCommon()) {
    proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Common, hstd::ext::graph::gv::GroupAttributePayload::Common>::write(out->mutable_common(), *in.getCommon());
  }
  if (in.getRoot()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_root(), *in.getRoot());
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Circo, hstd::ext::graph::gv::GroupAttributePayload::Circo>::read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Circo const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Circo> in) {
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::GroupAttributePayload::Common>, hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common>, false, false>::read(out.common(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Circo::getCommon, &hstd::ext::graph::gv::GroupAttributePayload::Circo::setCommon), out.has_common());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.root(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Circo::getRoot, &hstd::ext::graph::gv::GroupAttributePayload::Circo::setRoot), out.has_root());
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Circo, hstd::ext::graph::gv::GroupAttributePayload::Circo>::read(hstd::ext::graph::gv::proto::GroupAttributePayload::Circo const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Circo> in) {
  proto_record_reader<hstd::ext::graph::gv::proto::GroupAttributePayload::Circo, hstd::ext::graph::gv::GroupAttributePayload::Circo>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Twopi, hstd::ext::graph::gv::GroupAttributePayload::Twopi>::write(hstd::ext::graph::gv::proto::GroupAttributePayload::Twopi* out, hstd::ext::graph::gv::GroupAttributePayload::Twopi const& in) {
  if (in.getCommon()) {
    proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Common, hstd::ext::graph::gv::GroupAttributePayload::Common>::write(out->mutable_common(), *in.getCommon());
  }
  if (in.getRanksep()) {
    out->set_ranksep(*in.getRanksep());
  }
  if (in.getRoot()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_root(), *in.getRoot());
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Twopi, hstd::ext::graph::gv::GroupAttributePayload::Twopi>::read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Twopi const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Twopi> in) {
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::GroupAttributePayload::Common>, hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common>, false, false>::read(out.common(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Twopi::getCommon, &hstd::ext::graph::gv::GroupAttributePayload::Twopi::setCommon), out.has_common());
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.ranksep(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Twopi::getRanksep, &hstd::ext::graph::gv::GroupAttributePayload::Twopi::setRanksep), out.has_ranksep());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.root(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Twopi::getRoot, &hstd::ext::graph::gv::GroupAttributePayload::Twopi::setRoot), out.has_root());
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Twopi, hstd::ext::graph::gv::GroupAttributePayload::Twopi>::read(hstd::ext::graph::gv::proto::GroupAttributePayload::Twopi const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Twopi> in) {
  proto_record_reader<hstd::ext::graph::gv::proto::GroupAttributePayload::Twopi, hstd::ext::graph::gv::GroupAttributePayload::Twopi>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Osage, hstd::ext::graph::gv::GroupAttributePayload::Osage>::write(hstd::ext::graph::gv::proto::GroupAttributePayload::Osage* out, hstd::ext::graph::gv::GroupAttributePayload::Osage const& in) {
  if (in.getCommon()) {
    proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Common, hstd::ext::graph::gv::GroupAttributePayload::Common>::write(out->mutable_common(), *in.getCommon());
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Osage, hstd::ext::graph::gv::GroupAttributePayload::Osage>::read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Osage const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Osage> in) {
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::GroupAttributePayload::Common>, hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common>, false, false>::read(out.common(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Osage::getCommon, &hstd::ext::graph::gv::GroupAttributePayload::Osage::setCommon), out.has_common());
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Osage, hstd::ext::graph::gv::GroupAttributePayload::Osage>::read(hstd::ext::graph::gv::proto::GroupAttributePayload::Osage const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Osage> in) {
  proto_record_reader<hstd::ext::graph::gv::proto::GroupAttributePayload::Osage, hstd::ext::graph::gv::GroupAttributePayload::Osage>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Patchwork, hstd::ext::graph::gv::GroupAttributePayload::Patchwork>::write(hstd::ext::graph::gv::proto::GroupAttributePayload::Patchwork* out, hstd::ext::graph::gv::GroupAttributePayload::Patchwork const& in) {
  if (in.getCommon()) {
    proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Common, hstd::ext::graph::gv::GroupAttributePayload::Common>::write(out->mutable_common(), *in.getCommon());
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Patchwork, hstd::ext::graph::gv::GroupAttributePayload::Patchwork>::read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Patchwork const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Patchwork> in) {
  proto_field_reader<hstd::Opt<hstd::ext::graph::gv::proto::GroupAttributePayload::Common>, hstd::Opt<hstd::ext::graph::gv::GroupAttributePayload::Common>, false, false>::read(out.common(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::Patchwork::getCommon, &hstd::ext::graph::gv::GroupAttributePayload::Patchwork::setCommon), out.has_common());
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Patchwork, hstd::ext::graph::gv::GroupAttributePayload::Patchwork>::read(hstd::ext::graph::gv::proto::GroupAttributePayload::Patchwork const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Patchwork> in) {
  proto_record_reader<hstd::ext::graph::gv::proto::GroupAttributePayload::Patchwork, hstd::ext::graph::gv::GroupAttributePayload::Patchwork>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload, hstd::ext::graph::gv::GroupAttributePayload>::write(hstd::ext::graph::gv::proto::GroupAttributePayload* out, hstd::ext::graph::gv::GroupAttributePayload const& in) {
  proto_serde<hstd::ext::graph::layout::proto::IGroupVisualAttributePayload, hstd::ext::graph::layout::IGroupVisualAttributePayload>::write(out->mutable_base(), in.getBase());
  if (in.getParentStableId()) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_parent_stable_id(), *in.getParentStableId());
  }
  switch (in.layout.index()) {
    case 0:
      proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Dot, hstd::ext::graph::gv::GroupAttributePayload::Dot>::write(out->mutable_layout()->mutable_dot(), std::get<0>(in.layout));
      break;
    case 1:
      proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Neato, hstd::ext::graph::gv::GroupAttributePayload::Neato>::write(out->mutable_layout()->mutable_neato(), std::get<1>(in.layout));
      break;
    case 2:
      proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Fdp, hstd::ext::graph::gv::GroupAttributePayload::Fdp>::write(out->mutable_layout()->mutable_fdp(), std::get<2>(in.layout));
      break;
    case 3:
      proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Sfdp, hstd::ext::graph::gv::GroupAttributePayload::Sfdp>::write(out->mutable_layout()->mutable_sfdp(), std::get<3>(in.layout));
      break;
    case 4:
      proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Circo, hstd::ext::graph::gv::GroupAttributePayload::Circo>::write(out->mutable_layout()->mutable_circo(), std::get<4>(in.layout));
      break;
    case 5:
      proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Twopi, hstd::ext::graph::gv::GroupAttributePayload::Twopi>::write(out->mutable_layout()->mutable_twopi(), std::get<5>(in.layout));
      break;
    case 6:
      proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Osage, hstd::ext::graph::gv::GroupAttributePayload::Osage>::write(out->mutable_layout()->mutable_osage(), std::get<6>(in.layout));
      break;
    case 7:
      proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Patchwork, hstd::ext::graph::gv::GroupAttributePayload::Patchwork>::write(out->mutable_layout()->mutable_patchwork(), std::get<7>(in.layout));
      break;
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload, hstd::ext::graph::gv::GroupAttributePayload>::read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload> in) {
  proto_field_reader<hstd::ext::graph::layout::proto::IGroupVisualAttributePayload, hstd::ext::graph::layout::IGroupVisualAttributePayload, false, false>::read(out.base(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::getBase, &hstd::ext::graph::gv::GroupAttributePayload::setBase), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.parent_stable_id(), in.for_property(&hstd::ext::graph::gv::GroupAttributePayload::getParentStableId, &hstd::ext::graph::gv::GroupAttributePayload::setParentStableId), out.has_parent_stable_id());
  switch (out.layout().kind_case()) {
    case hstd::ext::graph::gv::proto::GroupAttributePayload::Data::kDot:
      proto_field_reader<hstd::ext::graph::gv::proto::GroupAttributePayload::Dot, hstd::ext::graph::gv::GroupAttributePayload::Dot, false, true>::read(out.layout().dot(), in.for_field(&hstd::ext::graph::gv::GroupAttributePayload::layout).template for_alternative<0>(), true);
      break;
    case hstd::ext::graph::gv::proto::GroupAttributePayload::Data::kNeato:
      proto_field_reader<hstd::ext::graph::gv::proto::GroupAttributePayload::Neato, hstd::ext::graph::gv::GroupAttributePayload::Neato, false, true>::read(out.layout().neato(), in.for_field(&hstd::ext::graph::gv::GroupAttributePayload::layout).template for_alternative<1>(), true);
      break;
    case hstd::ext::graph::gv::proto::GroupAttributePayload::Data::kFdp:
      proto_field_reader<hstd::ext::graph::gv::proto::GroupAttributePayload::Fdp, hstd::ext::graph::gv::GroupAttributePayload::Fdp, false, true>::read(out.layout().fdp(), in.for_field(&hstd::ext::graph::gv::GroupAttributePayload::layout).template for_alternative<2>(), true);
      break;
    case hstd::ext::graph::gv::proto::GroupAttributePayload::Data::kSfdp:
      proto_field_reader<hstd::ext::graph::gv::proto::GroupAttributePayload::Sfdp, hstd::ext::graph::gv::GroupAttributePayload::Sfdp, false, true>::read(out.layout().sfdp(), in.for_field(&hstd::ext::graph::gv::GroupAttributePayload::layout).template for_alternative<3>(), true);
      break;
    case hstd::ext::graph::gv::proto::GroupAttributePayload::Data::kCirco:
      proto_field_reader<hstd::ext::graph::gv::proto::GroupAttributePayload::Circo, hstd::ext::graph::gv::GroupAttributePayload::Circo, false, true>::read(out.layout().circo(), in.for_field(&hstd::ext::graph::gv::GroupAttributePayload::layout).template for_alternative<4>(), true);
      break;
    case hstd::ext::graph::gv::proto::GroupAttributePayload::Data::kTwopi:
      proto_field_reader<hstd::ext::graph::gv::proto::GroupAttributePayload::Twopi, hstd::ext::graph::gv::GroupAttributePayload::Twopi, false, true>::read(out.layout().twopi(), in.for_field(&hstd::ext::graph::gv::GroupAttributePayload::layout).template for_alternative<5>(), true);
      break;
    case hstd::ext::graph::gv::proto::GroupAttributePayload::Data::kOsage:
      proto_field_reader<hstd::ext::graph::gv::proto::GroupAttributePayload::Osage, hstd::ext::graph::gv::GroupAttributePayload::Osage, false, true>::read(out.layout().osage(), in.for_field(&hstd::ext::graph::gv::GroupAttributePayload::layout).template for_alternative<6>(), true);
      break;
    case hstd::ext::graph::gv::proto::GroupAttributePayload::Data::kPatchwork:
      proto_field_reader<hstd::ext::graph::gv::proto::GroupAttributePayload::Patchwork, hstd::ext::graph::gv::GroupAttributePayload::Patchwork, false, true>::read(out.layout().patchwork(), in.for_field(&hstd::ext::graph::gv::GroupAttributePayload::layout).template for_alternative<7>(), true);
      break;
    case hstd::ext::graph::gv::proto::GroupAttributePayload::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload, hstd::ext::graph::gv::GroupAttributePayload>::read(hstd::ext::graph::gv::proto::GroupAttributePayload const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload> in) {
  proto_record_reader<hstd::ext::graph::gv::proto::GroupAttributePayload, hstd::ext::graph::gv::GroupAttributePayload>::read(out, in, &read_fields);
}

/* clang-format on */
