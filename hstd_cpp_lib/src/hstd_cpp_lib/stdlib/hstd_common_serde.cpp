// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.common */
#if HSTD_CPP_BUILD_WITH_PROTOBUF
#include <hstd_cpp_lib/stdlib/hstd_common_serde.hpp>
void hstd::serde::proto_serde<hstd::common::proto::ColStyle, hstd::ColStyle>::write(hstd::common::proto::ColStyle* out, hstd::ColStyle const& in) {
  out->set_fg(static_cast<hstd::common::proto::TermColorFg8Bit>(in.fg));
  out->set_bg(static_cast<hstd::common::proto::TermColorBg8Bit>(in.bg));
  proto_serde<::google::protobuf::RepeatedField<::int32_t>, hstd::IntSet<hstd::Style>>::write(out->mutable_style(), in.style);
}

void hstd::serde::proto_serde<hstd::common::proto::ColStyle, hstd::ColStyle>::read_fields(hstd::common::proto::ColStyle const& out, proto_write_accessor<hstd::ColStyle> in) {
  proto_field_reader<hstd::common::proto::TermColorFg8Bit, hstd::TermColorFg8Bit, true, false>::read(out.fg(), in.for_field(&hstd::ColStyle::fg), true);
  proto_field_reader<hstd::common::proto::TermColorBg8Bit, hstd::TermColorBg8Bit, true, false>::read(out.bg(), in.for_field(&hstd::ColStyle::bg), true);
  proto_field_reader<::google::protobuf::RepeatedField<::int32_t>, hstd::IntSet<hstd::Style>, false, false>::read(out.style(), in.for_field(&hstd::ColStyle::style), true);
}

void hstd::serde::proto_serde<hstd::common::proto::ColStyle, hstd::ColStyle>::read(hstd::common::proto::ColStyle const& out, proto_write_accessor<hstd::ColStyle> in) {
  proto_record_reader<hstd::common::proto::ColStyle, hstd::ColStyle>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::common::proto::ColRune, hstd::ColRune>::write(hstd::common::proto::ColRune* out, hstd::ColRune const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_rune(), in.rune);
  proto_serde<hstd::common::proto::ColStyle, hstd::ColStyle>::write(out->mutable_style(), in.style);
}

void hstd::serde::proto_serde<hstd::common::proto::ColRune, hstd::ColRune>::read_fields(hstd::common::proto::ColRune const& out, proto_write_accessor<hstd::ColRune> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.rune(), in.for_field(&hstd::ColRune::rune), true);
  proto_field_reader<hstd::common::proto::ColStyle, hstd::ColStyle, false, false>::read(out.style(), in.for_field(&hstd::ColRune::style), true);
}

void hstd::serde::proto_serde<hstd::common::proto::ColRune, hstd::ColRune>::read(hstd::common::proto::ColRune const& out, proto_write_accessor<hstd::ColRune> in) {
  proto_record_reader<hstd::common::proto::ColRune, hstd::ColRune>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::common::proto::ColText, hstd::ColText>::write(hstd::common::proto::ColText* out, hstd::ColText const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::common::proto::ColRune>, hstd::Vec<hstd::ColRune>>::write(out->mutable_runes(), in.getRunes());
}

void hstd::serde::proto_serde<hstd::common::proto::ColText, hstd::ColText>::read_fields(hstd::common::proto::ColText const& out, proto_write_accessor<hstd::ColText> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::common::proto::ColRune>, hstd::Vec<hstd::ColRune>, false, false>::read(out.runes(), in.for_property(&hstd::ColText::getRunes, &hstd::ColText::setRunes), true);
}

void hstd::serde::proto_serde<hstd::common::proto::ColText, hstd::ColText>::read(hstd::common::proto::ColText const& out, proto_write_accessor<hstd::ColText> in) {
  proto_record_reader<hstd::common::proto::ColText, hstd::ColText>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::common::proto::UserTime, hstd::UserTime>::write(hstd::common::proto::UserTime* out, hstd::UserTime const& in) {

}

void hstd::serde::proto_serde<hstd::common::proto::UserTime, hstd::UserTime>::read_fields(hstd::common::proto::UserTime const& out, proto_write_accessor<hstd::UserTime> in) {

}

void hstd::serde::proto_serde<hstd::common::proto::UserTime, hstd::UserTime>::read(hstd::common::proto::UserTime const& out, proto_write_accessor<hstd::UserTime> in) {
  proto_record_reader<hstd::common::proto::UserTime, hstd::UserTime>::read(out, in, &read_fields);
}

#endif
/* clang-format on */
