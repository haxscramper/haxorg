// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.graph.gv */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_diagram_lib/graphviz/graph_graphviz_types.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_types.hpp>
#include <hstd_cpp_lib/stdlib/containers/Variant.hpp>
#include <hstd_cpp_diagram_lib/graph_graphviz.pb.h>
DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::gv::proto::AlignedStr, hstd::ext::graph::gv::AlignedStr)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::gv::proto::AlignedStr, hstd::ext::graph::gv::AlignedStr> {
  static void write(hstd::ext::graph::gv::proto::AlignedStr* out, hstd::ext::graph::gv::AlignedStr const& in);
  static void read_fields(hstd::ext::graph::gv::proto::AlignedStr const& out, proto_write_accessor<hstd::ext::graph::gv::AlignedStr> in);
  static void read(hstd::ext::graph::gv::proto::AlignedStr const& out, proto_write_accessor<hstd::ext::graph::gv::AlignedStr> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::gv::proto::PointPayload, hstd::ext::graph::gv::PointPayload)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::gv::proto::PointPayload, hstd::ext::graph::gv::PointPayload> {
  static void write(hstd::ext::graph::gv::proto::PointPayload* out, hstd::ext::graph::gv::PointPayload const& in);
  static void read_fields(hstd::ext::graph::gv::proto::PointPayload const& out, proto_write_accessor<hstd::ext::graph::gv::PointPayload> in);
  static void read(hstd::ext::graph::gv::proto::PointPayload const& out, proto_write_accessor<hstd::ext::graph::gv::PointPayload> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::gv::proto::NodeAttributePayload, hstd::ext::graph::gv::NodeAttributePayload)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::gv::proto::NodeAttributePayload, hstd::ext::graph::gv::NodeAttributePayload> {
  static void write(hstd::ext::graph::gv::proto::NodeAttributePayload* out, hstd::ext::graph::gv::NodeAttributePayload const& in);
  static void read_fields(hstd::ext::graph::gv::proto::NodeAttributePayload const& out, proto_write_accessor<hstd::ext::graph::gv::NodeAttributePayload> in);
  static void read(hstd::ext::graph::gv::proto::NodeAttributePayload const& out, proto_write_accessor<hstd::ext::graph::gv::NodeAttributePayload> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::gv::proto::EdgeAttributePayload, hstd::ext::graph::gv::EdgeAttributePayload)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::gv::proto::EdgeAttributePayload, hstd::ext::graph::gv::EdgeAttributePayload> {
  static void write(hstd::ext::graph::gv::proto::EdgeAttributePayload* out, hstd::ext::graph::gv::EdgeAttributePayload const& in);
  static void read_fields(hstd::ext::graph::gv::proto::EdgeAttributePayload const& out, proto_write_accessor<hstd::ext::graph::gv::EdgeAttributePayload> in);
  static void read(hstd::ext::graph::gv::proto::EdgeAttributePayload const& out, proto_write_accessor<hstd::ext::graph::gv::EdgeAttributePayload> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::gv::proto::GroupAttributePayload::Common, hstd::ext::graph::gv::GroupAttributePayload::Common)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Common, hstd::ext::graph::gv::GroupAttributePayload::Common> {
  static void write(hstd::ext::graph::gv::proto::GroupAttributePayload::Common* out, hstd::ext::graph::gv::GroupAttributePayload::Common const& in);
  static void read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Common const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Common> in);
  static void read(hstd::ext::graph::gv::proto::GroupAttributePayload::Common const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Common> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::gv::proto::GroupAttributePayload::Dot, hstd::ext::graph::gv::GroupAttributePayload::Dot)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Dot, hstd::ext::graph::gv::GroupAttributePayload::Dot> {
  static void write(hstd::ext::graph::gv::proto::GroupAttributePayload::Dot* out, hstd::ext::graph::gv::GroupAttributePayload::Dot const& in);
  static void read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Dot const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Dot> in);
  static void read(hstd::ext::graph::gv::proto::GroupAttributePayload::Dot const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Dot> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::gv::proto::GroupAttributePayload::Neato, hstd::ext::graph::gv::GroupAttributePayload::Neato)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Neato, hstd::ext::graph::gv::GroupAttributePayload::Neato> {
  static void write(hstd::ext::graph::gv::proto::GroupAttributePayload::Neato* out, hstd::ext::graph::gv::GroupAttributePayload::Neato const& in);
  static void read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Neato const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Neato> in);
  static void read(hstd::ext::graph::gv::proto::GroupAttributePayload::Neato const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Neato> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::gv::proto::GroupAttributePayload::Fdp, hstd::ext::graph::gv::GroupAttributePayload::Fdp)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Fdp, hstd::ext::graph::gv::GroupAttributePayload::Fdp> {
  static void write(hstd::ext::graph::gv::proto::GroupAttributePayload::Fdp* out, hstd::ext::graph::gv::GroupAttributePayload::Fdp const& in);
  static void read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Fdp const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Fdp> in);
  static void read(hstd::ext::graph::gv::proto::GroupAttributePayload::Fdp const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Fdp> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::gv::proto::GroupAttributePayload::Sfdp, hstd::ext::graph::gv::GroupAttributePayload::Sfdp)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Sfdp, hstd::ext::graph::gv::GroupAttributePayload::Sfdp> {
  static void write(hstd::ext::graph::gv::proto::GroupAttributePayload::Sfdp* out, hstd::ext::graph::gv::GroupAttributePayload::Sfdp const& in);
  static void read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Sfdp const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Sfdp> in);
  static void read(hstd::ext::graph::gv::proto::GroupAttributePayload::Sfdp const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Sfdp> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::gv::proto::GroupAttributePayload::Circo, hstd::ext::graph::gv::GroupAttributePayload::Circo)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Circo, hstd::ext::graph::gv::GroupAttributePayload::Circo> {
  static void write(hstd::ext::graph::gv::proto::GroupAttributePayload::Circo* out, hstd::ext::graph::gv::GroupAttributePayload::Circo const& in);
  static void read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Circo const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Circo> in);
  static void read(hstd::ext::graph::gv::proto::GroupAttributePayload::Circo const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Circo> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::gv::proto::GroupAttributePayload::Twopi, hstd::ext::graph::gv::GroupAttributePayload::Twopi)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Twopi, hstd::ext::graph::gv::GroupAttributePayload::Twopi> {
  static void write(hstd::ext::graph::gv::proto::GroupAttributePayload::Twopi* out, hstd::ext::graph::gv::GroupAttributePayload::Twopi const& in);
  static void read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Twopi const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Twopi> in);
  static void read(hstd::ext::graph::gv::proto::GroupAttributePayload::Twopi const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Twopi> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::gv::proto::GroupAttributePayload::Osage, hstd::ext::graph::gv::GroupAttributePayload::Osage)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Osage, hstd::ext::graph::gv::GroupAttributePayload::Osage> {
  static void write(hstd::ext::graph::gv::proto::GroupAttributePayload::Osage* out, hstd::ext::graph::gv::GroupAttributePayload::Osage const& in);
  static void read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Osage const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Osage> in);
  static void read(hstd::ext::graph::gv::proto::GroupAttributePayload::Osage const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Osage> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::gv::proto::GroupAttributePayload::Patchwork, hstd::ext::graph::gv::GroupAttributePayload::Patchwork)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload::Patchwork, hstd::ext::graph::gv::GroupAttributePayload::Patchwork> {
  static void write(hstd::ext::graph::gv::proto::GroupAttributePayload::Patchwork* out, hstd::ext::graph::gv::GroupAttributePayload::Patchwork const& in);
  static void read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload::Patchwork const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Patchwork> in);
  static void read(hstd::ext::graph::gv::proto::GroupAttributePayload::Patchwork const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload::Patchwork> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::gv::proto::GroupAttributePayload, hstd::ext::graph::gv::GroupAttributePayload)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::gv::proto::GroupAttributePayload, hstd::ext::graph::gv::GroupAttributePayload> {
  static void write(hstd::ext::graph::gv::proto::GroupAttributePayload* out, hstd::ext::graph::gv::GroupAttributePayload const& in);
  static void read_fields(hstd::ext::graph::gv::proto::GroupAttributePayload const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload> in);
  static void read(hstd::ext::graph::gv::proto::GroupAttributePayload const& out, proto_write_accessor<hstd::ext::graph::gv::GroupAttributePayload> in);
};


/* clang-format on */
