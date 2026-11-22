/* clang-format off */
/* Auto-generated file for model hstd.common */
#if HSTD_CPP_BUILD_WITH_PROTOBUF
#include <hstd_cpp_lib/stdlib/common_serde.hpp>
void hstd::serde::proto_serde<hstd::ColStyle, hstd::ColStyle>::write(hstd::ColStyle* out, hstd::ColStyle const& in) {
  out->set_fg(static_cast<orgproto::hstd_TermColorFg8Bit>(in.fg));
  out->set_bg(static_cast<orgproto::hstd_TermColorBg8Bit>(in.bg));
  proto_serde<::google::protobuf::RepeatedField<::int32_t>, hstd::IntSet<hstd::Style>>::write(out->mutable_style(), in.style);
}

void hstd::serde::proto_serde<hstd::ColStyle, hstd::ColStyle>::read_fields(hstd::ColStyle const& out, proto_write_accessor<hstd::ColStyle> in) {
  proto_field_reader<orgproto::hstd_TermColorFg8Bit, hstd::TermColorFg8Bit, true, false>::read(out.fg(), in.for_field(&hstd::ColStyle::fg), true);
  proto_field_reader<orgproto::hstd_TermColorBg8Bit, hstd::TermColorBg8Bit, true, false>::read(out.bg(), in.for_field(&hstd::ColStyle::bg), true);
  proto_field_reader<::google::protobuf::RepeatedField<::int32_t>, hstd::IntSet<hstd::Style>, false, false>::read(out.style(), in.for_field(&hstd::ColStyle::style), true);
}

void hstd::serde::proto_serde<hstd::ColStyle, hstd::ColStyle>::read(hstd::ColStyle const& out, proto_write_accessor<hstd::ColStyle> in) {
  proto_record_reader<hstd::ColStyle, hstd::ColStyle>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ColRune, hstd::ColRune>::write(hstd::ColRune* out, hstd::ColRune const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_rune(), in.rune);
  proto_serde<hstd::ColStyle, hstd::ColStyle>::write(out->mutable_style(), in.style);
}

void hstd::serde::proto_serde<hstd::ColRune, hstd::ColRune>::read_fields(hstd::ColRune const& out, proto_write_accessor<hstd::ColRune> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rune(), in.for_field(&hstd::ColRune::rune), true);
  proto_field_reader<hstd::ColStyle, hstd::ColStyle, false, false>::read(out.style(), in.for_field(&hstd::ColRune::style), true);
}

void hstd::serde::proto_serde<hstd::ColRune, hstd::ColRune>::read(hstd::ColRune const& out, proto_write_accessor<hstd::ColRune> in) {
  proto_record_reader<hstd::ColRune, hstd::ColRune>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ColText, hstd::ColText>::write(hstd::ColText* out, hstd::ColText const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ColRune>, hstd::Vec<hstd::ColRune>>::write(out->mutable_runes(), in.getRunes());
}

void hstd::serde::proto_serde<hstd::ColText, hstd::ColText>::read_fields(hstd::ColText const& out, proto_write_accessor<hstd::ColText> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ColRune>, hstd::Vec<hstd::ColRune>, false, false>::read(out.runes(), in.for_property(&hstd::ColText::getRunes, &hstd::ColText::setRunes), true);
}

void hstd::serde::proto_serde<hstd::ColText, hstd::ColText>::read(hstd::ColText const& out, proto_write_accessor<hstd::ColText> in) {
  proto_record_reader<hstd::ColText, hstd::ColText>::read(out, in, &read_fields);
}

#endif
/* clang-format on */
