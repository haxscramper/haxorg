// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.graph.layout */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_lib/geometry/hstd_visual.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_unidata_base.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_types.hpp>
#include <hstd_cpp_diagram_lib/graph_visual.pb.h>
DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::layout::proto::IPortLayoutAttributePayload, hstd::ext::graph::layout::IPortLayoutAttributePayload)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IPortLayoutAttributePayload, hstd::ext::graph::layout::IPortLayoutAttributePayload> {
  static void write(hstd::ext::graph::layout::proto::IPortLayoutAttributePayload* out, hstd::ext::graph::layout::IPortLayoutAttributePayload const& in);
  static void read_fields(hstd::ext::graph::layout::proto::IPortLayoutAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IPortLayoutAttributePayload> in);
  static void read(hstd::ext::graph::layout::proto::IPortLayoutAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IPortLayoutAttributePayload> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload, hstd::ext::graph::layout::IEdgeLayoutAttributePayload)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload, hstd::ext::graph::layout::IEdgeLayoutAttributePayload> {
  static void write(hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload* out, hstd::ext::graph::layout::IEdgeLayoutAttributePayload const& in);
  static void read_fields(hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IEdgeLayoutAttributePayload> in);
  static void read(hstd::ext::graph::layout::proto::IEdgeLayoutAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IEdgeLayoutAttributePayload> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::layout::proto::IVertexLayoutAttributePayload, hstd::ext::graph::layout::IVertexLayoutAttributePayload)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IVertexLayoutAttributePayload, hstd::ext::graph::layout::IVertexLayoutAttributePayload> {
  static void write(hstd::ext::graph::layout::proto::IVertexLayoutAttributePayload* out, hstd::ext::graph::layout::IVertexLayoutAttributePayload const& in);
  static void read_fields(hstd::ext::graph::layout::proto::IVertexLayoutAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IVertexLayoutAttributePayload> in);
  static void read(hstd::ext::graph::layout::proto::IVertexLayoutAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IVertexLayoutAttributePayload> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::layout::proto::IGroupLayoutAttributePayload, hstd::ext::graph::layout::IGroupLayoutAttributePayload)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IGroupLayoutAttributePayload, hstd::ext::graph::layout::IGroupLayoutAttributePayload> {
  static void write(hstd::ext::graph::layout::proto::IGroupLayoutAttributePayload* out, hstd::ext::graph::layout::IGroupLayoutAttributePayload const& in);
  static void read_fields(hstd::ext::graph::layout::proto::IGroupLayoutAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IGroupLayoutAttributePayload> in);
  static void read(hstd::ext::graph::layout::proto::IGroupLayoutAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IGroupLayoutAttributePayload> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::layout::proto::IGroupVisualAttributePayload, hstd::ext::graph::layout::IGroupVisualAttributePayload)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IGroupVisualAttributePayload, hstd::ext::graph::layout::IGroupVisualAttributePayload> {
  static void write(hstd::ext::graph::layout::proto::IGroupVisualAttributePayload* out, hstd::ext::graph::layout::IGroupVisualAttributePayload const& in);
  static void read_fields(hstd::ext::graph::layout::proto::IGroupVisualAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IGroupVisualAttributePayload> in);
  static void read(hstd::ext::graph::layout::proto::IGroupVisualAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IGroupVisualAttributePayload> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::layout::proto::IPortVisualAttributePayload, hstd::ext::graph::layout::IPortVisualAttributePayload)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IPortVisualAttributePayload, hstd::ext::graph::layout::IPortVisualAttributePayload> {
  static void write(hstd::ext::graph::layout::proto::IPortVisualAttributePayload* out, hstd::ext::graph::layout::IPortVisualAttributePayload const& in);
  static void read_fields(hstd::ext::graph::layout::proto::IPortVisualAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IPortVisualAttributePayload> in);
  static void read(hstd::ext::graph::layout::proto::IPortVisualAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IPortVisualAttributePayload> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::layout::proto::IEdgeVisualAttributePayload, hstd::ext::graph::layout::IEdgeVisualAttributePayload)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IEdgeVisualAttributePayload, hstd::ext::graph::layout::IEdgeVisualAttributePayload> {
  static void write(hstd::ext::graph::layout::proto::IEdgeVisualAttributePayload* out, hstd::ext::graph::layout::IEdgeVisualAttributePayload const& in);
  static void read_fields(hstd::ext::graph::layout::proto::IEdgeVisualAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IEdgeVisualAttributePayload> in);
  static void read(hstd::ext::graph::layout::proto::IEdgeVisualAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IEdgeVisualAttributePayload> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::layout::proto::IVertexVisualAttributePayload, hstd::ext::graph::layout::IVertexVisualAttributePayload)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::layout::proto::IVertexVisualAttributePayload, hstd::ext::graph::layout::IVertexVisualAttributePayload> {
  static void write(hstd::ext::graph::layout::proto::IVertexVisualAttributePayload* out, hstd::ext::graph::layout::IVertexVisualAttributePayload const& in);
  static void read_fields(hstd::ext::graph::layout::proto::IVertexVisualAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IVertexVisualAttributePayload> in);
  static void read(hstd::ext::graph::layout::proto::IVertexVisualAttributePayload const& out, proto_write_accessor<hstd::ext::graph::layout::IVertexVisualAttributePayload> in);
};


/* clang-format on */
