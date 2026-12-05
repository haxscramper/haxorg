// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.error_write */
#if HSTD_CPP_BUILD_WITH_PROTOBUF
#include <hstd_cpp_lib/extra/error_format/error_write.hpp>
#include <hstd_cpp_lib/extra/error_format/error_write_serde.hpp>
#include <hstd_cpp_lib/stdlib/hstd_common_serde.hpp>
void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportSourceId, hstd::ext::ReportSourceId>::write(hstd::ext::error_write::proto::ReportSourceId* out, hstd::ext::ReportSourceId const& in) {
  out->set_value(in.value);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportSourceId, hstd::ext::ReportSourceId>::read_fields(hstd::ext::error_write::proto::ReportSourceId const& out, proto_write_accessor<hstd::ext::ReportSourceId> in) {
  proto_field_reader<uint64_t, uint64_t, true, false>::read(out.value(), in.for_field(&hstd::ext::ReportSourceId::value), true);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportSourceId, hstd::ext::ReportSourceId>::read(hstd::ext::error_write::proto::ReportSourceId const& out, proto_write_accessor<hstd::ext::ReportSourceId> in) {
  proto_record_reader<hstd::ext::error_write::proto::ReportSourceId, hstd::ext::ReportSourceId>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportLabelId, hstd::ext::ReportLabelId>::write(hstd::ext::error_write::proto::ReportLabelId* out, hstd::ext::ReportLabelId const& in) {
  out->set_value(in.value);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportLabelId, hstd::ext::ReportLabelId>::read_fields(hstd::ext::error_write::proto::ReportLabelId const& out, proto_write_accessor<hstd::ext::ReportLabelId> in) {
  proto_field_reader<uint64_t, uint64_t, true, false>::read(out.value(), in.for_field(&hstd::ext::ReportLabelId::value), true);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportLabelId, hstd::ext::ReportLabelId>::read(hstd::ext::error_write::proto::ReportLabelId const& out, proto_write_accessor<hstd::ext::ReportLabelId> in) {
  proto_record_reader<hstd::ext::error_write::proto::ReportLabelId, hstd::ext::ReportLabelId>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::IntSlice, hstd::ext::IntSlice>::write(hstd::ext::error_write::proto::IntSlice* out, hstd::ext::IntSlice const& in) {
  out->set_first(in.first);
  out->set_last(in.last);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::IntSlice, hstd::ext::IntSlice>::read_fields(hstd::ext::error_write::proto::IntSlice const& out, proto_write_accessor<hstd::ext::IntSlice> in) {
  proto_field_reader<::int32_t, int, true, false>::read(out.first(), in.for_field(&hstd::ext::IntSlice::first), true);
  proto_field_reader<::int32_t, int, true, false>::read(out.last(), in.for_field(&hstd::ext::IntSlice::last), true);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::IntSlice, hstd::ext::IntSlice>::read(hstd::ext::error_write::proto::IntSlice const& out, proto_write_accessor<hstd::ext::IntSlice> in) {
  proto_record_reader<hstd::ext::error_write::proto::IntSlice, hstd::ext::IntSlice>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::CodeSpan, hstd::ext::CodeSpan>::write(hstd::ext::error_write::proto::CodeSpan* out, hstd::ext::CodeSpan const& in) {
  proto_serde<hstd::ext::error_write::proto::ReportSourceId, hstd::ext::ReportSourceId>::write(out->mutable_id(), in.id);
  proto_serde<hstd::ext::error_write::proto::IntSlice, hstd::ext::IntSlice>::write(out->mutable_range(), in.range);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::CodeSpan, hstd::ext::CodeSpan>::read_fields(hstd::ext::error_write::proto::CodeSpan const& out, proto_write_accessor<hstd::ext::CodeSpan> in) {
  proto_field_reader<hstd::ext::error_write::proto::ReportSourceId, hstd::ext::ReportSourceId, false, false>::read(out.id(), in.for_field(&hstd::ext::CodeSpan::id), true);
  proto_field_reader<hstd::ext::error_write::proto::IntSlice, hstd::ext::IntSlice, false, false>::read(out.range(), in.for_field(&hstd::ext::CodeSpan::range), true);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::CodeSpan, hstd::ext::CodeSpan>::read(hstd::ext::error_write::proto::CodeSpan const& out, proto_write_accessor<hstd::ext::CodeSpan> in) {
  proto_record_reader<hstd::ext::error_write::proto::CodeSpan, hstd::ext::CodeSpan>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportSourceLine, hstd::ext::ReportSourceLine>::write(hstd::ext::error_write::proto::ReportSourceLine* out, hstd::ext::ReportSourceLine const& in) {
  out->set_offset(in.offset);
  out->set_len(in.len);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportSourceLine, hstd::ext::ReportSourceLine>::read_fields(hstd::ext::error_write::proto::ReportSourceLine const& out, proto_write_accessor<hstd::ext::ReportSourceLine> in) {
  proto_field_reader<::int32_t, int, true, false>::read(out.offset(), in.for_field(&hstd::ext::ReportSourceLine::offset), true);
  proto_field_reader<::int32_t, int, true, false>::read(out.len(), in.for_field(&hstd::ext::ReportSourceLine::len), true);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportSourceLine, hstd::ext::ReportSourceLine>::read(hstd::ext::error_write::proto::ReportSourceLine const& out, proto_write_accessor<hstd::ext::ReportSourceLine> in) {
  proto_record_reader<hstd::ext::error_write::proto::ReportSourceLine, hstd::ext::ReportSourceLine>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportSource::OffsetLine, hstd::ext::ReportSource::OffsetLine>::write(hstd::ext::error_write::proto::ReportSource::OffsetLine* out, hstd::ext::ReportSource::OffsetLine const& in) {
  proto_serde<hstd::ext::error_write::proto::ReportSourceLine, hstd::ext::ReportSourceLine>::write(out->mutable_line(), in.getLine());
  out->set_idx(in.idx);
  out->set_col(in.col);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportSource::OffsetLine, hstd::ext::ReportSource::OffsetLine>::read_fields(hstd::ext::error_write::proto::ReportSource::OffsetLine const& out, proto_write_accessor<hstd::ext::ReportSource::OffsetLine> in) {
  proto_field_reader<hstd::ext::error_write::proto::ReportSourceLine, hstd::ext::ReportSourceLine, false, false>::read(out.line(), in.for_property(&hstd::ext::ReportSource::OffsetLine::getLine, &hstd::ext::ReportSource::OffsetLine::setLine), true);
  proto_field_reader<::int32_t, int, true, false>::read(out.idx(), in.for_field(&hstd::ext::ReportSource::OffsetLine::idx), true);
  proto_field_reader<::int32_t, int, true, false>::read(out.col(), in.for_field(&hstd::ext::ReportSource::OffsetLine::col), true);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportSource::OffsetLine, hstd::ext::ReportSource::OffsetLine>::read(hstd::ext::error_write::proto::ReportSource::OffsetLine const& out, proto_write_accessor<hstd::ext::ReportSource::OffsetLine> in) {
  proto_record_reader<hstd::ext::error_write::proto::ReportSource::OffsetLine, hstd::ext::ReportSource::OffsetLine>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportSource, hstd::ext::ReportSource>::write(hstd::ext::error_write::proto::ReportSource* out, hstd::ext::ReportSource const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::error_write::proto::ReportSourceLine>, hstd::Vec<hstd::ext::ReportSourceLine>>::write(out->mutable_lines(), in.lines);
  out->set_len(in.len);
  proto_serde<hstd::common::proto::ColText, hstd::ColText>::write(out->mutable_content(), in.content);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportSource, hstd::ext::ReportSource>::read_fields(hstd::ext::error_write::proto::ReportSource const& out, proto_write_accessor<hstd::ext::ReportSource> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::error_write::proto::ReportSourceLine>, hstd::Vec<hstd::ext::ReportSourceLine>, false, false>::read(out.lines(), in.for_field(&hstd::ext::ReportSource::lines), true);
  proto_field_reader<::int32_t, int, true, false>::read(out.len(), in.for_field(&hstd::ext::ReportSource::len), true);
  proto_field_reader<hstd::common::proto::ColText, hstd::ColText, false, false>::read(out.content(), in.for_field(&hstd::ext::ReportSource::content), true);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportSource, hstd::ext::ReportSource>::read(hstd::ext::error_write::proto::ReportSource const& out, proto_write_accessor<hstd::ext::ReportSource> in) {
  proto_record_reader<hstd::ext::error_write::proto::ReportSource, hstd::ext::ReportSource>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportCharacters, hstd::ext::ReportCharacters>::write(hstd::ext::error_write::proto::ReportCharacters* out, hstd::ext::ReportCharacters const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_hbar(), in.hbar);
  proto_serde<std::string, hstd::Str>::write(out->mutable_vbar(), in.vbar);
  proto_serde<std::string, hstd::Str>::write(out->mutable_xbar(), in.xbar);
  proto_serde<std::string, hstd::Str>::write(out->mutable_vbar_break(), in.vbar_break);
  proto_serde<std::string, hstd::Str>::write(out->mutable_vbar_gap(), in.vbar_gap);
  proto_serde<std::string, hstd::Str>::write(out->mutable_uarrow(), in.uarrow);
  proto_serde<std::string, hstd::Str>::write(out->mutable_rarrow(), in.rarrow);
  proto_serde<std::string, hstd::Str>::write(out->mutable_ltop(), in.ltop);
  proto_serde<std::string, hstd::Str>::write(out->mutable_mtop(), in.mtop);
  proto_serde<std::string, hstd::Str>::write(out->mutable_rtop(), in.rtop);
  proto_serde<std::string, hstd::Str>::write(out->mutable_lbot(), in.lbot);
  proto_serde<std::string, hstd::Str>::write(out->mutable_rbot(), in.rbot);
  proto_serde<std::string, hstd::Str>::write(out->mutable_mbot(), in.mbot);
  proto_serde<std::string, hstd::Str>::write(out->mutable_lbox(), in.lbox);
  proto_serde<std::string, hstd::Str>::write(out->mutable_rbox(), in.rbox);
  proto_serde<std::string, hstd::Str>::write(out->mutable_lcross(), in.lcross);
  proto_serde<std::string, hstd::Str>::write(out->mutable_rcross(), in.rcross);
  proto_serde<std::string, hstd::Str>::write(out->mutable_underbar(), in.underbar);
  proto_serde<std::string, hstd::Str>::write(out->mutable_underline(), in.underline);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportCharacters, hstd::ext::ReportCharacters>::read_fields(hstd::ext::error_write::proto::ReportCharacters const& out, proto_write_accessor<hstd::ext::ReportCharacters> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.hbar(), in.for_field(&hstd::ext::ReportCharacters::hbar), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.vbar(), in.for_field(&hstd::ext::ReportCharacters::vbar), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.xbar(), in.for_field(&hstd::ext::ReportCharacters::xbar), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.vbar_break(), in.for_field(&hstd::ext::ReportCharacters::vbar_break), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.vbar_gap(), in.for_field(&hstd::ext::ReportCharacters::vbar_gap), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.uarrow(), in.for_field(&hstd::ext::ReportCharacters::uarrow), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rarrow(), in.for_field(&hstd::ext::ReportCharacters::rarrow), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.ltop(), in.for_field(&hstd::ext::ReportCharacters::ltop), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.mtop(), in.for_field(&hstd::ext::ReportCharacters::mtop), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rtop(), in.for_field(&hstd::ext::ReportCharacters::rtop), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.lbot(), in.for_field(&hstd::ext::ReportCharacters::lbot), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rbot(), in.for_field(&hstd::ext::ReportCharacters::rbot), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.mbot(), in.for_field(&hstd::ext::ReportCharacters::mbot), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.lbox(), in.for_field(&hstd::ext::ReportCharacters::lbox), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rbox(), in.for_field(&hstd::ext::ReportCharacters::rbox), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.lcross(), in.for_field(&hstd::ext::ReportCharacters::lcross), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rcross(), in.for_field(&hstd::ext::ReportCharacters::rcross), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.underbar(), in.for_field(&hstd::ext::ReportCharacters::underbar), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.underline(), in.for_field(&hstd::ext::ReportCharacters::underline), true);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportCharacters, hstd::ext::ReportCharacters>::read(hstd::ext::error_write::proto::ReportCharacters const& out, proto_write_accessor<hstd::ext::ReportCharacters> in) {
  proto_record_reader<hstd::ext::error_write::proto::ReportCharacters, hstd::ext::ReportCharacters>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportLabel, hstd::ext::ReportLabel>::write(hstd::ext::error_write::proto::ReportLabel* out, hstd::ext::ReportLabel const& in) {
  proto_serde<hstd::ext::error_write::proto::ReportLabelId, hstd::ext::ReportLabelId>::write(out->mutable_id(), in.id);
  proto_serde<hstd::ext::error_write::proto::CodeSpan, hstd::ext::CodeSpan>::write(out->mutable_span(), in.span);
  if (in.msg) {
    proto_serde<hstd::common::proto::ColText, hstd::ColText>::write(out->mutable_msg(), *in.msg);
  }
  out->set_order(in.order);
  out->set_priority(in.priority);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportLabel, hstd::ext::ReportLabel>::read_fields(hstd::ext::error_write::proto::ReportLabel const& out, proto_write_accessor<hstd::ext::ReportLabel> in) {
  proto_field_reader<hstd::ext::error_write::proto::ReportLabelId, hstd::ext::ReportLabelId, false, false>::read(out.id(), in.for_field(&hstd::ext::ReportLabel::id), true);
  proto_field_reader<hstd::ext::error_write::proto::CodeSpan, hstd::ext::CodeSpan, false, false>::read(out.span(), in.for_field(&hstd::ext::ReportLabel::span), true);
  proto_field_reader<hstd::Opt<hstd::common::proto::ColText>, hstd::Opt<hstd::ColText>, false, false>::read(out.msg(), in.for_field(&hstd::ext::ReportLabel::msg), out.has_msg());
  proto_field_reader<::int32_t, int, true, false>::read(out.order(), in.for_field(&hstd::ext::ReportLabel::order), true);
  proto_field_reader<::int32_t, int, true, false>::read(out.priority(), in.for_field(&hstd::ext::ReportLabel::priority), true);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportLabel, hstd::ext::ReportLabel>::read(hstd::ext::error_write::proto::ReportLabel const& out, proto_write_accessor<hstd::ext::ReportLabel> in) {
  proto_record_reader<hstd::ext::error_write::proto::ReportLabel, hstd::ext::ReportLabel>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::LabelInfo, hstd::ext::LabelInfo>::write(hstd::ext::error_write::proto::LabelInfo* out, hstd::ext::LabelInfo const& in) {
  out->set_kind(static_cast<hstd::ext::error_write::proto::LabelKind>(in.kind));
  proto_serde<hstd::ext::error_write::proto::ReportLabel, hstd::ext::ReportLabel>::write(out->mutable_label(), in.label);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::LabelInfo, hstd::ext::LabelInfo>::read_fields(hstd::ext::error_write::proto::LabelInfo const& out, proto_write_accessor<hstd::ext::LabelInfo> in) {
  proto_field_reader<hstd::ext::error_write::proto::LabelKind, hstd::ext::LabelKind, true, false>::read(out.kind(), in.for_field(&hstd::ext::LabelInfo::kind), true);
  proto_field_reader<hstd::ext::error_write::proto::ReportLabel, hstd::ext::ReportLabel, false, false>::read(out.label(), in.for_field(&hstd::ext::LabelInfo::label), true);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::LabelInfo, hstd::ext::LabelInfo>::read(hstd::ext::error_write::proto::LabelInfo const& out, proto_write_accessor<hstd::ext::LabelInfo> in) {
  proto_record_reader<hstd::ext::error_write::proto::LabelInfo, hstd::ext::LabelInfo>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::SourceGroup, hstd::ext::SourceGroup>::write(hstd::ext::error_write::proto::SourceGroup* out, hstd::ext::SourceGroup const& in) {
  proto_serde<hstd::ext::error_write::proto::ReportSourceId, hstd::ext::ReportSourceId>::write(out->mutable_src_id(), in.src_id);
  proto_serde<hstd::ext::error_write::proto::IntSlice, hstd::ext::IntSlice>::write(out->mutable_span(), in.span);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::error_write::proto::LabelInfo>, hstd::Vec<hstd::ext::LabelInfo>>::write(out->mutable_labels(), in.labels);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::SourceGroup, hstd::ext::SourceGroup>::read_fields(hstd::ext::error_write::proto::SourceGroup const& out, proto_write_accessor<hstd::ext::SourceGroup> in) {
  proto_field_reader<hstd::ext::error_write::proto::ReportSourceId, hstd::ext::ReportSourceId, false, false>::read(out.src_id(), in.for_field(&hstd::ext::SourceGroup::src_id), true);
  proto_field_reader<hstd::ext::error_write::proto::IntSlice, hstd::ext::IntSlice, false, false>::read(out.span(), in.for_field(&hstd::ext::SourceGroup::span), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::error_write::proto::LabelInfo>, hstd::Vec<hstd::ext::LabelInfo>, false, false>::read(out.labels(), in.for_field(&hstd::ext::SourceGroup::labels), true);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::SourceGroup, hstd::ext::SourceGroup>::read(hstd::ext::error_write::proto::SourceGroup const& out, proto_write_accessor<hstd::ext::SourceGroup> in) {
  proto_record_reader<hstd::ext::error_write::proto::SourceGroup, hstd::ext::SourceGroup>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportRenderConfig, hstd::ext::ReportRenderConfig>::write(hstd::ext::error_write::proto::ReportRenderConfig* out, hstd::ext::ReportRenderConfig const& in) {
  proto_serde<hstd::common::proto::ColStyle, hstd::ColStyle>::write(out->mutable_error_color(), in.error_color);
  proto_serde<hstd::common::proto::ColStyle, hstd::ColStyle>::write(out->mutable_warning_color(), in.warning_color);
  proto_serde<hstd::common::proto::ColStyle, hstd::ColStyle>::write(out->mutable_advice_color(), in.advice_color);
  proto_serde<hstd::common::proto::ColStyle, hstd::ColStyle>::write(out->mutable_margin_color(), in.margin_color);
  proto_serde<hstd::common::proto::ColStyle, hstd::ColStyle>::write(out->mutable_unimportant_color(), in.unimportant_color);
  proto_serde<hstd::common::proto::ColStyle, hstd::ColStyle>::write(out->mutable_note_color(), in.note_color);
  out->set_cross_gap(in.cross_gap);
  out->set_label_attach(static_cast<hstd::ext::error_write::proto::LabelAttach>(in.label_attach));
  out->set_compact(in.compact);
  out->set_underlines(in.underlines);
  out->set_multiline_arrows(in.multiline_arrows);
  out->set_color(in.color);
  out->set_tab_width(in.tab_width);
  proto_serde<hstd::ext::error_write::proto::ReportCharacters, hstd::ext::ReportCharacters>::write(out->mutable_char_set(), in.char_set);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportRenderConfig, hstd::ext::ReportRenderConfig>::read_fields(hstd::ext::error_write::proto::ReportRenderConfig const& out, proto_write_accessor<hstd::ext::ReportRenderConfig> in) {
  proto_field_reader<hstd::common::proto::ColStyle, hstd::ColStyle, false, false>::read(out.error_color(), in.for_field(&hstd::ext::ReportRenderConfig::error_color), true);
  proto_field_reader<hstd::common::proto::ColStyle, hstd::ColStyle, false, false>::read(out.warning_color(), in.for_field(&hstd::ext::ReportRenderConfig::warning_color), true);
  proto_field_reader<hstd::common::proto::ColStyle, hstd::ColStyle, false, false>::read(out.advice_color(), in.for_field(&hstd::ext::ReportRenderConfig::advice_color), true);
  proto_field_reader<hstd::common::proto::ColStyle, hstd::ColStyle, false, false>::read(out.margin_color(), in.for_field(&hstd::ext::ReportRenderConfig::margin_color), true);
  proto_field_reader<hstd::common::proto::ColStyle, hstd::ColStyle, false, false>::read(out.unimportant_color(), in.for_field(&hstd::ext::ReportRenderConfig::unimportant_color), true);
  proto_field_reader<hstd::common::proto::ColStyle, hstd::ColStyle, false, false>::read(out.note_color(), in.for_field(&hstd::ext::ReportRenderConfig::note_color), true);
  proto_field_reader<bool, bool, true, false>::read(out.cross_gap(), in.for_field(&hstd::ext::ReportRenderConfig::cross_gap), true);
  proto_field_reader<hstd::ext::error_write::proto::LabelAttach, hstd::ext::LabelAttach, true, false>::read(out.label_attach(), in.for_field(&hstd::ext::ReportRenderConfig::label_attach), true);
  proto_field_reader<bool, bool, true, false>::read(out.compact(), in.for_field(&hstd::ext::ReportRenderConfig::compact), true);
  proto_field_reader<bool, bool, true, false>::read(out.underlines(), in.for_field(&hstd::ext::ReportRenderConfig::underlines), true);
  proto_field_reader<bool, bool, true, false>::read(out.multiline_arrows(), in.for_field(&hstd::ext::ReportRenderConfig::multiline_arrows), true);
  proto_field_reader<bool, bool, true, false>::read(out.color(), in.for_field(&hstd::ext::ReportRenderConfig::color), true);
  proto_field_reader<::int32_t, int, true, false>::read(out.tab_width(), in.for_field(&hstd::ext::ReportRenderConfig::tab_width), true);
  proto_field_reader<hstd::ext::error_write::proto::ReportCharacters, hstd::ext::ReportCharacters, false, false>::read(out.char_set(), in.for_field(&hstd::ext::ReportRenderConfig::char_set), true);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::ReportRenderConfig, hstd::ext::ReportRenderConfig>::read(hstd::ext::error_write::proto::ReportRenderConfig const& out, proto_write_accessor<hstd::ext::ReportRenderConfig> in) {
  proto_record_reader<hstd::ext::error_write::proto::ReportRenderConfig, hstd::ext::ReportRenderConfig>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::Report, hstd::ext::Report>::write(hstd::ext::error_write::proto::Report* out, hstd::ext::Report const& in) {
  out->set_kind(static_cast<hstd::ext::error_write::proto::ReportKind>(in.kind));
  if (in.code) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_code(), *in.code);
  }
  if (in.msg) {
    proto_serde<hstd::common::proto::ColText, hstd::ColText>::write(out->mutable_msg(), *in.msg);
  }
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::common::proto::ColText>, hstd::Vec<hstd::ColText>>::write(out->mutable_note(), in.note);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::common::proto::ColText>, hstd::Vec<hstd::ColText>>::write(out->mutable_help(), in.help);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::error_write::proto::ReportLabel>, hstd::Vec<hstd::ext::ReportLabel>>::write(out->mutable_labels(), in.labels);
  proto_serde<hstd::ext::error_write::proto::ReportRenderConfig, hstd::ext::ReportRenderConfig>::write(out->mutable_config(), in.config);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::Report, hstd::ext::Report>::read_fields(hstd::ext::error_write::proto::Report const& out, proto_write_accessor<hstd::ext::Report> in) {
  proto_field_reader<hstd::ext::error_write::proto::ReportKind, hstd::ext::ReportKind, true, false>::read(out.kind(), in.for_field(&hstd::ext::Report::kind), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.code(), in.for_field(&hstd::ext::Report::code), out.has_code());
  proto_field_reader<hstd::Opt<hstd::common::proto::ColText>, hstd::Opt<hstd::ColText>, false, false>::read(out.msg(), in.for_field(&hstd::ext::Report::msg), out.has_msg());
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::common::proto::ColText>, hstd::Vec<hstd::ColText>, false, false>::read(out.note(), in.for_field(&hstd::ext::Report::note), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::common::proto::ColText>, hstd::Vec<hstd::ColText>, false, false>::read(out.help(), in.for_field(&hstd::ext::Report::help), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::error_write::proto::ReportLabel>, hstd::Vec<hstd::ext::ReportLabel>, false, false>::read(out.labels(), in.for_field(&hstd::ext::Report::labels), true);
  proto_field_reader<hstd::ext::error_write::proto::ReportRenderConfig, hstd::ext::ReportRenderConfig, false, false>::read(out.config(), in.for_field(&hstd::ext::Report::config), true);
}

void hstd::serde::proto_serde<hstd::ext::error_write::proto::Report, hstd::ext::Report>::read(hstd::ext::error_write::proto::Report const& out, proto_write_accessor<hstd::ext::Report> in) {
  proto_record_reader<hstd::ext::error_write::proto::Report, hstd::ext::Report>::read(out, in, &read_fields);
}

#endif
/* clang-format on */
