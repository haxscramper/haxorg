// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.graph.avoid */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_diagram_lib/avoid/graph_avoid_types.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_types.hpp>
#include <hstd_cpp_diagram_lib/graph_avoid.pb.h>
DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::avoid::proto::PortVisualAttributePayloadBase, hstd::ext::graph::avoid::PortVisualAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::avoid::proto::PortVisualAttributePayloadBase, hstd::ext::graph::avoid::PortVisualAttributePayloadBase> {
  static void write(hstd::ext::graph::avoid::proto::PortVisualAttributePayloadBase* out, hstd::ext::graph::avoid::PortVisualAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::avoid::proto::PortVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::avoid::PortVisualAttributePayloadBase> in);
  static void read(hstd::ext::graph::avoid::proto::PortVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::avoid::PortVisualAttributePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::avoid::proto::PortLayoutAttributePayloadBase, hstd::ext::graph::avoid::PortLayoutAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::avoid::proto::PortLayoutAttributePayloadBase, hstd::ext::graph::avoid::PortLayoutAttributePayloadBase> {
  static void write(hstd::ext::graph::avoid::proto::PortLayoutAttributePayloadBase* out, hstd::ext::graph::avoid::PortLayoutAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::avoid::proto::PortLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::avoid::PortLayoutAttributePayloadBase> in);
  static void read(hstd::ext::graph::avoid::proto::PortLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::avoid::PortLayoutAttributePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::avoid::proto::EdgeLayoutAttributePayloadBase, hstd::ext::graph::avoid::EdgeLayoutAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::avoid::proto::EdgeLayoutAttributePayloadBase, hstd::ext::graph::avoid::EdgeLayoutAttributePayloadBase> {
  static void write(hstd::ext::graph::avoid::proto::EdgeLayoutAttributePayloadBase* out, hstd::ext::graph::avoid::EdgeLayoutAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::avoid::proto::EdgeLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::avoid::EdgeLayoutAttributePayloadBase> in);
  static void read(hstd::ext::graph::avoid::proto::EdgeLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::avoid::EdgeLayoutAttributePayloadBase> in);
};


/* clang-format on */
