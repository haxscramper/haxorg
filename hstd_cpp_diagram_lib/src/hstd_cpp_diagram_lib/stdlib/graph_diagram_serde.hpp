// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.graph.diagram */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Variant.hpp>
#include <hstd_cpp_diagram_lib/graphviz/graph_graphviz_types.hpp>
#include <hstd_cpp_diagram_lib/kiwi/graph_kiwi_types.hpp>
#include <hstd_cpp_diagram_lib/elk/graph_elk_types.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_diagram_types.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/stdlib/containers/Map.hpp>
#include <hstd_cpp_diagram_lib/graph_diagram.pb.h>
DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::diagram::proto::DiaNode, hstd::ext::graph::diagram::DiaNode)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaNode, hstd::ext::graph::diagram::DiaNode> {
  static void write(hstd::ext::graph::diagram::proto::DiaNode* out, hstd::ext::graph::diagram::DiaNode const& in);
  static void read_fields(hstd::ext::graph::diagram::proto::DiaNode const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaNode> in);
  static void read(hstd::ext::graph::diagram::proto::DiaNode const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaNode> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::diagram::proto::DiaEdge, hstd::ext::graph::diagram::DiaEdge)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaEdge, hstd::ext::graph::diagram::DiaEdge> {
  static void write(hstd::ext::graph::diagram::proto::DiaEdge* out, hstd::ext::graph::diagram::DiaEdge const& in);
  static void read_fields(hstd::ext::graph::diagram::proto::DiaEdge const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaEdge> in);
  static void read(hstd::ext::graph::diagram::proto::DiaEdge const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaEdge> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::diagram::proto::DiaConstraint::NoConstraint, hstd::ext::graph::diagram::DiaConstraint::NoConstraint)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaConstraint::NoConstraint, hstd::ext::graph::diagram::DiaConstraint::NoConstraint> {
  static void write(hstd::ext::graph::diagram::proto::DiaConstraint::NoConstraint* out, hstd::ext::graph::diagram::DiaConstraint::NoConstraint const& in);
  static void read_fields(hstd::ext::graph::diagram::proto::DiaConstraint::NoConstraint const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaConstraint::NoConstraint> in);
  static void read(hstd::ext::graph::diagram::proto::DiaConstraint::NoConstraint const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaConstraint::NoConstraint> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::diagram::proto::DiaConstraint, hstd::ext::graph::diagram::DiaConstraint)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaConstraint, hstd::ext::graph::diagram::DiaConstraint> {
  static void write(hstd::ext::graph::diagram::proto::DiaConstraint* out, hstd::ext::graph::diagram::DiaConstraint const& in);
  static void read_fields(hstd::ext::graph::diagram::proto::DiaConstraint const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaConstraint> in);
  static void read(hstd::ext::graph::diagram::proto::DiaConstraint const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaConstraint> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::diagram::proto::DiaCluster::NoAlgorithm, hstd::ext::graph::diagram::DiaCluster::NoAlgorithm)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaCluster::NoAlgorithm, hstd::ext::graph::diagram::DiaCluster::NoAlgorithm> {
  static void write(hstd::ext::graph::diagram::proto::DiaCluster::NoAlgorithm* out, hstd::ext::graph::diagram::DiaCluster::NoAlgorithm const& in);
  static void read_fields(hstd::ext::graph::diagram::proto::DiaCluster::NoAlgorithm const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaCluster::NoAlgorithm> in);
  static void read(hstd::ext::graph::diagram::proto::DiaCluster::NoAlgorithm const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaCluster::NoAlgorithm> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::diagram::proto::DiaCluster, hstd::ext::graph::diagram::DiaCluster)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaCluster, hstd::ext::graph::diagram::DiaCluster> {
  static void write(hstd::ext::graph::diagram::proto::DiaCluster* out, hstd::ext::graph::diagram::DiaCluster const& in);
  static void read_fields(hstd::ext::graph::diagram::proto::DiaCluster const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaCluster> in);
  static void read(hstd::ext::graph::diagram::proto::DiaCluster const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaCluster> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::diagram::proto::DiaGraphMetadata, hstd::ext::graph::diagram::DiaGraphMetadata)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::diagram::proto::DiaGraphMetadata, hstd::ext::graph::diagram::DiaGraphMetadata> {
  static void write(hstd::ext::graph::diagram::proto::DiaGraphMetadata* out, hstd::ext::graph::diagram::DiaGraphMetadata const& in);
  static void read_fields(hstd::ext::graph::diagram::proto::DiaGraphMetadata const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaGraphMetadata> in);
  static void read(hstd::ext::graph::diagram::proto::DiaGraphMetadata const& out, proto_write_accessor<hstd::ext::graph::diagram::DiaGraphMetadata> in);
};


/* clang-format on */
