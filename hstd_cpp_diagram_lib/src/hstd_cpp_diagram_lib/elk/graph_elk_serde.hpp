// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.graph.elk */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_diagram_lib/elk/graph_elk_types.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_types.hpp>
#include <hstd_cpp_diagram_lib/graph_elk.pb.h>
DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::PortPropertiesBase, hstd::ext::graph::elk::PortPropertiesBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::PortPropertiesBase, hstd::ext::graph::elk::PortPropertiesBase> {
  static void write(hstd::ext::graph::elk::proto::PortPropertiesBase* out, hstd::ext::graph::elk::PortPropertiesBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::PortPropertiesBase const& out, proto_write_accessor<hstd::ext::graph::elk::PortPropertiesBase> in);
  static void read(hstd::ext::graph::elk::proto::PortPropertiesBase const& out, proto_write_accessor<hstd::ext::graph::elk::PortPropertiesBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::NodePropertiesBase, hstd::ext::graph::elk::NodePropertiesBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::NodePropertiesBase, hstd::ext::graph::elk::NodePropertiesBase> {
  static void write(hstd::ext::graph::elk::proto::NodePropertiesBase* out, hstd::ext::graph::elk::NodePropertiesBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::NodePropertiesBase const& out, proto_write_accessor<hstd::ext::graph::elk::NodePropertiesBase> in);
  static void read(hstd::ext::graph::elk::proto::NodePropertiesBase const& out, proto_write_accessor<hstd::ext::graph::elk::NodePropertiesBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::OptionsBase, hstd::ext::graph::elk::OptionsBase> {
  static void write(hstd::ext::graph::elk::proto::OptionsBase* out, hstd::ext::graph::elk::OptionsBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::OptionsBase const& out, proto_write_accessor<hstd::ext::graph::elk::OptionsBase> in);
  static void read(hstd::ext::graph::elk::proto::OptionsBase const& out, proto_write_accessor<hstd::ext::graph::elk::OptionsBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::LabelBase, hstd::ext::graph::elk::LabelBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::LabelBase, hstd::ext::graph::elk::LabelBase> {
  static void write(hstd::ext::graph::elk::proto::LabelBase* out, hstd::ext::graph::elk::LabelBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::LabelBase const& out, proto_write_accessor<hstd::ext::graph::elk::LabelBase> in);
  static void read(hstd::ext::graph::elk::proto::LabelBase const& out, proto_write_accessor<hstd::ext::graph::elk::LabelBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::ElkPortDataBase, hstd::ext::graph::elk::ElkPortDataBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkPortDataBase, hstd::ext::graph::elk::ElkPortDataBase> {
  static void write(hstd::ext::graph::elk::proto::ElkPortDataBase* out, hstd::ext::graph::elk::ElkPortDataBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::ElkPortDataBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkPortDataBase> in);
  static void read(hstd::ext::graph::elk::proto::ElkPortDataBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkPortDataBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::EdgeSectionBase, hstd::ext::graph::elk::EdgeSectionBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::EdgeSectionBase, hstd::ext::graph::elk::EdgeSectionBase> {
  static void write(hstd::ext::graph::elk::proto::EdgeSectionBase* out, hstd::ext::graph::elk::EdgeSectionBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::EdgeSectionBase const& out, proto_write_accessor<hstd::ext::graph::elk::EdgeSectionBase> in);
  static void read(hstd::ext::graph::elk::proto::EdgeSectionBase const& out, proto_write_accessor<hstd::ext::graph::elk::EdgeSectionBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::ElkEdgeDataBase, hstd::ext::graph::elk::ElkEdgeDataBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkEdgeDataBase, hstd::ext::graph::elk::ElkEdgeDataBase> {
  static void write(hstd::ext::graph::elk::proto::ElkEdgeDataBase* out, hstd::ext::graph::elk::ElkEdgeDataBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::ElkEdgeDataBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkEdgeDataBase> in);
  static void read(hstd::ext::graph::elk::proto::ElkEdgeDataBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkEdgeDataBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::NodeElkLayoutDataBase, hstd::ext::graph::elk::NodeElkLayoutDataBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::NodeElkLayoutDataBase, hstd::ext::graph::elk::NodeElkLayoutDataBase> {
  static void write(hstd::ext::graph::elk::proto::NodeElkLayoutDataBase* out, hstd::ext::graph::elk::NodeElkLayoutDataBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::NodeElkLayoutDataBase const& out, proto_write_accessor<hstd::ext::graph::elk::NodeElkLayoutDataBase> in);
  static void read(hstd::ext::graph::elk::proto::NodeElkLayoutDataBase const& out, proto_write_accessor<hstd::ext::graph::elk::NodeElkLayoutDataBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::GraphElkLayoutDataBase, hstd::ext::graph::elk::GraphElkLayoutDataBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::GraphElkLayoutDataBase, hstd::ext::graph::elk::GraphElkLayoutDataBase> {
  static void write(hstd::ext::graph::elk::proto::GraphElkLayoutDataBase* out, hstd::ext::graph::elk::GraphElkLayoutDataBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::GraphElkLayoutDataBase const& out, proto_write_accessor<hstd::ext::graph::elk::GraphElkLayoutDataBase> in);
  static void read(hstd::ext::graph::elk::proto::GraphElkLayoutDataBase const& out, proto_write_accessor<hstd::ext::graph::elk::GraphElkLayoutDataBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::ElkLayoutAlgorithmPayloadBase, hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkLayoutAlgorithmPayloadBase, hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase> {
  static void write(hstd::ext::graph::elk::proto::ElkLayoutAlgorithmPayloadBase* out, hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::ElkLayoutAlgorithmPayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase> in);
  static void read(hstd::ext::graph::elk::proto::ElkLayoutAlgorithmPayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkLayoutAlgorithmPayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::ElkPortVisualAttributePayloadBase, hstd::ext::graph::elk::ElkPortVisualAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkPortVisualAttributePayloadBase, hstd::ext::graph::elk::ElkPortVisualAttributePayloadBase> {
  static void write(hstd::ext::graph::elk::proto::ElkPortVisualAttributePayloadBase* out, hstd::ext::graph::elk::ElkPortVisualAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::ElkPortVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkPortVisualAttributePayloadBase> in);
  static void read(hstd::ext::graph::elk::proto::ElkPortVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkPortVisualAttributePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::ElkPortLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkPortLayoutAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkPortLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkPortLayoutAttributePayloadBase> {
  static void write(hstd::ext::graph::elk::proto::ElkPortLayoutAttributePayloadBase* out, hstd::ext::graph::elk::ElkPortLayoutAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::ElkPortLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkPortLayoutAttributePayloadBase> in);
  static void read(hstd::ext::graph::elk::proto::ElkPortLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkPortLayoutAttributePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::ElkEdgeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkEdgeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase> {
  static void write(hstd::ext::graph::elk::proto::ElkEdgeVisualAttributePayloadBase* out, hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::ElkEdgeVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase> in);
  static void read(hstd::ext::graph::elk::proto::ElkEdgeVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkEdgeVisualAttributePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::ElkEdgeLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkEdgeLayoutAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkEdgeLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkEdgeLayoutAttributePayloadBase> {
  static void write(hstd::ext::graph::elk::proto::ElkEdgeLayoutAttributePayloadBase* out, hstd::ext::graph::elk::ElkEdgeLayoutAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::ElkEdgeLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkEdgeLayoutAttributePayloadBase> in);
  static void read(hstd::ext::graph::elk::proto::ElkEdgeLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkEdgeLayoutAttributePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::ElkNodeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkNodeVisualAttributePayloadBase, hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase> {
  static void write(hstd::ext::graph::elk::proto::ElkNodeVisualAttributePayloadBase* out, hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::ElkNodeVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase> in);
  static void read(hstd::ext::graph::elk::proto::ElkNodeVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkNodeVisualAttributePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::ElkGroupVisualAttributePayloadBase, hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkGroupVisualAttributePayloadBase, hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase> {
  static void write(hstd::ext::graph::elk::proto::ElkGroupVisualAttributePayloadBase* out, hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::ElkGroupVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase> in);
  static void read(hstd::ext::graph::elk::proto::ElkGroupVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkGroupVisualAttributePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::ElkNodeLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkNodeLayoutAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkNodeLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkNodeLayoutAttributePayloadBase> {
  static void write(hstd::ext::graph::elk::proto::ElkNodeLayoutAttributePayloadBase* out, hstd::ext::graph::elk::ElkNodeLayoutAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::ElkNodeLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkNodeLayoutAttributePayloadBase> in);
  static void read(hstd::ext::graph::elk::proto::ElkNodeLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkNodeLayoutAttributePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::elk::proto::ElkGroupLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkGroupLayoutAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::elk::proto::ElkGroupLayoutAttributePayloadBase, hstd::ext::graph::elk::ElkGroupLayoutAttributePayloadBase> {
  static void write(hstd::ext::graph::elk::proto::ElkGroupLayoutAttributePayloadBase* out, hstd::ext::graph::elk::ElkGroupLayoutAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::elk::proto::ElkGroupLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkGroupLayoutAttributePayloadBase> in);
  static void read(hstd::ext::graph::elk::proto::ElkGroupLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::elk::ElkGroupLayoutAttributePayloadBase> in);
};


/* clang-format on */
