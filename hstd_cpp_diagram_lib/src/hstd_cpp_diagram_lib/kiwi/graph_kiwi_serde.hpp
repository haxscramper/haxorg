// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.graph.kw */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_types.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_diagram_lib/kiwi/kiwi_ir_types.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_diagram_lib/kiwi/graph_kiwi_types.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/graph/graph_base_types.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_diagram_lib/graph_kiwi.pb.h>
DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiPortVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiPortVisualAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiPortVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiPortVisualAttributePayloadBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiPortVisualAttributePayloadBase* out, hstd::ext::graph::kw::KiwiPortVisualAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiPortVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiPortVisualAttributePayloadBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiPortVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiPortVisualAttributePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiPortLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiPortLayoutAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiPortLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiPortLayoutAttributePayloadBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiPortLayoutAttributePayloadBase* out, hstd::ext::graph::kw::KiwiPortLayoutAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiPortLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiPortLayoutAttributePayloadBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiPortLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiPortLayoutAttributePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiEdgeVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiEdgeVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiEdgeVisualAttributePayloadBase* out, hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiEdgeVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiEdgeVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiEdgeVisualAttributePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiEdgeLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiEdgeLayoutAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiEdgeLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiEdgeLayoutAttributePayloadBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiEdgeLayoutAttributePayloadBase* out, hstd::ext::graph::kw::KiwiEdgeLayoutAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiEdgeLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiEdgeLayoutAttributePayloadBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiEdgeLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiEdgeLayoutAttributePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiVertexVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiVertexVisualAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiVertexVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiVertexVisualAttributePayloadBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiVertexVisualAttributePayloadBase* out, hstd::ext::graph::kw::KiwiVertexVisualAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiVertexVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiVertexVisualAttributePayloadBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiVertexVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiVertexVisualAttributePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiGroupVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiGroupVisualAttributePayloadBase, hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiGroupVisualAttributePayloadBase* out, hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiGroupVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiGroupVisualAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiGroupVisualAttributePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiVertexLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiVertexLayoutAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiVertexLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiVertexLayoutAttributePayloadBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiVertexLayoutAttributePayloadBase* out, hstd::ext::graph::kw::KiwiVertexLayoutAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiVertexLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiVertexLayoutAttributePayloadBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiVertexLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiVertexLayoutAttributePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiGroupLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiGroupLayoutAttributePayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiGroupLayoutAttributePayloadBase, hstd::ext::graph::kw::KiwiGroupLayoutAttributePayloadBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiGroupLayoutAttributePayloadBase* out, hstd::ext::graph::kw::KiwiGroupLayoutAttributePayloadBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiGroupLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiGroupLayoutAttributePayloadBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiGroupLayoutAttributePayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiGroupLayoutAttributePayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase* out, hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiConstraintPayloadBaseBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase::Spec, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase::Spec, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec> {
  static void write(hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase::Spec* out, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase::Spec const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec> in);
  static void read(hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase::Spec const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase* out, hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiAlignConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiSeparateConstraintPayloadBase* out, hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiSeparateConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiSeparateConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiSeparateConstraintPayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiMultiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiMultiSeparateConstraintPayloadBase, hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiMultiSeparateConstraintPayloadBase* out, hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiMultiSeparateConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiMultiSeparateConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiMultiSeparateConstraintPayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase::VertexRefBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase::VertexRefBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase::VertexRefBase* out, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase::VertexRefBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase::VertexRefBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase* out, hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiRelativeConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiLinearConstraintPayloadBase, hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiLinearConstraintPayloadBase, hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiLinearConstraintPayloadBase* out, hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiLinearConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiLinearConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiLinearConstraintPayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiParentWrapConstraintPayloadBase, hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiParentWrapConstraintPayloadBase, hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiParentWrapConstraintPayloadBase* out, hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiParentWrapConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiParentWrapConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiParentWrapConstraintPayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiEqualSizeConstraintPayloadBase, hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiEqualSizeConstraintPayloadBase, hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiEqualSizeConstraintPayloadBase* out, hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiEqualSizeConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiEqualSizeConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiEqualSizeConstraintPayloadBase> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::kw::proto::KiwiEvenGapConstraintPayloadBase, hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::kw::proto::KiwiEvenGapConstraintPayloadBase, hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase> {
  static void write(hstd::ext::graph::kw::proto::KiwiEvenGapConstraintPayloadBase* out, hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase const& in);
  static void read_fields(hstd::ext::graph::kw::proto::KiwiEvenGapConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase> in);
  static void read(hstd::ext::graph::kw::proto::KiwiEvenGapConstraintPayloadBase const& out, proto_write_accessor<hstd::ext::graph::kw::KiwiEvenGapConstraintPayloadBase> in);
};


/* clang-format on */
