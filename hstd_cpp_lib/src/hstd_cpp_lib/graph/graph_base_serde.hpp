// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.graph */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_unidata_base.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/graph/graph_base_types.hpp>
#include <hstd_cpp_lib/stdlib/containers/Map.hpp>
#include <hstd_cpp_lib/graph_base.pb.h>
DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::proto::IAttributeBase, hstd::ext::graph::IAttributeBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::proto::IAttributeBase, hstd::ext::graph::IAttributeBase> {
  static void write(hstd::ext::graph::proto::IAttributeBase* out, hstd::ext::graph::IAttributeBase const& in);
  static void read_fields(hstd::ext::graph::proto::IAttributeBase const& out, proto_write_accessor<hstd::ext::graph::IAttributeBase> in);
  static void read(hstd::ext::graph::proto::IAttributeBase const& out, proto_write_accessor<hstd::ext::graph::IAttributeBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::proto::IConstraintBase, hstd::ext::graph::IConstraintBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::proto::IConstraintBase, hstd::ext::graph::IConstraintBase> {
  static void write(hstd::ext::graph::proto::IConstraintBase* out, hstd::ext::graph::IConstraintBase const& in);
  static void read_fields(hstd::ext::graph::proto::IConstraintBase const& out, proto_write_accessor<hstd::ext::graph::IConstraintBase> in);
  static void read(hstd::ext::graph::proto::IConstraintBase const& out, proto_write_accessor<hstd::ext::graph::IConstraintBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::proto::TrivialVertexPayloadBase, hstd::ext::graph::TrivialVertexPayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialVertexPayloadBase, hstd::ext::graph::TrivialVertexPayloadBase> {
  static void write(hstd::ext::graph::proto::TrivialVertexPayloadBase* out, hstd::ext::graph::TrivialVertexPayloadBase const& in);
  static void read_fields(hstd::ext::graph::proto::TrivialVertexPayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialVertexPayloadBase> in);
  static void read(hstd::ext::graph::proto::TrivialVertexPayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialVertexPayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::proto::IVertexBase, hstd::ext::graph::IVertexBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::proto::IVertexBase, hstd::ext::graph::IVertexBase> {
  static void write(hstd::ext::graph::proto::IVertexBase* out, hstd::ext::graph::IVertexBase const& in);
  static void read_fields(hstd::ext::graph::proto::IVertexBase const& out, proto_write_accessor<hstd::ext::graph::IVertexBase> in);
  static void read(hstd::ext::graph::proto::IVertexBase const& out, proto_write_accessor<hstd::ext::graph::IVertexBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::proto::TrivialEdgePayloadBase, hstd::ext::graph::TrivialEdgePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialEdgePayloadBase, hstd::ext::graph::TrivialEdgePayloadBase> {
  static void write(hstd::ext::graph::proto::TrivialEdgePayloadBase* out, hstd::ext::graph::TrivialEdgePayloadBase const& in);
  static void read_fields(hstd::ext::graph::proto::TrivialEdgePayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialEdgePayloadBase> in);
  static void read(hstd::ext::graph::proto::TrivialEdgePayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialEdgePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::proto::IEdgeBase, hstd::ext::graph::IEdgeBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::proto::IEdgeBase, hstd::ext::graph::IEdgeBase> {
  static void write(hstd::ext::graph::proto::IEdgeBase* out, hstd::ext::graph::IEdgeBase const& in);
  static void read_fields(hstd::ext::graph::proto::IEdgeBase const& out, proto_write_accessor<hstd::ext::graph::IEdgeBase> in);
  static void read(hstd::ext::graph::proto::IEdgeBase const& out, proto_write_accessor<hstd::ext::graph::IEdgeBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::proto::IEdgeCollectionBase, hstd::ext::graph::IEdgeCollectionBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::proto::IEdgeCollectionBase, hstd::ext::graph::IEdgeCollectionBase> {
  static void write(hstd::ext::graph::proto::IEdgeCollectionBase* out, hstd::ext::graph::IEdgeCollectionBase const& in);
  static void read_fields(hstd::ext::graph::proto::IEdgeCollectionBase const& out, proto_write_accessor<hstd::ext::graph::IEdgeCollectionBase> in);
  static void read(hstd::ext::graph::proto::IEdgeCollectionBase const& out, proto_write_accessor<hstd::ext::graph::IEdgeCollectionBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::proto::TrivialEdgeCollectionPayloadBase, hstd::ext::graph::TrivialEdgeCollectionPayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialEdgeCollectionPayloadBase, hstd::ext::graph::TrivialEdgeCollectionPayloadBase> {
  static void write(hstd::ext::graph::proto::TrivialEdgeCollectionPayloadBase* out, hstd::ext::graph::TrivialEdgeCollectionPayloadBase const& in);
  static void read_fields(hstd::ext::graph::proto::TrivialEdgeCollectionPayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialEdgeCollectionPayloadBase> in);
  static void read(hstd::ext::graph::proto::TrivialEdgeCollectionPayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialEdgeCollectionPayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::proto::IdOnlyEdgeCollectionPayloadBase, hstd::ext::graph::IdOnlyEdgeCollectionPayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::proto::IdOnlyEdgeCollectionPayloadBase, hstd::ext::graph::IdOnlyEdgeCollectionPayloadBase> {
  static void write(hstd::ext::graph::proto::IdOnlyEdgeCollectionPayloadBase* out, hstd::ext::graph::IdOnlyEdgeCollectionPayloadBase const& in);
  static void read_fields(hstd::ext::graph::proto::IdOnlyEdgeCollectionPayloadBase const& out, proto_write_accessor<hstd::ext::graph::IdOnlyEdgeCollectionPayloadBase> in);
  static void read(hstd::ext::graph::proto::IdOnlyEdgeCollectionPayloadBase const& out, proto_write_accessor<hstd::ext::graph::IdOnlyEdgeCollectionPayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::proto::AutoSegmentingCollectioneCollectionBase, hstd::ext::graph::AutoSegmentingCollectioneCollectionBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::proto::AutoSegmentingCollectioneCollectionBase, hstd::ext::graph::AutoSegmentingCollectioneCollectionBase> {
  static void write(hstd::ext::graph::proto::AutoSegmentingCollectioneCollectionBase* out, hstd::ext::graph::AutoSegmentingCollectioneCollectionBase const& in);
  static void read_fields(hstd::ext::graph::proto::AutoSegmentingCollectioneCollectionBase const& out, proto_write_accessor<hstd::ext::graph::AutoSegmentingCollectioneCollectionBase> in);
  static void read(hstd::ext::graph::proto::AutoSegmentingCollectioneCollectionBase const& out, proto_write_accessor<hstd::ext::graph::AutoSegmentingCollectioneCollectionBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::proto::VertexIDVecBase, hstd::ext::graph::VertexIDVecBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::proto::VertexIDVecBase, hstd::ext::graph::VertexIDVecBase> {
  static void write(hstd::ext::graph::proto::VertexIDVecBase* out, hstd::ext::graph::VertexIDVecBase const& in);
  static void read_fields(hstd::ext::graph::proto::VertexIDVecBase const& out, proto_write_accessor<hstd::ext::graph::VertexIDVecBase> in);
  static void read(hstd::ext::graph::proto::VertexIDVecBase const& out, proto_write_accessor<hstd::ext::graph::VertexIDVecBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::proto::TrivialVertexHierarchyPayloadBase, hstd::ext::graph::TrivialVertexHierarchyPayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialVertexHierarchyPayloadBase, hstd::ext::graph::TrivialVertexHierarchyPayloadBase> {
  static void write(hstd::ext::graph::proto::TrivialVertexHierarchyPayloadBase* out, hstd::ext::graph::TrivialVertexHierarchyPayloadBase const& in);
  static void read_fields(hstd::ext::graph::proto::TrivialVertexHierarchyPayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialVertexHierarchyPayloadBase> in);
  static void read(hstd::ext::graph::proto::TrivialVertexHierarchyPayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialVertexHierarchyPayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::proto::IVertexHierarchyBase, hstd::ext::graph::IVertexHierarchyBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::proto::IVertexHierarchyBase, hstd::ext::graph::IVertexHierarchyBase> {
  static void write(hstd::ext::graph::proto::IVertexHierarchyBase* out, hstd::ext::graph::IVertexHierarchyBase const& in);
  static void read_fields(hstd::ext::graph::proto::IVertexHierarchyBase const& out, proto_write_accessor<hstd::ext::graph::IVertexHierarchyBase> in);
  static void read(hstd::ext::graph::proto::IVertexHierarchyBase const& out, proto_write_accessor<hstd::ext::graph::IVertexHierarchyBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::proto::IPortBase, hstd::ext::graph::IPortBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::proto::IPortBase, hstd::ext::graph::IPortBase> {
  static void write(hstd::ext::graph::proto::IPortBase* out, hstd::ext::graph::IPortBase const& in);
  static void read_fields(hstd::ext::graph::proto::IPortBase const& out, proto_write_accessor<hstd::ext::graph::IPortBase> in);
  static void read(hstd::ext::graph::proto::IPortBase const& out, proto_write_accessor<hstd::ext::graph::IPortBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::proto::TrivialPortCollectionPayloadBase, hstd::ext::graph::TrivialPortCollectionPayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::proto::TrivialPortCollectionPayloadBase, hstd::ext::graph::TrivialPortCollectionPayloadBase> {
  static void write(hstd::ext::graph::proto::TrivialPortCollectionPayloadBase* out, hstd::ext::graph::TrivialPortCollectionPayloadBase const& in);
  static void read_fields(hstd::ext::graph::proto::TrivialPortCollectionPayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialPortCollectionPayloadBase> in);
  static void read(hstd::ext::graph::proto::TrivialPortCollectionPayloadBase const& out, proto_write_accessor<hstd::ext::graph::TrivialPortCollectionPayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::proto::IPortCollectionBase, hstd::ext::graph::IPortCollectionBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::proto::IPortCollectionBase, hstd::ext::graph::IPortCollectionBase> {
  static void write(hstd::ext::graph::proto::IPortCollectionBase* out, hstd::ext::graph::IPortCollectionBase const& in);
  static void read_fields(hstd::ext::graph::proto::IPortCollectionBase const& out, proto_write_accessor<hstd::ext::graph::IPortCollectionBase> in);
  static void read(hstd::ext::graph::proto::IPortCollectionBase const& out, proto_write_accessor<hstd::ext::graph::IPortCollectionBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::proto::IGraphBase, hstd::ext::graph::IGraphBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::proto::IGraphBase, hstd::ext::graph::IGraphBase> {
  static void write(hstd::ext::graph::proto::IGraphBase* out, hstd::ext::graph::IGraphBase const& in);
  static void read_fields(hstd::ext::graph::proto::IGraphBase const& out, proto_write_accessor<hstd::ext::graph::IGraphBase> in);
  static void read(hstd::ext::graph::proto::IGraphBase const& out, proto_write_accessor<hstd::ext::graph::IGraphBase> in);
};


/* clang-format on */
