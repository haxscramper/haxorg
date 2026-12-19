// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.error_write */
#if HSTD_CPP_BUILD_WITH_PROTOBUF
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/extra/error_format/error_write.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/stdlib/formatting/ColText.hpp>
#include <hstd_cpp_lib/stdlib/Time.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_lib/error_write.pb.h>
DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::error_write::proto::ReportSourceId, hstd::ext::ReportSourceId)
template <>
struct hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportSourceId, hstd::ext::ReportSourceId> {
  static void write(hstd::ext::error_write::proto::ReportSourceId* out, hstd::ext::ReportSourceId const& in);
  static void read_fields(hstd::ext::error_write::proto::ReportSourceId const& out, proto_write_accessor<hstd::ext::ReportSourceId> in);
  static void read(hstd::ext::error_write::proto::ReportSourceId const& out, proto_write_accessor<hstd::ext::ReportSourceId> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::error_write::proto::ReportLabelId, hstd::ext::ReportLabelId)
template <>
struct hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportLabelId, hstd::ext::ReportLabelId> {
  static void write(hstd::ext::error_write::proto::ReportLabelId* out, hstd::ext::ReportLabelId const& in);
  static void read_fields(hstd::ext::error_write::proto::ReportLabelId const& out, proto_write_accessor<hstd::ext::ReportLabelId> in);
  static void read(hstd::ext::error_write::proto::ReportLabelId const& out, proto_write_accessor<hstd::ext::ReportLabelId> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::error_write::proto::IntSlice, hstd::ext::IntSlice)
template <>
struct hstd::serde::proto_serde<hstd::ext::error_write::proto::IntSlice, hstd::ext::IntSlice> {
  static void write(hstd::ext::error_write::proto::IntSlice* out, hstd::ext::IntSlice const& in);
  static void read_fields(hstd::ext::error_write::proto::IntSlice const& out, proto_write_accessor<hstd::ext::IntSlice> in);
  static void read(hstd::ext::error_write::proto::IntSlice const& out, proto_write_accessor<hstd::ext::IntSlice> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::error_write::proto::CodeSpan, hstd::ext::CodeSpan)
template <>
struct hstd::serde::proto_serde<hstd::ext::error_write::proto::CodeSpan, hstd::ext::CodeSpan> {
  static void write(hstd::ext::error_write::proto::CodeSpan* out, hstd::ext::CodeSpan const& in);
  static void read_fields(hstd::ext::error_write::proto::CodeSpan const& out, proto_write_accessor<hstd::ext::CodeSpan> in);
  static void read(hstd::ext::error_write::proto::CodeSpan const& out, proto_write_accessor<hstd::ext::CodeSpan> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::error_write::proto::ReportSourceLine, hstd::ext::ReportSourceLine)
template <>
struct hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportSourceLine, hstd::ext::ReportSourceLine> {
  static void write(hstd::ext::error_write::proto::ReportSourceLine* out, hstd::ext::ReportSourceLine const& in);
  static void read_fields(hstd::ext::error_write::proto::ReportSourceLine const& out, proto_write_accessor<hstd::ext::ReportSourceLine> in);
  static void read(hstd::ext::error_write::proto::ReportSourceLine const& out, proto_write_accessor<hstd::ext::ReportSourceLine> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::error_write::proto::ReportSource::OffsetLine, hstd::ext::ReportSource::OffsetLine)
template <>
struct hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportSource::OffsetLine, hstd::ext::ReportSource::OffsetLine> {
  static void write(hstd::ext::error_write::proto::ReportSource::OffsetLine* out, hstd::ext::ReportSource::OffsetLine const& in);
  static void read_fields(hstd::ext::error_write::proto::ReportSource::OffsetLine const& out, proto_write_accessor<hstd::ext::ReportSource::OffsetLine> in);
  static void read(hstd::ext::error_write::proto::ReportSource::OffsetLine const& out, proto_write_accessor<hstd::ext::ReportSource::OffsetLine> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::error_write::proto::ReportSource, hstd::ext::ReportSource)
template <>
struct hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportSource, hstd::ext::ReportSource> {
  static void write(hstd::ext::error_write::proto::ReportSource* out, hstd::ext::ReportSource const& in);
  static void read_fields(hstd::ext::error_write::proto::ReportSource const& out, proto_write_accessor<hstd::ext::ReportSource> in);
  static void read(hstd::ext::error_write::proto::ReportSource const& out, proto_write_accessor<hstd::ext::ReportSource> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::error_write::proto::ReportCharacters, hstd::ext::ReportCharacters)
template <>
struct hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportCharacters, hstd::ext::ReportCharacters> {
  static void write(hstd::ext::error_write::proto::ReportCharacters* out, hstd::ext::ReportCharacters const& in);
  static void read_fields(hstd::ext::error_write::proto::ReportCharacters const& out, proto_write_accessor<hstd::ext::ReportCharacters> in);
  static void read(hstd::ext::error_write::proto::ReportCharacters const& out, proto_write_accessor<hstd::ext::ReportCharacters> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::error_write::proto::ReportLabel, hstd::ext::ReportLabel)
template <>
struct hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportLabel, hstd::ext::ReportLabel> {
  static void write(hstd::ext::error_write::proto::ReportLabel* out, hstd::ext::ReportLabel const& in);
  static void read_fields(hstd::ext::error_write::proto::ReportLabel const& out, proto_write_accessor<hstd::ext::ReportLabel> in);
  static void read(hstd::ext::error_write::proto::ReportLabel const& out, proto_write_accessor<hstd::ext::ReportLabel> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::error_write::proto::LabelInfo, hstd::ext::LabelInfo)
template <>
struct hstd::serde::proto_serde<hstd::ext::error_write::proto::LabelInfo, hstd::ext::LabelInfo> {
  static void write(hstd::ext::error_write::proto::LabelInfo* out, hstd::ext::LabelInfo const& in);
  static void read_fields(hstd::ext::error_write::proto::LabelInfo const& out, proto_write_accessor<hstd::ext::LabelInfo> in);
  static void read(hstd::ext::error_write::proto::LabelInfo const& out, proto_write_accessor<hstd::ext::LabelInfo> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::error_write::proto::SourceGroup, hstd::ext::SourceGroup)
template <>
struct hstd::serde::proto_serde<hstd::ext::error_write::proto::SourceGroup, hstd::ext::SourceGroup> {
  static void write(hstd::ext::error_write::proto::SourceGroup* out, hstd::ext::SourceGroup const& in);
  static void read_fields(hstd::ext::error_write::proto::SourceGroup const& out, proto_write_accessor<hstd::ext::SourceGroup> in);
  static void read(hstd::ext::error_write::proto::SourceGroup const& out, proto_write_accessor<hstd::ext::SourceGroup> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::error_write::proto::ReportRenderConfig, hstd::ext::ReportRenderConfig)
template <>
struct hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportRenderConfig, hstd::ext::ReportRenderConfig> {
  static void write(hstd::ext::error_write::proto::ReportRenderConfig* out, hstd::ext::ReportRenderConfig const& in);
  static void read_fields(hstd::ext::error_write::proto::ReportRenderConfig const& out, proto_write_accessor<hstd::ext::ReportRenderConfig> in);
  static void read(hstd::ext::error_write::proto::ReportRenderConfig const& out, proto_write_accessor<hstd::ext::ReportRenderConfig> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::error_write::proto::Report, hstd::ext::Report)
template <>
struct hstd::serde::proto_serde<hstd::ext::error_write::proto::Report, hstd::ext::Report> {
  static void write(hstd::ext::error_write::proto::Report* out, hstd::ext::Report const& in);
  static void read_fields(hstd::ext::error_write::proto::Report const& out, proto_write_accessor<hstd::ext::Report> in);
  static void read(hstd::ext::error_write::proto::Report const& out, proto_write_accessor<hstd::ext::Report> in);
};


#endif
/* clang-format on */
