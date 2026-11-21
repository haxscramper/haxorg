/* clang-format off */
#if HAXORG_CPP_BUILD_WITH_PROTOBUF && !ORG_BUILD_EMCC
#include <haxorg_cpp_org_lib/serde/SemOrgSerde.hpp>
#include <haxorg_cpp_org_lib/serde/SemOrgSerdeDeclarations.hpp>
void hstd::serde::proto_serde<::orgproto::LispCode::Call, org::sem::LispCode::Call>::write(::orgproto::LispCode::Call* out, org::sem::LispCode::Call const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
  proto_serde<::orgproto::hstd::Vec<org::sem::LispCode>, hstd::Vec<org::sem::LispCode>>::write(out->mutable_args(), in.args);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Call, org::sem::LispCode::Call>::read_fields(::orgproto::LispCode::Call const& out, proto_write_accessor<org::sem::LispCode::Call> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::LispCode::Call::name), true);
  proto_field_reader<::orgproto::hstd::Vec<org::sem::LispCode>, hstd::Vec<org::sem::LispCode>, false, false>::read(out.args(), in.for_field(&org::sem::LispCode::Call::args), true);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Call, org::sem::LispCode::Call>::read(::orgproto::LispCode::Call const& out, proto_write_accessor<org::sem::LispCode::Call> in) {
  proto_record_reader<::orgproto::LispCode::Call, org::sem::LispCode::Call>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Quoted, org::sem::LispCode::Quoted>::write(::orgproto::LispCode::Quoted* out, org::sem::LispCode::Quoted const& in) {
  proto_serde<::orgproto::hstd::Vec<org::sem::LispCode>, hstd::Vec<org::sem::LispCode>>::write(out->mutable_items(), in.items);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Quoted, org::sem::LispCode::Quoted>::read_fields(::orgproto::LispCode::Quoted const& out, proto_write_accessor<org::sem::LispCode::Quoted> in) {
  proto_field_reader<::orgproto::hstd::Vec<org::sem::LispCode>, hstd::Vec<org::sem::LispCode>, false, false>::read(out.items(), in.for_field(&org::sem::LispCode::Quoted::items), true);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Quoted, org::sem::LispCode::Quoted>::read(::orgproto::LispCode::Quoted const& out, proto_write_accessor<org::sem::LispCode::Quoted> in) {
  proto_record_reader<::orgproto::LispCode::Quoted, org::sem::LispCode::Quoted>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LispCode::List, org::sem::LispCode::List>::write(::orgproto::LispCode::List* out, org::sem::LispCode::List const& in) {
  proto_serde<::orgproto::hstd::Vec<org::sem::LispCode>, hstd::Vec<org::sem::LispCode>>::write(out->mutable_items(), in.items);
}

void hstd::serde::proto_serde<::orgproto::LispCode::List, org::sem::LispCode::List>::read_fields(::orgproto::LispCode::List const& out, proto_write_accessor<org::sem::LispCode::List> in) {
  proto_field_reader<::orgproto::hstd::Vec<org::sem::LispCode>, hstd::Vec<org::sem::LispCode>, false, false>::read(out.items(), in.for_field(&org::sem::LispCode::List::items), true);
}

void hstd::serde::proto_serde<::orgproto::LispCode::List, org::sem::LispCode::List>::read(::orgproto::LispCode::List const& out, proto_write_accessor<org::sem::LispCode::List> in) {
  proto_record_reader<::orgproto::LispCode::List, org::sem::LispCode::List>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Vector, org::sem::LispCode::Vector>::write(::orgproto::LispCode::Vector* out, org::sem::LispCode::Vector const& in) {
  proto_serde<::orgproto::hstd::Vec<org::sem::LispCode>, hstd::Vec<org::sem::LispCode>>::write(out->mutable_items(), in.items);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Vector, org::sem::LispCode::Vector>::read_fields(::orgproto::LispCode::Vector const& out, proto_write_accessor<org::sem::LispCode::Vector> in) {
  proto_field_reader<::orgproto::hstd::Vec<org::sem::LispCode>, hstd::Vec<org::sem::LispCode>, false, false>::read(out.items(), in.for_field(&org::sem::LispCode::Vector::items), true);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Vector, org::sem::LispCode::Vector>::read(::orgproto::LispCode::Vector const& out, proto_write_accessor<org::sem::LispCode::Vector> in) {
  proto_record_reader<::orgproto::LispCode::Vector, org::sem::LispCode::Vector>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LispCode::KeyValue, org::sem::LispCode::KeyValue>::write(::orgproto::LispCode::KeyValue* out, org::sem::LispCode::KeyValue const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
  proto_serde<::orgproto::hstd::Vec<org::sem::LispCode>, hstd::Vec<org::sem::LispCode>>::write(out->mutable_value(), in.value);
}

void hstd::serde::proto_serde<::orgproto::LispCode::KeyValue, org::sem::LispCode::KeyValue>::read_fields(::orgproto::LispCode::KeyValue const& out, proto_write_accessor<org::sem::LispCode::KeyValue> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::LispCode::KeyValue::name), true);
  proto_field_reader<::orgproto::hstd::Vec<org::sem::LispCode>, hstd::Vec<org::sem::LispCode>, false, false>::read(out.value(), in.for_field(&org::sem::LispCode::KeyValue::value), true);
}

void hstd::serde::proto_serde<::orgproto::LispCode::KeyValue, org::sem::LispCode::KeyValue>::read(::orgproto::LispCode::KeyValue const& out, proto_write_accessor<org::sem::LispCode::KeyValue> in) {
  proto_record_reader<::orgproto::LispCode::KeyValue, org::sem::LispCode::KeyValue>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Number, org::sem::LispCode::Number>::write(::orgproto::LispCode::Number* out, org::sem::LispCode::Number const& in) {
  out->set_value(in.value);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Number, org::sem::LispCode::Number>::read_fields(::orgproto::LispCode::Number const& out, proto_write_accessor<org::sem::LispCode::Number> in) {
  proto_field_reader<::int32_t, int, true, false>::read(out.value(), in.for_field(&org::sem::LispCode::Number::value), true);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Number, org::sem::LispCode::Number>::read(::orgproto::LispCode::Number const& out, proto_write_accessor<org::sem::LispCode::Number> in) {
  proto_record_reader<::orgproto::LispCode::Number, org::sem::LispCode::Number>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Text, org::sem::LispCode::Text>::write(::orgproto::LispCode::Text* out, org::sem::LispCode::Text const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_value(), in.value);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Text, org::sem::LispCode::Text>::read_fields(::orgproto::LispCode::Text const& out, proto_write_accessor<org::sem::LispCode::Text> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.value(), in.for_field(&org::sem::LispCode::Text::value), true);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Text, org::sem::LispCode::Text>::read(::orgproto::LispCode::Text const& out, proto_write_accessor<org::sem::LispCode::Text> in) {
  proto_record_reader<::orgproto::LispCode::Text, org::sem::LispCode::Text>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Ident, org::sem::LispCode::Ident>::write(::orgproto::LispCode::Ident* out, org::sem::LispCode::Ident const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Ident, org::sem::LispCode::Ident>::read_fields(::orgproto::LispCode::Ident const& out, proto_write_accessor<org::sem::LispCode::Ident> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::LispCode::Ident::name), true);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Ident, org::sem::LispCode::Ident>::read(::orgproto::LispCode::Ident const& out, proto_write_accessor<org::sem::LispCode::Ident> in) {
  proto_record_reader<::orgproto::LispCode::Ident, org::sem::LispCode::Ident>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Boolean, org::sem::LispCode::Boolean>::write(::orgproto::LispCode::Boolean* out, org::sem::LispCode::Boolean const& in) {
  out->set_value(in.value);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Boolean, org::sem::LispCode::Boolean>::read_fields(::orgproto::LispCode::Boolean const& out, proto_write_accessor<org::sem::LispCode::Boolean> in) {
  proto_field_reader<bool, bool, true, false>::read(out.value(), in.for_field(&org::sem::LispCode::Boolean::value), true);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Boolean, org::sem::LispCode::Boolean>::read(::orgproto::LispCode::Boolean const& out, proto_write_accessor<org::sem::LispCode::Boolean> in) {
  proto_record_reader<::orgproto::LispCode::Boolean, org::sem::LispCode::Boolean>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Real, org::sem::LispCode::Real>::write(::orgproto::LispCode::Real* out, org::sem::LispCode::Real const& in) {
  out->set_value(in.value);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Real, org::sem::LispCode::Real>::read_fields(::orgproto::LispCode::Real const& out, proto_write_accessor<org::sem::LispCode::Real> in) {
  proto_field_reader<float, float, true, false>::read(out.value(), in.for_field(&org::sem::LispCode::Real::value), true);
}

void hstd::serde::proto_serde<::orgproto::LispCode::Real, org::sem::LispCode::Real>::read(::orgproto::LispCode::Real const& out, proto_write_accessor<org::sem::LispCode::Real> in) {
  proto_record_reader<::orgproto::LispCode::Real, org::sem::LispCode::Real>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LispCode, org::sem::LispCode>::write(::orgproto::LispCode* out, org::sem::LispCode const& in) {
  switch (in.data.index()) {
    case 0:
      proto_serde<::orgproto::LispCode::Call, org::sem::LispCode::Call>::write(out->mutable_data()->mutable_call(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<::orgproto::LispCode::Quoted, org::sem::LispCode::Quoted>::write(out->mutable_data()->mutable_quoted(), std::get<1>(in.data));
      break;
    case 2:
      proto_serde<::orgproto::LispCode::List, org::sem::LispCode::List>::write(out->mutable_data()->mutable_list(), std::get<2>(in.data));
      break;
    case 3:
      proto_serde<::orgproto::LispCode::Vector, org::sem::LispCode::Vector>::write(out->mutable_data()->mutable_vector(), std::get<3>(in.data));
      break;
    case 4:
      proto_serde<::orgproto::LispCode::KeyValue, org::sem::LispCode::KeyValue>::write(out->mutable_data()->mutable_keyvalue(), std::get<4>(in.data));
      break;
    case 5:
      proto_serde<::orgproto::LispCode::Number, org::sem::LispCode::Number>::write(out->mutable_data()->mutable_number(), std::get<5>(in.data));
      break;
    case 6:
      proto_serde<::orgproto::LispCode::Text, org::sem::LispCode::Text>::write(out->mutable_data()->mutable_text(), std::get<6>(in.data));
      break;
    case 7:
      proto_serde<::orgproto::LispCode::Ident, org::sem::LispCode::Ident>::write(out->mutable_data()->mutable_ident(), std::get<7>(in.data));
      break;
    case 8:
      proto_serde<::orgproto::LispCode::Boolean, org::sem::LispCode::Boolean>::write(out->mutable_data()->mutable_boolean(), std::get<8>(in.data));
      break;
    case 9:
      proto_serde<::orgproto::LispCode::Real, org::sem::LispCode::Real>::write(out->mutable_data()->mutable_real(), std::get<9>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<::orgproto::LispCode, org::sem::LispCode>::read_fields(::orgproto::LispCode const& out, proto_write_accessor<org::sem::LispCode> in) {
  switch (out.data().kind_case()) {
    case ::orgproto::LispCode::Data::kCall:
      proto_field_reader<::orgproto::LispCode::Call, org::sem::LispCode::Call, false, true>::read(out.data().call(), in.for_field(&org::sem::LispCode::data).template for_alternative<0>(), true);
      break;
    case ::orgproto::LispCode::Data::kQuoted:
      proto_field_reader<::orgproto::LispCode::Quoted, org::sem::LispCode::Quoted, false, true>::read(out.data().quoted(), in.for_field(&org::sem::LispCode::data).template for_alternative<1>(), true);
      break;
    case ::orgproto::LispCode::Data::kList:
      proto_field_reader<::orgproto::LispCode::List, org::sem::LispCode::List, false, true>::read(out.data().list(), in.for_field(&org::sem::LispCode::data).template for_alternative<2>(), true);
      break;
    case ::orgproto::LispCode::Data::kVector:
      proto_field_reader<::orgproto::LispCode::Vector, org::sem::LispCode::Vector, false, true>::read(out.data().vector(), in.for_field(&org::sem::LispCode::data).template for_alternative<3>(), true);
      break;
    case ::orgproto::LispCode::Data::kKeyvalue:
      proto_field_reader<::orgproto::LispCode::KeyValue, org::sem::LispCode::KeyValue, false, true>::read(out.data().keyvalue(), in.for_field(&org::sem::LispCode::data).template for_alternative<4>(), true);
      break;
    case ::orgproto::LispCode::Data::kNumber:
      proto_field_reader<::orgproto::LispCode::Number, org::sem::LispCode::Number, false, true>::read(out.data().number(), in.for_field(&org::sem::LispCode::data).template for_alternative<5>(), true);
      break;
    case ::orgproto::LispCode::Data::kText:
      proto_field_reader<::orgproto::LispCode::Text, org::sem::LispCode::Text, false, true>::read(out.data().text(), in.for_field(&org::sem::LispCode::data).template for_alternative<6>(), true);
      break;
    case ::orgproto::LispCode::Data::kIdent:
      proto_field_reader<::orgproto::LispCode::Ident, org::sem::LispCode::Ident, false, true>::read(out.data().ident(), in.for_field(&org::sem::LispCode::data).template for_alternative<7>(), true);
      break;
    case ::orgproto::LispCode::Data::kBoolean:
      proto_field_reader<::orgproto::LispCode::Boolean, org::sem::LispCode::Boolean, false, true>::read(out.data().boolean(), in.for_field(&org::sem::LispCode::data).template for_alternative<8>(), true);
      break;
    case ::orgproto::LispCode::Data::kReal:
      proto_field_reader<::orgproto::LispCode::Real, org::sem::LispCode::Real, false, true>::read(out.data().real(), in.for_field(&org::sem::LispCode::data).template for_alternative<9>(), true);
      break;
    case ::orgproto::LispCode::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<::orgproto::LispCode, org::sem::LispCode>::read(::orgproto::LispCode const& out, proto_write_accessor<org::sem::LispCode> in) {
  proto_record_reader<::orgproto::LispCode, org::sem::LispCode>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::TimeValue::FixedTime, org::sem::TimeValue::FixedTime>::write(::orgproto::TimeValue::FixedTime* out, org::sem::TimeValue::FixedTime const& in) {
  proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_time(), in.time);
}

void hstd::serde::proto_serde<::orgproto::TimeValue::FixedTime, org::sem::TimeValue::FixedTime>::read_fields(::orgproto::TimeValue::FixedTime const& out, proto_write_accessor<org::sem::TimeValue::FixedTime> in) {
  proto_field_reader<orgproto::hstd::UserTime, hstd::UserTime, false, false>::read(out.time(), in.for_field(&org::sem::TimeValue::FixedTime::time), true);
}

void hstd::serde::proto_serde<::orgproto::TimeValue::FixedTime, org::sem::TimeValue::FixedTime>::read(::orgproto::TimeValue::FixedTime const& out, proto_write_accessor<org::sem::TimeValue::FixedTime> in) {
  proto_record_reader<::orgproto::TimeValue::FixedTime, org::sem::TimeValue::FixedTime>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::TimeValue::DynamicTime, org::sem::TimeValue::DynamicTime>::write(::orgproto::TimeValue::DynamicTime* out, org::sem::TimeValue::DynamicTime const& in) {
  proto_serde<::orgproto::LispCode, org::sem::LispCode>::write(out->mutable_time(), in.time);
}

void hstd::serde::proto_serde<::orgproto::TimeValue::DynamicTime, org::sem::TimeValue::DynamicTime>::read_fields(::orgproto::TimeValue::DynamicTime const& out, proto_write_accessor<org::sem::TimeValue::DynamicTime> in) {
  proto_field_reader<::orgproto::LispCode, org::sem::LispCode, false, false>::read(out.time(), in.for_field(&org::sem::TimeValue::DynamicTime::time), true);
}

void hstd::serde::proto_serde<::orgproto::TimeValue::DynamicTime, org::sem::TimeValue::DynamicTime>::read(::orgproto::TimeValue::DynamicTime const& out, proto_write_accessor<org::sem::TimeValue::DynamicTime> in) {
  proto_record_reader<::orgproto::TimeValue::DynamicTime, org::sem::TimeValue::DynamicTime>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::TimeValue, org::sem::TimeValue>::write(::orgproto::TimeValue* out, org::sem::TimeValue const& in) {
  out->set_isactive(in.isActive);
  switch (in.data.index()) {
    case 0:
      proto_serde<::orgproto::TimeValue::FixedTime, org::sem::TimeValue::FixedTime>::write(out->mutable_data()->mutable_fixedtime(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<::orgproto::TimeValue::DynamicTime, org::sem::TimeValue::DynamicTime>::write(out->mutable_data()->mutable_dynamictime(), std::get<1>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<::orgproto::TimeValue, org::sem::TimeValue>::read_fields(::orgproto::TimeValue const& out, proto_write_accessor<org::sem::TimeValue> in) {
  proto_field_reader<bool, bool, true, false>::read(out.isactive(), in.for_field(&org::sem::TimeValue::isActive), true);
  switch (out.data().kind_case()) {
    case ::orgproto::TimeValue::Data::kFixedtime:
      proto_field_reader<::orgproto::TimeValue::FixedTime, org::sem::TimeValue::FixedTime, false, true>::read(out.data().fixedtime(), in.for_field(&org::sem::TimeValue::data).template for_alternative<0>(), true);
      break;
    case ::orgproto::TimeValue::Data::kDynamictime:
      proto_field_reader<::orgproto::TimeValue::DynamicTime, org::sem::TimeValue::DynamicTime, false, true>::read(out.data().dynamictime(), in.for_field(&org::sem::TimeValue::data).template for_alternative<1>(), true);
      break;
    case ::orgproto::TimeValue::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<::orgproto::TimeValue, org::sem::TimeValue>::read(::orgproto::TimeValue const& out, proto_write_accessor<org::sem::TimeValue> in) {
  proto_record_reader<::orgproto::TimeValue, org::sem::TimeValue>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisRef::Position::Index, org::sem::Tblfm::Expr::AxisRef::Position::Index>::write(::orgproto::Tblfm::Expr::AxisRef::Position::Index* out, org::sem::Tblfm::Expr::AxisRef::Position::Index const& in) {
  out->set_index(in.index);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisRef::Position::Index, org::sem::Tblfm::Expr::AxisRef::Position::Index>::read_fields(::orgproto::Tblfm::Expr::AxisRef::Position::Index const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisRef::Position::Index> in) {
  proto_field_reader<::int32_t, int, true, false>::read(out.index(), in.for_field(&org::sem::Tblfm::Expr::AxisRef::Position::Index::index), true);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisRef::Position::Index, org::sem::Tblfm::Expr::AxisRef::Position::Index>::read(::orgproto::Tblfm::Expr::AxisRef::Position::Index const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisRef::Position::Index> in) {
  proto_record_reader<::orgproto::Tblfm::Expr::AxisRef::Position::Index, org::sem::Tblfm::Expr::AxisRef::Position::Index>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisRef::Position::Name, org::sem::Tblfm::Expr::AxisRef::Position::Name>::write(::orgproto::Tblfm::Expr::AxisRef::Position::Name* out, org::sem::Tblfm::Expr::AxisRef::Position::Name const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisRef::Position::Name, org::sem::Tblfm::Expr::AxisRef::Position::Name>::read_fields(::orgproto::Tblfm::Expr::AxisRef::Position::Name const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisRef::Position::Name> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::Tblfm::Expr::AxisRef::Position::Name::name), true);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisRef::Position::Name, org::sem::Tblfm::Expr::AxisRef::Position::Name>::read(::orgproto::Tblfm::Expr::AxisRef::Position::Name const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisRef::Position::Name> in) {
  proto_record_reader<::orgproto::Tblfm::Expr::AxisRef::Position::Name, org::sem::Tblfm::Expr::AxisRef::Position::Name>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisRef::Position, org::sem::Tblfm::Expr::AxisRef::Position>::write(::orgproto::Tblfm::Expr::AxisRef::Position* out, org::sem::Tblfm::Expr::AxisRef::Position const& in) {
  switch (in.data.index()) {
    case 0:
      proto_serde<::orgproto::Tblfm::Expr::AxisRef::Position::Index, org::sem::Tblfm::Expr::AxisRef::Position::Index>::write(out->mutable_data()->mutable_index(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<::orgproto::Tblfm::Expr::AxisRef::Position::Name, org::sem::Tblfm::Expr::AxisRef::Position::Name>::write(out->mutable_data()->mutable_name(), std::get<1>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisRef::Position, org::sem::Tblfm::Expr::AxisRef::Position>::read_fields(::orgproto::Tblfm::Expr::AxisRef::Position const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisRef::Position> in) {
  switch (out.data().kind_case()) {
    case ::orgproto::Tblfm::Expr::AxisRef::Position::Data::kIndex:
      proto_field_reader<::orgproto::Tblfm::Expr::AxisRef::Position::Index, org::sem::Tblfm::Expr::AxisRef::Position::Index, false, true>::read(out.data().index(), in.for_field(&org::sem::Tblfm::Expr::AxisRef::Position::data).template for_alternative<0>(), true);
      break;
    case ::orgproto::Tblfm::Expr::AxisRef::Position::Data::kName:
      proto_field_reader<::orgproto::Tblfm::Expr::AxisRef::Position::Name, org::sem::Tblfm::Expr::AxisRef::Position::Name, false, true>::read(out.data().name(), in.for_field(&org::sem::Tblfm::Expr::AxisRef::Position::data).template for_alternative<1>(), true);
      break;
    case ::orgproto::Tblfm::Expr::AxisRef::Position::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisRef::Position, org::sem::Tblfm::Expr::AxisRef::Position>::read(::orgproto::Tblfm::Expr::AxisRef::Position const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisRef::Position> in) {
  proto_record_reader<::orgproto::Tblfm::Expr::AxisRef::Position, org::sem::Tblfm::Expr::AxisRef::Position>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisRef, org::sem::Tblfm::Expr::AxisRef>::write(::orgproto::Tblfm::Expr::AxisRef* out, org::sem::Tblfm::Expr::AxisRef const& in) {
  proto_serde<::orgproto::Tblfm::Expr::AxisRef::Position, org::sem::Tblfm::Expr::AxisRef::Position>::write(out->mutable_col(), in.col);
  if (in.row) {
    proto_serde<::orgproto::Tblfm::Expr::AxisRef::Position, org::sem::Tblfm::Expr::AxisRef::Position>::write(out->mutable_row(), *in.row);
  }
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisRef, org::sem::Tblfm::Expr::AxisRef>::read_fields(::orgproto::Tblfm::Expr::AxisRef const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisRef> in) {
  proto_field_reader<::orgproto::Tblfm::Expr::AxisRef::Position, org::sem::Tblfm::Expr::AxisRef::Position, false, false>::read(out.col(), in.for_field(&org::sem::Tblfm::Expr::AxisRef::col), true);
  proto_field_reader<::orgproto::hstd::Opt<org::sem::Tblfm::Expr::AxisRef::Position>, hstd::Opt<org::sem::Tblfm::Expr::AxisRef::Position>, false, false>::read(out.row(), in.for_field(&org::sem::Tblfm::Expr::AxisRef::row), out.has_row());
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisRef, org::sem::Tblfm::Expr::AxisRef>::read(::orgproto::Tblfm::Expr::AxisRef const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisRef> in) {
  proto_record_reader<::orgproto::Tblfm::Expr::AxisRef, org::sem::Tblfm::Expr::AxisRef>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisName, org::sem::Tblfm::Expr::AxisName>::write(::orgproto::Tblfm::Expr::AxisName* out, org::sem::Tblfm::Expr::AxisName const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisName, org::sem::Tblfm::Expr::AxisName>::read_fields(::orgproto::Tblfm::Expr::AxisName const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisName> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::Tblfm::Expr::AxisName::name), true);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::AxisName, org::sem::Tblfm::Expr::AxisName>::read(::orgproto::Tblfm::Expr::AxisName const& out, proto_write_accessor<org::sem::Tblfm::Expr::AxisName> in) {
  proto_record_reader<::orgproto::Tblfm::Expr::AxisName, org::sem::Tblfm::Expr::AxisName>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::IntLiteral, org::sem::Tblfm::Expr::IntLiteral>::write(::orgproto::Tblfm::Expr::IntLiteral* out, org::sem::Tblfm::Expr::IntLiteral const& in) {
  out->set_value(in.value);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::IntLiteral, org::sem::Tblfm::Expr::IntLiteral>::read_fields(::orgproto::Tblfm::Expr::IntLiteral const& out, proto_write_accessor<org::sem::Tblfm::Expr::IntLiteral> in) {
  proto_field_reader<::int32_t, int, true, false>::read(out.value(), in.for_field(&org::sem::Tblfm::Expr::IntLiteral::value), true);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::IntLiteral, org::sem::Tblfm::Expr::IntLiteral>::read(::orgproto::Tblfm::Expr::IntLiteral const& out, proto_write_accessor<org::sem::Tblfm::Expr::IntLiteral> in) {
  proto_record_reader<::orgproto::Tblfm::Expr::IntLiteral, org::sem::Tblfm::Expr::IntLiteral>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::FloatLiteral, org::sem::Tblfm::Expr::FloatLiteral>::write(::orgproto::Tblfm::Expr::FloatLiteral* out, org::sem::Tblfm::Expr::FloatLiteral const& in) {
  out->set_value(in.value);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::FloatLiteral, org::sem::Tblfm::Expr::FloatLiteral>::read_fields(::orgproto::Tblfm::Expr::FloatLiteral const& out, proto_write_accessor<org::sem::Tblfm::Expr::FloatLiteral> in) {
  proto_field_reader<float, float, true, false>::read(out.value(), in.for_field(&org::sem::Tblfm::Expr::FloatLiteral::value), true);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::FloatLiteral, org::sem::Tblfm::Expr::FloatLiteral>::read(::orgproto::Tblfm::Expr::FloatLiteral const& out, proto_write_accessor<org::sem::Tblfm::Expr::FloatLiteral> in) {
  proto_record_reader<::orgproto::Tblfm::Expr::FloatLiteral, org::sem::Tblfm::Expr::FloatLiteral>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::RangeRef, org::sem::Tblfm::Expr::RangeRef>::write(::orgproto::Tblfm::Expr::RangeRef* out, org::sem::Tblfm::Expr::RangeRef const& in) {
  if (in.first) {
    proto_serde<::orgproto::Tblfm::Expr::AxisRef, org::sem::Tblfm::Expr::AxisRef>::write(out->mutable_first(), *in.first);
  }
  if (in.last) {
    proto_serde<::orgproto::Tblfm::Expr::AxisRef, org::sem::Tblfm::Expr::AxisRef>::write(out->mutable_last(), *in.last);
  }
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::RangeRef, org::sem::Tblfm::Expr::RangeRef>::read_fields(::orgproto::Tblfm::Expr::RangeRef const& out, proto_write_accessor<org::sem::Tblfm::Expr::RangeRef> in) {
  proto_field_reader<::orgproto::hstd::Opt<org::sem::Tblfm::Expr::AxisRef>, hstd::Opt<org::sem::Tblfm::Expr::AxisRef>, false, false>::read(out.first(), in.for_field(&org::sem::Tblfm::Expr::RangeRef::first), out.has_first());
  proto_field_reader<::orgproto::hstd::Opt<org::sem::Tblfm::Expr::AxisRef>, hstd::Opt<org::sem::Tblfm::Expr::AxisRef>, false, false>::read(out.last(), in.for_field(&org::sem::Tblfm::Expr::RangeRef::last), out.has_last());
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::RangeRef, org::sem::Tblfm::Expr::RangeRef>::read(::orgproto::Tblfm::Expr::RangeRef const& out, proto_write_accessor<org::sem::Tblfm::Expr::RangeRef> in) {
  proto_record_reader<::orgproto::Tblfm::Expr::RangeRef, org::sem::Tblfm::Expr::RangeRef>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::Call, org::sem::Tblfm::Expr::Call>::write(::orgproto::Tblfm::Expr::Call* out, org::sem::Tblfm::Expr::Call const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
  proto_serde<::orgproto::hstd::Vec<org::sem::Tblfm::Expr>, hstd::Vec<org::sem::Tblfm::Expr>>::write(out->mutable_args(), in.args);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::Call, org::sem::Tblfm::Expr::Call>::read_fields(::orgproto::Tblfm::Expr::Call const& out, proto_write_accessor<org::sem::Tblfm::Expr::Call> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::Tblfm::Expr::Call::name), true);
  proto_field_reader<::orgproto::hstd::Vec<org::sem::Tblfm::Expr>, hstd::Vec<org::sem::Tblfm::Expr>, false, false>::read(out.args(), in.for_field(&org::sem::Tblfm::Expr::Call::args), true);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::Call, org::sem::Tblfm::Expr::Call>::read(::orgproto::Tblfm::Expr::Call const& out, proto_write_accessor<org::sem::Tblfm::Expr::Call> in) {
  proto_record_reader<::orgproto::Tblfm::Expr::Call, org::sem::Tblfm::Expr::Call>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::Elisp, org::sem::Tblfm::Expr::Elisp>::write(::orgproto::Tblfm::Expr::Elisp* out, org::sem::Tblfm::Expr::Elisp const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_value(), in.value);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::Elisp, org::sem::Tblfm::Expr::Elisp>::read_fields(::orgproto::Tblfm::Expr::Elisp const& out, proto_write_accessor<org::sem::Tblfm::Expr::Elisp> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.value(), in.for_field(&org::sem::Tblfm::Expr::Elisp::value), true);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr::Elisp, org::sem::Tblfm::Expr::Elisp>::read(::orgproto::Tblfm::Expr::Elisp const& out, proto_write_accessor<org::sem::Tblfm::Expr::Elisp> in) {
  proto_record_reader<::orgproto::Tblfm::Expr::Elisp, org::sem::Tblfm::Expr::Elisp>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr, org::sem::Tblfm::Expr>::write(::orgproto::Tblfm::Expr* out, org::sem::Tblfm::Expr const& in) {
  switch (in.data.index()) {
    case 0:
      proto_serde<::orgproto::Tblfm::Expr::AxisRef, org::sem::Tblfm::Expr::AxisRef>::write(out->mutable_data()->mutable_axisref(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<::orgproto::Tblfm::Expr::AxisName, org::sem::Tblfm::Expr::AxisName>::write(out->mutable_data()->mutable_axisname(), std::get<1>(in.data));
      break;
    case 2:
      proto_serde<::orgproto::Tblfm::Expr::IntLiteral, org::sem::Tblfm::Expr::IntLiteral>::write(out->mutable_data()->mutable_intliteral(), std::get<2>(in.data));
      break;
    case 3:
      proto_serde<::orgproto::Tblfm::Expr::FloatLiteral, org::sem::Tblfm::Expr::FloatLiteral>::write(out->mutable_data()->mutable_floatliteral(), std::get<3>(in.data));
      break;
    case 4:
      proto_serde<::orgproto::Tblfm::Expr::RangeRef, org::sem::Tblfm::Expr::RangeRef>::write(out->mutable_data()->mutable_rangeref(), std::get<4>(in.data));
      break;
    case 5:
      proto_serde<::orgproto::Tblfm::Expr::Call, org::sem::Tblfm::Expr::Call>::write(out->mutable_data()->mutable_call(), std::get<5>(in.data));
      break;
    case 6:
      proto_serde<::orgproto::Tblfm::Expr::Elisp, org::sem::Tblfm::Expr::Elisp>::write(out->mutable_data()->mutable_elisp(), std::get<6>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr, org::sem::Tblfm::Expr>::read_fields(::orgproto::Tblfm::Expr const& out, proto_write_accessor<org::sem::Tblfm::Expr> in) {
  switch (out.data().kind_case()) {
    case ::orgproto::Tblfm::Expr::Data::kAxisref:
      proto_field_reader<::orgproto::Tblfm::Expr::AxisRef, org::sem::Tblfm::Expr::AxisRef, false, true>::read(out.data().axisref(), in.for_field(&org::sem::Tblfm::Expr::data).template for_alternative<0>(), true);
      break;
    case ::orgproto::Tblfm::Expr::Data::kAxisname:
      proto_field_reader<::orgproto::Tblfm::Expr::AxisName, org::sem::Tblfm::Expr::AxisName, false, true>::read(out.data().axisname(), in.for_field(&org::sem::Tblfm::Expr::data).template for_alternative<1>(), true);
      break;
    case ::orgproto::Tblfm::Expr::Data::kIntliteral:
      proto_field_reader<::orgproto::Tblfm::Expr::IntLiteral, org::sem::Tblfm::Expr::IntLiteral, false, true>::read(out.data().intliteral(), in.for_field(&org::sem::Tblfm::Expr::data).template for_alternative<2>(), true);
      break;
    case ::orgproto::Tblfm::Expr::Data::kFloatliteral:
      proto_field_reader<::orgproto::Tblfm::Expr::FloatLiteral, org::sem::Tblfm::Expr::FloatLiteral, false, true>::read(out.data().floatliteral(), in.for_field(&org::sem::Tblfm::Expr::data).template for_alternative<3>(), true);
      break;
    case ::orgproto::Tblfm::Expr::Data::kRangeref:
      proto_field_reader<::orgproto::Tblfm::Expr::RangeRef, org::sem::Tblfm::Expr::RangeRef, false, true>::read(out.data().rangeref(), in.for_field(&org::sem::Tblfm::Expr::data).template for_alternative<4>(), true);
      break;
    case ::orgproto::Tblfm::Expr::Data::kCall:
      proto_field_reader<::orgproto::Tblfm::Expr::Call, org::sem::Tblfm::Expr::Call, false, true>::read(out.data().call(), in.for_field(&org::sem::Tblfm::Expr::data).template for_alternative<5>(), true);
      break;
    case ::orgproto::Tblfm::Expr::Data::kElisp:
      proto_field_reader<::orgproto::Tblfm::Expr::Elisp, org::sem::Tblfm::Expr::Elisp, false, true>::read(out.data().elisp(), in.for_field(&org::sem::Tblfm::Expr::data).template for_alternative<6>(), true);
      break;
    case ::orgproto::Tblfm::Expr::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Expr, org::sem::Tblfm::Expr>::read(::orgproto::Tblfm::Expr const& out, proto_write_accessor<org::sem::Tblfm::Expr> in) {
  proto_record_reader<::orgproto::Tblfm::Expr, org::sem::Tblfm::Expr>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Assign, org::sem::Tblfm::Assign>::write(::orgproto::Tblfm::Assign* out, org::sem::Tblfm::Assign const& in) {
  proto_serde<::orgproto::Tblfm::Expr::AxisRef, org::sem::Tblfm::Expr::AxisRef>::write(out->mutable_target(), in.target);
  proto_serde<::orgproto::hstd::Vec<org::sem::Tblfm::Expr>, hstd::Vec<org::sem::Tblfm::Expr>>::write(out->mutable_expr(), in.expr);
  proto_serde<::orgproto::hstd::Vec<org::sem::Tblfm::Assign::Flag>, hstd::Vec<org::sem::Tblfm::Assign::Flag>>::write(out->mutable_flags(), in.flags);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Assign, org::sem::Tblfm::Assign>::read_fields(::orgproto::Tblfm::Assign const& out, proto_write_accessor<org::sem::Tblfm::Assign> in) {
  proto_field_reader<::orgproto::Tblfm::Expr::AxisRef, org::sem::Tblfm::Expr::AxisRef, false, false>::read(out.target(), in.for_field(&org::sem::Tblfm::Assign::target), true);
  proto_field_reader<::orgproto::hstd::Vec<org::sem::Tblfm::Expr>, hstd::Vec<org::sem::Tblfm::Expr>, false, false>::read(out.expr(), in.for_field(&org::sem::Tblfm::Assign::expr), true);
  proto_field_reader<::orgproto::hstd::Vec<org::sem::Tblfm::Assign::Flag>, hstd::Vec<org::sem::Tblfm::Assign::Flag>, false, false>::read(out.flags(), in.for_field(&org::sem::Tblfm::Assign::flags), true);
}

void hstd::serde::proto_serde<::orgproto::Tblfm::Assign, org::sem::Tblfm::Assign>::read(::orgproto::Tblfm::Assign const& out, proto_write_accessor<org::sem::Tblfm::Assign> in) {
  proto_record_reader<::orgproto::Tblfm::Assign, org::sem::Tblfm::Assign>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Tblfm, org::sem::Tblfm>::write(::orgproto::Tblfm* out, org::sem::Tblfm const& in) {
  proto_serde<::orgproto::hstd::Vec<org::sem::Tblfm::Assign>, hstd::Vec<org::sem::Tblfm::Assign>>::write(out->mutable_exprs(), in.exprs);
}

void hstd::serde::proto_serde<::orgproto::Tblfm, org::sem::Tblfm>::read_fields(::orgproto::Tblfm const& out, proto_write_accessor<org::sem::Tblfm> in) {
  proto_field_reader<::orgproto::hstd::Vec<org::sem::Tblfm::Assign>, hstd::Vec<org::sem::Tblfm::Assign>, false, false>::read(out.exprs(), in.for_field(&org::sem::Tblfm::exprs), true);
}

void hstd::serde::proto_serde<::orgproto::Tblfm, org::sem::Tblfm>::read(::orgproto::Tblfm const& out, proto_write_accessor<org::sem::Tblfm> in) {
  proto_record_reader<::orgproto::Tblfm, org::sem::Tblfm>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::AttrValue::DimensionSpan, org::sem::AttrValue::DimensionSpan>::write(::orgproto::AttrValue::DimensionSpan* out, org::sem::AttrValue::DimensionSpan const& in) {
  out->set_first(in.first);
  if (in.last) {
    out->set_last(*in.last);
  }
}

void hstd::serde::proto_serde<::orgproto::AttrValue::DimensionSpan, org::sem::AttrValue::DimensionSpan>::read_fields(::orgproto::AttrValue::DimensionSpan const& out, proto_write_accessor<org::sem::AttrValue::DimensionSpan> in) {
  proto_field_reader<::int32_t, int, true, false>::read(out.first(), in.for_field(&org::sem::AttrValue::DimensionSpan::first), true);
  proto_field_reader<::int32_t, hstd::Opt<int>, false, false>::read(out.last(), in.for_field(&org::sem::AttrValue::DimensionSpan::last), out.has_last());
}

void hstd::serde::proto_serde<::orgproto::AttrValue::DimensionSpan, org::sem::AttrValue::DimensionSpan>::read(::orgproto::AttrValue::DimensionSpan const& out, proto_write_accessor<org::sem::AttrValue::DimensionSpan> in) {
  proto_record_reader<::orgproto::AttrValue::DimensionSpan, org::sem::AttrValue::DimensionSpan>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::AttrValue::TextValue, org::sem::AttrValue::TextValue>::write(::orgproto::AttrValue::TextValue* out, org::sem::AttrValue::TextValue const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_value(), in.value);
}

void hstd::serde::proto_serde<::orgproto::AttrValue::TextValue, org::sem::AttrValue::TextValue>::read_fields(::orgproto::AttrValue::TextValue const& out, proto_write_accessor<org::sem::AttrValue::TextValue> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.value(), in.for_field(&org::sem::AttrValue::TextValue::value), true);
}

void hstd::serde::proto_serde<::orgproto::AttrValue::TextValue, org::sem::AttrValue::TextValue>::read(::orgproto::AttrValue::TextValue const& out, proto_write_accessor<org::sem::AttrValue::TextValue> in) {
  proto_record_reader<::orgproto::AttrValue::TextValue, org::sem::AttrValue::TextValue>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::AttrValue::FileReference, org::sem::AttrValue::FileReference>::write(::orgproto::AttrValue::FileReference* out, org::sem::AttrValue::FileReference const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_file(), in.file);
  proto_serde<std::string, hstd::Str>::write(out->mutable_reference(), in.reference);
}

void hstd::serde::proto_serde<::orgproto::AttrValue::FileReference, org::sem::AttrValue::FileReference>::read_fields(::orgproto::AttrValue::FileReference const& out, proto_write_accessor<org::sem::AttrValue::FileReference> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.file(), in.for_field(&org::sem::AttrValue::FileReference::file), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.reference(), in.for_field(&org::sem::AttrValue::FileReference::reference), true);
}

void hstd::serde::proto_serde<::orgproto::AttrValue::FileReference, org::sem::AttrValue::FileReference>::read(::orgproto::AttrValue::FileReference const& out, proto_write_accessor<org::sem::AttrValue::FileReference> in) {
  proto_record_reader<::orgproto::AttrValue::FileReference, org::sem::AttrValue::FileReference>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::AttrValue::LispValue, org::sem::AttrValue::LispValue>::write(::orgproto::AttrValue::LispValue* out, org::sem::AttrValue::LispValue const& in) {
  proto_serde<::orgproto::LispCode, org::sem::LispCode>::write(out->mutable_code(), in.code);
}

void hstd::serde::proto_serde<::orgproto::AttrValue::LispValue, org::sem::AttrValue::LispValue>::read_fields(::orgproto::AttrValue::LispValue const& out, proto_write_accessor<org::sem::AttrValue::LispValue> in) {
  proto_field_reader<::orgproto::LispCode, org::sem::LispCode, false, false>::read(out.code(), in.for_field(&org::sem::AttrValue::LispValue::code), true);
}

void hstd::serde::proto_serde<::orgproto::AttrValue::LispValue, org::sem::AttrValue::LispValue>::read(::orgproto::AttrValue::LispValue const& out, proto_write_accessor<org::sem::AttrValue::LispValue> in) {
  proto_record_reader<::orgproto::AttrValue::LispValue, org::sem::AttrValue::LispValue>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::AttrValue, org::sem::AttrValue>::write(::orgproto::AttrValue* out, org::sem::AttrValue const& in) {
  if (in.name) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_name(), *in.name);
  }
  if (in.varname) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_varname(), *in.varname);
  }
  proto_serde<::orgproto::hstd::Vec<org::sem::AttrValue::DimensionSpan>, hstd::Vec<org::sem::AttrValue::DimensionSpan>>::write(out->mutable_span(), in.span);
  out->set_isquoted(in.isQuoted);
  switch (in.data.index()) {
    case 0:
      proto_serde<::orgproto::AttrValue::TextValue, org::sem::AttrValue::TextValue>::write(out->mutable_data()->mutable_textvalue(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<::orgproto::AttrValue::FileReference, org::sem::AttrValue::FileReference>::write(out->mutable_data()->mutable_filereference(), std::get<1>(in.data));
      break;
    case 2:
      proto_serde<::orgproto::AttrValue::LispValue, org::sem::AttrValue::LispValue>::write(out->mutable_data()->mutable_lispvalue(), std::get<2>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<::orgproto::AttrValue, org::sem::AttrValue>::read_fields(::orgproto::AttrValue const& out, proto_write_accessor<org::sem::AttrValue> in) {
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.name(), in.for_field(&org::sem::AttrValue::name), out.has_name());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.varname(), in.for_field(&org::sem::AttrValue::varname), out.has_varname());
  proto_field_reader<::orgproto::hstd::Vec<org::sem::AttrValue::DimensionSpan>, hstd::Vec<org::sem::AttrValue::DimensionSpan>, false, false>::read(out.span(), in.for_field(&org::sem::AttrValue::span), true);
  proto_field_reader<bool, bool, true, false>::read(out.isquoted(), in.for_field(&org::sem::AttrValue::isQuoted), true);
  switch (out.data().kind_case()) {
    case ::orgproto::AttrValue::DataVariant::kTextvalue:
      proto_field_reader<::orgproto::AttrValue::TextValue, org::sem::AttrValue::TextValue, false, true>::read(out.data().textvalue(), in.for_field(&org::sem::AttrValue::data).template for_alternative<0>(), true);
      break;
    case ::orgproto::AttrValue::DataVariant::kFilereference:
      proto_field_reader<::orgproto::AttrValue::FileReference, org::sem::AttrValue::FileReference, false, true>::read(out.data().filereference(), in.for_field(&org::sem::AttrValue::data).template for_alternative<1>(), true);
      break;
    case ::orgproto::AttrValue::DataVariant::kLispvalue:
      proto_field_reader<::orgproto::AttrValue::LispValue, org::sem::AttrValue::LispValue, false, true>::read(out.data().lispvalue(), in.for_field(&org::sem::AttrValue::data).template for_alternative<2>(), true);
      break;
    case ::orgproto::AttrValue::DataVariant::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<::orgproto::AttrValue, org::sem::AttrValue>::read(::orgproto::AttrValue const& out, proto_write_accessor<org::sem::AttrValue> in) {
  proto_record_reader<::orgproto::AttrValue, org::sem::AttrValue>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::HashTagFlat, org::sem::HashTagFlat>::write(::orgproto::HashTagFlat* out, org::sem::HashTagFlat const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_tags(), in.tags);
}

void hstd::serde::proto_serde<::orgproto::HashTagFlat, org::sem::HashTagFlat>::read_fields(::orgproto::HashTagFlat const& out, proto_write_accessor<org::sem::HashTagFlat> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.tags(), in.for_field(&org::sem::HashTagFlat::tags), true);
}

void hstd::serde::proto_serde<::orgproto::HashTagFlat, org::sem::HashTagFlat>::read(::orgproto::HashTagFlat const& out, proto_write_accessor<org::sem::HashTagFlat> in) {
  proto_record_reader<::orgproto::HashTagFlat, org::sem::HashTagFlat>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::TodoKeyword, org::sem::TodoKeyword>::write(::orgproto::TodoKeyword* out, org::sem::TodoKeyword const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
  if (in.shortcut) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_shortcut(), *in.shortcut);
  }
  out->set_onenter(static_cast<::orgproto::TodoKeyword::Transition>(in.onEnter));
  out->set_onleave(static_cast<::orgproto::TodoKeyword::Transition>(in.onLeave));
}

void hstd::serde::proto_serde<::orgproto::TodoKeyword, org::sem::TodoKeyword>::read_fields(::orgproto::TodoKeyword const& out, proto_write_accessor<org::sem::TodoKeyword> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::TodoKeyword::name), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.shortcut(), in.for_field(&org::sem::TodoKeyword::shortcut), out.has_shortcut());
  proto_field_reader<::orgproto::TodoKeyword::Transition, org::sem::TodoKeyword::Transition, true, false>::read(out.onenter(), in.for_field(&org::sem::TodoKeyword::onEnter), true);
  proto_field_reader<::orgproto::TodoKeyword::Transition, org::sem::TodoKeyword::Transition, true, false>::read(out.onleave(), in.for_field(&org::sem::TodoKeyword::onLeave), true);
}

void hstd::serde::proto_serde<::orgproto::TodoKeyword, org::sem::TodoKeyword>::read(::orgproto::TodoKeyword const& out, proto_write_accessor<org::sem::TodoKeyword> in) {
  proto_record_reader<::orgproto::TodoKeyword, org::sem::TodoKeyword>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::HashTagText, org::sem::HashTagText>::write(::orgproto::HashTagText* out, org::sem::HashTagText const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_head(), in.head);
  proto_serde<::orgproto::hstd::Vec<org::sem::HashTagText>, hstd::Vec<org::sem::HashTagText>>::write(out->mutable_subtags(), in.subtags);
}

void hstd::serde::proto_serde<::orgproto::HashTagText, org::sem::HashTagText>::read_fields(::orgproto::HashTagText const& out, proto_write_accessor<org::sem::HashTagText> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.head(), in.for_field(&org::sem::HashTagText::head), true);
  proto_field_reader<::orgproto::hstd::Vec<org::sem::HashTagText>, hstd::Vec<org::sem::HashTagText>, false, false>::read(out.subtags(), in.for_field(&org::sem::HashTagText::subtags), true);
}

void hstd::serde::proto_serde<::orgproto::HashTagText, org::sem::HashTagText>::read(::orgproto::HashTagText const& out, proto_write_accessor<org::sem::HashTagText> in) {
  proto_record_reader<::orgproto::HashTagText, org::sem::HashTagText>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::SubtreePath, org::sem::SubtreePath>::write(::orgproto::SubtreePath* out, org::sem::SubtreePath const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_path(), in.path);
}

void hstd::serde::proto_serde<::orgproto::SubtreePath, org::sem::SubtreePath>::read_fields(::orgproto::SubtreePath const& out, proto_write_accessor<org::sem::SubtreePath> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.path(), in.for_field(&org::sem::SubtreePath::path), true);
}

void hstd::serde::proto_serde<::orgproto::SubtreePath, org::sem::SubtreePath>::read(::orgproto::SubtreePath const& out, proto_write_accessor<org::sem::SubtreePath> in) {
  proto_record_reader<::orgproto::SubtreePath, org::sem::SubtreePath>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Raw, org::sem::LinkTarget::Raw>::write(::orgproto::LinkTarget::Raw* out, org::sem::LinkTarget::Raw const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_text(), in.text);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Raw, org::sem::LinkTarget::Raw>::read_fields(::orgproto::LinkTarget::Raw const& out, proto_write_accessor<org::sem::LinkTarget::Raw> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.text(), in.for_field(&org::sem::LinkTarget::Raw::text), true);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Raw, org::sem::LinkTarget::Raw>::read(::orgproto::LinkTarget::Raw const& out, proto_write_accessor<org::sem::LinkTarget::Raw> in) {
  proto_record_reader<::orgproto::LinkTarget::Raw, org::sem::LinkTarget::Raw>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Id, org::sem::LinkTarget::Id>::write(::orgproto::LinkTarget::Id* out, org::sem::LinkTarget::Id const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_text(), in.text);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Id, org::sem::LinkTarget::Id>::read_fields(::orgproto::LinkTarget::Id const& out, proto_write_accessor<org::sem::LinkTarget::Id> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.text(), in.for_field(&org::sem::LinkTarget::Id::text), true);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Id, org::sem::LinkTarget::Id>::read(::orgproto::LinkTarget::Id const& out, proto_write_accessor<org::sem::LinkTarget::Id> in) {
  proto_record_reader<::orgproto::LinkTarget::Id, org::sem::LinkTarget::Id>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::CustomId, org::sem::LinkTarget::CustomId>::write(::orgproto::LinkTarget::CustomId* out, org::sem::LinkTarget::CustomId const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_text(), in.text);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::CustomId, org::sem::LinkTarget::CustomId>::read_fields(::orgproto::LinkTarget::CustomId const& out, proto_write_accessor<org::sem::LinkTarget::CustomId> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.text(), in.for_field(&org::sem::LinkTarget::CustomId::text), true);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::CustomId, org::sem::LinkTarget::CustomId>::read(::orgproto::LinkTarget::CustomId const& out, proto_write_accessor<org::sem::LinkTarget::CustomId> in) {
  proto_record_reader<::orgproto::LinkTarget::CustomId, org::sem::LinkTarget::CustomId>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::SubtreeTitle, org::sem::LinkTarget::SubtreeTitle>::write(::orgproto::LinkTarget::SubtreeTitle* out, org::sem::LinkTarget::SubtreeTitle const& in) {
  proto_serde<::orgproto::SubtreePath, org::sem::SubtreePath>::write(out->mutable_title(), in.title);
  out->set_level(in.level);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::SubtreeTitle, org::sem::LinkTarget::SubtreeTitle>::read_fields(::orgproto::LinkTarget::SubtreeTitle const& out, proto_write_accessor<org::sem::LinkTarget::SubtreeTitle> in) {
  proto_field_reader<::orgproto::SubtreePath, org::sem::SubtreePath, false, false>::read(out.title(), in.for_field(&org::sem::LinkTarget::SubtreeTitle::title), true);
  proto_field_reader<::int32_t, int, true, false>::read(out.level(), in.for_field(&org::sem::LinkTarget::SubtreeTitle::level), true);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::SubtreeTitle, org::sem::LinkTarget::SubtreeTitle>::read(::orgproto::LinkTarget::SubtreeTitle const& out, proto_write_accessor<org::sem::LinkTarget::SubtreeTitle> in) {
  proto_record_reader<::orgproto::LinkTarget::SubtreeTitle, org::sem::LinkTarget::SubtreeTitle>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Person, org::sem::LinkTarget::Person>::write(::orgproto::LinkTarget::Person* out, org::sem::LinkTarget::Person const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Person, org::sem::LinkTarget::Person>::read_fields(::orgproto::LinkTarget::Person const& out, proto_write_accessor<org::sem::LinkTarget::Person> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::LinkTarget::Person::name), true);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Person, org::sem::LinkTarget::Person>::read(::orgproto::LinkTarget::Person const& out, proto_write_accessor<org::sem::LinkTarget::Person> in) {
  proto_record_reader<::orgproto::LinkTarget::Person, org::sem::LinkTarget::Person>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::UserProtocol, org::sem::LinkTarget::UserProtocol>::write(::orgproto::LinkTarget::UserProtocol* out, org::sem::LinkTarget::UserProtocol const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_protocol(), in.protocol);
  proto_serde<std::string, hstd::Str>::write(out->mutable_target(), in.target);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::UserProtocol, org::sem::LinkTarget::UserProtocol>::read_fields(::orgproto::LinkTarget::UserProtocol const& out, proto_write_accessor<org::sem::LinkTarget::UserProtocol> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.protocol(), in.for_field(&org::sem::LinkTarget::UserProtocol::protocol), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.target(), in.for_field(&org::sem::LinkTarget::UserProtocol::target), true);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::UserProtocol, org::sem::LinkTarget::UserProtocol>::read(::orgproto::LinkTarget::UserProtocol const& out, proto_write_accessor<org::sem::LinkTarget::UserProtocol> in) {
  proto_record_reader<::orgproto::LinkTarget::UserProtocol, org::sem::LinkTarget::UserProtocol>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Internal, org::sem::LinkTarget::Internal>::write(::orgproto::LinkTarget::Internal* out, org::sem::LinkTarget::Internal const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_target(), in.target);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Internal, org::sem::LinkTarget::Internal>::read_fields(::orgproto::LinkTarget::Internal const& out, proto_write_accessor<org::sem::LinkTarget::Internal> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.target(), in.for_field(&org::sem::LinkTarget::Internal::target), true);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Internal, org::sem::LinkTarget::Internal>::read(::orgproto::LinkTarget::Internal const& out, proto_write_accessor<org::sem::LinkTarget::Internal> in) {
  proto_record_reader<::orgproto::LinkTarget::Internal, org::sem::LinkTarget::Internal>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Footnote, org::sem::LinkTarget::Footnote>::write(::orgproto::LinkTarget::Footnote* out, org::sem::LinkTarget::Footnote const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_target(), in.target);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Footnote, org::sem::LinkTarget::Footnote>::read_fields(::orgproto::LinkTarget::Footnote const& out, proto_write_accessor<org::sem::LinkTarget::Footnote> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.target(), in.for_field(&org::sem::LinkTarget::Footnote::target), true);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Footnote, org::sem::LinkTarget::Footnote>::read(::orgproto::LinkTarget::Footnote const& out, proto_write_accessor<org::sem::LinkTarget::Footnote> in) {
  proto_record_reader<::orgproto::LinkTarget::Footnote, org::sem::LinkTarget::Footnote>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::File, org::sem::LinkTarget::File>::write(::orgproto::LinkTarget::File* out, org::sem::LinkTarget::File const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_file(), in.file);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::File, org::sem::LinkTarget::File>::read_fields(::orgproto::LinkTarget::File const& out, proto_write_accessor<org::sem::LinkTarget::File> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.file(), in.for_field(&org::sem::LinkTarget::File::file), true);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::File, org::sem::LinkTarget::File>::read(::orgproto::LinkTarget::File const& out, proto_write_accessor<org::sem::LinkTarget::File> in) {
  proto_record_reader<::orgproto::LinkTarget::File, org::sem::LinkTarget::File>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Attachment, org::sem::LinkTarget::Attachment>::write(::orgproto::LinkTarget::Attachment* out, org::sem::LinkTarget::Attachment const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_file(), in.file);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Attachment, org::sem::LinkTarget::Attachment>::read_fields(::orgproto::LinkTarget::Attachment const& out, proto_write_accessor<org::sem::LinkTarget::Attachment> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.file(), in.for_field(&org::sem::LinkTarget::Attachment::file), true);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget::Attachment, org::sem::LinkTarget::Attachment>::read(::orgproto::LinkTarget::Attachment const& out, proto_write_accessor<org::sem::LinkTarget::Attachment> in) {
  proto_record_reader<::orgproto::LinkTarget::Attachment, org::sem::LinkTarget::Attachment>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::LinkTarget, org::sem::LinkTarget>::write(::orgproto::LinkTarget* out, org::sem::LinkTarget const& in) {
  switch (in.data.index()) {
    case 0:
      proto_serde<::orgproto::LinkTarget::Raw, org::sem::LinkTarget::Raw>::write(out->mutable_data()->mutable_raw(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<::orgproto::LinkTarget::Id, org::sem::LinkTarget::Id>::write(out->mutable_data()->mutable_id(), std::get<1>(in.data));
      break;
    case 2:
      proto_serde<::orgproto::LinkTarget::CustomId, org::sem::LinkTarget::CustomId>::write(out->mutable_data()->mutable_customid(), std::get<2>(in.data));
      break;
    case 3:
      proto_serde<::orgproto::LinkTarget::SubtreeTitle, org::sem::LinkTarget::SubtreeTitle>::write(out->mutable_data()->mutable_subtreetitle(), std::get<3>(in.data));
      break;
    case 4:
      proto_serde<::orgproto::LinkTarget::Person, org::sem::LinkTarget::Person>::write(out->mutable_data()->mutable_person(), std::get<4>(in.data));
      break;
    case 5:
      proto_serde<::orgproto::LinkTarget::UserProtocol, org::sem::LinkTarget::UserProtocol>::write(out->mutable_data()->mutable_userprotocol(), std::get<5>(in.data));
      break;
    case 6:
      proto_serde<::orgproto::LinkTarget::Internal, org::sem::LinkTarget::Internal>::write(out->mutable_data()->mutable_internal(), std::get<6>(in.data));
      break;
    case 7:
      proto_serde<::orgproto::LinkTarget::Footnote, org::sem::LinkTarget::Footnote>::write(out->mutable_data()->mutable_footnote(), std::get<7>(in.data));
      break;
    case 8:
      proto_serde<::orgproto::LinkTarget::File, org::sem::LinkTarget::File>::write(out->mutable_data()->mutable_file(), std::get<8>(in.data));
      break;
    case 9:
      proto_serde<::orgproto::LinkTarget::Attachment, org::sem::LinkTarget::Attachment>::write(out->mutable_data()->mutable_attachment(), std::get<9>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<::orgproto::LinkTarget, org::sem::LinkTarget>::read_fields(::orgproto::LinkTarget const& out, proto_write_accessor<org::sem::LinkTarget> in) {
  switch (out.data().kind_case()) {
    case ::orgproto::LinkTarget::Data::kRaw:
      proto_field_reader<::orgproto::LinkTarget::Raw, org::sem::LinkTarget::Raw, false, true>::read(out.data().raw(), in.for_field(&org::sem::LinkTarget::data).template for_alternative<0>(), true);
      break;
    case ::orgproto::LinkTarget::Data::kId:
      proto_field_reader<::orgproto::LinkTarget::Id, org::sem::LinkTarget::Id, false, true>::read(out.data().id(), in.for_field(&org::sem::LinkTarget::data).template for_alternative<1>(), true);
      break;
    case ::orgproto::LinkTarget::Data::kCustomid:
      proto_field_reader<::orgproto::LinkTarget::CustomId, org::sem::LinkTarget::CustomId, false, true>::read(out.data().customid(), in.for_field(&org::sem::LinkTarget::data).template for_alternative<2>(), true);
      break;
    case ::orgproto::LinkTarget::Data::kSubtreetitle:
      proto_field_reader<::orgproto::LinkTarget::SubtreeTitle, org::sem::LinkTarget::SubtreeTitle, false, true>::read(out.data().subtreetitle(), in.for_field(&org::sem::LinkTarget::data).template for_alternative<3>(), true);
      break;
    case ::orgproto::LinkTarget::Data::kPerson:
      proto_field_reader<::orgproto::LinkTarget::Person, org::sem::LinkTarget::Person, false, true>::read(out.data().person(), in.for_field(&org::sem::LinkTarget::data).template for_alternative<4>(), true);
      break;
    case ::orgproto::LinkTarget::Data::kUserprotocol:
      proto_field_reader<::orgproto::LinkTarget::UserProtocol, org::sem::LinkTarget::UserProtocol, false, true>::read(out.data().userprotocol(), in.for_field(&org::sem::LinkTarget::data).template for_alternative<5>(), true);
      break;
    case ::orgproto::LinkTarget::Data::kInternal:
      proto_field_reader<::orgproto::LinkTarget::Internal, org::sem::LinkTarget::Internal, false, true>::read(out.data().internal(), in.for_field(&org::sem::LinkTarget::data).template for_alternative<6>(), true);
      break;
    case ::orgproto::LinkTarget::Data::kFootnote:
      proto_field_reader<::orgproto::LinkTarget::Footnote, org::sem::LinkTarget::Footnote, false, true>::read(out.data().footnote(), in.for_field(&org::sem::LinkTarget::data).template for_alternative<7>(), true);
      break;
    case ::orgproto::LinkTarget::Data::kFile:
      proto_field_reader<::orgproto::LinkTarget::File, org::sem::LinkTarget::File, false, true>::read(out.data().file(), in.for_field(&org::sem::LinkTarget::data).template for_alternative<8>(), true);
      break;
    case ::orgproto::LinkTarget::Data::kAttachment:
      proto_field_reader<::orgproto::LinkTarget::Attachment, org::sem::LinkTarget::Attachment, false, true>::read(out.data().attachment(), in.for_field(&org::sem::LinkTarget::data).template for_alternative<9>(), true);
      break;
    case ::orgproto::LinkTarget::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<::orgproto::LinkTarget, org::sem::LinkTarget>::read(::orgproto::LinkTarget const& out, proto_write_accessor<org::sem::LinkTarget> in) {
  proto_record_reader<::orgproto::LinkTarget, org::sem::LinkTarget>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Priority, org::sem::SubtreeLogHead::Priority>::write(::orgproto::SubtreeLogHead::Priority* out, org::sem::SubtreeLogHead::Priority const& in) {
  if (in.oldPriority) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_oldpriority(), *in.oldPriority);
  }
  if (in.newPriority) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_newpriority(), *in.newPriority);
  }
  proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_on(), in.on);
  out->set_action(static_cast<::orgproto::SubtreeLogHead::Priority::Action>(in.action));
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Priority, org::sem::SubtreeLogHead::Priority>::read_fields(::orgproto::SubtreeLogHead::Priority const& out, proto_write_accessor<org::sem::SubtreeLogHead::Priority> in) {
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.oldpriority(), in.for_field(&org::sem::SubtreeLogHead::Priority::oldPriority), out.has_oldpriority());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.newpriority(), in.for_field(&org::sem::SubtreeLogHead::Priority::newPriority), out.has_newpriority());
  proto_field_reader<orgproto::hstd::UserTime, hstd::UserTime, false, false>::read(out.on(), in.for_field(&org::sem::SubtreeLogHead::Priority::on), true);
  proto_field_reader<::orgproto::SubtreeLogHead::Priority::Action, org::sem::SubtreeLogHead::Priority::Action, true, false>::read(out.action(), in.for_field(&org::sem::SubtreeLogHead::Priority::action), true);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Priority, org::sem::SubtreeLogHead::Priority>::read(::orgproto::SubtreeLogHead::Priority const& out, proto_write_accessor<org::sem::SubtreeLogHead::Priority> in) {
  proto_record_reader<::orgproto::SubtreeLogHead::Priority, org::sem::SubtreeLogHead::Priority>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Note, org::sem::SubtreeLogHead::Note>::write(::orgproto::SubtreeLogHead::Note* out, org::sem::SubtreeLogHead::Note const& in) {
  proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_on(), in.on);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Note, org::sem::SubtreeLogHead::Note>::read_fields(::orgproto::SubtreeLogHead::Note const& out, proto_write_accessor<org::sem::SubtreeLogHead::Note> in) {
  proto_field_reader<orgproto::hstd::UserTime, hstd::UserTime, false, false>::read(out.on(), in.for_field(&org::sem::SubtreeLogHead::Note::on), true);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Note, org::sem::SubtreeLogHead::Note>::read(::orgproto::SubtreeLogHead::Note const& out, proto_write_accessor<org::sem::SubtreeLogHead::Note> in) {
  proto_record_reader<::orgproto::SubtreeLogHead::Note, org::sem::SubtreeLogHead::Note>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Refile, org::sem::SubtreeLogHead::Refile>::write(::orgproto::SubtreeLogHead::Refile* out, org::sem::SubtreeLogHead::Refile const& in) {
  proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_on(), in.on);
  proto_serde<::orgproto::LinkTarget, org::sem::LinkTarget>::write(out->mutable_from(), in.from);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Refile, org::sem::SubtreeLogHead::Refile>::read_fields(::orgproto::SubtreeLogHead::Refile const& out, proto_write_accessor<org::sem::SubtreeLogHead::Refile> in) {
  proto_field_reader<orgproto::hstd::UserTime, hstd::UserTime, false, false>::read(out.on(), in.for_field(&org::sem::SubtreeLogHead::Refile::on), true);
  proto_field_reader<::orgproto::LinkTarget, org::sem::LinkTarget, false, false>::read(out.from(), in.for_field(&org::sem::SubtreeLogHead::Refile::from), true);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Refile, org::sem::SubtreeLogHead::Refile>::read(::orgproto::SubtreeLogHead::Refile const& out, proto_write_accessor<org::sem::SubtreeLogHead::Refile> in) {
  proto_record_reader<::orgproto::SubtreeLogHead::Refile, org::sem::SubtreeLogHead::Refile>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Clock, org::sem::SubtreeLogHead::Clock>::write(::orgproto::SubtreeLogHead::Clock* out, org::sem::SubtreeLogHead::Clock const& in) {
  proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_from(), in.from);
  if (in.to) {
    proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_to(), *in.to);
  }
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Clock, org::sem::SubtreeLogHead::Clock>::read_fields(::orgproto::SubtreeLogHead::Clock const& out, proto_write_accessor<org::sem::SubtreeLogHead::Clock> in) {
  proto_field_reader<orgproto::hstd::UserTime, hstd::UserTime, false, false>::read(out.from(), in.for_field(&org::sem::SubtreeLogHead::Clock::from), true);
  proto_field_reader<hstd::Opt<orgproto::hstd::UserTime>, hstd::Opt<hstd::UserTime>, false, false>::read(out.to(), in.for_field(&org::sem::SubtreeLogHead::Clock::to), out.has_to());
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Clock, org::sem::SubtreeLogHead::Clock>::read(::orgproto::SubtreeLogHead::Clock const& out, proto_write_accessor<org::sem::SubtreeLogHead::Clock> in) {
  proto_record_reader<::orgproto::SubtreeLogHead::Clock, org::sem::SubtreeLogHead::Clock>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::State, org::sem::SubtreeLogHead::State>::write(::orgproto::SubtreeLogHead::State* out, org::sem::SubtreeLogHead::State const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_from(), in.from);
  proto_serde<std::string, hstd::Str>::write(out->mutable_to(), in.to);
  proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_on(), in.on);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::State, org::sem::SubtreeLogHead::State>::read_fields(::orgproto::SubtreeLogHead::State const& out, proto_write_accessor<org::sem::SubtreeLogHead::State> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.from(), in.for_field(&org::sem::SubtreeLogHead::State::from), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.to(), in.for_field(&org::sem::SubtreeLogHead::State::to), true);
  proto_field_reader<orgproto::hstd::UserTime, hstd::UserTime, false, false>::read(out.on(), in.for_field(&org::sem::SubtreeLogHead::State::on), true);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::State, org::sem::SubtreeLogHead::State>::read(::orgproto::SubtreeLogHead::State const& out, proto_write_accessor<org::sem::SubtreeLogHead::State> in) {
  proto_record_reader<::orgproto::SubtreeLogHead::State, org::sem::SubtreeLogHead::State>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Deadline, org::sem::SubtreeLogHead::Deadline>::write(::orgproto::SubtreeLogHead::Deadline* out, org::sem::SubtreeLogHead::Deadline const& in) {
  if (in.from) {
    proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_from(), *in.from);
  }
  proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_to(), in.to);
  proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_on(), in.on);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Deadline, org::sem::SubtreeLogHead::Deadline>::read_fields(::orgproto::SubtreeLogHead::Deadline const& out, proto_write_accessor<org::sem::SubtreeLogHead::Deadline> in) {
  proto_field_reader<hstd::Opt<orgproto::hstd::UserTime>, hstd::Opt<hstd::UserTime>, false, false>::read(out.from(), in.for_field(&org::sem::SubtreeLogHead::Deadline::from), out.has_from());
  proto_field_reader<orgproto::hstd::UserTime, hstd::UserTime, false, false>::read(out.to(), in.for_field(&org::sem::SubtreeLogHead::Deadline::to), true);
  proto_field_reader<orgproto::hstd::UserTime, hstd::UserTime, false, false>::read(out.on(), in.for_field(&org::sem::SubtreeLogHead::Deadline::on), true);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Deadline, org::sem::SubtreeLogHead::Deadline>::read(::orgproto::SubtreeLogHead::Deadline const& out, proto_write_accessor<org::sem::SubtreeLogHead::Deadline> in) {
  proto_record_reader<::orgproto::SubtreeLogHead::Deadline, org::sem::SubtreeLogHead::Deadline>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Schedule, org::sem::SubtreeLogHead::Schedule>::write(::orgproto::SubtreeLogHead::Schedule* out, org::sem::SubtreeLogHead::Schedule const& in) {
  if (in.from) {
    proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_from(), *in.from);
  }
  proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_to(), in.to);
  proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_on(), in.on);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Schedule, org::sem::SubtreeLogHead::Schedule>::read_fields(::orgproto::SubtreeLogHead::Schedule const& out, proto_write_accessor<org::sem::SubtreeLogHead::Schedule> in) {
  proto_field_reader<hstd::Opt<orgproto::hstd::UserTime>, hstd::Opt<hstd::UserTime>, false, false>::read(out.from(), in.for_field(&org::sem::SubtreeLogHead::Schedule::from), out.has_from());
  proto_field_reader<orgproto::hstd::UserTime, hstd::UserTime, false, false>::read(out.to(), in.for_field(&org::sem::SubtreeLogHead::Schedule::to), true);
  proto_field_reader<orgproto::hstd::UserTime, hstd::UserTime, false, false>::read(out.on(), in.for_field(&org::sem::SubtreeLogHead::Schedule::on), true);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Schedule, org::sem::SubtreeLogHead::Schedule>::read(::orgproto::SubtreeLogHead::Schedule const& out, proto_write_accessor<org::sem::SubtreeLogHead::Schedule> in) {
  proto_record_reader<::orgproto::SubtreeLogHead::Schedule, org::sem::SubtreeLogHead::Schedule>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Tag, org::sem::SubtreeLogHead::Tag>::write(::orgproto::SubtreeLogHead::Tag* out, org::sem::SubtreeLogHead::Tag const& in) {
  proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_on(), in.on);
  proto_serde<::orgproto::HashTagText, org::sem::HashTagText>::write(out->mutable_tag(), in.tag);
  out->set_added(in.added);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Tag, org::sem::SubtreeLogHead::Tag>::read_fields(::orgproto::SubtreeLogHead::Tag const& out, proto_write_accessor<org::sem::SubtreeLogHead::Tag> in) {
  proto_field_reader<orgproto::hstd::UserTime, hstd::UserTime, false, false>::read(out.on(), in.for_field(&org::sem::SubtreeLogHead::Tag::on), true);
  proto_field_reader<::orgproto::HashTagText, org::sem::HashTagText, false, false>::read(out.tag(), in.for_field(&org::sem::SubtreeLogHead::Tag::tag), true);
  proto_field_reader<bool, bool, true, false>::read(out.added(), in.for_field(&org::sem::SubtreeLogHead::Tag::added), true);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Tag, org::sem::SubtreeLogHead::Tag>::read(::orgproto::SubtreeLogHead::Tag const& out, proto_write_accessor<org::sem::SubtreeLogHead::Tag> in) {
  proto_record_reader<::orgproto::SubtreeLogHead::Tag, org::sem::SubtreeLogHead::Tag>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Unknown, org::sem::SubtreeLogHead::Unknown>::write(::orgproto::SubtreeLogHead::Unknown* out, org::sem::SubtreeLogHead::Unknown const& in) {

}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Unknown, org::sem::SubtreeLogHead::Unknown>::read_fields(::orgproto::SubtreeLogHead::Unknown const& out, proto_write_accessor<org::sem::SubtreeLogHead::Unknown> in) {

}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead::Unknown, org::sem::SubtreeLogHead::Unknown>::read(::orgproto::SubtreeLogHead::Unknown const& out, proto_write_accessor<org::sem::SubtreeLogHead::Unknown> in) {
  proto_record_reader<::orgproto::SubtreeLogHead::Unknown, org::sem::SubtreeLogHead::Unknown>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead, org::sem::SubtreeLogHead>::write(::orgproto::SubtreeLogHead* out, org::sem::SubtreeLogHead const& in) {
  switch (in.log.index()) {
    case 0:
      proto_serde<::orgproto::SubtreeLogHead::Priority, org::sem::SubtreeLogHead::Priority>::write(out->mutable_log()->mutable_priority(), std::get<0>(in.log));
      break;
    case 1:
      proto_serde<::orgproto::SubtreeLogHead::Note, org::sem::SubtreeLogHead::Note>::write(out->mutable_log()->mutable_note(), std::get<1>(in.log));
      break;
    case 2:
      proto_serde<::orgproto::SubtreeLogHead::Refile, org::sem::SubtreeLogHead::Refile>::write(out->mutable_log()->mutable_refile(), std::get<2>(in.log));
      break;
    case 3:
      proto_serde<::orgproto::SubtreeLogHead::Clock, org::sem::SubtreeLogHead::Clock>::write(out->mutable_log()->mutable_clock(), std::get<3>(in.log));
      break;
    case 4:
      proto_serde<::orgproto::SubtreeLogHead::State, org::sem::SubtreeLogHead::State>::write(out->mutable_log()->mutable_state(), std::get<4>(in.log));
      break;
    case 5:
      proto_serde<::orgproto::SubtreeLogHead::Deadline, org::sem::SubtreeLogHead::Deadline>::write(out->mutable_log()->mutable_deadline(), std::get<5>(in.log));
      break;
    case 6:
      proto_serde<::orgproto::SubtreeLogHead::Schedule, org::sem::SubtreeLogHead::Schedule>::write(out->mutable_log()->mutable_schedule(), std::get<6>(in.log));
      break;
    case 7:
      proto_serde<::orgproto::SubtreeLogHead::Tag, org::sem::SubtreeLogHead::Tag>::write(out->mutable_log()->mutable_tag(), std::get<7>(in.log));
      break;
    case 8:
      proto_serde<::orgproto::SubtreeLogHead::Unknown, org::sem::SubtreeLogHead::Unknown>::write(out->mutable_log()->mutable_unknown(), std::get<8>(in.log));
      break;
  }
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead, org::sem::SubtreeLogHead>::read_fields(::orgproto::SubtreeLogHead const& out, proto_write_accessor<org::sem::SubtreeLogHead> in) {
  switch (out.log().kind_case()) {
    case ::orgproto::SubtreeLogHead::LogEntry::kPriority:
      proto_field_reader<::orgproto::SubtreeLogHead::Priority, org::sem::SubtreeLogHead::Priority, false, true>::read(out.log().priority(), in.for_field(&org::sem::SubtreeLogHead::log).template for_alternative<0>(), true);
      break;
    case ::orgproto::SubtreeLogHead::LogEntry::kNote:
      proto_field_reader<::orgproto::SubtreeLogHead::Note, org::sem::SubtreeLogHead::Note, false, true>::read(out.log().note(), in.for_field(&org::sem::SubtreeLogHead::log).template for_alternative<1>(), true);
      break;
    case ::orgproto::SubtreeLogHead::LogEntry::kRefile:
      proto_field_reader<::orgproto::SubtreeLogHead::Refile, org::sem::SubtreeLogHead::Refile, false, true>::read(out.log().refile(), in.for_field(&org::sem::SubtreeLogHead::log).template for_alternative<2>(), true);
      break;
    case ::orgproto::SubtreeLogHead::LogEntry::kClock:
      proto_field_reader<::orgproto::SubtreeLogHead::Clock, org::sem::SubtreeLogHead::Clock, false, true>::read(out.log().clock(), in.for_field(&org::sem::SubtreeLogHead::log).template for_alternative<3>(), true);
      break;
    case ::orgproto::SubtreeLogHead::LogEntry::kState:
      proto_field_reader<::orgproto::SubtreeLogHead::State, org::sem::SubtreeLogHead::State, false, true>::read(out.log().state(), in.for_field(&org::sem::SubtreeLogHead::log).template for_alternative<4>(), true);
      break;
    case ::orgproto::SubtreeLogHead::LogEntry::kDeadline:
      proto_field_reader<::orgproto::SubtreeLogHead::Deadline, org::sem::SubtreeLogHead::Deadline, false, true>::read(out.log().deadline(), in.for_field(&org::sem::SubtreeLogHead::log).template for_alternative<5>(), true);
      break;
    case ::orgproto::SubtreeLogHead::LogEntry::kSchedule:
      proto_field_reader<::orgproto::SubtreeLogHead::Schedule, org::sem::SubtreeLogHead::Schedule, false, true>::read(out.log().schedule(), in.for_field(&org::sem::SubtreeLogHead::log).template for_alternative<6>(), true);
      break;
    case ::orgproto::SubtreeLogHead::LogEntry::kTag:
      proto_field_reader<::orgproto::SubtreeLogHead::Tag, org::sem::SubtreeLogHead::Tag, false, true>::read(out.log().tag(), in.for_field(&org::sem::SubtreeLogHead::log).template for_alternative<7>(), true);
      break;
    case ::orgproto::SubtreeLogHead::LogEntry::kUnknown:
      proto_field_reader<::orgproto::SubtreeLogHead::Unknown, org::sem::SubtreeLogHead::Unknown, false, true>::read(out.log().unknown(), in.for_field(&org::sem::SubtreeLogHead::log).template for_alternative<8>(), true);
      break;
    case ::orgproto::SubtreeLogHead::LogEntry::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<::orgproto::SubtreeLogHead, org::sem::SubtreeLogHead>::read(::orgproto::SubtreeLogHead const& out, proto_write_accessor<org::sem::SubtreeLogHead> in) {
  proto_record_reader<::orgproto::SubtreeLogHead, org::sem::SubtreeLogHead>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::SubtreeCompletion, org::sem::SubtreeCompletion>::write(::orgproto::SubtreeCompletion* out, org::sem::SubtreeCompletion const& in) {
  out->set_done(in.done);
  out->set_full(in.full);
  out->set_ispercent(in.isPercent);
}

void hstd::serde::proto_serde<::orgproto::SubtreeCompletion, org::sem::SubtreeCompletion>::read_fields(::orgproto::SubtreeCompletion const& out, proto_write_accessor<org::sem::SubtreeCompletion> in) {
  proto_field_reader<::int32_t, int, true, false>::read(out.done(), in.for_field(&org::sem::SubtreeCompletion::done), true);
  proto_field_reader<::int32_t, int, true, false>::read(out.full(), in.for_field(&org::sem::SubtreeCompletion::full), true);
  proto_field_reader<bool, bool, true, false>::read(out.ispercent(), in.for_field(&org::sem::SubtreeCompletion::isPercent), true);
}

void hstd::serde::proto_serde<::orgproto::SubtreeCompletion, org::sem::SubtreeCompletion>::read(::orgproto::SubtreeCompletion const& out, proto_write_accessor<org::sem::SubtreeCompletion> in) {
  proto_record_reader<::orgproto::SubtreeCompletion, org::sem::SubtreeCompletion>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::AttrList, org::sem::AttrList>::write(::orgproto::AttrList* out, org::sem::AttrList const& in) {
  proto_serde<::orgproto::hstd::Vec<org::sem::AttrValue>, hstd::Vec<org::sem::AttrValue>>::write(out->mutable_items(), in.items);
}

void hstd::serde::proto_serde<::orgproto::AttrList, org::sem::AttrList>::read_fields(::orgproto::AttrList const& out, proto_write_accessor<org::sem::AttrList> in) {
  proto_field_reader<::orgproto::hstd::Vec<org::sem::AttrValue>, hstd::Vec<org::sem::AttrValue>, false, false>::read(out.items(), in.for_field(&org::sem::AttrList::items), true);
}

void hstd::serde::proto_serde<::orgproto::AttrList, org::sem::AttrList>::read(::orgproto::AttrList const& out, proto_write_accessor<org::sem::AttrList> in) {
  proto_record_reader<::orgproto::AttrList, org::sem::AttrList>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::AttrGroup, org::sem::AttrGroup>::write(::orgproto::AttrGroup* out, org::sem::AttrGroup const& in) {
  proto_serde<::orgproto::AttrList, org::sem::AttrList>::write(out->mutable_positional(), in.positional);
  proto_serde<::orgproto::hstd::UnorderedMap<hstd::Str, org::sem::AttrList>, hstd::UnorderedMap<hstd::Str, org::sem::AttrList>>::write(out->mutable_named(), in.named);
}

void hstd::serde::proto_serde<::orgproto::AttrGroup, org::sem::AttrGroup>::read_fields(::orgproto::AttrGroup const& out, proto_write_accessor<org::sem::AttrGroup> in) {
  proto_field_reader<::orgproto::AttrList, org::sem::AttrList, false, false>::read(out.positional(), in.for_field(&org::sem::AttrGroup::positional), true);
  proto_field_reader<::orgproto::hstd::UnorderedMap<hstd::Str, org::sem::AttrList>, hstd::UnorderedMap<hstd::Str, org::sem::AttrList>, false, false>::read(out.named(), in.for_field(&org::sem::AttrGroup::named), true);
}

void hstd::serde::proto_serde<::orgproto::AttrGroup, org::sem::AttrGroup>::read(::orgproto::AttrGroup const& out, proto_write_accessor<org::sem::AttrGroup> in) {
  proto_record_reader<::orgproto::AttrGroup, org::sem::AttrGroup>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::OrgCodeEvalInput::Var, org::sem::OrgCodeEvalInput::Var>::write(::orgproto::OrgCodeEvalInput::Var* out, org::sem::OrgCodeEvalInput::Var const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
  proto_serde<::orgproto::OrgJson, org::sem::OrgJson>::write(out->mutable_value(), in.value);
}

void hstd::serde::proto_serde<::orgproto::OrgCodeEvalInput::Var, org::sem::OrgCodeEvalInput::Var>::read_fields(::orgproto::OrgCodeEvalInput::Var const& out, proto_write_accessor<org::sem::OrgCodeEvalInput::Var> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::OrgCodeEvalInput::Var::name), true);
  proto_field_reader<::orgproto::OrgJson, org::sem::OrgJson, false, false>::read(out.value(), in.for_field(&org::sem::OrgCodeEvalInput::Var::value), true);
}

void hstd::serde::proto_serde<::orgproto::OrgCodeEvalInput::Var, org::sem::OrgCodeEvalInput::Var>::read(::orgproto::OrgCodeEvalInput::Var const& out, proto_write_accessor<org::sem::OrgCodeEvalInput::Var> in) {
  proto_record_reader<::orgproto::OrgCodeEvalInput::Var, org::sem::OrgCodeEvalInput::Var>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::OrgCodeEvalInput, org::sem::OrgCodeEvalInput>::write(::orgproto::OrgCodeEvalInput* out, org::sem::OrgCodeEvalInput const& in) {
  proto_serde<::orgproto::AttrGroup, org::sem::AttrGroup>::write(out->mutable_blockattrs(), in.blockAttrs);
  proto_serde<std::string, hstd::Str>::write(out->mutable_tangledcode(), in.tangledCode);
  if (in.exportType) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_exporttype(), *in.exportType);
  }
  out->set_resulttype(static_cast<::orgproto::OrgCodeEvalInput::ResultType>(in.resultType));
  out->set_resultformat(static_cast<::orgproto::OrgCodeEvalInput::ResultFormat>(in.resultFormat));
  out->set_resulthandling(static_cast<::orgproto::OrgCodeEvalInput::ResultHandling>(in.resultHandling));
  proto_serde<std::string, hstd::Str>::write(out->mutable_language(), in.language);
  proto_serde<::orgproto::hstd::Vec<org::sem::OrgCodeEvalInput::Var>, hstd::Vec<org::sem::OrgCodeEvalInput::Var>>::write(out->mutable_arglist(), in.argList);
}

void hstd::serde::proto_serde<::orgproto::OrgCodeEvalInput, org::sem::OrgCodeEvalInput>::read_fields(::orgproto::OrgCodeEvalInput const& out, proto_write_accessor<org::sem::OrgCodeEvalInput> in) {
  proto_field_reader<::orgproto::AttrGroup, org::sem::AttrGroup, false, false>::read(out.blockattrs(), in.for_field(&org::sem::OrgCodeEvalInput::blockAttrs), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.tangledcode(), in.for_field(&org::sem::OrgCodeEvalInput::tangledCode), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.exporttype(), in.for_field(&org::sem::OrgCodeEvalInput::exportType), out.has_exporttype());
  proto_field_reader<::orgproto::OrgCodeEvalInput::ResultType, org::sem::OrgCodeEvalInput::ResultType, true, false>::read(out.resulttype(), in.for_field(&org::sem::OrgCodeEvalInput::resultType), true);
  proto_field_reader<::orgproto::OrgCodeEvalInput::ResultFormat, org::sem::OrgCodeEvalInput::ResultFormat, true, false>::read(out.resultformat(), in.for_field(&org::sem::OrgCodeEvalInput::resultFormat), true);
  proto_field_reader<::orgproto::OrgCodeEvalInput::ResultHandling, org::sem::OrgCodeEvalInput::ResultHandling, true, false>::read(out.resulthandling(), in.for_field(&org::sem::OrgCodeEvalInput::resultHandling), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.language(), in.for_field(&org::sem::OrgCodeEvalInput::language), true);
  proto_field_reader<::orgproto::hstd::Vec<org::sem::OrgCodeEvalInput::Var>, hstd::Vec<org::sem::OrgCodeEvalInput::Var>, false, false>::read(out.arglist(), in.for_field(&org::sem::OrgCodeEvalInput::argList), true);
}

void hstd::serde::proto_serde<::orgproto::OrgCodeEvalInput, org::sem::OrgCodeEvalInput>::read(::orgproto::OrgCodeEvalInput const& out, proto_write_accessor<org::sem::OrgCodeEvalInput> in) {
  proto_record_reader<::orgproto::OrgCodeEvalInput, org::sem::OrgCodeEvalInput>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::OrgCodeEvalOutput, org::sem::OrgCodeEvalOutput>::write(::orgproto::OrgCodeEvalOutput* out, org::sem::OrgCodeEvalOutput const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_stdouttext(), in.stdoutText);
  proto_serde<std::string, hstd::Str>::write(out->mutable_stderrtext(), in.stderrText);
  out->set_code(in.code);
  if (in.cmd) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_cmd(), *in.cmd);
  }
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_args(), in.args);
  proto_serde<std::string, hstd::Str>::write(out->mutable_cwd(), in.cwd);
  proto_serde<::orgproto::AttrGroup, org::sem::AttrGroup>::write(out->mutable_appliedheaderarg(), in.appliedHeaderArg);
}

void hstd::serde::proto_serde<::orgproto::OrgCodeEvalOutput, org::sem::OrgCodeEvalOutput>::read_fields(::orgproto::OrgCodeEvalOutput const& out, proto_write_accessor<org::sem::OrgCodeEvalOutput> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.stdouttext(), in.for_field(&org::sem::OrgCodeEvalOutput::stdoutText), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.stderrtext(), in.for_field(&org::sem::OrgCodeEvalOutput::stderrText), true);
  proto_field_reader<::int32_t, int, true, false>::read(out.code(), in.for_field(&org::sem::OrgCodeEvalOutput::code), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.cmd(), in.for_field(&org::sem::OrgCodeEvalOutput::cmd), out.has_cmd());
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.args(), in.for_field(&org::sem::OrgCodeEvalOutput::args), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.cwd(), in.for_field(&org::sem::OrgCodeEvalOutput::cwd), true);
  proto_field_reader<::orgproto::AttrGroup, org::sem::AttrGroup, false, false>::read(out.appliedheaderarg(), in.for_field(&org::sem::OrgCodeEvalOutput::appliedHeaderArg), true);
}

void hstd::serde::proto_serde<::orgproto::OrgCodeEvalOutput, org::sem::OrgCodeEvalOutput>::read(::orgproto::OrgCodeEvalOutput const& out, proto_write_accessor<org::sem::OrgCodeEvalOutput> in) {
  proto_record_reader<::orgproto::OrgCodeEvalOutput, org::sem::OrgCodeEvalOutput>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::ColumnView::Summary::CheckboxAggregate, org::sem::ColumnView::Summary::CheckboxAggregate>::write(::orgproto::ColumnView::Summary::CheckboxAggregate* out, org::sem::ColumnView::Summary::CheckboxAggregate const& in) {
  out->set_kind(static_cast<::orgproto::ColumnView::Summary::CheckboxAggregate::Kind>(in.kind));
}

void hstd::serde::proto_serde<::orgproto::ColumnView::Summary::CheckboxAggregate, org::sem::ColumnView::Summary::CheckboxAggregate>::read_fields(::orgproto::ColumnView::Summary::CheckboxAggregate const& out, proto_write_accessor<org::sem::ColumnView::Summary::CheckboxAggregate> in) {
  proto_field_reader<::orgproto::ColumnView::Summary::CheckboxAggregate::Kind, org::sem::ColumnView::Summary::CheckboxAggregate::Kind, true, false>::read(out.kind(), in.for_field(&org::sem::ColumnView::Summary::CheckboxAggregate::kind), true);
}

void hstd::serde::proto_serde<::orgproto::ColumnView::Summary::CheckboxAggregate, org::sem::ColumnView::Summary::CheckboxAggregate>::read(::orgproto::ColumnView::Summary::CheckboxAggregate const& out, proto_write_accessor<org::sem::ColumnView::Summary::CheckboxAggregate> in) {
  proto_record_reader<::orgproto::ColumnView::Summary::CheckboxAggregate, org::sem::ColumnView::Summary::CheckboxAggregate>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::ColumnView::Summary::MathAggregate, org::sem::ColumnView::Summary::MathAggregate>::write(::orgproto::ColumnView::Summary::MathAggregate* out, org::sem::ColumnView::Summary::MathAggregate const& in) {
  out->set_kind(static_cast<::orgproto::ColumnView::Summary::MathAggregate::Kind>(in.kind));
  if (in.formatDigits) {
    out->set_formatdigits(*in.formatDigits);
  }
  if (in.formatPrecision) {
    out->set_formatprecision(*in.formatPrecision);
  }
}

void hstd::serde::proto_serde<::orgproto::ColumnView::Summary::MathAggregate, org::sem::ColumnView::Summary::MathAggregate>::read_fields(::orgproto::ColumnView::Summary::MathAggregate const& out, proto_write_accessor<org::sem::ColumnView::Summary::MathAggregate> in) {
  proto_field_reader<::orgproto::ColumnView::Summary::MathAggregate::Kind, org::sem::ColumnView::Summary::MathAggregate::Kind, true, false>::read(out.kind(), in.for_field(&org::sem::ColumnView::Summary::MathAggregate::kind), true);
  proto_field_reader<::int32_t, hstd::Opt<int>, false, false>::read(out.formatdigits(), in.for_field(&org::sem::ColumnView::Summary::MathAggregate::formatDigits), out.has_formatdigits());
  proto_field_reader<::int32_t, hstd::Opt<int>, false, false>::read(out.formatprecision(), in.for_field(&org::sem::ColumnView::Summary::MathAggregate::formatPrecision), out.has_formatprecision());
}

void hstd::serde::proto_serde<::orgproto::ColumnView::Summary::MathAggregate, org::sem::ColumnView::Summary::MathAggregate>::read(::orgproto::ColumnView::Summary::MathAggregate const& out, proto_write_accessor<org::sem::ColumnView::Summary::MathAggregate> in) {
  proto_record_reader<::orgproto::ColumnView::Summary::MathAggregate, org::sem::ColumnView::Summary::MathAggregate>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::ColumnView::Summary, org::sem::ColumnView::Summary>::write(::orgproto::ColumnView::Summary* out, org::sem::ColumnView::Summary const& in) {
  switch (in.data.index()) {
    case 0:
      proto_serde<::orgproto::ColumnView::Summary::CheckboxAggregate, org::sem::ColumnView::Summary::CheckboxAggregate>::write(out->mutable_data()->mutable_checkboxaggregate(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<::orgproto::ColumnView::Summary::MathAggregate, org::sem::ColumnView::Summary::MathAggregate>::write(out->mutable_data()->mutable_mathaggregate(), std::get<1>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<::orgproto::ColumnView::Summary, org::sem::ColumnView::Summary>::read_fields(::orgproto::ColumnView::Summary const& out, proto_write_accessor<org::sem::ColumnView::Summary> in) {
  switch (out.data().kind_case()) {
    case ::orgproto::ColumnView::Summary::Data::kCheckboxaggregate:
      proto_field_reader<::orgproto::ColumnView::Summary::CheckboxAggregate, org::sem::ColumnView::Summary::CheckboxAggregate, false, true>::read(out.data().checkboxaggregate(), in.for_field(&org::sem::ColumnView::Summary::data).template for_alternative<0>(), true);
      break;
    case ::orgproto::ColumnView::Summary::Data::kMathaggregate:
      proto_field_reader<::orgproto::ColumnView::Summary::MathAggregate, org::sem::ColumnView::Summary::MathAggregate, false, true>::read(out.data().mathaggregate(), in.for_field(&org::sem::ColumnView::Summary::data).template for_alternative<1>(), true);
      break;
    case ::orgproto::ColumnView::Summary::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<::orgproto::ColumnView::Summary, org::sem::ColumnView::Summary>::read(::orgproto::ColumnView::Summary const& out, proto_write_accessor<org::sem::ColumnView::Summary> in) {
  proto_record_reader<::orgproto::ColumnView::Summary, org::sem::ColumnView::Summary>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::ColumnView::Column, org::sem::ColumnView::Column>::write(::orgproto::ColumnView::Column* out, org::sem::ColumnView::Column const& in) {
  if (in.summary) {
    proto_serde<::orgproto::ColumnView::Summary, org::sem::ColumnView::Summary>::write(out->mutable_summary(), *in.summary);
  }
  if (in.width) {
    out->set_width(*in.width);
  }
  if (in.property) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_property(), *in.property);
  }
  if (in.propertyTitle) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_propertytitle(), *in.propertyTitle);
  }
}

void hstd::serde::proto_serde<::orgproto::ColumnView::Column, org::sem::ColumnView::Column>::read_fields(::orgproto::ColumnView::Column const& out, proto_write_accessor<org::sem::ColumnView::Column> in) {
  proto_field_reader<::orgproto::hstd::Opt<org::sem::ColumnView::Summary>, hstd::Opt<org::sem::ColumnView::Summary>, false, false>::read(out.summary(), in.for_field(&org::sem::ColumnView::Column::summary), out.has_summary());
  proto_field_reader<::int32_t, hstd::Opt<int>, false, false>::read(out.width(), in.for_field(&org::sem::ColumnView::Column::width), out.has_width());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.property(), in.for_field(&org::sem::ColumnView::Column::property), out.has_property());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.propertytitle(), in.for_field(&org::sem::ColumnView::Column::propertyTitle), out.has_propertytitle());
}

void hstd::serde::proto_serde<::orgproto::ColumnView::Column, org::sem::ColumnView::Column>::read(::orgproto::ColumnView::Column const& out, proto_write_accessor<org::sem::ColumnView::Column> in) {
  proto_record_reader<::orgproto::ColumnView::Column, org::sem::ColumnView::Column>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::ColumnView, org::sem::ColumnView>::write(::orgproto::ColumnView* out, org::sem::ColumnView const& in) {
  proto_serde<::orgproto::hstd::Vec<org::sem::ColumnView::Column>, hstd::Vec<org::sem::ColumnView::Column>>::write(out->mutable_columns(), in.columns);
}

void hstd::serde::proto_serde<::orgproto::ColumnView, org::sem::ColumnView>::read_fields(::orgproto::ColumnView const& out, proto_write_accessor<org::sem::ColumnView> in) {
  proto_field_reader<::orgproto::hstd::Vec<org::sem::ColumnView::Column>, hstd::Vec<org::sem::ColumnView::Column>, false, false>::read(out.columns(), in.for_field(&org::sem::ColumnView::columns), true);
}

void hstd::serde::proto_serde<::orgproto::ColumnView, org::sem::ColumnView>::read(::orgproto::ColumnView const& out, proto_write_accessor<org::sem::ColumnView> in) {
  proto_record_reader<::orgproto::ColumnView, org::sem::ColumnView>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::BlockCodeLine::Part::Raw, org::sem::BlockCodeLine::Part::Raw>::write(::orgproto::BlockCodeLine::Part::Raw* out, org::sem::BlockCodeLine::Part::Raw const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_code(), in.code);
}

void hstd::serde::proto_serde<::orgproto::BlockCodeLine::Part::Raw, org::sem::BlockCodeLine::Part::Raw>::read_fields(::orgproto::BlockCodeLine::Part::Raw const& out, proto_write_accessor<org::sem::BlockCodeLine::Part::Raw> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.code(), in.for_field(&org::sem::BlockCodeLine::Part::Raw::code), true);
}

void hstd::serde::proto_serde<::orgproto::BlockCodeLine::Part::Raw, org::sem::BlockCodeLine::Part::Raw>::read(::orgproto::BlockCodeLine::Part::Raw const& out, proto_write_accessor<org::sem::BlockCodeLine::Part::Raw> in) {
  proto_record_reader<::orgproto::BlockCodeLine::Part::Raw, org::sem::BlockCodeLine::Part::Raw>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::BlockCodeLine::Part::Callout, org::sem::BlockCodeLine::Part::Callout>::write(::orgproto::BlockCodeLine::Part::Callout* out, org::sem::BlockCodeLine::Part::Callout const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
}

void hstd::serde::proto_serde<::orgproto::BlockCodeLine::Part::Callout, org::sem::BlockCodeLine::Part::Callout>::read_fields(::orgproto::BlockCodeLine::Part::Callout const& out, proto_write_accessor<org::sem::BlockCodeLine::Part::Callout> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::BlockCodeLine::Part::Callout::name), true);
}

void hstd::serde::proto_serde<::orgproto::BlockCodeLine::Part::Callout, org::sem::BlockCodeLine::Part::Callout>::read(::orgproto::BlockCodeLine::Part::Callout const& out, proto_write_accessor<org::sem::BlockCodeLine::Part::Callout> in) {
  proto_record_reader<::orgproto::BlockCodeLine::Part::Callout, org::sem::BlockCodeLine::Part::Callout>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::BlockCodeLine::Part::Tangle, org::sem::BlockCodeLine::Part::Tangle>::write(::orgproto::BlockCodeLine::Part::Tangle* out, org::sem::BlockCodeLine::Part::Tangle const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_target(), in.target);
}

void hstd::serde::proto_serde<::orgproto::BlockCodeLine::Part::Tangle, org::sem::BlockCodeLine::Part::Tangle>::read_fields(::orgproto::BlockCodeLine::Part::Tangle const& out, proto_write_accessor<org::sem::BlockCodeLine::Part::Tangle> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.target(), in.for_field(&org::sem::BlockCodeLine::Part::Tangle::target), true);
}

void hstd::serde::proto_serde<::orgproto::BlockCodeLine::Part::Tangle, org::sem::BlockCodeLine::Part::Tangle>::read(::orgproto::BlockCodeLine::Part::Tangle const& out, proto_write_accessor<org::sem::BlockCodeLine::Part::Tangle> in) {
  proto_record_reader<::orgproto::BlockCodeLine::Part::Tangle, org::sem::BlockCodeLine::Part::Tangle>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::BlockCodeLine::Part, org::sem::BlockCodeLine::Part>::write(::orgproto::BlockCodeLine::Part* out, org::sem::BlockCodeLine::Part const& in) {
  switch (in.data.index()) {
    case 0:
      proto_serde<::orgproto::BlockCodeLine::Part::Raw, org::sem::BlockCodeLine::Part::Raw>::write(out->mutable_data()->mutable_raw(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<::orgproto::BlockCodeLine::Part::Callout, org::sem::BlockCodeLine::Part::Callout>::write(out->mutable_data()->mutable_callout(), std::get<1>(in.data));
      break;
    case 2:
      proto_serde<::orgproto::BlockCodeLine::Part::Tangle, org::sem::BlockCodeLine::Part::Tangle>::write(out->mutable_data()->mutable_tangle(), std::get<2>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<::orgproto::BlockCodeLine::Part, org::sem::BlockCodeLine::Part>::read_fields(::orgproto::BlockCodeLine::Part const& out, proto_write_accessor<org::sem::BlockCodeLine::Part> in) {
  switch (out.data().kind_case()) {
    case ::orgproto::BlockCodeLine::Part::Data::kRaw:
      proto_field_reader<::orgproto::BlockCodeLine::Part::Raw, org::sem::BlockCodeLine::Part::Raw, false, true>::read(out.data().raw(), in.for_field(&org::sem::BlockCodeLine::Part::data).template for_alternative<0>(), true);
      break;
    case ::orgproto::BlockCodeLine::Part::Data::kCallout:
      proto_field_reader<::orgproto::BlockCodeLine::Part::Callout, org::sem::BlockCodeLine::Part::Callout, false, true>::read(out.data().callout(), in.for_field(&org::sem::BlockCodeLine::Part::data).template for_alternative<1>(), true);
      break;
    case ::orgproto::BlockCodeLine::Part::Data::kTangle:
      proto_field_reader<::orgproto::BlockCodeLine::Part::Tangle, org::sem::BlockCodeLine::Part::Tangle, false, true>::read(out.data().tangle(), in.for_field(&org::sem::BlockCodeLine::Part::data).template for_alternative<2>(), true);
      break;
    case ::orgproto::BlockCodeLine::Part::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<::orgproto::BlockCodeLine::Part, org::sem::BlockCodeLine::Part>::read(::orgproto::BlockCodeLine::Part const& out, proto_write_accessor<org::sem::BlockCodeLine::Part> in) {
  proto_record_reader<::orgproto::BlockCodeLine::Part, org::sem::BlockCodeLine::Part>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::BlockCodeLine, org::sem::BlockCodeLine>::write(::orgproto::BlockCodeLine* out, org::sem::BlockCodeLine const& in) {
  proto_serde<::orgproto::hstd::Vec<org::sem::BlockCodeLine::Part>, hstd::Vec<org::sem::BlockCodeLine::Part>>::write(out->mutable_parts(), in.parts);
}

void hstd::serde::proto_serde<::orgproto::BlockCodeLine, org::sem::BlockCodeLine>::read_fields(::orgproto::BlockCodeLine const& out, proto_write_accessor<org::sem::BlockCodeLine> in) {
  proto_field_reader<::orgproto::hstd::Vec<org::sem::BlockCodeLine::Part>, hstd::Vec<org::sem::BlockCodeLine::Part>, false, false>::read(out.parts(), in.for_field(&org::sem::BlockCodeLine::parts), true);
}

void hstd::serde::proto_serde<::orgproto::BlockCodeLine, org::sem::BlockCodeLine>::read(::orgproto::BlockCodeLine const& out, proto_write_accessor<org::sem::BlockCodeLine> in) {
  proto_record_reader<::orgproto::BlockCodeLine, org::sem::BlockCodeLine>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::DocumentExportConfig::TaskExport, org::sem::DocumentExportConfig::TaskExport>::write(::orgproto::DocumentExportConfig::TaskExport* out, org::sem::DocumentExportConfig::TaskExport const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_taskwhitelist(), in.taskWhitelist);
}

void hstd::serde::proto_serde<::orgproto::DocumentExportConfig::TaskExport, org::sem::DocumentExportConfig::TaskExport>::read_fields(::orgproto::DocumentExportConfig::TaskExport const& out, proto_write_accessor<org::sem::DocumentExportConfig::TaskExport> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.taskwhitelist(), in.for_field(&org::sem::DocumentExportConfig::TaskExport::taskWhitelist), true);
}

void hstd::serde::proto_serde<::orgproto::DocumentExportConfig::TaskExport, org::sem::DocumentExportConfig::TaskExport>::read(::orgproto::DocumentExportConfig::TaskExport const& out, proto_write_accessor<org::sem::DocumentExportConfig::TaskExport> in) {
  proto_record_reader<::orgproto::DocumentExportConfig::TaskExport, org::sem::DocumentExportConfig::TaskExport>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::DocumentExportConfig::DoExport, org::sem::DocumentExportConfig::DoExport>::write(::orgproto::DocumentExportConfig::DoExport* out, org::sem::DocumentExportConfig::DoExport const& in) {
  out->set_exporttoc(in.exportToc);
}

void hstd::serde::proto_serde<::orgproto::DocumentExportConfig::DoExport, org::sem::DocumentExportConfig::DoExport>::read_fields(::orgproto::DocumentExportConfig::DoExport const& out, proto_write_accessor<org::sem::DocumentExportConfig::DoExport> in) {
  proto_field_reader<bool, bool, true, false>::read(out.exporttoc(), in.for_field(&org::sem::DocumentExportConfig::DoExport::exportToc), true);
}

void hstd::serde::proto_serde<::orgproto::DocumentExportConfig::DoExport, org::sem::DocumentExportConfig::DoExport>::read(::orgproto::DocumentExportConfig::DoExport const& out, proto_write_accessor<org::sem::DocumentExportConfig::DoExport> in) {
  proto_record_reader<::orgproto::DocumentExportConfig::DoExport, org::sem::DocumentExportConfig::DoExport>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::DocumentExportConfig::ExportFixed, org::sem::DocumentExportConfig::ExportFixed>::write(::orgproto::DocumentExportConfig::ExportFixed* out, org::sem::DocumentExportConfig::ExportFixed const& in) {
  out->set_exportlevels(in.exportLevels);
}

void hstd::serde::proto_serde<::orgproto::DocumentExportConfig::ExportFixed, org::sem::DocumentExportConfig::ExportFixed>::read_fields(::orgproto::DocumentExportConfig::ExportFixed const& out, proto_write_accessor<org::sem::DocumentExportConfig::ExportFixed> in) {
  proto_field_reader<::int32_t, int, true, false>::read(out.exportlevels(), in.for_field(&org::sem::DocumentExportConfig::ExportFixed::exportLevels), true);
}

void hstd::serde::proto_serde<::orgproto::DocumentExportConfig::ExportFixed, org::sem::DocumentExportConfig::ExportFixed>::read(::orgproto::DocumentExportConfig::ExportFixed const& out, proto_write_accessor<org::sem::DocumentExportConfig::ExportFixed> in) {
  proto_record_reader<::orgproto::DocumentExportConfig::ExportFixed, org::sem::DocumentExportConfig::ExportFixed>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::DocumentExportConfig, org::sem::DocumentExportConfig>::write(::orgproto::DocumentExportConfig* out, org::sem::DocumentExportConfig const& in) {
  if (in.inlinetasks) {
    out->set_inlinetasks(*in.inlinetasks);
  }
  if (in.footnotes) {
    out->set_footnotes(*in.footnotes);
  }
  if (in.clock) {
    out->set_clock(*in.clock);
  }
  if (in.author) {
    out->set_author(*in.author);
  }
  if (in.emphasis) {
    out->set_emphasis(*in.emphasis);
  }
  if (in.specialStrings) {
    out->set_specialstrings(*in.specialStrings);
  }
  if (in.propertyDrawers) {
    out->set_propertydrawers(*in.propertyDrawers);
  }
  if (in.statisticsCookies) {
    out->set_statisticscookies(*in.statisticsCookies);
  }
  if (in.todoText) {
    out->set_todotext(*in.todoText);
  }
  if (in.smartQuotes) {
    out->set_smartquotes(*in.smartQuotes);
  }
  if (in.fixedWidth) {
    out->set_fixedwidth(*in.fixedWidth);
  }
  if (in.timestamps) {
    out->set_timestamps(*in.timestamps);
  }
  if (in.preserveBreaks) {
    out->set_preservebreaks(*in.preserveBreaks);
  }
  if (in.subSuperscripts) {
    out->set_subsuperscripts(*in.subSuperscripts);
  }
  if (in.expandLinks) {
    out->set_expandlinks(*in.expandLinks);
  }
  if (in.creator) {
    out->set_creator(*in.creator);
  }
  if (in.drawers) {
    out->set_drawers(*in.drawers);
  }
  if (in.date) {
    out->set_date(*in.date);
  }
  if (in.entities) {
    out->set_entities(*in.entities);
  }
  if (in.email) {
    out->set_email(*in.email);
  }
  if (in.sectionNumbers) {
    out->set_sectionnumbers(*in.sectionNumbers);
  }
  if (in.planning) {
    out->set_planning(*in.planning);
  }
  if (in.priority) {
    out->set_priority(*in.priority);
  }
  if (in.latex) {
    out->set_latex(*in.latex);
  }
  if (in.timestamp) {
    out->set_timestamp(*in.timestamp);
  }
  if (in.title) {
    out->set_title(*in.title);
  }
  if (in.tables) {
    out->set_tables(*in.tables);
  }
  if (in.headlineLevels) {
    out->set_headlinelevels(*in.headlineLevels);
  }
  out->set_brokenlinks(static_cast<::orgproto::DocumentExportConfig::BrokenLinks>(in.brokenLinks));
  out->set_tagexport(static_cast<::orgproto::DocumentExportConfig::TagExport>(in.tagExport));
  out->set_taskfiltering(static_cast<::orgproto::DocumentExportConfig::TaskFiltering>(in.taskFiltering));
  out->set_archivedtrees(static_cast<::orgproto::DocumentExportConfig::ArchivedTrees>(in.archivedTrees));
  switch (in.tocExport.index()) {
    case 0:
      proto_serde<::orgproto::DocumentExportConfig::DoExport, org::sem::DocumentExportConfig::DoExport>::write(out->mutable_tocexport()->mutable_doexport(), std::get<0>(in.tocExport));
      break;
    case 1:
      proto_serde<::orgproto::DocumentExportConfig::ExportFixed, org::sem::DocumentExportConfig::ExportFixed>::write(out->mutable_tocexport()->mutable_exportfixed(), std::get<1>(in.tocExport));
      break;
  }
}

void hstd::serde::proto_serde<::orgproto::DocumentExportConfig, org::sem::DocumentExportConfig>::read_fields(::orgproto::DocumentExportConfig const& out, proto_write_accessor<org::sem::DocumentExportConfig> in) {
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.inlinetasks(), in.for_field(&org::sem::DocumentExportConfig::inlinetasks), out.has_inlinetasks());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.footnotes(), in.for_field(&org::sem::DocumentExportConfig::footnotes), out.has_footnotes());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.clock(), in.for_field(&org::sem::DocumentExportConfig::clock), out.has_clock());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.author(), in.for_field(&org::sem::DocumentExportConfig::author), out.has_author());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.emphasis(), in.for_field(&org::sem::DocumentExportConfig::emphasis), out.has_emphasis());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.specialstrings(), in.for_field(&org::sem::DocumentExportConfig::specialStrings), out.has_specialstrings());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.propertydrawers(), in.for_field(&org::sem::DocumentExportConfig::propertyDrawers), out.has_propertydrawers());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.statisticscookies(), in.for_field(&org::sem::DocumentExportConfig::statisticsCookies), out.has_statisticscookies());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.todotext(), in.for_field(&org::sem::DocumentExportConfig::todoText), out.has_todotext());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.smartquotes(), in.for_field(&org::sem::DocumentExportConfig::smartQuotes), out.has_smartquotes());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.fixedwidth(), in.for_field(&org::sem::DocumentExportConfig::fixedWidth), out.has_fixedwidth());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.timestamps(), in.for_field(&org::sem::DocumentExportConfig::timestamps), out.has_timestamps());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.preservebreaks(), in.for_field(&org::sem::DocumentExportConfig::preserveBreaks), out.has_preservebreaks());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.subsuperscripts(), in.for_field(&org::sem::DocumentExportConfig::subSuperscripts), out.has_subsuperscripts());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.expandlinks(), in.for_field(&org::sem::DocumentExportConfig::expandLinks), out.has_expandlinks());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.creator(), in.for_field(&org::sem::DocumentExportConfig::creator), out.has_creator());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.drawers(), in.for_field(&org::sem::DocumentExportConfig::drawers), out.has_drawers());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.date(), in.for_field(&org::sem::DocumentExportConfig::date), out.has_date());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.entities(), in.for_field(&org::sem::DocumentExportConfig::entities), out.has_entities());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.email(), in.for_field(&org::sem::DocumentExportConfig::email), out.has_email());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.sectionnumbers(), in.for_field(&org::sem::DocumentExportConfig::sectionNumbers), out.has_sectionnumbers());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.planning(), in.for_field(&org::sem::DocumentExportConfig::planning), out.has_planning());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.priority(), in.for_field(&org::sem::DocumentExportConfig::priority), out.has_priority());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.latex(), in.for_field(&org::sem::DocumentExportConfig::latex), out.has_latex());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.timestamp(), in.for_field(&org::sem::DocumentExportConfig::timestamp), out.has_timestamp());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.title(), in.for_field(&org::sem::DocumentExportConfig::title), out.has_title());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.tables(), in.for_field(&org::sem::DocumentExportConfig::tables), out.has_tables());
  proto_field_reader<::int32_t, hstd::Opt<int>, false, false>::read(out.headlinelevels(), in.for_field(&org::sem::DocumentExportConfig::headlineLevels), out.has_headlinelevels());
  proto_field_reader<::orgproto::DocumentExportConfig::BrokenLinks, org::sem::DocumentExportConfig::BrokenLinks, true, false>::read(out.brokenlinks(), in.for_field(&org::sem::DocumentExportConfig::brokenLinks), true);
  proto_field_reader<::orgproto::DocumentExportConfig::TagExport, org::sem::DocumentExportConfig::TagExport, true, false>::read(out.tagexport(), in.for_field(&org::sem::DocumentExportConfig::tagExport), true);
  proto_field_reader<::orgproto::DocumentExportConfig::TaskFiltering, org::sem::DocumentExportConfig::TaskFiltering, true, false>::read(out.taskfiltering(), in.for_field(&org::sem::DocumentExportConfig::taskFiltering), true);
  proto_field_reader<::orgproto::DocumentExportConfig::ArchivedTrees, org::sem::DocumentExportConfig::ArchivedTrees, true, false>::read(out.archivedtrees(), in.for_field(&org::sem::DocumentExportConfig::archivedTrees), true);
  switch (out.tocexport().kind_case()) {
    case ::orgproto::DocumentExportConfig::TocExport::kDoexport:
      proto_field_reader<::orgproto::DocumentExportConfig::DoExport, org::sem::DocumentExportConfig::DoExport, false, true>::read(out.tocexport().doexport(), in.for_field(&org::sem::DocumentExportConfig::tocExport).template for_alternative<0>(), true);
      break;
    case ::orgproto::DocumentExportConfig::TocExport::kExportfixed:
      proto_field_reader<::orgproto::DocumentExportConfig::ExportFixed, org::sem::DocumentExportConfig::ExportFixed, false, true>::read(out.tocexport().exportfixed(), in.for_field(&org::sem::DocumentExportConfig::tocExport).template for_alternative<1>(), true);
      break;
    case ::orgproto::DocumentExportConfig::TocExport::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<::orgproto::DocumentExportConfig, org::sem::DocumentExportConfig>::read(::orgproto::DocumentExportConfig const& out, proto_write_accessor<org::sem::DocumentExportConfig> in) {
  proto_record_reader<::orgproto::DocumentExportConfig, org::sem::DocumentExportConfig>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::SubtreePeriod, org::sem::SubtreePeriod>::write(::orgproto::SubtreePeriod* out, org::sem::SubtreePeriod const& in) {
  out->set_kind(static_cast<::orgproto::SubtreePeriod::Kind>(in.kind));
  proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_from(), in.from);
  if (in.to) {
    proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_to(), *in.to);
  }
}

void hstd::serde::proto_serde<::orgproto::SubtreePeriod, org::sem::SubtreePeriod>::read_fields(::orgproto::SubtreePeriod const& out, proto_write_accessor<org::sem::SubtreePeriod> in) {
  proto_field_reader<::orgproto::SubtreePeriod::Kind, org::sem::SubtreePeriod::Kind, true, false>::read(out.kind(), in.for_field(&org::sem::SubtreePeriod::kind), true);
  proto_field_reader<orgproto::hstd::UserTime, hstd::UserTime, false, false>::read(out.from(), in.for_field(&org::sem::SubtreePeriod::from), true);
  proto_field_reader<hstd::Opt<orgproto::hstd::UserTime>, hstd::Opt<hstd::UserTime>, false, false>::read(out.to(), in.for_field(&org::sem::SubtreePeriod::to), out.has_to());
}

void hstd::serde::proto_serde<::orgproto::SubtreePeriod, org::sem::SubtreePeriod>::read(::orgproto::SubtreePeriod const& out, proto_write_accessor<org::sem::SubtreePeriod> in) {
  proto_record_reader<::orgproto::SubtreePeriod, org::sem::SubtreePeriod>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Nonblocking, org::sem::NamedProperty::Nonblocking>::write(::orgproto::NamedProperty::Nonblocking* out, org::sem::NamedProperty::Nonblocking const& in) {
  out->set_isblocking(in.isBlocking);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Nonblocking, org::sem::NamedProperty::Nonblocking>::read_fields(::orgproto::NamedProperty::Nonblocking const& out, proto_write_accessor<org::sem::NamedProperty::Nonblocking> in) {
  proto_field_reader<bool, bool, true, false>::read(out.isblocking(), in.for_field(&org::sem::NamedProperty::Nonblocking::isBlocking), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Nonblocking, org::sem::NamedProperty::Nonblocking>::read(::orgproto::NamedProperty::Nonblocking const& out, proto_write_accessor<org::sem::NamedProperty::Nonblocking> in) {
  proto_record_reader<::orgproto::NamedProperty::Nonblocking, org::sem::NamedProperty::Nonblocking>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveTime, org::sem::NamedProperty::ArchiveTime>::write(::orgproto::NamedProperty::ArchiveTime* out, org::sem::NamedProperty::ArchiveTime const& in) {
  proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_time(), in.time);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveTime, org::sem::NamedProperty::ArchiveTime>::read_fields(::orgproto::NamedProperty::ArchiveTime const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveTime> in) {
  proto_field_reader<orgproto::hstd::UserTime, hstd::UserTime, false, false>::read(out.time(), in.for_field(&org::sem::NamedProperty::ArchiveTime::time), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveTime, org::sem::NamedProperty::ArchiveTime>::read(::orgproto::NamedProperty::ArchiveTime const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveTime> in) {
  proto_record_reader<::orgproto::NamedProperty::ArchiveTime, org::sem::NamedProperty::ArchiveTime>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveFile, org::sem::NamedProperty::ArchiveFile>::write(::orgproto::NamedProperty::ArchiveFile* out, org::sem::NamedProperty::ArchiveFile const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_file(), in.file);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveFile, org::sem::NamedProperty::ArchiveFile>::read_fields(::orgproto::NamedProperty::ArchiveFile const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveFile> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.file(), in.for_field(&org::sem::NamedProperty::ArchiveFile::file), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveFile, org::sem::NamedProperty::ArchiveFile>::read(::orgproto::NamedProperty::ArchiveFile const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveFile> in) {
  proto_record_reader<::orgproto::NamedProperty::ArchiveFile, org::sem::NamedProperty::ArchiveFile>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveOlpath, org::sem::NamedProperty::ArchiveOlpath>::write(::orgproto::NamedProperty::ArchiveOlpath* out, org::sem::NamedProperty::ArchiveOlpath const& in) {
  proto_serde<::orgproto::SubtreePath, org::sem::SubtreePath>::write(out->mutable_path(), in.path);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveOlpath, org::sem::NamedProperty::ArchiveOlpath>::read_fields(::orgproto::NamedProperty::ArchiveOlpath const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveOlpath> in) {
  proto_field_reader<::orgproto::SubtreePath, org::sem::SubtreePath, false, false>::read(out.path(), in.for_field(&org::sem::NamedProperty::ArchiveOlpath::path), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveOlpath, org::sem::NamedProperty::ArchiveOlpath>::read(::orgproto::NamedProperty::ArchiveOlpath const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveOlpath> in) {
  proto_record_reader<::orgproto::NamedProperty::ArchiveOlpath, org::sem::NamedProperty::ArchiveOlpath>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveTarget, org::sem::NamedProperty::ArchiveTarget>::write(::orgproto::NamedProperty::ArchiveTarget* out, org::sem::NamedProperty::ArchiveTarget const& in) {
  proto_serde<::orgproto::SubtreePath, org::sem::SubtreePath>::write(out->mutable_path(), in.path);
  proto_serde<std::string, hstd::Str>::write(out->mutable_pattern(), in.pattern);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveTarget, org::sem::NamedProperty::ArchiveTarget>::read_fields(::orgproto::NamedProperty::ArchiveTarget const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveTarget> in) {
  proto_field_reader<::orgproto::SubtreePath, org::sem::SubtreePath, false, false>::read(out.path(), in.for_field(&org::sem::NamedProperty::ArchiveTarget::path), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.pattern(), in.for_field(&org::sem::NamedProperty::ArchiveTarget::pattern), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveTarget, org::sem::NamedProperty::ArchiveTarget>::read(::orgproto::NamedProperty::ArchiveTarget const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveTarget> in) {
  proto_record_reader<::orgproto::NamedProperty::ArchiveTarget, org::sem::NamedProperty::ArchiveTarget>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveCategory, org::sem::NamedProperty::ArchiveCategory>::write(::orgproto::NamedProperty::ArchiveCategory* out, org::sem::NamedProperty::ArchiveCategory const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_category(), in.category);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveCategory, org::sem::NamedProperty::ArchiveCategory>::read_fields(::orgproto::NamedProperty::ArchiveCategory const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveCategory> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.category(), in.for_field(&org::sem::NamedProperty::ArchiveCategory::category), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveCategory, org::sem::NamedProperty::ArchiveCategory>::read(::orgproto::NamedProperty::ArchiveCategory const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveCategory> in) {
  proto_record_reader<::orgproto::NamedProperty::ArchiveCategory, org::sem::NamedProperty::ArchiveCategory>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveTodo, org::sem::NamedProperty::ArchiveTodo>::write(::orgproto::NamedProperty::ArchiveTodo* out, org::sem::NamedProperty::ArchiveTodo const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_todo(), in.todo);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveTodo, org::sem::NamedProperty::ArchiveTodo>::read_fields(::orgproto::NamedProperty::ArchiveTodo const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveTodo> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.todo(), in.for_field(&org::sem::NamedProperty::ArchiveTodo::todo), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ArchiveTodo, org::sem::NamedProperty::ArchiveTodo>::read(::orgproto::NamedProperty::ArchiveTodo const& out, proto_write_accessor<org::sem::NamedProperty::ArchiveTodo> in) {
  proto_record_reader<::orgproto::NamedProperty::ArchiveTodo, org::sem::NamedProperty::ArchiveTodo>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Trigger, org::sem::NamedProperty::Trigger>::write(::orgproto::NamedProperty::Trigger* out, org::sem::NamedProperty::Trigger const& in) {

}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Trigger, org::sem::NamedProperty::Trigger>::read_fields(::orgproto::NamedProperty::Trigger const& out, proto_write_accessor<org::sem::NamedProperty::Trigger> in) {

}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Trigger, org::sem::NamedProperty::Trigger>::read(::orgproto::NamedProperty::Trigger const& out, proto_write_accessor<org::sem::NamedProperty::Trigger> in) {
  proto_record_reader<::orgproto::NamedProperty::Trigger, org::sem::NamedProperty::Trigger>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ExportLatexClass, org::sem::NamedProperty::ExportLatexClass>::write(::orgproto::NamedProperty::ExportLatexClass* out, org::sem::NamedProperty::ExportLatexClass const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_latexclass(), in.latexClass);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ExportLatexClass, org::sem::NamedProperty::ExportLatexClass>::read_fields(::orgproto::NamedProperty::ExportLatexClass const& out, proto_write_accessor<org::sem::NamedProperty::ExportLatexClass> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.latexclass(), in.for_field(&org::sem::NamedProperty::ExportLatexClass::latexClass), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ExportLatexClass, org::sem::NamedProperty::ExportLatexClass>::read(::orgproto::NamedProperty::ExportLatexClass const& out, proto_write_accessor<org::sem::NamedProperty::ExportLatexClass> in) {
  proto_record_reader<::orgproto::NamedProperty::ExportLatexClass, org::sem::NamedProperty::ExportLatexClass>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CookieData, org::sem::NamedProperty::CookieData>::write(::orgproto::NamedProperty::CookieData* out, org::sem::NamedProperty::CookieData const& in) {
  out->set_isrecursive(in.isRecursive);
  out->set_source(static_cast<::orgproto::SubtreeTodoSource>(in.source));
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CookieData, org::sem::NamedProperty::CookieData>::read_fields(::orgproto::NamedProperty::CookieData const& out, proto_write_accessor<org::sem::NamedProperty::CookieData> in) {
  proto_field_reader<bool, bool, true, false>::read(out.isrecursive(), in.for_field(&org::sem::NamedProperty::CookieData::isRecursive), true);
  proto_field_reader<::orgproto::SubtreeTodoSource, org::sem::SubtreeTodoSource, true, false>::read(out.source(), in.for_field(&org::sem::NamedProperty::CookieData::source), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CookieData, org::sem::NamedProperty::CookieData>::read(::orgproto::NamedProperty::CookieData const& out, proto_write_accessor<org::sem::NamedProperty::CookieData> in) {
  proto_record_reader<::orgproto::NamedProperty::CookieData, org::sem::NamedProperty::CookieData>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ExportLatexClassOptions, org::sem::NamedProperty::ExportLatexClassOptions>::write(::orgproto::NamedProperty::ExportLatexClassOptions* out, org::sem::NamedProperty::ExportLatexClassOptions const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_options(), in.options);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ExportLatexClassOptions, org::sem::NamedProperty::ExportLatexClassOptions>::read_fields(::orgproto::NamedProperty::ExportLatexClassOptions const& out, proto_write_accessor<org::sem::NamedProperty::ExportLatexClassOptions> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.options(), in.for_field(&org::sem::NamedProperty::ExportLatexClassOptions::options), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ExportLatexClassOptions, org::sem::NamedProperty::ExportLatexClassOptions>::read(::orgproto::NamedProperty::ExportLatexClassOptions const& out, proto_write_accessor<org::sem::NamedProperty::ExportLatexClassOptions> in) {
  proto_record_reader<::orgproto::NamedProperty::ExportLatexClassOptions, org::sem::NamedProperty::ExportLatexClassOptions>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ExportLatexHeader, org::sem::NamedProperty::ExportLatexHeader>::write(::orgproto::NamedProperty::ExportLatexHeader* out, org::sem::NamedProperty::ExportLatexHeader const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_header(), in.header);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ExportLatexHeader, org::sem::NamedProperty::ExportLatexHeader>::read_fields(::orgproto::NamedProperty::ExportLatexHeader const& out, proto_write_accessor<org::sem::NamedProperty::ExportLatexHeader> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.header(), in.for_field(&org::sem::NamedProperty::ExportLatexHeader::header), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ExportLatexHeader, org::sem::NamedProperty::ExportLatexHeader>::read(::orgproto::NamedProperty::ExportLatexHeader const& out, proto_write_accessor<org::sem::NamedProperty::ExportLatexHeader> in) {
  proto_record_reader<::orgproto::NamedProperty::ExportLatexHeader, org::sem::NamedProperty::ExportLatexHeader>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ExportLatexCompiler, org::sem::NamedProperty::ExportLatexCompiler>::write(::orgproto::NamedProperty::ExportLatexCompiler* out, org::sem::NamedProperty::ExportLatexCompiler const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_compiler(), in.compiler);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ExportLatexCompiler, org::sem::NamedProperty::ExportLatexCompiler>::read_fields(::orgproto::NamedProperty::ExportLatexCompiler const& out, proto_write_accessor<org::sem::NamedProperty::ExportLatexCompiler> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.compiler(), in.for_field(&org::sem::NamedProperty::ExportLatexCompiler::compiler), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ExportLatexCompiler, org::sem::NamedProperty::ExportLatexCompiler>::read(::orgproto::NamedProperty::ExportLatexCompiler const& out, proto_write_accessor<org::sem::NamedProperty::ExportLatexCompiler> in) {
  proto_record_reader<::orgproto::NamedProperty::ExportLatexCompiler, org::sem::NamedProperty::ExportLatexCompiler>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Ordered, org::sem::NamedProperty::Ordered>::write(::orgproto::NamedProperty::Ordered* out, org::sem::NamedProperty::Ordered const& in) {
  out->set_isordered(in.isOrdered);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Ordered, org::sem::NamedProperty::Ordered>::read_fields(::orgproto::NamedProperty::Ordered const& out, proto_write_accessor<org::sem::NamedProperty::Ordered> in) {
  proto_field_reader<bool, bool, true, false>::read(out.isordered(), in.for_field(&org::sem::NamedProperty::Ordered::isOrdered), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Ordered, org::sem::NamedProperty::Ordered>::read(::orgproto::NamedProperty::Ordered const& out, proto_write_accessor<org::sem::NamedProperty::Ordered> in) {
  proto_record_reader<::orgproto::NamedProperty::Ordered, org::sem::NamedProperty::Ordered>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Effort, org::sem::NamedProperty::Effort>::write(::orgproto::NamedProperty::Effort* out, org::sem::NamedProperty::Effort const& in) {
  out->set_hours(in.hours);
  out->set_minutes(in.minutes);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Effort, org::sem::NamedProperty::Effort>::read_fields(::orgproto::NamedProperty::Effort const& out, proto_write_accessor<org::sem::NamedProperty::Effort> in) {
  proto_field_reader<::int32_t, int, true, false>::read(out.hours(), in.for_field(&org::sem::NamedProperty::Effort::hours), true);
  proto_field_reader<::int32_t, int, true, false>::read(out.minutes(), in.for_field(&org::sem::NamedProperty::Effort::minutes), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Effort, org::sem::NamedProperty::Effort>::read(::orgproto::NamedProperty::Effort const& out, proto_write_accessor<org::sem::NamedProperty::Effort> in) {
  proto_record_reader<::orgproto::NamedProperty::Effort, org::sem::NamedProperty::Effort>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Visibility, org::sem::NamedProperty::Visibility>::write(::orgproto::NamedProperty::Visibility* out, org::sem::NamedProperty::Visibility const& in) {
  out->set_level(static_cast<::orgproto::NamedProperty::Visibility::Level>(in.level));
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Visibility, org::sem::NamedProperty::Visibility>::read_fields(::orgproto::NamedProperty::Visibility const& out, proto_write_accessor<org::sem::NamedProperty::Visibility> in) {
  proto_field_reader<::orgproto::NamedProperty::Visibility::Level, org::sem::NamedProperty::Visibility::Level, true, false>::read(out.level(), in.for_field(&org::sem::NamedProperty::Visibility::level), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Visibility, org::sem::NamedProperty::Visibility>::read(::orgproto::NamedProperty::Visibility const& out, proto_write_accessor<org::sem::NamedProperty::Visibility> in) {
  proto_record_reader<::orgproto::NamedProperty::Visibility, org::sem::NamedProperty::Visibility>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ExportOptions, org::sem::NamedProperty::ExportOptions>::write(::orgproto::NamedProperty::ExportOptions* out, org::sem::NamedProperty::ExportOptions const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_backend(), in.backend);
  proto_serde<::google::protobuf::Map<std::string, std::string>, hstd::UnorderedMap<hstd::Str, hstd::Str>>::write(out->mutable_values(), in.values);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ExportOptions, org::sem::NamedProperty::ExportOptions>::read_fields(::orgproto::NamedProperty::ExportOptions const& out, proto_write_accessor<org::sem::NamedProperty::ExportOptions> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.backend(), in.for_field(&org::sem::NamedProperty::ExportOptions::backend), true);
  proto_field_reader<::google::protobuf::Map<std::string, std::string>, hstd::UnorderedMap<hstd::Str, hstd::Str>, false, false>::read(out.values(), in.for_field(&org::sem::NamedProperty::ExportOptions::values), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::ExportOptions, org::sem::NamedProperty::ExportOptions>::read(::orgproto::NamedProperty::ExportOptions const& out, proto_write_accessor<org::sem::NamedProperty::ExportOptions> in) {
  proto_record_reader<::orgproto::NamedProperty::ExportOptions, org::sem::NamedProperty::ExportOptions>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Blocker, org::sem::NamedProperty::Blocker>::write(::orgproto::NamedProperty::Blocker* out, org::sem::NamedProperty::Blocker const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_blockers(), in.blockers);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Blocker, org::sem::NamedProperty::Blocker>::read_fields(::orgproto::NamedProperty::Blocker const& out, proto_write_accessor<org::sem::NamedProperty::Blocker> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.blockers(), in.for_field(&org::sem::NamedProperty::Blocker::blockers), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Blocker, org::sem::NamedProperty::Blocker>::read(::orgproto::NamedProperty::Blocker const& out, proto_write_accessor<org::sem::NamedProperty::Blocker> in) {
  proto_record_reader<::orgproto::NamedProperty::Blocker, org::sem::NamedProperty::Blocker>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Unnumbered, org::sem::NamedProperty::Unnumbered>::write(::orgproto::NamedProperty::Unnumbered* out, org::sem::NamedProperty::Unnumbered const& in) {

}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Unnumbered, org::sem::NamedProperty::Unnumbered>::read_fields(::orgproto::NamedProperty::Unnumbered const& out, proto_write_accessor<org::sem::NamedProperty::Unnumbered> in) {

}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Unnumbered, org::sem::NamedProperty::Unnumbered>::read(::orgproto::NamedProperty::Unnumbered const& out, proto_write_accessor<org::sem::NamedProperty::Unnumbered> in) {
  proto_record_reader<::orgproto::NamedProperty::Unnumbered, org::sem::NamedProperty::Unnumbered>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Created, org::sem::NamedProperty::Created>::write(::orgproto::NamedProperty::Created* out, org::sem::NamedProperty::Created const& in) {
  proto_serde<::orgproto::TimeValue, org::sem::TimeValue>::write(out->mutable_time(), in.time);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Created, org::sem::NamedProperty::Created>::read_fields(::orgproto::NamedProperty::Created const& out, proto_write_accessor<org::sem::NamedProperty::Created> in) {
  proto_field_reader<::orgproto::TimeValue, org::sem::TimeValue, false, false>::read(out.time(), in.for_field(&org::sem::NamedProperty::Created::time), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::Created, org::sem::NamedProperty::Created>::read(::orgproto::NamedProperty::Created const& out, proto_write_accessor<org::sem::NamedProperty::Created> in) {
  proto_record_reader<::orgproto::NamedProperty::Created, org::sem::NamedProperty::Created>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::RadioId, org::sem::NamedProperty::RadioId>::write(::orgproto::NamedProperty::RadioId* out, org::sem::NamedProperty::RadioId const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_words(), in.words);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::RadioId, org::sem::NamedProperty::RadioId>::read_fields(::orgproto::NamedProperty::RadioId const& out, proto_write_accessor<org::sem::NamedProperty::RadioId> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.words(), in.for_field(&org::sem::NamedProperty::RadioId::words), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::RadioId, org::sem::NamedProperty::RadioId>::read(::orgproto::NamedProperty::RadioId const& out, proto_write_accessor<org::sem::NamedProperty::RadioId> in) {
  proto_record_reader<::orgproto::NamedProperty::RadioId, org::sem::NamedProperty::RadioId>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::HashtagDef, org::sem::NamedProperty::HashtagDef>::write(::orgproto::NamedProperty::HashtagDef* out, org::sem::NamedProperty::HashtagDef const& in) {
  proto_serde<::orgproto::HashTagText, org::sem::HashTagText>::write(out->mutable_hashtag(), in.hashtag);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::HashtagDef, org::sem::NamedProperty::HashtagDef>::read_fields(::orgproto::NamedProperty::HashtagDef const& out, proto_write_accessor<org::sem::NamedProperty::HashtagDef> in) {
  proto_field_reader<::orgproto::HashTagText, org::sem::HashTagText, false, false>::read(out.hashtag(), in.for_field(&org::sem::NamedProperty::HashtagDef::hashtag), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::HashtagDef, org::sem::NamedProperty::HashtagDef>::read(::orgproto::NamedProperty::HashtagDef const& out, proto_write_accessor<org::sem::NamedProperty::HashtagDef> in) {
  proto_record_reader<::orgproto::NamedProperty::HashtagDef, org::sem::NamedProperty::HashtagDef>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CustomArgs, org::sem::NamedProperty::CustomArgs>::write(::orgproto::NamedProperty::CustomArgs* out, org::sem::NamedProperty::CustomArgs const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
  if (in.sub) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_sub(), *in.sub);
  }
  proto_serde<::orgproto::AttrGroup, org::sem::AttrGroup>::write(out->mutable_attrs(), in.attrs);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CustomArgs, org::sem::NamedProperty::CustomArgs>::read_fields(::orgproto::NamedProperty::CustomArgs const& out, proto_write_accessor<org::sem::NamedProperty::CustomArgs> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::NamedProperty::CustomArgs::name), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.sub(), in.for_field(&org::sem::NamedProperty::CustomArgs::sub), out.has_sub());
  proto_field_reader<::orgproto::AttrGroup, org::sem::AttrGroup, false, false>::read(out.attrs(), in.for_field(&org::sem::NamedProperty::CustomArgs::attrs), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CustomArgs, org::sem::NamedProperty::CustomArgs>::read(::orgproto::NamedProperty::CustomArgs const& out, proto_write_accessor<org::sem::NamedProperty::CustomArgs> in) {
  proto_record_reader<::orgproto::NamedProperty::CustomArgs, org::sem::NamedProperty::CustomArgs>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CustomRaw, org::sem::NamedProperty::CustomRaw>::write(::orgproto::NamedProperty::CustomRaw* out, org::sem::NamedProperty::CustomRaw const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
  proto_serde<std::string, hstd::Str>::write(out->mutable_value(), in.value);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CustomRaw, org::sem::NamedProperty::CustomRaw>::read_fields(::orgproto::NamedProperty::CustomRaw const& out, proto_write_accessor<org::sem::NamedProperty::CustomRaw> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::NamedProperty::CustomRaw::name), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.value(), in.for_field(&org::sem::NamedProperty::CustomRaw::value), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CustomRaw, org::sem::NamedProperty::CustomRaw>::read(::orgproto::NamedProperty::CustomRaw const& out, proto_write_accessor<org::sem::NamedProperty::CustomRaw> in) {
  proto_record_reader<::orgproto::NamedProperty::CustomRaw, org::sem::NamedProperty::CustomRaw>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CustomId, org::sem::NamedProperty::CustomId>::write(::orgproto::NamedProperty::CustomId* out, org::sem::NamedProperty::CustomId const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_value(), in.value);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CustomId, org::sem::NamedProperty::CustomId>::read_fields(::orgproto::NamedProperty::CustomId const& out, proto_write_accessor<org::sem::NamedProperty::CustomId> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.value(), in.for_field(&org::sem::NamedProperty::CustomId::value), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CustomId, org::sem::NamedProperty::CustomId>::read(::orgproto::NamedProperty::CustomId const& out, proto_write_accessor<org::sem::NamedProperty::CustomId> in) {
  proto_record_reader<::orgproto::NamedProperty::CustomId, org::sem::NamedProperty::CustomId>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CustomSubtreeJson, org::sem::NamedProperty::CustomSubtreeJson>::write(::orgproto::NamedProperty::CustomSubtreeJson* out, org::sem::NamedProperty::CustomSubtreeJson const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
  proto_serde<::orgproto::OrgJson, org::sem::OrgJson>::write(out->mutable_value(), in.value);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CustomSubtreeJson, org::sem::NamedProperty::CustomSubtreeJson>::read_fields(::orgproto::NamedProperty::CustomSubtreeJson const& out, proto_write_accessor<org::sem::NamedProperty::CustomSubtreeJson> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::NamedProperty::CustomSubtreeJson::name), true);
  proto_field_reader<::orgproto::OrgJson, org::sem::OrgJson, false, false>::read(out.value(), in.for_field(&org::sem::NamedProperty::CustomSubtreeJson::value), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CustomSubtreeJson, org::sem::NamedProperty::CustomSubtreeJson>::read(::orgproto::NamedProperty::CustomSubtreeJson const& out, proto_write_accessor<org::sem::NamedProperty::CustomSubtreeJson> in) {
  proto_record_reader<::orgproto::NamedProperty::CustomSubtreeJson, org::sem::NamedProperty::CustomSubtreeJson>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CustomSubtreeFlags, org::sem::NamedProperty::CustomSubtreeFlags>::write(::orgproto::NamedProperty::CustomSubtreeFlags* out, org::sem::NamedProperty::CustomSubtreeFlags const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
  proto_serde<::orgproto::AttrGroup, org::sem::AttrGroup>::write(out->mutable_value(), in.value);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CustomSubtreeFlags, org::sem::NamedProperty::CustomSubtreeFlags>::read_fields(::orgproto::NamedProperty::CustomSubtreeFlags const& out, proto_write_accessor<org::sem::NamedProperty::CustomSubtreeFlags> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::NamedProperty::CustomSubtreeFlags::name), true);
  proto_field_reader<::orgproto::AttrGroup, org::sem::AttrGroup, false, false>::read(out.value(), in.for_field(&org::sem::NamedProperty::CustomSubtreeFlags::value), true);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty::CustomSubtreeFlags, org::sem::NamedProperty::CustomSubtreeFlags>::read(::orgproto::NamedProperty::CustomSubtreeFlags const& out, proto_write_accessor<org::sem::NamedProperty::CustomSubtreeFlags> in) {
  proto_record_reader<::orgproto::NamedProperty::CustomSubtreeFlags, org::sem::NamedProperty::CustomSubtreeFlags>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NamedProperty, org::sem::NamedProperty>::write(::orgproto::NamedProperty* out, org::sem::NamedProperty const& in) {
  switch (in.data.index()) {
    case 0:
      proto_serde<::orgproto::NamedProperty::Nonblocking, org::sem::NamedProperty::Nonblocking>::write(out->mutable_data()->mutable_nonblocking(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<::orgproto::NamedProperty::ArchiveTime, org::sem::NamedProperty::ArchiveTime>::write(out->mutable_data()->mutable_archivetime(), std::get<1>(in.data));
      break;
    case 2:
      proto_serde<::orgproto::NamedProperty::ArchiveFile, org::sem::NamedProperty::ArchiveFile>::write(out->mutable_data()->mutable_archivefile(), std::get<2>(in.data));
      break;
    case 3:
      proto_serde<::orgproto::NamedProperty::ArchiveOlpath, org::sem::NamedProperty::ArchiveOlpath>::write(out->mutable_data()->mutable_archiveolpath(), std::get<3>(in.data));
      break;
    case 4:
      proto_serde<::orgproto::NamedProperty::ArchiveTarget, org::sem::NamedProperty::ArchiveTarget>::write(out->mutable_data()->mutable_archivetarget(), std::get<4>(in.data));
      break;
    case 5:
      proto_serde<::orgproto::NamedProperty::ArchiveCategory, org::sem::NamedProperty::ArchiveCategory>::write(out->mutable_data()->mutable_archivecategory(), std::get<5>(in.data));
      break;
    case 6:
      proto_serde<::orgproto::NamedProperty::ArchiveTodo, org::sem::NamedProperty::ArchiveTodo>::write(out->mutable_data()->mutable_archivetodo(), std::get<6>(in.data));
      break;
    case 7:
      proto_serde<::orgproto::NamedProperty::Trigger, org::sem::NamedProperty::Trigger>::write(out->mutable_data()->mutable_trigger(), std::get<7>(in.data));
      break;
    case 8:
      proto_serde<::orgproto::NamedProperty::ExportLatexClass, org::sem::NamedProperty::ExportLatexClass>::write(out->mutable_data()->mutable_exportlatexclass(), std::get<8>(in.data));
      break;
    case 9:
      proto_serde<::orgproto::NamedProperty::CookieData, org::sem::NamedProperty::CookieData>::write(out->mutable_data()->mutable_cookiedata(), std::get<9>(in.data));
      break;
    case 10:
      proto_serde<::orgproto::NamedProperty::ExportLatexClassOptions, org::sem::NamedProperty::ExportLatexClassOptions>::write(out->mutable_data()->mutable_exportlatexclassoptions(), std::get<10>(in.data));
      break;
    case 11:
      proto_serde<::orgproto::NamedProperty::ExportLatexHeader, org::sem::NamedProperty::ExportLatexHeader>::write(out->mutable_data()->mutable_exportlatexheader(), std::get<11>(in.data));
      break;
    case 12:
      proto_serde<::orgproto::NamedProperty::ExportLatexCompiler, org::sem::NamedProperty::ExportLatexCompiler>::write(out->mutable_data()->mutable_exportlatexcompiler(), std::get<12>(in.data));
      break;
    case 13:
      proto_serde<::orgproto::NamedProperty::Ordered, org::sem::NamedProperty::Ordered>::write(out->mutable_data()->mutable_ordered(), std::get<13>(in.data));
      break;
    case 14:
      proto_serde<::orgproto::NamedProperty::Effort, org::sem::NamedProperty::Effort>::write(out->mutable_data()->mutable_effort(), std::get<14>(in.data));
      break;
    case 15:
      proto_serde<::orgproto::NamedProperty::Visibility, org::sem::NamedProperty::Visibility>::write(out->mutable_data()->mutable_visibility(), std::get<15>(in.data));
      break;
    case 16:
      proto_serde<::orgproto::NamedProperty::ExportOptions, org::sem::NamedProperty::ExportOptions>::write(out->mutable_data()->mutable_exportoptions(), std::get<16>(in.data));
      break;
    case 17:
      proto_serde<::orgproto::NamedProperty::Blocker, org::sem::NamedProperty::Blocker>::write(out->mutable_data()->mutable_blocker(), std::get<17>(in.data));
      break;
    case 18:
      proto_serde<::orgproto::NamedProperty::Unnumbered, org::sem::NamedProperty::Unnumbered>::write(out->mutable_data()->mutable_unnumbered(), std::get<18>(in.data));
      break;
    case 19:
      proto_serde<::orgproto::NamedProperty::Created, org::sem::NamedProperty::Created>::write(out->mutable_data()->mutable_created(), std::get<19>(in.data));
      break;
    case 20:
      proto_serde<::orgproto::NamedProperty::RadioId, org::sem::NamedProperty::RadioId>::write(out->mutable_data()->mutable_radioid(), std::get<20>(in.data));
      break;
    case 21:
      proto_serde<::orgproto::NamedProperty::HashtagDef, org::sem::NamedProperty::HashtagDef>::write(out->mutable_data()->mutable_hashtagdef(), std::get<21>(in.data));
      break;
    case 22:
      proto_serde<::orgproto::NamedProperty::CustomArgs, org::sem::NamedProperty::CustomArgs>::write(out->mutable_data()->mutable_customargs(), std::get<22>(in.data));
      break;
    case 23:
      proto_serde<::orgproto::NamedProperty::CustomRaw, org::sem::NamedProperty::CustomRaw>::write(out->mutable_data()->mutable_customraw(), std::get<23>(in.data));
      break;
    case 24:
      proto_serde<::orgproto::NamedProperty::CustomId, org::sem::NamedProperty::CustomId>::write(out->mutable_data()->mutable_customid(), std::get<24>(in.data));
      break;
    case 25:
      proto_serde<::orgproto::NamedProperty::CustomSubtreeJson, org::sem::NamedProperty::CustomSubtreeJson>::write(out->mutable_data()->mutable_customsubtreejson(), std::get<25>(in.data));
      break;
    case 26:
      proto_serde<::orgproto::NamedProperty::CustomSubtreeFlags, org::sem::NamedProperty::CustomSubtreeFlags>::write(out->mutable_data()->mutable_customsubtreeflags(), std::get<26>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<::orgproto::NamedProperty, org::sem::NamedProperty>::read_fields(::orgproto::NamedProperty const& out, proto_write_accessor<org::sem::NamedProperty> in) {
  switch (out.data().kind_case()) {
    case ::orgproto::NamedProperty::Data::kNonblocking:
      proto_field_reader<::orgproto::NamedProperty::Nonblocking, org::sem::NamedProperty::Nonblocking, false, true>::read(out.data().nonblocking(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<0>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kArchivetime:
      proto_field_reader<::orgproto::NamedProperty::ArchiveTime, org::sem::NamedProperty::ArchiveTime, false, true>::read(out.data().archivetime(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<1>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kArchivefile:
      proto_field_reader<::orgproto::NamedProperty::ArchiveFile, org::sem::NamedProperty::ArchiveFile, false, true>::read(out.data().archivefile(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<2>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kArchiveolpath:
      proto_field_reader<::orgproto::NamedProperty::ArchiveOlpath, org::sem::NamedProperty::ArchiveOlpath, false, true>::read(out.data().archiveolpath(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<3>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kArchivetarget:
      proto_field_reader<::orgproto::NamedProperty::ArchiveTarget, org::sem::NamedProperty::ArchiveTarget, false, true>::read(out.data().archivetarget(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<4>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kArchivecategory:
      proto_field_reader<::orgproto::NamedProperty::ArchiveCategory, org::sem::NamedProperty::ArchiveCategory, false, true>::read(out.data().archivecategory(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<5>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kArchivetodo:
      proto_field_reader<::orgproto::NamedProperty::ArchiveTodo, org::sem::NamedProperty::ArchiveTodo, false, true>::read(out.data().archivetodo(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<6>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kTrigger:
      proto_field_reader<::orgproto::NamedProperty::Trigger, org::sem::NamedProperty::Trigger, false, true>::read(out.data().trigger(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<7>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kExportlatexclass:
      proto_field_reader<::orgproto::NamedProperty::ExportLatexClass, org::sem::NamedProperty::ExportLatexClass, false, true>::read(out.data().exportlatexclass(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<8>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kCookiedata:
      proto_field_reader<::orgproto::NamedProperty::CookieData, org::sem::NamedProperty::CookieData, false, true>::read(out.data().cookiedata(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<9>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kExportlatexclassoptions:
      proto_field_reader<::orgproto::NamedProperty::ExportLatexClassOptions, org::sem::NamedProperty::ExportLatexClassOptions, false, true>::read(out.data().exportlatexclassoptions(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<10>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kExportlatexheader:
      proto_field_reader<::orgproto::NamedProperty::ExportLatexHeader, org::sem::NamedProperty::ExportLatexHeader, false, true>::read(out.data().exportlatexheader(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<11>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kExportlatexcompiler:
      proto_field_reader<::orgproto::NamedProperty::ExportLatexCompiler, org::sem::NamedProperty::ExportLatexCompiler, false, true>::read(out.data().exportlatexcompiler(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<12>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kOrdered:
      proto_field_reader<::orgproto::NamedProperty::Ordered, org::sem::NamedProperty::Ordered, false, true>::read(out.data().ordered(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<13>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kEffort:
      proto_field_reader<::orgproto::NamedProperty::Effort, org::sem::NamedProperty::Effort, false, true>::read(out.data().effort(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<14>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kVisibility:
      proto_field_reader<::orgproto::NamedProperty::Visibility, org::sem::NamedProperty::Visibility, false, true>::read(out.data().visibility(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<15>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kExportoptions:
      proto_field_reader<::orgproto::NamedProperty::ExportOptions, org::sem::NamedProperty::ExportOptions, false, true>::read(out.data().exportoptions(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<16>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kBlocker:
      proto_field_reader<::orgproto::NamedProperty::Blocker, org::sem::NamedProperty::Blocker, false, true>::read(out.data().blocker(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<17>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kUnnumbered:
      proto_field_reader<::orgproto::NamedProperty::Unnumbered, org::sem::NamedProperty::Unnumbered, false, true>::read(out.data().unnumbered(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<18>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kCreated:
      proto_field_reader<::orgproto::NamedProperty::Created, org::sem::NamedProperty::Created, false, true>::read(out.data().created(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<19>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kRadioid:
      proto_field_reader<::orgproto::NamedProperty::RadioId, org::sem::NamedProperty::RadioId, false, true>::read(out.data().radioid(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<20>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kHashtagdef:
      proto_field_reader<::orgproto::NamedProperty::HashtagDef, org::sem::NamedProperty::HashtagDef, false, true>::read(out.data().hashtagdef(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<21>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kCustomargs:
      proto_field_reader<::orgproto::NamedProperty::CustomArgs, org::sem::NamedProperty::CustomArgs, false, true>::read(out.data().customargs(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<22>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kCustomraw:
      proto_field_reader<::orgproto::NamedProperty::CustomRaw, org::sem::NamedProperty::CustomRaw, false, true>::read(out.data().customraw(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<23>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kCustomid:
      proto_field_reader<::orgproto::NamedProperty::CustomId, org::sem::NamedProperty::CustomId, false, true>::read(out.data().customid(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<24>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kCustomsubtreejson:
      proto_field_reader<::orgproto::NamedProperty::CustomSubtreeJson, org::sem::NamedProperty::CustomSubtreeJson, false, true>::read(out.data().customsubtreejson(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<25>(), true);
      break;
    case ::orgproto::NamedProperty::Data::kCustomsubtreeflags:
      proto_field_reader<::orgproto::NamedProperty::CustomSubtreeFlags, org::sem::NamedProperty::CustomSubtreeFlags, false, true>::read(out.data().customsubtreeflags(), in.for_field(&org::sem::NamedProperty::data).template for_alternative<26>(), true);
      break;
    case ::orgproto::NamedProperty::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<::orgproto::NamedProperty, org::sem::NamedProperty>::read(::orgproto::NamedProperty const& out, proto_write_accessor<org::sem::NamedProperty> in) {
  proto_record_reader<::orgproto::NamedProperty, org::sem::NamedProperty>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics::ParseTokenError, org::sem::OrgDiagnostics::ParseTokenError>::write(::orgproto::OrgDiagnostics::ParseTokenError* out, org::sem::OrgDiagnostics::ParseTokenError const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_brief(), in.brief);
  proto_serde<std::string, hstd::Str>::write(out->mutable_detail(), in.detail);
  proto_serde<std::string, hstd::Str>::write(out->mutable_parserfunction(), in.parserFunction);
  out->set_parserline(in.parserLine);
  out->set_tokenkind(static_cast<::orgproto::OrgTokenKind>(in.tokenKind));
  proto_serde<std::string, hstd::Str>::write(out->mutable_tokentext(), in.tokenText);
  if (in.loc) {
    proto_serde<orgproto::org_parse::SourceLoc, org::parse::SourceLoc>::write(out->mutable_loc(), *in.loc);
  }
  proto_serde<std::string, hstd::Str>::write(out->mutable_errname(), in.errName);
  proto_serde<std::string, hstd::Str>::write(out->mutable_errcode(), in.errCode);
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics::ParseTokenError, org::sem::OrgDiagnostics::ParseTokenError>::read_fields(::orgproto::OrgDiagnostics::ParseTokenError const& out, proto_write_accessor<org::sem::OrgDiagnostics::ParseTokenError> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.brief(), in.for_field(&org::sem::OrgDiagnostics::ParseTokenError::brief), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.detail(), in.for_field(&org::sem::OrgDiagnostics::ParseTokenError::detail), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.parserfunction(), in.for_field(&org::sem::OrgDiagnostics::ParseTokenError::parserFunction), true);
  proto_field_reader<::int32_t, int, true, false>::read(out.parserline(), in.for_field(&org::sem::OrgDiagnostics::ParseTokenError::parserLine), true);
  proto_field_reader<::orgproto::OrgTokenKind, org::sem::OrgTokenKind, true, false>::read(out.tokenkind(), in.for_field(&org::sem::OrgDiagnostics::ParseTokenError::tokenKind), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.tokentext(), in.for_field(&org::sem::OrgDiagnostics::ParseTokenError::tokenText), true);
  proto_field_reader<hstd::Opt<orgproto::org_parse::SourceLoc>, hstd::Opt<org::parse::SourceLoc>, false, false>::read(out.loc(), in.for_field(&org::sem::OrgDiagnostics::ParseTokenError::loc), out.has_loc());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.errname(), in.for_field(&org::sem::OrgDiagnostics::ParseTokenError::errName), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.errcode(), in.for_field(&org::sem::OrgDiagnostics::ParseTokenError::errCode), true);
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics::ParseTokenError, org::sem::OrgDiagnostics::ParseTokenError>::read(::orgproto::OrgDiagnostics::ParseTokenError const& out, proto_write_accessor<org::sem::OrgDiagnostics::ParseTokenError> in) {
  proto_record_reader<::orgproto::OrgDiagnostics::ParseTokenError, org::sem::OrgDiagnostics::ParseTokenError>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics::ParseError, org::sem::OrgDiagnostics::ParseError>::write(::orgproto::OrgDiagnostics::ParseError* out, org::sem::OrgDiagnostics::ParseError const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_brief(), in.brief);
  proto_serde<std::string, hstd::Str>::write(out->mutable_detail(), in.detail);
  proto_serde<std::string, hstd::Str>::write(out->mutable_parserfunction(), in.parserFunction);
  out->set_parserline(in.parserLine);
  proto_serde<std::string, hstd::Str>::write(out->mutable_errname(), in.errName);
  proto_serde<std::string, hstd::Str>::write(out->mutable_errcode(), in.errCode);
  if (in.loc) {
    proto_serde<orgproto::org_parse::SourceLoc, org::parse::SourceLoc>::write(out->mutable_loc(), *in.loc);
  }
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics::ParseError, org::sem::OrgDiagnostics::ParseError>::read_fields(::orgproto::OrgDiagnostics::ParseError const& out, proto_write_accessor<org::sem::OrgDiagnostics::ParseError> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.brief(), in.for_field(&org::sem::OrgDiagnostics::ParseError::brief), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.detail(), in.for_field(&org::sem::OrgDiagnostics::ParseError::detail), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.parserfunction(), in.for_field(&org::sem::OrgDiagnostics::ParseError::parserFunction), true);
  proto_field_reader<::int32_t, int, true, false>::read(out.parserline(), in.for_field(&org::sem::OrgDiagnostics::ParseError::parserLine), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.errname(), in.for_field(&org::sem::OrgDiagnostics::ParseError::errName), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.errcode(), in.for_field(&org::sem::OrgDiagnostics::ParseError::errCode), true);
  proto_field_reader<hstd::Opt<orgproto::org_parse::SourceLoc>, hstd::Opt<org::parse::SourceLoc>, false, false>::read(out.loc(), in.for_field(&org::sem::OrgDiagnostics::ParseError::loc), out.has_loc());
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics::ParseError, org::sem::OrgDiagnostics::ParseError>::read(::orgproto::OrgDiagnostics::ParseError const& out, proto_write_accessor<org::sem::OrgDiagnostics::ParseError> in) {
  proto_record_reader<::orgproto::OrgDiagnostics::ParseError, org::sem::OrgDiagnostics::ParseError>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics::IncludeError, org::sem::OrgDiagnostics::IncludeError>::write(::orgproto::OrgDiagnostics::IncludeError* out, org::sem::OrgDiagnostics::IncludeError const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_brief(), in.brief);
  proto_serde<std::string, hstd::Str>::write(out->mutable_targetpath(), in.targetPath);
  proto_serde<std::string, hstd::Str>::write(out->mutable_workingfile(), in.workingFile);
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics::IncludeError, org::sem::OrgDiagnostics::IncludeError>::read_fields(::orgproto::OrgDiagnostics::IncludeError const& out, proto_write_accessor<org::sem::OrgDiagnostics::IncludeError> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.brief(), in.for_field(&org::sem::OrgDiagnostics::IncludeError::brief), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.targetpath(), in.for_field(&org::sem::OrgDiagnostics::IncludeError::targetPath), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.workingfile(), in.for_field(&org::sem::OrgDiagnostics::IncludeError::workingFile), true);
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics::IncludeError, org::sem::OrgDiagnostics::IncludeError>::read(::orgproto::OrgDiagnostics::IncludeError const& out, proto_write_accessor<org::sem::OrgDiagnostics::IncludeError> in) {
  proto_record_reader<::orgproto::OrgDiagnostics::IncludeError, org::sem::OrgDiagnostics::IncludeError>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics::ConvertError, org::sem::OrgDiagnostics::ConvertError>::write(::orgproto::OrgDiagnostics::ConvertError* out, org::sem::OrgDiagnostics::ConvertError const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_brief(), in.brief);
  proto_serde<std::string, hstd::Str>::write(out->mutable_detail(), in.detail);
  proto_serde<std::string, hstd::Str>::write(out->mutable_convertfunction(), in.convertFunction);
  out->set_convertline(in.convertLine);
  proto_serde<std::string, hstd::Str>::write(out->mutable_convertfile(), in.convertFile);
  proto_serde<std::string, hstd::Str>::write(out->mutable_errname(), in.errName);
  proto_serde<std::string, hstd::Str>::write(out->mutable_errcode(), in.errCode);
  if (in.loc) {
    proto_serde<orgproto::org_parse::SourceLoc, org::parse::SourceLoc>::write(out->mutable_loc(), *in.loc);
  }
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics::ConvertError, org::sem::OrgDiagnostics::ConvertError>::read_fields(::orgproto::OrgDiagnostics::ConvertError const& out, proto_write_accessor<org::sem::OrgDiagnostics::ConvertError> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.brief(), in.for_field(&org::sem::OrgDiagnostics::ConvertError::brief), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.detail(), in.for_field(&org::sem::OrgDiagnostics::ConvertError::detail), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.convertfunction(), in.for_field(&org::sem::OrgDiagnostics::ConvertError::convertFunction), true);
  proto_field_reader<::int32_t, int, true, false>::read(out.convertline(), in.for_field(&org::sem::OrgDiagnostics::ConvertError::convertLine), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.convertfile(), in.for_field(&org::sem::OrgDiagnostics::ConvertError::convertFile), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.errname(), in.for_field(&org::sem::OrgDiagnostics::ConvertError::errName), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.errcode(), in.for_field(&org::sem::OrgDiagnostics::ConvertError::errCode), true);
  proto_field_reader<hstd::Opt<orgproto::org_parse::SourceLoc>, hstd::Opt<org::parse::SourceLoc>, false, false>::read(out.loc(), in.for_field(&org::sem::OrgDiagnostics::ConvertError::loc), out.has_loc());
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics::ConvertError, org::sem::OrgDiagnostics::ConvertError>::read(::orgproto::OrgDiagnostics::ConvertError const& out, proto_write_accessor<org::sem::OrgDiagnostics::ConvertError> in) {
  proto_record_reader<::orgproto::OrgDiagnostics::ConvertError, org::sem::OrgDiagnostics::ConvertError>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics::InternalError, org::sem::OrgDiagnostics::InternalError>::write(::orgproto::OrgDiagnostics::InternalError* out, org::sem::OrgDiagnostics::InternalError const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_message(), in.message);
  proto_serde<std::string, hstd::Str>::write(out->mutable_function(), in.function);
  out->set_line(in.line);
  proto_serde<std::string, hstd::Str>::write(out->mutable_file(), in.file);
  if (in.loc) {
    proto_serde<orgproto::org_parse::SourceLoc, org::parse::SourceLoc>::write(out->mutable_loc(), *in.loc);
  }
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics::InternalError, org::sem::OrgDiagnostics::InternalError>::read_fields(::orgproto::OrgDiagnostics::InternalError const& out, proto_write_accessor<org::sem::OrgDiagnostics::InternalError> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.message(), in.for_field(&org::sem::OrgDiagnostics::InternalError::message), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.function(), in.for_field(&org::sem::OrgDiagnostics::InternalError::function), true);
  proto_field_reader<::int32_t, int, true, false>::read(out.line(), in.for_field(&org::sem::OrgDiagnostics::InternalError::line), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.file(), in.for_field(&org::sem::OrgDiagnostics::InternalError::file), true);
  proto_field_reader<hstd::Opt<orgproto::org_parse::SourceLoc>, hstd::Opt<org::parse::SourceLoc>, false, false>::read(out.loc(), in.for_field(&org::sem::OrgDiagnostics::InternalError::loc), out.has_loc());
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics::InternalError, org::sem::OrgDiagnostics::InternalError>::read(::orgproto::OrgDiagnostics::InternalError const& out, proto_write_accessor<org::sem::OrgDiagnostics::InternalError> in) {
  proto_record_reader<::orgproto::OrgDiagnostics::InternalError, org::sem::OrgDiagnostics::InternalError>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics, org::sem::OrgDiagnostics>::write(::orgproto::OrgDiagnostics* out, org::sem::OrgDiagnostics const& in) {
  switch (in.data.index()) {
    case 0:
      proto_serde<::orgproto::OrgDiagnostics::ParseTokenError, org::sem::OrgDiagnostics::ParseTokenError>::write(out->mutable_data()->mutable_parsetokenerror(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<::orgproto::OrgDiagnostics::ParseError, org::sem::OrgDiagnostics::ParseError>::write(out->mutable_data()->mutable_parseerror(), std::get<1>(in.data));
      break;
    case 2:
      proto_serde<::orgproto::OrgDiagnostics::IncludeError, org::sem::OrgDiagnostics::IncludeError>::write(out->mutable_data()->mutable_includeerror(), std::get<2>(in.data));
      break;
    case 3:
      proto_serde<::orgproto::OrgDiagnostics::ConvertError, org::sem::OrgDiagnostics::ConvertError>::write(out->mutable_data()->mutable_converterror(), std::get<3>(in.data));
      break;
    case 4:
      proto_serde<::orgproto::OrgDiagnostics::InternalError, org::sem::OrgDiagnostics::InternalError>::write(out->mutable_data()->mutable_internalerror(), std::get<4>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics, org::sem::OrgDiagnostics>::read_fields(::orgproto::OrgDiagnostics const& out, proto_write_accessor<org::sem::OrgDiagnostics> in) {
  switch (out.data().kind_case()) {
    case ::orgproto::OrgDiagnostics::Data::kParsetokenerror:
      proto_field_reader<::orgproto::OrgDiagnostics::ParseTokenError, org::sem::OrgDiagnostics::ParseTokenError, false, true>::read(out.data().parsetokenerror(), in.for_field(&org::sem::OrgDiagnostics::data).template for_alternative<0>(), true);
      break;
    case ::orgproto::OrgDiagnostics::Data::kParseerror:
      proto_field_reader<::orgproto::OrgDiagnostics::ParseError, org::sem::OrgDiagnostics::ParseError, false, true>::read(out.data().parseerror(), in.for_field(&org::sem::OrgDiagnostics::data).template for_alternative<1>(), true);
      break;
    case ::orgproto::OrgDiagnostics::Data::kIncludeerror:
      proto_field_reader<::orgproto::OrgDiagnostics::IncludeError, org::sem::OrgDiagnostics::IncludeError, false, true>::read(out.data().includeerror(), in.for_field(&org::sem::OrgDiagnostics::data).template for_alternative<2>(), true);
      break;
    case ::orgproto::OrgDiagnostics::Data::kConverterror:
      proto_field_reader<::orgproto::OrgDiagnostics::ConvertError, org::sem::OrgDiagnostics::ConvertError, false, true>::read(out.data().converterror(), in.for_field(&org::sem::OrgDiagnostics::data).template for_alternative<3>(), true);
      break;
    case ::orgproto::OrgDiagnostics::Data::kInternalerror:
      proto_field_reader<::orgproto::OrgDiagnostics::InternalError, org::sem::OrgDiagnostics::InternalError, false, true>::read(out.data().internalerror(), in.for_field(&org::sem::OrgDiagnostics::data).template for_alternative<4>(), true);
      break;
    case ::orgproto::OrgDiagnostics::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<::orgproto::OrgDiagnostics, org::sem::OrgDiagnostics>::read(::orgproto::OrgDiagnostics const& out, proto_write_accessor<org::sem::OrgDiagnostics> in) {
  proto_record_reader<::orgproto::OrgDiagnostics, org::sem::OrgDiagnostics>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::NoNode, org::sem::NoNode>::write(::orgproto::NoNode* out, org::sem::NoNode const& in) {
  hstd::serde::proto_serde<::orgproto::NoNode, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::NoNode, org::sem::NoNode>::read_fields(::orgproto::NoNode const& out, proto_write_accessor<org::sem::NoNode> in) {
  hstd::serde::proto_serde<::orgproto::NoNode, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::NoNode, org::sem::NoNode>::read(::orgproto::NoNode const& out, proto_write_accessor<org::sem::NoNode> in) {
  proto_record_reader<::orgproto::NoNode, org::sem::NoNode>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::ErrorItem, org::sem::ErrorItem>::write(::orgproto::ErrorItem* out, org::sem::ErrorItem const& in) {
  hstd::serde::proto_serde<::orgproto::ErrorItem, org::sem::Org>::write(out, in);
  proto_serde<::orgproto::OrgDiagnostics, org::sem::OrgDiagnostics>::write(out->mutable_diag(), in.diag);
}

void hstd::serde::proto_serde<::orgproto::ErrorItem, org::sem::ErrorItem>::read_fields(::orgproto::ErrorItem const& out, proto_write_accessor<org::sem::ErrorItem> in) {
  hstd::serde::proto_serde<::orgproto::ErrorItem, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::OrgDiagnostics, org::sem::OrgDiagnostics, false, false>::read(out.diag(), in.for_field(&org::sem::ErrorItem::diag), true);
}

void hstd::serde::proto_serde<::orgproto::ErrorItem, org::sem::ErrorItem>::read(::orgproto::ErrorItem const& out, proto_write_accessor<org::sem::ErrorItem> in) {
  proto_record_reader<::orgproto::ErrorItem, org::sem::ErrorItem>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::ErrorGroup, org::sem::ErrorGroup>::write(::orgproto::ErrorGroup* out, org::sem::ErrorGroup const& in) {
  hstd::serde::proto_serde<::orgproto::ErrorGroup, org::sem::Org>::write(out, in);
  proto_serde<::orgproto::hstd::Vec<org::sem::SemId<org::sem::ErrorItem>>, hstd::Vec<org::sem::SemId<org::sem::ErrorItem>>>::write(out->mutable_diagnostics(), in.diagnostics);
}

void hstd::serde::proto_serde<::orgproto::ErrorGroup, org::sem::ErrorGroup>::read_fields(::orgproto::ErrorGroup const& out, proto_write_accessor<org::sem::ErrorGroup> in) {
  hstd::serde::proto_serde<::orgproto::ErrorGroup, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::hstd::Vec<org::sem::SemId<org::sem::ErrorItem>>, hstd::Vec<org::sem::SemId<org::sem::ErrorItem>>, false, false>::read(out.diagnostics(), in.for_field(&org::sem::ErrorGroup::diagnostics), true);
}

void hstd::serde::proto_serde<::orgproto::ErrorGroup, org::sem::ErrorGroup>::read(::orgproto::ErrorGroup const& out, proto_write_accessor<org::sem::ErrorGroup> in) {
  proto_record_reader<::orgproto::ErrorGroup, org::sem::ErrorGroup>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::StmtList, org::sem::StmtList>::write(::orgproto::StmtList* out, org::sem::StmtList const& in) {
  hstd::serde::proto_serde<::orgproto::StmtList, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::StmtList, org::sem::StmtList>::read_fields(::orgproto::StmtList const& out, proto_write_accessor<org::sem::StmtList> in) {
  hstd::serde::proto_serde<::orgproto::StmtList, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::StmtList, org::sem::StmtList>::read(::orgproto::StmtList const& out, proto_write_accessor<org::sem::StmtList> in) {
  proto_record_reader<::orgproto::StmtList, org::sem::StmtList>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Empty, org::sem::Empty>::write(::orgproto::Empty* out, org::sem::Empty const& in) {
  hstd::serde::proto_serde<::orgproto::Empty, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::Empty, org::sem::Empty>::read_fields(::orgproto::Empty const& out, proto_write_accessor<org::sem::Empty> in) {
  hstd::serde::proto_serde<::orgproto::Empty, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::Empty, org::sem::Empty>::read(::orgproto::Empty const& out, proto_write_accessor<org::sem::Empty> in) {
  proto_record_reader<::orgproto::Empty, org::sem::Empty>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdCaption, org::sem::CmdCaption>::write(::orgproto::CmdCaption* out, org::sem::CmdCaption const& in) {
  hstd::serde::proto_serde<::orgproto::CmdCaption, org::sem::Attached>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdCaption, org::sem::LineCommand>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdCaption, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdCaption, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdCaption, org::sem::Org>::write(out, in);
  if (!in.text.isNil()) {
    proto_serde<::orgproto::SemId<org::sem::Paragraph>, org::sem::SemId<org::sem::Paragraph>>::write(out->mutable_text(), in.text);
  }
}

void hstd::serde::proto_serde<::orgproto::CmdCaption, org::sem::CmdCaption>::read_fields(::orgproto::CmdCaption const& out, proto_write_accessor<org::sem::CmdCaption> in) {
  hstd::serde::proto_serde<::orgproto::CmdCaption, org::sem::Attached>::read(out, in.as<org::sem::Attached>());
  hstd::serde::proto_serde<::orgproto::CmdCaption, org::sem::LineCommand>::read(out, in.as<org::sem::LineCommand>());
  hstd::serde::proto_serde<::orgproto::CmdCaption, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::CmdCaption, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::CmdCaption, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::SemId<org::sem::Paragraph>, org::sem::SemId<org::sem::Paragraph>, false, false>::read(out.text(), in.for_field(&org::sem::CmdCaption::text), true);
}

void hstd::serde::proto_serde<::orgproto::CmdCaption, org::sem::CmdCaption>::read(::orgproto::CmdCaption const& out, proto_write_accessor<org::sem::CmdCaption> in) {
  proto_record_reader<::orgproto::CmdCaption, org::sem::CmdCaption>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdCreator, org::sem::CmdCreator>::write(::orgproto::CmdCreator* out, org::sem::CmdCreator const& in) {
  hstd::serde::proto_serde<::orgproto::CmdCreator, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdCreator, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdCreator, org::sem::Org>::write(out, in);
  if (!in.text.isNil()) {
    proto_serde<::orgproto::SemId<org::sem::Paragraph>, org::sem::SemId<org::sem::Paragraph>>::write(out->mutable_text(), in.text);
  }
}

void hstd::serde::proto_serde<::orgproto::CmdCreator, org::sem::CmdCreator>::read_fields(::orgproto::CmdCreator const& out, proto_write_accessor<org::sem::CmdCreator> in) {
  hstd::serde::proto_serde<::orgproto::CmdCreator, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::CmdCreator, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::CmdCreator, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::SemId<org::sem::Paragraph>, org::sem::SemId<org::sem::Paragraph>, false, false>::read(out.text(), in.for_field(&org::sem::CmdCreator::text), true);
}

void hstd::serde::proto_serde<::orgproto::CmdCreator, org::sem::CmdCreator>::read(::orgproto::CmdCreator const& out, proto_write_accessor<org::sem::CmdCreator> in) {
  proto_record_reader<::orgproto::CmdCreator, org::sem::CmdCreator>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdAuthor, org::sem::CmdAuthor>::write(::orgproto::CmdAuthor* out, org::sem::CmdAuthor const& in) {
  hstd::serde::proto_serde<::orgproto::CmdAuthor, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdAuthor, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdAuthor, org::sem::Org>::write(out, in);
  if (!in.text.isNil()) {
    proto_serde<::orgproto::SemId<org::sem::Paragraph>, org::sem::SemId<org::sem::Paragraph>>::write(out->mutable_text(), in.text);
  }
}

void hstd::serde::proto_serde<::orgproto::CmdAuthor, org::sem::CmdAuthor>::read_fields(::orgproto::CmdAuthor const& out, proto_write_accessor<org::sem::CmdAuthor> in) {
  hstd::serde::proto_serde<::orgproto::CmdAuthor, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::CmdAuthor, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::CmdAuthor, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::SemId<org::sem::Paragraph>, org::sem::SemId<org::sem::Paragraph>, false, false>::read(out.text(), in.for_field(&org::sem::CmdAuthor::text), true);
}

void hstd::serde::proto_serde<::orgproto::CmdAuthor, org::sem::CmdAuthor>::read(::orgproto::CmdAuthor const& out, proto_write_accessor<org::sem::CmdAuthor> in) {
  proto_record_reader<::orgproto::CmdAuthor, org::sem::CmdAuthor>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdEmail, org::sem::CmdEmail>::write(::orgproto::CmdEmail* out, org::sem::CmdEmail const& in) {
  hstd::serde::proto_serde<::orgproto::CmdEmail, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdEmail, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdEmail, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_text(), in.text);
}

void hstd::serde::proto_serde<::orgproto::CmdEmail, org::sem::CmdEmail>::read_fields(::orgproto::CmdEmail const& out, proto_write_accessor<org::sem::CmdEmail> in) {
  hstd::serde::proto_serde<::orgproto::CmdEmail, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::CmdEmail, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::CmdEmail, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.text(), in.for_field(&org::sem::CmdEmail::text), true);
}

void hstd::serde::proto_serde<::orgproto::CmdEmail, org::sem::CmdEmail>::read(::orgproto::CmdEmail const& out, proto_write_accessor<org::sem::CmdEmail> in) {
  proto_record_reader<::orgproto::CmdEmail, org::sem::CmdEmail>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdLanguage, org::sem::CmdLanguage>::write(::orgproto::CmdLanguage* out, org::sem::CmdLanguage const& in) {
  hstd::serde::proto_serde<::orgproto::CmdLanguage, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdLanguage, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdLanguage, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_text(), in.text);
}

void hstd::serde::proto_serde<::orgproto::CmdLanguage, org::sem::CmdLanguage>::read_fields(::orgproto::CmdLanguage const& out, proto_write_accessor<org::sem::CmdLanguage> in) {
  hstd::serde::proto_serde<::orgproto::CmdLanguage, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::CmdLanguage, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::CmdLanguage, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.text(), in.for_field(&org::sem::CmdLanguage::text), true);
}

void hstd::serde::proto_serde<::orgproto::CmdLanguage, org::sem::CmdLanguage>::read(::orgproto::CmdLanguage const& out, proto_write_accessor<org::sem::CmdLanguage> in) {
  proto_record_reader<::orgproto::CmdLanguage, org::sem::CmdLanguage>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdColumns, org::sem::CmdColumns>::write(::orgproto::CmdColumns* out, org::sem::CmdColumns const& in) {
  hstd::serde::proto_serde<::orgproto::CmdColumns, org::sem::Attached>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdColumns, org::sem::LineCommand>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdColumns, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdColumns, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdColumns, org::sem::Org>::write(out, in);
  proto_serde<::orgproto::ColumnView, org::sem::ColumnView>::write(out->mutable_view(), in.view);
}

void hstd::serde::proto_serde<::orgproto::CmdColumns, org::sem::CmdColumns>::read_fields(::orgproto::CmdColumns const& out, proto_write_accessor<org::sem::CmdColumns> in) {
  hstd::serde::proto_serde<::orgproto::CmdColumns, org::sem::Attached>::read(out, in.as<org::sem::Attached>());
  hstd::serde::proto_serde<::orgproto::CmdColumns, org::sem::LineCommand>::read(out, in.as<org::sem::LineCommand>());
  hstd::serde::proto_serde<::orgproto::CmdColumns, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::CmdColumns, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::CmdColumns, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::ColumnView, org::sem::ColumnView, false, false>::read(out.view(), in.for_field(&org::sem::CmdColumns::view), true);
}

void hstd::serde::proto_serde<::orgproto::CmdColumns, org::sem::CmdColumns>::read(::orgproto::CmdColumns const& out, proto_write_accessor<org::sem::CmdColumns> in) {
  proto_record_reader<::orgproto::CmdColumns, org::sem::CmdColumns>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdName, org::sem::CmdName>::write(::orgproto::CmdName* out, org::sem::CmdName const& in) {
  hstd::serde::proto_serde<::orgproto::CmdName, org::sem::Attached>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdName, org::sem::LineCommand>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdName, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdName, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdName, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
}

void hstd::serde::proto_serde<::orgproto::CmdName, org::sem::CmdName>::read_fields(::orgproto::CmdName const& out, proto_write_accessor<org::sem::CmdName> in) {
  hstd::serde::proto_serde<::orgproto::CmdName, org::sem::Attached>::read(out, in.as<org::sem::Attached>());
  hstd::serde::proto_serde<::orgproto::CmdName, org::sem::LineCommand>::read(out, in.as<org::sem::LineCommand>());
  hstd::serde::proto_serde<::orgproto::CmdName, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::CmdName, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::CmdName, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::CmdName::name), true);
}

void hstd::serde::proto_serde<::orgproto::CmdName, org::sem::CmdName>::read(::orgproto::CmdName const& out, proto_write_accessor<org::sem::CmdName> in) {
  proto_record_reader<::orgproto::CmdName, org::sem::CmdName>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdCustomArgs, org::sem::CmdCustomArgs>::write(::orgproto::CmdCustomArgs* out, org::sem::CmdCustomArgs const& in) {
  hstd::serde::proto_serde<::orgproto::CmdCustomArgs, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdCustomArgs, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdCustomArgs, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
  out->set_isattached(in.isAttached);
}

void hstd::serde::proto_serde<::orgproto::CmdCustomArgs, org::sem::CmdCustomArgs>::read_fields(::orgproto::CmdCustomArgs const& out, proto_write_accessor<org::sem::CmdCustomArgs> in) {
  hstd::serde::proto_serde<::orgproto::CmdCustomArgs, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::CmdCustomArgs, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::CmdCustomArgs, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::CmdCustomArgs::name), true);
  proto_field_reader<bool, bool, true, false>::read(out.isattached(), in.for_field(&org::sem::CmdCustomArgs::isAttached), true);
}

void hstd::serde::proto_serde<::orgproto::CmdCustomArgs, org::sem::CmdCustomArgs>::read(::orgproto::CmdCustomArgs const& out, proto_write_accessor<org::sem::CmdCustomArgs> in) {
  proto_record_reader<::orgproto::CmdCustomArgs, org::sem::CmdCustomArgs>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdCustomRaw, org::sem::CmdCustomRaw>::write(::orgproto::CmdCustomRaw* out, org::sem::CmdCustomRaw const& in) {
  hstd::serde::proto_serde<::orgproto::CmdCustomRaw, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdCustomRaw, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
  out->set_isattached(in.isAttached);
  proto_serde<std::string, hstd::Str>::write(out->mutable_text(), in.text);
}

void hstd::serde::proto_serde<::orgproto::CmdCustomRaw, org::sem::CmdCustomRaw>::read_fields(::orgproto::CmdCustomRaw const& out, proto_write_accessor<org::sem::CmdCustomRaw> in) {
  hstd::serde::proto_serde<::orgproto::CmdCustomRaw, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::CmdCustomRaw, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::CmdCustomRaw::name), true);
  proto_field_reader<bool, bool, true, false>::read(out.isattached(), in.for_field(&org::sem::CmdCustomRaw::isAttached), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.text(), in.for_field(&org::sem::CmdCustomRaw::text), true);
}

void hstd::serde::proto_serde<::orgproto::CmdCustomRaw, org::sem::CmdCustomRaw>::read(::orgproto::CmdCustomRaw const& out, proto_write_accessor<org::sem::CmdCustomRaw> in) {
  proto_record_reader<::orgproto::CmdCustomRaw, org::sem::CmdCustomRaw>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdCustomText, org::sem::CmdCustomText>::write(::orgproto::CmdCustomText* out, org::sem::CmdCustomText const& in) {
  hstd::serde::proto_serde<::orgproto::CmdCustomText, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdCustomText, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
  out->set_isattached(in.isAttached);
  if (!in.text.isNil()) {
    proto_serde<::orgproto::SemId<org::sem::Paragraph>, org::sem::SemId<org::sem::Paragraph>>::write(out->mutable_text(), in.text);
  }
}

void hstd::serde::proto_serde<::orgproto::CmdCustomText, org::sem::CmdCustomText>::read_fields(::orgproto::CmdCustomText const& out, proto_write_accessor<org::sem::CmdCustomText> in) {
  hstd::serde::proto_serde<::orgproto::CmdCustomText, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::CmdCustomText, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::CmdCustomText::name), true);
  proto_field_reader<bool, bool, true, false>::read(out.isattached(), in.for_field(&org::sem::CmdCustomText::isAttached), true);
  proto_field_reader<::orgproto::SemId<org::sem::Paragraph>, org::sem::SemId<org::sem::Paragraph>, false, false>::read(out.text(), in.for_field(&org::sem::CmdCustomText::text), true);
}

void hstd::serde::proto_serde<::orgproto::CmdCustomText, org::sem::CmdCustomText>::read(::orgproto::CmdCustomText const& out, proto_write_accessor<org::sem::CmdCustomText> in) {
  proto_record_reader<::orgproto::CmdCustomText, org::sem::CmdCustomText>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdCall, org::sem::CmdCall>::write(::orgproto::CmdCall* out, org::sem::CmdCall const& in) {
  hstd::serde::proto_serde<::orgproto::CmdCall, org::sem::Attached>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdCall, org::sem::LineCommand>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdCall, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdCall, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdCall, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
  if (in.fileName) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_filename(), *in.fileName);
  }
  proto_serde<::orgproto::AttrGroup, org::sem::AttrGroup>::write(out->mutable_insideheaderattrs(), in.insideHeaderAttrs);
  proto_serde<::orgproto::AttrGroup, org::sem::AttrGroup>::write(out->mutable_callattrs(), in.callAttrs);
  proto_serde<::orgproto::AttrGroup, org::sem::AttrGroup>::write(out->mutable_endheaderattrs(), in.endHeaderAttrs);
  proto_serde<::orgproto::hstd::Vec<org::sem::SemId<org::sem::BlockCodeEvalResult>>, hstd::Vec<org::sem::SemId<org::sem::BlockCodeEvalResult>>>::write(out->mutable_result(), in.result);
}

void hstd::serde::proto_serde<::orgproto::CmdCall, org::sem::CmdCall>::read_fields(::orgproto::CmdCall const& out, proto_write_accessor<org::sem::CmdCall> in) {
  hstd::serde::proto_serde<::orgproto::CmdCall, org::sem::Attached>::read(out, in.as<org::sem::Attached>());
  hstd::serde::proto_serde<::orgproto::CmdCall, org::sem::LineCommand>::read(out, in.as<org::sem::LineCommand>());
  hstd::serde::proto_serde<::orgproto::CmdCall, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::CmdCall, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::CmdCall, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::CmdCall::name), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.filename(), in.for_field(&org::sem::CmdCall::fileName), out.has_filename());
  proto_field_reader<::orgproto::AttrGroup, org::sem::AttrGroup, false, false>::read(out.insideheaderattrs(), in.for_field(&org::sem::CmdCall::insideHeaderAttrs), true);
  proto_field_reader<::orgproto::AttrGroup, org::sem::AttrGroup, false, false>::read(out.callattrs(), in.for_field(&org::sem::CmdCall::callAttrs), true);
  proto_field_reader<::orgproto::AttrGroup, org::sem::AttrGroup, false, false>::read(out.endheaderattrs(), in.for_field(&org::sem::CmdCall::endHeaderAttrs), true);
  proto_field_reader<::orgproto::hstd::Vec<org::sem::SemId<org::sem::BlockCodeEvalResult>>, hstd::Vec<org::sem::SemId<org::sem::BlockCodeEvalResult>>, false, false>::read(out.result(), in.for_field(&org::sem::CmdCall::result), true);
}

void hstd::serde::proto_serde<::orgproto::CmdCall, org::sem::CmdCall>::read(::orgproto::CmdCall const& out, proto_write_accessor<org::sem::CmdCall> in) {
  proto_record_reader<::orgproto::CmdCall, org::sem::CmdCall>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdTblfm, org::sem::CmdTblfm>::write(::orgproto::CmdTblfm* out, org::sem::CmdTblfm const& in) {
  hstd::serde::proto_serde<::orgproto::CmdTblfm, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdTblfm, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdTblfm, org::sem::Org>::write(out, in);
  proto_serde<::orgproto::Tblfm, org::sem::Tblfm>::write(out->mutable_expr(), in.expr);
}

void hstd::serde::proto_serde<::orgproto::CmdTblfm, org::sem::CmdTblfm>::read_fields(::orgproto::CmdTblfm const& out, proto_write_accessor<org::sem::CmdTblfm> in) {
  hstd::serde::proto_serde<::orgproto::CmdTblfm, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::CmdTblfm, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::CmdTblfm, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::Tblfm, org::sem::Tblfm, false, false>::read(out.expr(), in.for_field(&org::sem::CmdTblfm::expr), true);
}

void hstd::serde::proto_serde<::orgproto::CmdTblfm, org::sem::CmdTblfm>::read(::orgproto::CmdTblfm const& out, proto_write_accessor<org::sem::CmdTblfm> in) {
  proto_record_reader<::orgproto::CmdTblfm, org::sem::CmdTblfm>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::BlockCenter, org::sem::BlockCenter>::write(::orgproto::BlockCenter* out, org::sem::BlockCenter const& in) {
  hstd::serde::proto_serde<::orgproto::BlockCenter, org::sem::Block>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockCenter, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockCenter, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockCenter, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::BlockCenter, org::sem::BlockCenter>::read_fields(::orgproto::BlockCenter const& out, proto_write_accessor<org::sem::BlockCenter> in) {
  hstd::serde::proto_serde<::orgproto::BlockCenter, org::sem::Block>::read(out, in.as<org::sem::Block>());
  hstd::serde::proto_serde<::orgproto::BlockCenter, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::BlockCenter, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::BlockCenter, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::BlockCenter, org::sem::BlockCenter>::read(::orgproto::BlockCenter const& out, proto_write_accessor<org::sem::BlockCenter> in) {
  proto_record_reader<::orgproto::BlockCenter, org::sem::BlockCenter>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::BlockQuote, org::sem::BlockQuote>::write(::orgproto::BlockQuote* out, org::sem::BlockQuote const& in) {
  hstd::serde::proto_serde<::orgproto::BlockQuote, org::sem::Block>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockQuote, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockQuote, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockQuote, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::BlockQuote, org::sem::BlockQuote>::read_fields(::orgproto::BlockQuote const& out, proto_write_accessor<org::sem::BlockQuote> in) {
  hstd::serde::proto_serde<::orgproto::BlockQuote, org::sem::Block>::read(out, in.as<org::sem::Block>());
  hstd::serde::proto_serde<::orgproto::BlockQuote, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::BlockQuote, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::BlockQuote, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::BlockQuote, org::sem::BlockQuote>::read(::orgproto::BlockQuote const& out, proto_write_accessor<org::sem::BlockQuote> in) {
  proto_record_reader<::orgproto::BlockQuote, org::sem::BlockQuote>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::BlockComment, org::sem::BlockComment>::write(::orgproto::BlockComment* out, org::sem::BlockComment const& in) {
  hstd::serde::proto_serde<::orgproto::BlockComment, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockComment, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::BlockComment, org::sem::BlockComment>::read_fields(::orgproto::BlockComment const& out, proto_write_accessor<org::sem::BlockComment> in) {
  hstd::serde::proto_serde<::orgproto::BlockComment, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::BlockComment, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::BlockComment, org::sem::BlockComment>::read(::orgproto::BlockComment const& out, proto_write_accessor<org::sem::BlockComment> in) {
  proto_record_reader<::orgproto::BlockComment, org::sem::BlockComment>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::BlockVerse, org::sem::BlockVerse>::write(::orgproto::BlockVerse* out, org::sem::BlockVerse const& in) {
  hstd::serde::proto_serde<::orgproto::BlockVerse, org::sem::Block>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockVerse, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockVerse, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockVerse, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::BlockVerse, org::sem::BlockVerse>::read_fields(::orgproto::BlockVerse const& out, proto_write_accessor<org::sem::BlockVerse> in) {
  hstd::serde::proto_serde<::orgproto::BlockVerse, org::sem::Block>::read(out, in.as<org::sem::Block>());
  hstd::serde::proto_serde<::orgproto::BlockVerse, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::BlockVerse, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::BlockVerse, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::BlockVerse, org::sem::BlockVerse>::read(::orgproto::BlockVerse const& out, proto_write_accessor<org::sem::BlockVerse> in) {
  proto_record_reader<::orgproto::BlockVerse, org::sem::BlockVerse>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::BlockDynamicFallback, org::sem::BlockDynamicFallback>::write(::orgproto::BlockDynamicFallback* out, org::sem::BlockDynamicFallback const& in) {
  hstd::serde::proto_serde<::orgproto::BlockDynamicFallback, org::sem::Block>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockDynamicFallback, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockDynamicFallback, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockDynamicFallback, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
}

void hstd::serde::proto_serde<::orgproto::BlockDynamicFallback, org::sem::BlockDynamicFallback>::read_fields(::orgproto::BlockDynamicFallback const& out, proto_write_accessor<org::sem::BlockDynamicFallback> in) {
  hstd::serde::proto_serde<::orgproto::BlockDynamicFallback, org::sem::Block>::read(out, in.as<org::sem::Block>());
  hstd::serde::proto_serde<::orgproto::BlockDynamicFallback, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::BlockDynamicFallback, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::BlockDynamicFallback, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::BlockDynamicFallback::name), true);
}

void hstd::serde::proto_serde<::orgproto::BlockDynamicFallback, org::sem::BlockDynamicFallback>::read(::orgproto::BlockDynamicFallback const& out, proto_write_accessor<org::sem::BlockDynamicFallback> in) {
  proto_record_reader<::orgproto::BlockDynamicFallback, org::sem::BlockDynamicFallback>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::BlockExample, org::sem::BlockExample>::write(::orgproto::BlockExample* out, org::sem::BlockExample const& in) {
  hstd::serde::proto_serde<::orgproto::BlockExample, org::sem::Block>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockExample, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockExample, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockExample, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::BlockExample, org::sem::BlockExample>::read_fields(::orgproto::BlockExample const& out, proto_write_accessor<org::sem::BlockExample> in) {
  hstd::serde::proto_serde<::orgproto::BlockExample, org::sem::Block>::read(out, in.as<org::sem::Block>());
  hstd::serde::proto_serde<::orgproto::BlockExample, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::BlockExample, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::BlockExample, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::BlockExample, org::sem::BlockExample>::read(::orgproto::BlockExample const& out, proto_write_accessor<org::sem::BlockExample> in) {
  proto_record_reader<::orgproto::BlockExample, org::sem::BlockExample>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::BlockExport, org::sem::BlockExport>::write(::orgproto::BlockExport* out, org::sem::BlockExport const& in) {
  hstd::serde::proto_serde<::orgproto::BlockExport, org::sem::Block>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockExport, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockExport, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockExport, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_exporter(), in.exporter);
  proto_serde<std::string, hstd::Str>::write(out->mutable_content(), in.content);
}

void hstd::serde::proto_serde<::orgproto::BlockExport, org::sem::BlockExport>::read_fields(::orgproto::BlockExport const& out, proto_write_accessor<org::sem::BlockExport> in) {
  hstd::serde::proto_serde<::orgproto::BlockExport, org::sem::Block>::read(out, in.as<org::sem::Block>());
  hstd::serde::proto_serde<::orgproto::BlockExport, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::BlockExport, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::BlockExport, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.exporter(), in.for_field(&org::sem::BlockExport::exporter), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.content(), in.for_field(&org::sem::BlockExport::content), true);
}

void hstd::serde::proto_serde<::orgproto::BlockExport, org::sem::BlockExport>::read(::orgproto::BlockExport const& out, proto_write_accessor<org::sem::BlockExport> in) {
  proto_record_reader<::orgproto::BlockExport, org::sem::BlockExport>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::BlockAdmonition, org::sem::BlockAdmonition>::write(::orgproto::BlockAdmonition* out, org::sem::BlockAdmonition const& in) {
  hstd::serde::proto_serde<::orgproto::BlockAdmonition, org::sem::Block>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockAdmonition, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockAdmonition, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockAdmonition, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::BlockAdmonition, org::sem::BlockAdmonition>::read_fields(::orgproto::BlockAdmonition const& out, proto_write_accessor<org::sem::BlockAdmonition> in) {
  hstd::serde::proto_serde<::orgproto::BlockAdmonition, org::sem::Block>::read(out, in.as<org::sem::Block>());
  hstd::serde::proto_serde<::orgproto::BlockAdmonition, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::BlockAdmonition, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::BlockAdmonition, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::BlockAdmonition, org::sem::BlockAdmonition>::read(::orgproto::BlockAdmonition const& out, proto_write_accessor<org::sem::BlockAdmonition> in) {
  proto_record_reader<::orgproto::BlockAdmonition, org::sem::BlockAdmonition>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::BlockCodeEvalResult, org::sem::BlockCodeEvalResult>::write(::orgproto::BlockCodeEvalResult* out, org::sem::BlockCodeEvalResult const& in) {
  hstd::serde::proto_serde<::orgproto::BlockCodeEvalResult, org::sem::Block>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockCodeEvalResult, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockCodeEvalResult, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockCodeEvalResult, org::sem::Org>::write(out, in);
  proto_serde<::orgproto::hstd::Vec<org::sem::OrgCodeEvalOutput>, hstd::Vec<org::sem::OrgCodeEvalOutput>>::write(out->mutable_raw(), in.raw);
  if (!in.node.isNil()) {
    proto_serde<::orgproto::SemId<org::sem::Org>, org::sem::SemId<org::sem::Org>>::write(out->mutable_node(), in.node);
  }
}

void hstd::serde::proto_serde<::orgproto::BlockCodeEvalResult, org::sem::BlockCodeEvalResult>::read_fields(::orgproto::BlockCodeEvalResult const& out, proto_write_accessor<org::sem::BlockCodeEvalResult> in) {
  hstd::serde::proto_serde<::orgproto::BlockCodeEvalResult, org::sem::Block>::read(out, in.as<org::sem::Block>());
  hstd::serde::proto_serde<::orgproto::BlockCodeEvalResult, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::BlockCodeEvalResult, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::BlockCodeEvalResult, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::hstd::Vec<org::sem::OrgCodeEvalOutput>, hstd::Vec<org::sem::OrgCodeEvalOutput>, false, false>::read(out.raw(), in.for_field(&org::sem::BlockCodeEvalResult::raw), true);
  proto_field_reader<::orgproto::SemId<org::sem::Org>, org::sem::SemId<org::sem::Org>, false, false>::read(out.node(), in.for_field(&org::sem::BlockCodeEvalResult::node), true);
}

void hstd::serde::proto_serde<::orgproto::BlockCodeEvalResult, org::sem::BlockCodeEvalResult>::read(::orgproto::BlockCodeEvalResult const& out, proto_write_accessor<org::sem::BlockCodeEvalResult> in) {
  proto_record_reader<::orgproto::BlockCodeEvalResult, org::sem::BlockCodeEvalResult>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::BlockCode, org::sem::BlockCode>::write(::orgproto::BlockCode* out, org::sem::BlockCode const& in) {
  hstd::serde::proto_serde<::orgproto::BlockCode, org::sem::Block>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockCode, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockCode, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BlockCode, org::sem::Org>::write(out, in);
  if (in.lang) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_lang(), *in.lang);
  }
  proto_serde<::orgproto::hstd::Vec<org::sem::SemId<org::sem::BlockCodeEvalResult>>, hstd::Vec<org::sem::SemId<org::sem::BlockCodeEvalResult>>>::write(out->mutable_result(), in.result);
  proto_serde<::orgproto::hstd::Vec<org::sem::BlockCodeLine>, hstd::Vec<org::sem::BlockCodeLine>>::write(out->mutable_lines(), in.lines);
  proto_serde<::orgproto::AttrGroup, org::sem::AttrGroup>::write(out->mutable_switches(), in.switches);
}

void hstd::serde::proto_serde<::orgproto::BlockCode, org::sem::BlockCode>::read_fields(::orgproto::BlockCode const& out, proto_write_accessor<org::sem::BlockCode> in) {
  hstd::serde::proto_serde<::orgproto::BlockCode, org::sem::Block>::read(out, in.as<org::sem::Block>());
  hstd::serde::proto_serde<::orgproto::BlockCode, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::BlockCode, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::BlockCode, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.lang(), in.for_field(&org::sem::BlockCode::lang), out.has_lang());
  proto_field_reader<::orgproto::hstd::Vec<org::sem::SemId<org::sem::BlockCodeEvalResult>>, hstd::Vec<org::sem::SemId<org::sem::BlockCodeEvalResult>>, false, false>::read(out.result(), in.for_field(&org::sem::BlockCode::result), true);
  proto_field_reader<::orgproto::hstd::Vec<org::sem::BlockCodeLine>, hstd::Vec<org::sem::BlockCodeLine>, false, false>::read(out.lines(), in.for_field(&org::sem::BlockCode::lines), true);
  proto_field_reader<::orgproto::AttrGroup, org::sem::AttrGroup, false, false>::read(out.switches(), in.for_field(&org::sem::BlockCode::switches), true);
}

void hstd::serde::proto_serde<::orgproto::BlockCode, org::sem::BlockCode>::read(::orgproto::BlockCode const& out, proto_write_accessor<org::sem::BlockCode> in) {
  proto_record_reader<::orgproto::BlockCode, org::sem::BlockCode>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::HashTag, org::sem::HashTag>::write(::orgproto::HashTag* out, org::sem::HashTag const& in) {
  hstd::serde::proto_serde<::orgproto::HashTag, org::sem::Inline>::write(out, in);
  hstd::serde::proto_serde<::orgproto::HashTag, org::sem::Org>::write(out, in);
  proto_serde<::orgproto::HashTagText, org::sem::HashTagText>::write(out->mutable_text(), in.text);
}

void hstd::serde::proto_serde<::orgproto::HashTag, org::sem::HashTag>::read_fields(::orgproto::HashTag const& out, proto_write_accessor<org::sem::HashTag> in) {
  hstd::serde::proto_serde<::orgproto::HashTag, org::sem::Inline>::read(out, in.as<org::sem::Inline>());
  hstd::serde::proto_serde<::orgproto::HashTag, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::HashTagText, org::sem::HashTagText, false, false>::read(out.text(), in.for_field(&org::sem::HashTag::text), true);
}

void hstd::serde::proto_serde<::orgproto::HashTag, org::sem::HashTag>::read(::orgproto::HashTag const& out, proto_write_accessor<org::sem::HashTag> in) {
  proto_record_reader<::orgproto::HashTag, org::sem::HashTag>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::InlineFootnote, org::sem::InlineFootnote>::write(::orgproto::InlineFootnote* out, org::sem::InlineFootnote const& in) {
  hstd::serde::proto_serde<::orgproto::InlineFootnote, org::sem::Inline>::write(out, in);
  hstd::serde::proto_serde<::orgproto::InlineFootnote, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_tag(), in.tag);
  if (in.definition) {
    proto_serde<::orgproto::SemId<org::sem::Org>, org::sem::SemId<org::sem::Org>>::write(out->mutable_definition(), *in.definition);
  }
}

void hstd::serde::proto_serde<::orgproto::InlineFootnote, org::sem::InlineFootnote>::read_fields(::orgproto::InlineFootnote const& out, proto_write_accessor<org::sem::InlineFootnote> in) {
  hstd::serde::proto_serde<::orgproto::InlineFootnote, org::sem::Inline>::read(out, in.as<org::sem::Inline>());
  hstd::serde::proto_serde<::orgproto::InlineFootnote, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.tag(), in.for_field(&org::sem::InlineFootnote::tag), true);
  proto_field_reader<::orgproto::hstd::Opt<org::sem::SemId<org::sem::Org>>, hstd::Opt<org::sem::SemId<org::sem::Org>>, false, false>::read(out.definition(), in.for_field(&org::sem::InlineFootnote::definition), out.has_definition());
}

void hstd::serde::proto_serde<::orgproto::InlineFootnote, org::sem::InlineFootnote>::read(::orgproto::InlineFootnote const& out, proto_write_accessor<org::sem::InlineFootnote> in) {
  proto_record_reader<::orgproto::InlineFootnote, org::sem::InlineFootnote>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::InlineExport, org::sem::InlineExport>::write(::orgproto::InlineExport* out, org::sem::InlineExport const& in) {
  hstd::serde::proto_serde<::orgproto::InlineExport, org::sem::Inline>::write(out, in);
  hstd::serde::proto_serde<::orgproto::InlineExport, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_exporter(), in.exporter);
  proto_serde<std::string, hstd::Str>::write(out->mutable_content(), in.content);
}

void hstd::serde::proto_serde<::orgproto::InlineExport, org::sem::InlineExport>::read_fields(::orgproto::InlineExport const& out, proto_write_accessor<org::sem::InlineExport> in) {
  hstd::serde::proto_serde<::orgproto::InlineExport, org::sem::Inline>::read(out, in.as<org::sem::Inline>());
  hstd::serde::proto_serde<::orgproto::InlineExport, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.exporter(), in.for_field(&org::sem::InlineExport::exporter), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.content(), in.for_field(&org::sem::InlineExport::content), true);
}

void hstd::serde::proto_serde<::orgproto::InlineExport, org::sem::InlineExport>::read(::orgproto::InlineExport const& out, proto_write_accessor<org::sem::InlineExport> in) {
  proto_record_reader<::orgproto::InlineExport, org::sem::InlineExport>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Time::Repeat, org::sem::Time::Repeat>::write(::orgproto::Time::Repeat* out, org::sem::Time::Repeat const& in) {
  out->set_mode(static_cast<::orgproto::Time::Repeat::Mode>(in.mode));
  out->set_period(static_cast<::orgproto::Time::Repeat::Period>(in.period));
  out->set_count(in.count);
}

void hstd::serde::proto_serde<::orgproto::Time::Repeat, org::sem::Time::Repeat>::read_fields(::orgproto::Time::Repeat const& out, proto_write_accessor<org::sem::Time::Repeat> in) {
  proto_field_reader<::orgproto::Time::Repeat::Mode, org::sem::Time::Repeat::Mode, true, false>::read(out.mode(), in.for_field(&org::sem::Time::Repeat::mode), true);
  proto_field_reader<::orgproto::Time::Repeat::Period, org::sem::Time::Repeat::Period, true, false>::read(out.period(), in.for_field(&org::sem::Time::Repeat::period), true);
  proto_field_reader<::int32_t, int, true, false>::read(out.count(), in.for_field(&org::sem::Time::Repeat::count), true);
}

void hstd::serde::proto_serde<::orgproto::Time::Repeat, org::sem::Time::Repeat>::read(::orgproto::Time::Repeat const& out, proto_write_accessor<org::sem::Time::Repeat> in) {
  proto_record_reader<::orgproto::Time::Repeat, org::sem::Time::Repeat>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Time::Static, org::sem::Time::Static>::write(::orgproto::Time::Static* out, org::sem::Time::Static const& in) {
  proto_serde<::orgproto::hstd::Vec<org::sem::Time::Repeat>, hstd::Vec<org::sem::Time::Repeat>>::write(out->mutable_repeat(), in.repeat);
  if (in.warn) {
    proto_serde<::orgproto::Time::Repeat, org::sem::Time::Repeat>::write(out->mutable_warn(), *in.warn);
  }
  proto_serde<orgproto::hstd::UserTime, hstd::UserTime>::write(out->mutable_time(), in.time);
}

void hstd::serde::proto_serde<::orgproto::Time::Static, org::sem::Time::Static>::read_fields(::orgproto::Time::Static const& out, proto_write_accessor<org::sem::Time::Static> in) {
  proto_field_reader<::orgproto::hstd::Vec<org::sem::Time::Repeat>, hstd::Vec<org::sem::Time::Repeat>, false, false>::read(out.repeat(), in.for_field(&org::sem::Time::Static::repeat), true);
  proto_field_reader<::orgproto::hstd::Opt<org::sem::Time::Repeat>, hstd::Opt<org::sem::Time::Repeat>, false, false>::read(out.warn(), in.for_field(&org::sem::Time::Static::warn), out.has_warn());
  proto_field_reader<orgproto::hstd::UserTime, hstd::UserTime, false, false>::read(out.time(), in.for_field(&org::sem::Time::Static::time), true);
}

void hstd::serde::proto_serde<::orgproto::Time::Static, org::sem::Time::Static>::read(::orgproto::Time::Static const& out, proto_write_accessor<org::sem::Time::Static> in) {
  proto_record_reader<::orgproto::Time::Static, org::sem::Time::Static>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Time::Dynamic, org::sem::Time::Dynamic>::write(::orgproto::Time::Dynamic* out, org::sem::Time::Dynamic const& in) {
  proto_serde<::orgproto::LispCode, org::sem::LispCode>::write(out->mutable_expr(), in.expr);
}

void hstd::serde::proto_serde<::orgproto::Time::Dynamic, org::sem::Time::Dynamic>::read_fields(::orgproto::Time::Dynamic const& out, proto_write_accessor<org::sem::Time::Dynamic> in) {
  proto_field_reader<::orgproto::LispCode, org::sem::LispCode, false, false>::read(out.expr(), in.for_field(&org::sem::Time::Dynamic::expr), true);
}

void hstd::serde::proto_serde<::orgproto::Time::Dynamic, org::sem::Time::Dynamic>::read(::orgproto::Time::Dynamic const& out, proto_write_accessor<org::sem::Time::Dynamic> in) {
  proto_record_reader<::orgproto::Time::Dynamic, org::sem::Time::Dynamic>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Time, org::sem::Time>::write(::orgproto::Time* out, org::sem::Time const& in) {
  hstd::serde::proto_serde<::orgproto::Time, org::sem::Org>::write(out, in);
  out->set_isactive(in.isActive);
  switch (in.time.index()) {
    case 0:
      proto_serde<::orgproto::Time::Static, org::sem::Time::Static>::write(out->mutable_time()->mutable_static_(), std::get<0>(in.time));
      break;
    case 1:
      proto_serde<::orgproto::Time::Dynamic, org::sem::Time::Dynamic>::write(out->mutable_time()->mutable_dynamic(), std::get<1>(in.time));
      break;
  }
}

void hstd::serde::proto_serde<::orgproto::Time, org::sem::Time>::read_fields(::orgproto::Time const& out, proto_write_accessor<org::sem::Time> in) {
  hstd::serde::proto_serde<::orgproto::Time, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<bool, bool, true, false>::read(out.isactive(), in.for_field(&org::sem::Time::isActive), true);
  switch (out.time().kind_case()) {
    case ::orgproto::Time::TimeVariant::kStatic:
      proto_field_reader<::orgproto::Time::Static, org::sem::Time::Static, false, true>::read(out.time().static_(), in.for_field(&org::sem::Time::time).template for_alternative<0>(), true);
      break;
    case ::orgproto::Time::TimeVariant::kDynamic:
      proto_field_reader<::orgproto::Time::Dynamic, org::sem::Time::Dynamic, false, true>::read(out.time().dynamic(), in.for_field(&org::sem::Time::time).template for_alternative<1>(), true);
      break;
    case ::orgproto::Time::TimeVariant::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<::orgproto::Time, org::sem::Time>::read(::orgproto::Time const& out, proto_write_accessor<org::sem::Time> in) {
  proto_record_reader<::orgproto::Time, org::sem::Time>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::TimeRange, org::sem::TimeRange>::write(::orgproto::TimeRange* out, org::sem::TimeRange const& in) {
  hstd::serde::proto_serde<::orgproto::TimeRange, org::sem::Org>::write(out, in);
  if (!in.from.isNil()) {
    proto_serde<::orgproto::SemId<org::sem::Time>, org::sem::SemId<org::sem::Time>>::write(out->mutable_from(), in.from);
  }
  if (!in.to.isNil()) {
    proto_serde<::orgproto::SemId<org::sem::Time>, org::sem::SemId<org::sem::Time>>::write(out->mutable_to(), in.to);
  }
}

void hstd::serde::proto_serde<::orgproto::TimeRange, org::sem::TimeRange>::read_fields(::orgproto::TimeRange const& out, proto_write_accessor<org::sem::TimeRange> in) {
  hstd::serde::proto_serde<::orgproto::TimeRange, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::SemId<org::sem::Time>, org::sem::SemId<org::sem::Time>, false, false>::read(out.from(), in.for_field(&org::sem::TimeRange::from), true);
  proto_field_reader<::orgproto::SemId<org::sem::Time>, org::sem::SemId<org::sem::Time>, false, false>::read(out.to(), in.for_field(&org::sem::TimeRange::to), true);
}

void hstd::serde::proto_serde<::orgproto::TimeRange, org::sem::TimeRange>::read(::orgproto::TimeRange const& out, proto_write_accessor<org::sem::TimeRange> in) {
  proto_record_reader<::orgproto::TimeRange, org::sem::TimeRange>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Macro, org::sem::Macro>::write(::orgproto::Macro* out, org::sem::Macro const& in) {
  hstd::serde::proto_serde<::orgproto::Macro, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
  proto_serde<::orgproto::AttrGroup, org::sem::AttrGroup>::write(out->mutable_attrs(), in.attrs);
}

void hstd::serde::proto_serde<::orgproto::Macro, org::sem::Macro>::read_fields(::orgproto::Macro const& out, proto_write_accessor<org::sem::Macro> in) {
  hstd::serde::proto_serde<::orgproto::Macro, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::Macro::name), true);
  proto_field_reader<::orgproto::AttrGroup, org::sem::AttrGroup, false, false>::read(out.attrs(), in.for_field(&org::sem::Macro::attrs), true);
}

void hstd::serde::proto_serde<::orgproto::Macro, org::sem::Macro>::read(::orgproto::Macro const& out, proto_write_accessor<org::sem::Macro> in) {
  proto_record_reader<::orgproto::Macro, org::sem::Macro>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Symbol::Param, org::sem::Symbol::Param>::write(::orgproto::Symbol::Param* out, org::sem::Symbol::Param const& in) {
  if (in.key) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_key(), *in.key);
  }
  proto_serde<std::string, hstd::Str>::write(out->mutable_value(), in.value);
}

void hstd::serde::proto_serde<::orgproto::Symbol::Param, org::sem::Symbol::Param>::read_fields(::orgproto::Symbol::Param const& out, proto_write_accessor<org::sem::Symbol::Param> in) {
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.key(), in.for_field(&org::sem::Symbol::Param::key), out.has_key());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.value(), in.for_field(&org::sem::Symbol::Param::value), true);
}

void hstd::serde::proto_serde<::orgproto::Symbol::Param, org::sem::Symbol::Param>::read(::orgproto::Symbol::Param const& out, proto_write_accessor<org::sem::Symbol::Param> in) {
  proto_record_reader<::orgproto::Symbol::Param, org::sem::Symbol::Param>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Symbol, org::sem::Symbol>::write(::orgproto::Symbol* out, org::sem::Symbol const& in) {
  hstd::serde::proto_serde<::orgproto::Symbol, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
  proto_serde<::orgproto::hstd::Vec<org::sem::Symbol::Param>, hstd::Vec<org::sem::Symbol::Param>>::write(out->mutable_parameters(), in.parameters);
  proto_serde<::orgproto::hstd::Vec<org::sem::SemId<org::sem::Org>>, hstd::Vec<org::sem::SemId<org::sem::Org>>>::write(out->mutable_positional(), in.positional);
}

void hstd::serde::proto_serde<::orgproto::Symbol, org::sem::Symbol>::read_fields(::orgproto::Symbol const& out, proto_write_accessor<org::sem::Symbol> in) {
  hstd::serde::proto_serde<::orgproto::Symbol, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::Symbol::name), true);
  proto_field_reader<::orgproto::hstd::Vec<org::sem::Symbol::Param>, hstd::Vec<org::sem::Symbol::Param>, false, false>::read(out.parameters(), in.for_field(&org::sem::Symbol::parameters), true);
  proto_field_reader<::orgproto::hstd::Vec<org::sem::SemId<org::sem::Org>>, hstd::Vec<org::sem::SemId<org::sem::Org>>, false, false>::read(out.positional(), in.for_field(&org::sem::Symbol::positional), true);
}

void hstd::serde::proto_serde<::orgproto::Symbol, org::sem::Symbol>::read(::orgproto::Symbol const& out, proto_write_accessor<org::sem::Symbol> in) {
  proto_record_reader<::orgproto::Symbol, org::sem::Symbol>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Escaped, org::sem::Escaped>::write(::orgproto::Escaped* out, org::sem::Escaped const& in) {
  hstd::serde::proto_serde<::orgproto::Escaped, org::sem::Leaf>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Escaped, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::Escaped, org::sem::Escaped>::read_fields(::orgproto::Escaped const& out, proto_write_accessor<org::sem::Escaped> in) {
  hstd::serde::proto_serde<::orgproto::Escaped, org::sem::Leaf>::read(out, in.as<org::sem::Leaf>());
  hstd::serde::proto_serde<::orgproto::Escaped, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::Escaped, org::sem::Escaped>::read(::orgproto::Escaped const& out, proto_write_accessor<org::sem::Escaped> in) {
  proto_record_reader<::orgproto::Escaped, org::sem::Escaped>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Newline, org::sem::Newline>::write(::orgproto::Newline* out, org::sem::Newline const& in) {
  hstd::serde::proto_serde<::orgproto::Newline, org::sem::Leaf>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Newline, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::Newline, org::sem::Newline>::read_fields(::orgproto::Newline const& out, proto_write_accessor<org::sem::Newline> in) {
  hstd::serde::proto_serde<::orgproto::Newline, org::sem::Leaf>::read(out, in.as<org::sem::Leaf>());
  hstd::serde::proto_serde<::orgproto::Newline, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::Newline, org::sem::Newline>::read(::orgproto::Newline const& out, proto_write_accessor<org::sem::Newline> in) {
  proto_record_reader<::orgproto::Newline, org::sem::Newline>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Space, org::sem::Space>::write(::orgproto::Space* out, org::sem::Space const& in) {
  hstd::serde::proto_serde<::orgproto::Space, org::sem::Leaf>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Space, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::Space, org::sem::Space>::read_fields(::orgproto::Space const& out, proto_write_accessor<org::sem::Space> in) {
  hstd::serde::proto_serde<::orgproto::Space, org::sem::Leaf>::read(out, in.as<org::sem::Leaf>());
  hstd::serde::proto_serde<::orgproto::Space, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::Space, org::sem::Space>::read(::orgproto::Space const& out, proto_write_accessor<org::sem::Space> in) {
  proto_record_reader<::orgproto::Space, org::sem::Space>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Word, org::sem::Word>::write(::orgproto::Word* out, org::sem::Word const& in) {
  hstd::serde::proto_serde<::orgproto::Word, org::sem::Leaf>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Word, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::Word, org::sem::Word>::read_fields(::orgproto::Word const& out, proto_write_accessor<org::sem::Word> in) {
  hstd::serde::proto_serde<::orgproto::Word, org::sem::Leaf>::read(out, in.as<org::sem::Leaf>());
  hstd::serde::proto_serde<::orgproto::Word, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::Word, org::sem::Word>::read(::orgproto::Word const& out, proto_write_accessor<org::sem::Word> in) {
  proto_record_reader<::orgproto::Word, org::sem::Word>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::AtMention, org::sem::AtMention>::write(::orgproto::AtMention* out, org::sem::AtMention const& in) {
  hstd::serde::proto_serde<::orgproto::AtMention, org::sem::Leaf>::write(out, in);
  hstd::serde::proto_serde<::orgproto::AtMention, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::AtMention, org::sem::AtMention>::read_fields(::orgproto::AtMention const& out, proto_write_accessor<org::sem::AtMention> in) {
  hstd::serde::proto_serde<::orgproto::AtMention, org::sem::Leaf>::read(out, in.as<org::sem::Leaf>());
  hstd::serde::proto_serde<::orgproto::AtMention, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::AtMention, org::sem::AtMention>::read(::orgproto::AtMention const& out, proto_write_accessor<org::sem::AtMention> in) {
  proto_record_reader<::orgproto::AtMention, org::sem::AtMention>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::RawText, org::sem::RawText>::write(::orgproto::RawText* out, org::sem::RawText const& in) {
  hstd::serde::proto_serde<::orgproto::RawText, org::sem::Leaf>::write(out, in);
  hstd::serde::proto_serde<::orgproto::RawText, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::RawText, org::sem::RawText>::read_fields(::orgproto::RawText const& out, proto_write_accessor<org::sem::RawText> in) {
  hstd::serde::proto_serde<::orgproto::RawText, org::sem::Leaf>::read(out, in.as<org::sem::Leaf>());
  hstd::serde::proto_serde<::orgproto::RawText, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::RawText, org::sem::RawText>::read(::orgproto::RawText const& out, proto_write_accessor<org::sem::RawText> in) {
  proto_record_reader<::orgproto::RawText, org::sem::RawText>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Punctuation, org::sem::Punctuation>::write(::orgproto::Punctuation* out, org::sem::Punctuation const& in) {
  hstd::serde::proto_serde<::orgproto::Punctuation, org::sem::Leaf>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Punctuation, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::Punctuation, org::sem::Punctuation>::read_fields(::orgproto::Punctuation const& out, proto_write_accessor<org::sem::Punctuation> in) {
  hstd::serde::proto_serde<::orgproto::Punctuation, org::sem::Leaf>::read(out, in.as<org::sem::Leaf>());
  hstd::serde::proto_serde<::orgproto::Punctuation, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::Punctuation, org::sem::Punctuation>::read(::orgproto::Punctuation const& out, proto_write_accessor<org::sem::Punctuation> in) {
  proto_record_reader<::orgproto::Punctuation, org::sem::Punctuation>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Placeholder, org::sem::Placeholder>::write(::orgproto::Placeholder* out, org::sem::Placeholder const& in) {
  hstd::serde::proto_serde<::orgproto::Placeholder, org::sem::Leaf>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Placeholder, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::Placeholder, org::sem::Placeholder>::read_fields(::orgproto::Placeholder const& out, proto_write_accessor<org::sem::Placeholder> in) {
  hstd::serde::proto_serde<::orgproto::Placeholder, org::sem::Leaf>::read(out, in.as<org::sem::Leaf>());
  hstd::serde::proto_serde<::orgproto::Placeholder, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::Placeholder, org::sem::Placeholder>::read(::orgproto::Placeholder const& out, proto_write_accessor<org::sem::Placeholder> in) {
  proto_record_reader<::orgproto::Placeholder, org::sem::Placeholder>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::BigIdent, org::sem::BigIdent>::write(::orgproto::BigIdent* out, org::sem::BigIdent const& in) {
  hstd::serde::proto_serde<::orgproto::BigIdent, org::sem::Leaf>::write(out, in);
  hstd::serde::proto_serde<::orgproto::BigIdent, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::BigIdent, org::sem::BigIdent>::read_fields(::orgproto::BigIdent const& out, proto_write_accessor<org::sem::BigIdent> in) {
  hstd::serde::proto_serde<::orgproto::BigIdent, org::sem::Leaf>::read(out, in.as<org::sem::Leaf>());
  hstd::serde::proto_serde<::orgproto::BigIdent, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::BigIdent, org::sem::BigIdent>::read(::orgproto::BigIdent const& out, proto_write_accessor<org::sem::BigIdent> in) {
  proto_record_reader<::orgproto::BigIdent, org::sem::BigIdent>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::TextTarget, org::sem::TextTarget>::write(::orgproto::TextTarget* out, org::sem::TextTarget const& in) {
  hstd::serde::proto_serde<::orgproto::TextTarget, org::sem::Leaf>::write(out, in);
  hstd::serde::proto_serde<::orgproto::TextTarget, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::TextTarget, org::sem::TextTarget>::read_fields(::orgproto::TextTarget const& out, proto_write_accessor<org::sem::TextTarget> in) {
  hstd::serde::proto_serde<::orgproto::TextTarget, org::sem::Leaf>::read(out, in.as<org::sem::Leaf>());
  hstd::serde::proto_serde<::orgproto::TextTarget, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::TextTarget, org::sem::TextTarget>::read(::orgproto::TextTarget const& out, proto_write_accessor<org::sem::TextTarget> in) {
  proto_record_reader<::orgproto::TextTarget, org::sem::TextTarget>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::ErrorSkipToken, org::sem::ErrorSkipToken>::write(::orgproto::ErrorSkipToken* out, org::sem::ErrorSkipToken const& in) {
  hstd::serde::proto_serde<::orgproto::ErrorSkipToken, org::sem::Leaf>::write(out, in);
  hstd::serde::proto_serde<::orgproto::ErrorSkipToken, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::ErrorSkipToken, org::sem::ErrorSkipToken>::read_fields(::orgproto::ErrorSkipToken const& out, proto_write_accessor<org::sem::ErrorSkipToken> in) {
  hstd::serde::proto_serde<::orgproto::ErrorSkipToken, org::sem::Leaf>::read(out, in.as<org::sem::Leaf>());
  hstd::serde::proto_serde<::orgproto::ErrorSkipToken, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::ErrorSkipToken, org::sem::ErrorSkipToken>::read(::orgproto::ErrorSkipToken const& out, proto_write_accessor<org::sem::ErrorSkipToken> in) {
  proto_record_reader<::orgproto::ErrorSkipToken, org::sem::ErrorSkipToken>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::ErrorSkipGroup, org::sem::ErrorSkipGroup>::write(::orgproto::ErrorSkipGroup* out, org::sem::ErrorSkipGroup const& in) {
  hstd::serde::proto_serde<::orgproto::ErrorSkipGroup, org::sem::Org>::write(out, in);
  proto_serde<::orgproto::hstd::Vec<org::sem::SemId<org::sem::ErrorSkipToken>>, hstd::Vec<org::sem::SemId<org::sem::ErrorSkipToken>>>::write(out->mutable_skipped(), in.skipped);
}

void hstd::serde::proto_serde<::orgproto::ErrorSkipGroup, org::sem::ErrorSkipGroup>::read_fields(::orgproto::ErrorSkipGroup const& out, proto_write_accessor<org::sem::ErrorSkipGroup> in) {
  hstd::serde::proto_serde<::orgproto::ErrorSkipGroup, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::hstd::Vec<org::sem::SemId<org::sem::ErrorSkipToken>>, hstd::Vec<org::sem::SemId<org::sem::ErrorSkipToken>>, false, false>::read(out.skipped(), in.for_field(&org::sem::ErrorSkipGroup::skipped), true);
}

void hstd::serde::proto_serde<::orgproto::ErrorSkipGroup, org::sem::ErrorSkipGroup>::read(::orgproto::ErrorSkipGroup const& out, proto_write_accessor<org::sem::ErrorSkipGroup> in) {
  proto_record_reader<::orgproto::ErrorSkipGroup, org::sem::ErrorSkipGroup>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Bold, org::sem::Bold>::write(::orgproto::Bold* out, org::sem::Bold const& in) {
  hstd::serde::proto_serde<::orgproto::Bold, org::sem::Markup>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Bold, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::Bold, org::sem::Bold>::read_fields(::orgproto::Bold const& out, proto_write_accessor<org::sem::Bold> in) {
  hstd::serde::proto_serde<::orgproto::Bold, org::sem::Markup>::read(out, in.as<org::sem::Markup>());
  hstd::serde::proto_serde<::orgproto::Bold, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::Bold, org::sem::Bold>::read(::orgproto::Bold const& out, proto_write_accessor<org::sem::Bold> in) {
  proto_record_reader<::orgproto::Bold, org::sem::Bold>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Underline, org::sem::Underline>::write(::orgproto::Underline* out, org::sem::Underline const& in) {
  hstd::serde::proto_serde<::orgproto::Underline, org::sem::Markup>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Underline, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::Underline, org::sem::Underline>::read_fields(::orgproto::Underline const& out, proto_write_accessor<org::sem::Underline> in) {
  hstd::serde::proto_serde<::orgproto::Underline, org::sem::Markup>::read(out, in.as<org::sem::Markup>());
  hstd::serde::proto_serde<::orgproto::Underline, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::Underline, org::sem::Underline>::read(::orgproto::Underline const& out, proto_write_accessor<org::sem::Underline> in) {
  proto_record_reader<::orgproto::Underline, org::sem::Underline>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Monospace, org::sem::Monospace>::write(::orgproto::Monospace* out, org::sem::Monospace const& in) {
  hstd::serde::proto_serde<::orgproto::Monospace, org::sem::Markup>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Monospace, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::Monospace, org::sem::Monospace>::read_fields(::orgproto::Monospace const& out, proto_write_accessor<org::sem::Monospace> in) {
  hstd::serde::proto_serde<::orgproto::Monospace, org::sem::Markup>::read(out, in.as<org::sem::Markup>());
  hstd::serde::proto_serde<::orgproto::Monospace, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::Monospace, org::sem::Monospace>::read(::orgproto::Monospace const& out, proto_write_accessor<org::sem::Monospace> in) {
  proto_record_reader<::orgproto::Monospace, org::sem::Monospace>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::MarkQuote, org::sem::MarkQuote>::write(::orgproto::MarkQuote* out, org::sem::MarkQuote const& in) {
  hstd::serde::proto_serde<::orgproto::MarkQuote, org::sem::Markup>::write(out, in);
  hstd::serde::proto_serde<::orgproto::MarkQuote, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::MarkQuote, org::sem::MarkQuote>::read_fields(::orgproto::MarkQuote const& out, proto_write_accessor<org::sem::MarkQuote> in) {
  hstd::serde::proto_serde<::orgproto::MarkQuote, org::sem::Markup>::read(out, in.as<org::sem::Markup>());
  hstd::serde::proto_serde<::orgproto::MarkQuote, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::MarkQuote, org::sem::MarkQuote>::read(::orgproto::MarkQuote const& out, proto_write_accessor<org::sem::MarkQuote> in) {
  proto_record_reader<::orgproto::MarkQuote, org::sem::MarkQuote>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Verbatim, org::sem::Verbatim>::write(::orgproto::Verbatim* out, org::sem::Verbatim const& in) {
  hstd::serde::proto_serde<::orgproto::Verbatim, org::sem::Markup>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Verbatim, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::Verbatim, org::sem::Verbatim>::read_fields(::orgproto::Verbatim const& out, proto_write_accessor<org::sem::Verbatim> in) {
  hstd::serde::proto_serde<::orgproto::Verbatim, org::sem::Markup>::read(out, in.as<org::sem::Markup>());
  hstd::serde::proto_serde<::orgproto::Verbatim, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::Verbatim, org::sem::Verbatim>::read(::orgproto::Verbatim const& out, proto_write_accessor<org::sem::Verbatim> in) {
  proto_record_reader<::orgproto::Verbatim, org::sem::Verbatim>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Italic, org::sem::Italic>::write(::orgproto::Italic* out, org::sem::Italic const& in) {
  hstd::serde::proto_serde<::orgproto::Italic, org::sem::Markup>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Italic, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::Italic, org::sem::Italic>::read_fields(::orgproto::Italic const& out, proto_write_accessor<org::sem::Italic> in) {
  hstd::serde::proto_serde<::orgproto::Italic, org::sem::Markup>::read(out, in.as<org::sem::Markup>());
  hstd::serde::proto_serde<::orgproto::Italic, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::Italic, org::sem::Italic>::read(::orgproto::Italic const& out, proto_write_accessor<org::sem::Italic> in) {
  proto_record_reader<::orgproto::Italic, org::sem::Italic>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Strike, org::sem::Strike>::write(::orgproto::Strike* out, org::sem::Strike const& in) {
  hstd::serde::proto_serde<::orgproto::Strike, org::sem::Markup>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Strike, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::Strike, org::sem::Strike>::read_fields(::orgproto::Strike const& out, proto_write_accessor<org::sem::Strike> in) {
  hstd::serde::proto_serde<::orgproto::Strike, org::sem::Markup>::read(out, in.as<org::sem::Markup>());
  hstd::serde::proto_serde<::orgproto::Strike, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::Strike, org::sem::Strike>::read(::orgproto::Strike const& out, proto_write_accessor<org::sem::Strike> in) {
  proto_record_reader<::orgproto::Strike, org::sem::Strike>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Par, org::sem::Par>::write(::orgproto::Par* out, org::sem::Par const& in) {
  hstd::serde::proto_serde<::orgproto::Par, org::sem::Markup>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Par, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::Par, org::sem::Par>::read_fields(::orgproto::Par const& out, proto_write_accessor<org::sem::Par> in) {
  hstd::serde::proto_serde<::orgproto::Par, org::sem::Markup>::read(out, in.as<org::sem::Markup>());
  hstd::serde::proto_serde<::orgproto::Par, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::Par, org::sem::Par>::read(::orgproto::Par const& out, proto_write_accessor<org::sem::Par> in) {
  proto_record_reader<::orgproto::Par, org::sem::Par>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::RadioTarget, org::sem::RadioTarget>::write(::orgproto::RadioTarget* out, org::sem::RadioTarget const& in) {
  hstd::serde::proto_serde<::orgproto::RadioTarget, org::sem::Org>::write(out, in);
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_words(), in.words);
}

void hstd::serde::proto_serde<::orgproto::RadioTarget, org::sem::RadioTarget>::read_fields(::orgproto::RadioTarget const& out, proto_write_accessor<org::sem::RadioTarget> in) {
  hstd::serde::proto_serde<::orgproto::RadioTarget, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.words(), in.for_field(&org::sem::RadioTarget::words), true);
}

void hstd::serde::proto_serde<::orgproto::RadioTarget, org::sem::RadioTarget>::read(::orgproto::RadioTarget const& out, proto_write_accessor<org::sem::RadioTarget> in) {
  proto_record_reader<::orgproto::RadioTarget, org::sem::RadioTarget>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Latex, org::sem::Latex>::write(::orgproto::Latex* out, org::sem::Latex const& in) {
  hstd::serde::proto_serde<::orgproto::Latex, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::Latex, org::sem::Latex>::read_fields(::orgproto::Latex const& out, proto_write_accessor<org::sem::Latex> in) {
  hstd::serde::proto_serde<::orgproto::Latex, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::Latex, org::sem::Latex>::read(::orgproto::Latex const& out, proto_write_accessor<org::sem::Latex> in) {
  proto_record_reader<::orgproto::Latex, org::sem::Latex>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Link, org::sem::Link>::write(::orgproto::Link* out, org::sem::Link const& in) {
  hstd::serde::proto_serde<::orgproto::Link, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Link, org::sem::Org>::write(out, in);
  if (in.description) {
    proto_serde<::orgproto::SemId<org::sem::Paragraph>, org::sem::SemId<org::sem::Paragraph>>::write(out->mutable_description(), *in.description);
  }
  proto_serde<::orgproto::LinkTarget, org::sem::LinkTarget>::write(out->mutable_target(), in.target);
}

void hstd::serde::proto_serde<::orgproto::Link, org::sem::Link>::read_fields(::orgproto::Link const& out, proto_write_accessor<org::sem::Link> in) {
  hstd::serde::proto_serde<::orgproto::Link, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::Link, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::hstd::Opt<org::sem::SemId<org::sem::Paragraph>>, hstd::Opt<org::sem::SemId<org::sem::Paragraph>>, false, false>::read(out.description(), in.for_field(&org::sem::Link::description), out.has_description());
  proto_field_reader<::orgproto::LinkTarget, org::sem::LinkTarget, false, false>::read(out.target(), in.for_field(&org::sem::Link::target), true);
}

void hstd::serde::proto_serde<::orgproto::Link, org::sem::Link>::read(::orgproto::Link const& out, proto_write_accessor<org::sem::Link> in) {
  proto_record_reader<::orgproto::Link, org::sem::Link>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::SubtreeLog, org::sem::SubtreeLog>::write(::orgproto::SubtreeLog* out, org::sem::SubtreeLog const& in) {
  hstd::serde::proto_serde<::orgproto::SubtreeLog, org::sem::Org>::write(out, in);
  proto_serde<::orgproto::SubtreeLogHead, org::sem::SubtreeLogHead>::write(out->mutable_head(), in.head);
  if (in.desc) {
    proto_serde<::orgproto::SemId<org::sem::StmtList>, org::sem::SemId<org::sem::StmtList>>::write(out->mutable_desc(), *in.desc);
  }
}

void hstd::serde::proto_serde<::orgproto::SubtreeLog, org::sem::SubtreeLog>::read_fields(::orgproto::SubtreeLog const& out, proto_write_accessor<org::sem::SubtreeLog> in) {
  hstd::serde::proto_serde<::orgproto::SubtreeLog, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::SubtreeLogHead, org::sem::SubtreeLogHead, false, false>::read(out.head(), in.for_field(&org::sem::SubtreeLog::head), true);
  proto_field_reader<::orgproto::hstd::Opt<org::sem::SemId<org::sem::StmtList>>, hstd::Opt<org::sem::SemId<org::sem::StmtList>>, false, false>::read(out.desc(), in.for_field(&org::sem::SubtreeLog::desc), out.has_desc());
}

void hstd::serde::proto_serde<::orgproto::SubtreeLog, org::sem::SubtreeLog>::read(::orgproto::SubtreeLog const& out, proto_write_accessor<org::sem::SubtreeLog> in) {
  proto_record_reader<::orgproto::SubtreeLog, org::sem::SubtreeLog>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Subtree, org::sem::Subtree>::write(::orgproto::Subtree* out, org::sem::Subtree const& in) {
  hstd::serde::proto_serde<::orgproto::Subtree, org::sem::Org>::write(out, in);
  out->set_level(in.level);
  if (in.treeId) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_treeid(), *in.treeId);
  }
  if (in.todo) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_todo(), *in.todo);
  }
  if (in.completion) {
    proto_serde<::orgproto::SubtreeCompletion, org::sem::SubtreeCompletion>::write(out->mutable_completion(), *in.completion);
  }
  if (in.description) {
    proto_serde<::orgproto::SemId<org::sem::Paragraph>, org::sem::SemId<org::sem::Paragraph>>::write(out->mutable_description(), *in.description);
  }
  proto_serde<::orgproto::hstd::Vec<org::sem::SemId<org::sem::HashTag>>, hstd::Vec<org::sem::SemId<org::sem::HashTag>>>::write(out->mutable_tags(), in.tags);
  if (!in.title.isNil()) {
    proto_serde<::orgproto::SemId<org::sem::Paragraph>, org::sem::SemId<org::sem::Paragraph>>::write(out->mutable_title(), in.title);
  }
  proto_serde<::orgproto::hstd::Vec<org::sem::SemId<org::sem::SubtreeLog>>, hstd::Vec<org::sem::SemId<org::sem::SubtreeLog>>>::write(out->mutable_logbook(), in.logbook);
  proto_serde<::orgproto::hstd::Vec<org::sem::NamedProperty>, hstd::Vec<org::sem::NamedProperty>>::write(out->mutable_properties(), in.properties);
  if (in.closed) {
    proto_serde<::orgproto::SemId<org::sem::Time>, org::sem::SemId<org::sem::Time>>::write(out->mutable_closed(), *in.closed);
  }
  if (in.deadline) {
    proto_serde<::orgproto::SemId<org::sem::Time>, org::sem::SemId<org::sem::Time>>::write(out->mutable_deadline(), *in.deadline);
  }
  if (in.scheduled) {
    proto_serde<::orgproto::SemId<org::sem::Time>, org::sem::SemId<org::sem::Time>>::write(out->mutable_scheduled(), *in.scheduled);
  }
  out->set_iscomment(in.isComment);
  out->set_isarchived(in.isArchived);
  if (in.priority) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_priority(), *in.priority);
  }
}

void hstd::serde::proto_serde<::orgproto::Subtree, org::sem::Subtree>::read_fields(::orgproto::Subtree const& out, proto_write_accessor<org::sem::Subtree> in) {
  hstd::serde::proto_serde<::orgproto::Subtree, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::int32_t, int, true, false>::read(out.level(), in.for_field(&org::sem::Subtree::level), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.treeid(), in.for_field(&org::sem::Subtree::treeId), out.has_treeid());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.todo(), in.for_field(&org::sem::Subtree::todo), out.has_todo());
  proto_field_reader<::orgproto::hstd::Opt<org::sem::SubtreeCompletion>, hstd::Opt<org::sem::SubtreeCompletion>, false, false>::read(out.completion(), in.for_field(&org::sem::Subtree::completion), out.has_completion());
  proto_field_reader<::orgproto::hstd::Opt<org::sem::SemId<org::sem::Paragraph>>, hstd::Opt<org::sem::SemId<org::sem::Paragraph>>, false, false>::read(out.description(), in.for_field(&org::sem::Subtree::description), out.has_description());
  proto_field_reader<::orgproto::hstd::Vec<org::sem::SemId<org::sem::HashTag>>, hstd::Vec<org::sem::SemId<org::sem::HashTag>>, false, false>::read(out.tags(), in.for_field(&org::sem::Subtree::tags), true);
  proto_field_reader<::orgproto::SemId<org::sem::Paragraph>, org::sem::SemId<org::sem::Paragraph>, false, false>::read(out.title(), in.for_field(&org::sem::Subtree::title), true);
  proto_field_reader<::orgproto::hstd::Vec<org::sem::SemId<org::sem::SubtreeLog>>, hstd::Vec<org::sem::SemId<org::sem::SubtreeLog>>, false, false>::read(out.logbook(), in.for_field(&org::sem::Subtree::logbook), true);
  proto_field_reader<::orgproto::hstd::Vec<org::sem::NamedProperty>, hstd::Vec<org::sem::NamedProperty>, false, false>::read(out.properties(), in.for_field(&org::sem::Subtree::properties), true);
  proto_field_reader<::orgproto::hstd::Opt<org::sem::SemId<org::sem::Time>>, hstd::Opt<org::sem::SemId<org::sem::Time>>, false, false>::read(out.closed(), in.for_field(&org::sem::Subtree::closed), out.has_closed());
  proto_field_reader<::orgproto::hstd::Opt<org::sem::SemId<org::sem::Time>>, hstd::Opt<org::sem::SemId<org::sem::Time>>, false, false>::read(out.deadline(), in.for_field(&org::sem::Subtree::deadline), out.has_deadline());
  proto_field_reader<::orgproto::hstd::Opt<org::sem::SemId<org::sem::Time>>, hstd::Opt<org::sem::SemId<org::sem::Time>>, false, false>::read(out.scheduled(), in.for_field(&org::sem::Subtree::scheduled), out.has_scheduled());
  proto_field_reader<bool, bool, true, false>::read(out.iscomment(), in.for_field(&org::sem::Subtree::isComment), true);
  proto_field_reader<bool, bool, true, false>::read(out.isarchived(), in.for_field(&org::sem::Subtree::isArchived), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.priority(), in.for_field(&org::sem::Subtree::priority), out.has_priority());
}

void hstd::serde::proto_serde<::orgproto::Subtree, org::sem::Subtree>::read(::orgproto::Subtree const& out, proto_write_accessor<org::sem::Subtree> in) {
  proto_record_reader<::orgproto::Subtree, org::sem::Subtree>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Cell, org::sem::Cell>::write(::orgproto::Cell* out, org::sem::Cell const& in) {
  hstd::serde::proto_serde<::orgproto::Cell, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Cell, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Cell, org::sem::Org>::write(out, in);
  out->set_isblock(in.isBlock);
}

void hstd::serde::proto_serde<::orgproto::Cell, org::sem::Cell>::read_fields(::orgproto::Cell const& out, proto_write_accessor<org::sem::Cell> in) {
  hstd::serde::proto_serde<::orgproto::Cell, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::Cell, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::Cell, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<bool, bool, true, false>::read(out.isblock(), in.for_field(&org::sem::Cell::isBlock), true);
}

void hstd::serde::proto_serde<::orgproto::Cell, org::sem::Cell>::read(::orgproto::Cell const& out, proto_write_accessor<org::sem::Cell> in) {
  proto_record_reader<::orgproto::Cell, org::sem::Cell>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Row, org::sem::Row>::write(::orgproto::Row* out, org::sem::Row const& in) {
  hstd::serde::proto_serde<::orgproto::Row, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Row, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Row, org::sem::Org>::write(out, in);
  proto_serde<::orgproto::hstd::Vec<org::sem::SemId<org::sem::Cell>>, hstd::Vec<org::sem::SemId<org::sem::Cell>>>::write(out->mutable_cells(), in.cells);
  out->set_isblock(in.isBlock);
}

void hstd::serde::proto_serde<::orgproto::Row, org::sem::Row>::read_fields(::orgproto::Row const& out, proto_write_accessor<org::sem::Row> in) {
  hstd::serde::proto_serde<::orgproto::Row, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::Row, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::Row, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::hstd::Vec<org::sem::SemId<org::sem::Cell>>, hstd::Vec<org::sem::SemId<org::sem::Cell>>, false, false>::read(out.cells(), in.for_field(&org::sem::Row::cells), true);
  proto_field_reader<bool, bool, true, false>::read(out.isblock(), in.for_field(&org::sem::Row::isBlock), true);
}

void hstd::serde::proto_serde<::orgproto::Row, org::sem::Row>::read(::orgproto::Row const& out, proto_write_accessor<org::sem::Row> in) {
  proto_record_reader<::orgproto::Row, org::sem::Row>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Table, org::sem::Table>::write(::orgproto::Table* out, org::sem::Table const& in) {
  hstd::serde::proto_serde<::orgproto::Table, org::sem::Block>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Table, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Table, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Table, org::sem::Org>::write(out, in);
  proto_serde<::orgproto::hstd::Vec<org::sem::SemId<org::sem::Row>>, hstd::Vec<org::sem::SemId<org::sem::Row>>>::write(out->mutable_rows(), in.rows);
  out->set_isblock(in.isBlock);
}

void hstd::serde::proto_serde<::orgproto::Table, org::sem::Table>::read_fields(::orgproto::Table const& out, proto_write_accessor<org::sem::Table> in) {
  hstd::serde::proto_serde<::orgproto::Table, org::sem::Block>::read(out, in.as<org::sem::Block>());
  hstd::serde::proto_serde<::orgproto::Table, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::Table, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::Table, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::hstd::Vec<org::sem::SemId<org::sem::Row>>, hstd::Vec<org::sem::SemId<org::sem::Row>>, false, false>::read(out.rows(), in.for_field(&org::sem::Table::rows), true);
  proto_field_reader<bool, bool, true, false>::read(out.isblock(), in.for_field(&org::sem::Table::isBlock), true);
}

void hstd::serde::proto_serde<::orgproto::Table, org::sem::Table>::read(::orgproto::Table const& out, proto_write_accessor<org::sem::Table> in) {
  proto_record_reader<::orgproto::Table, org::sem::Table>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Paragraph, org::sem::Paragraph>::write(::orgproto::Paragraph* out, org::sem::Paragraph const& in) {
  hstd::serde::proto_serde<::orgproto::Paragraph, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::Paragraph, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::Paragraph, org::sem::Paragraph>::read_fields(::orgproto::Paragraph const& out, proto_write_accessor<org::sem::Paragraph> in) {
  hstd::serde::proto_serde<::orgproto::Paragraph, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::Paragraph, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::Paragraph, org::sem::Paragraph>::read(::orgproto::Paragraph const& out, proto_write_accessor<org::sem::Paragraph> in) {
  proto_record_reader<::orgproto::Paragraph, org::sem::Paragraph>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::ColonExample, org::sem::ColonExample>::write(::orgproto::ColonExample* out, org::sem::ColonExample const& in) {
  hstd::serde::proto_serde<::orgproto::ColonExample, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::ColonExample, org::sem::ColonExample>::read_fields(::orgproto::ColonExample const& out, proto_write_accessor<org::sem::ColonExample> in) {
  hstd::serde::proto_serde<::orgproto::ColonExample, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::ColonExample, org::sem::ColonExample>::read(::orgproto::ColonExample const& out, proto_write_accessor<org::sem::ColonExample> in) {
  proto_record_reader<::orgproto::ColonExample, org::sem::ColonExample>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdAttr, org::sem::CmdAttr>::write(::orgproto::CmdAttr* out, org::sem::CmdAttr const& in) {
  hstd::serde::proto_serde<::orgproto::CmdAttr, org::sem::Attached>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdAttr, org::sem::LineCommand>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdAttr, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdAttr, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdAttr, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_target(), in.target);
}

void hstd::serde::proto_serde<::orgproto::CmdAttr, org::sem::CmdAttr>::read_fields(::orgproto::CmdAttr const& out, proto_write_accessor<org::sem::CmdAttr> in) {
  hstd::serde::proto_serde<::orgproto::CmdAttr, org::sem::Attached>::read(out, in.as<org::sem::Attached>());
  hstd::serde::proto_serde<::orgproto::CmdAttr, org::sem::LineCommand>::read(out, in.as<org::sem::LineCommand>());
  hstd::serde::proto_serde<::orgproto::CmdAttr, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::CmdAttr, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::CmdAttr, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.target(), in.for_field(&org::sem::CmdAttr::target), true);
}

void hstd::serde::proto_serde<::orgproto::CmdAttr, org::sem::CmdAttr>::read(::orgproto::CmdAttr const& out, proto_write_accessor<org::sem::CmdAttr> in) {
  proto_record_reader<::orgproto::CmdAttr, org::sem::CmdAttr>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdExport, org::sem::CmdExport>::write(::orgproto::CmdExport* out, org::sem::CmdExport const& in) {
  hstd::serde::proto_serde<::orgproto::CmdExport, org::sem::Attached>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdExport, org::sem::LineCommand>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdExport, org::sem::Cmd>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdExport, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::CmdExport, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_exporter(), in.exporter);
  proto_serde<std::string, hstd::Str>::write(out->mutable_content(), in.content);
}

void hstd::serde::proto_serde<::orgproto::CmdExport, org::sem::CmdExport>::read_fields(::orgproto::CmdExport const& out, proto_write_accessor<org::sem::CmdExport> in) {
  hstd::serde::proto_serde<::orgproto::CmdExport, org::sem::Attached>::read(out, in.as<org::sem::Attached>());
  hstd::serde::proto_serde<::orgproto::CmdExport, org::sem::LineCommand>::read(out, in.as<org::sem::LineCommand>());
  hstd::serde::proto_serde<::orgproto::CmdExport, org::sem::Cmd>::read(out, in.as<org::sem::Cmd>());
  hstd::serde::proto_serde<::orgproto::CmdExport, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::CmdExport, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.exporter(), in.for_field(&org::sem::CmdExport::exporter), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.content(), in.for_field(&org::sem::CmdExport::content), true);
}

void hstd::serde::proto_serde<::orgproto::CmdExport, org::sem::CmdExport>::read(::orgproto::CmdExport const& out, proto_write_accessor<org::sem::CmdExport> in) {
  proto_record_reader<::orgproto::CmdExport, org::sem::CmdExport>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Call, org::sem::Call>::write(::orgproto::Call* out, org::sem::Call const& in) {
  hstd::serde::proto_serde<::orgproto::Call, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_name(), in.name);
  proto_serde<::orgproto::AttrGroup, org::sem::AttrGroup>::write(out->mutable_attrs(), in.attrs);
  out->set_iscommand(in.isCommand);
}

void hstd::serde::proto_serde<::orgproto::Call, org::sem::Call>::read_fields(::orgproto::Call const& out, proto_write_accessor<org::sem::Call> in) {
  hstd::serde::proto_serde<::orgproto::Call, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.name(), in.for_field(&org::sem::Call::name), true);
  proto_field_reader<::orgproto::AttrGroup, org::sem::AttrGroup, false, false>::read(out.attrs(), in.for_field(&org::sem::Call::attrs), true);
  proto_field_reader<bool, bool, true, false>::read(out.iscommand(), in.for_field(&org::sem::Call::isCommand), true);
}

void hstd::serde::proto_serde<::orgproto::Call, org::sem::Call>::read(::orgproto::Call const& out, proto_write_accessor<org::sem::Call> in) {
  proto_record_reader<::orgproto::Call, org::sem::Call>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::List, org::sem::List>::write(::orgproto::List* out, org::sem::List const& in) {
  hstd::serde::proto_serde<::orgproto::List, org::sem::Stmt>::write(out, in);
  hstd::serde::proto_serde<::orgproto::List, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::List, org::sem::List>::read_fields(::orgproto::List const& out, proto_write_accessor<org::sem::List> in) {
  hstd::serde::proto_serde<::orgproto::List, org::sem::Stmt>::read(out, in.as<org::sem::Stmt>());
  hstd::serde::proto_serde<::orgproto::List, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::List, org::sem::List>::read(::orgproto::List const& out, proto_write_accessor<org::sem::List> in) {
  proto_record_reader<::orgproto::List, org::sem::List>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::ListItem, org::sem::ListItem>::write(::orgproto::ListItem* out, org::sem::ListItem const& in) {
  hstd::serde::proto_serde<::orgproto::ListItem, org::sem::Org>::write(out, in);
  out->set_checkbox(static_cast<::orgproto::CheckboxState>(in.checkbox));
  if (in.header) {
    proto_serde<::orgproto::SemId<org::sem::Paragraph>, org::sem::SemId<org::sem::Paragraph>>::write(out->mutable_header(), *in.header);
  }
  if (in.bullet) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_bullet(), *in.bullet);
  }
}

void hstd::serde::proto_serde<::orgproto::ListItem, org::sem::ListItem>::read_fields(::orgproto::ListItem const& out, proto_write_accessor<org::sem::ListItem> in) {
  hstd::serde::proto_serde<::orgproto::ListItem, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::CheckboxState, org::sem::CheckboxState, true, false>::read(out.checkbox(), in.for_field(&org::sem::ListItem::checkbox), true);
  proto_field_reader<::orgproto::hstd::Opt<org::sem::SemId<org::sem::Paragraph>>, hstd::Opt<org::sem::SemId<org::sem::Paragraph>>, false, false>::read(out.header(), in.for_field(&org::sem::ListItem::header), out.has_header());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.bullet(), in.for_field(&org::sem::ListItem::bullet), out.has_bullet());
}

void hstd::serde::proto_serde<::orgproto::ListItem, org::sem::ListItem>::read(::orgproto::ListItem const& out, proto_write_accessor<org::sem::ListItem> in) {
  proto_record_reader<::orgproto::ListItem, org::sem::ListItem>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::DocumentOptions, org::sem::DocumentOptions>::write(::orgproto::DocumentOptions* out, org::sem::DocumentOptions const& in) {
  hstd::serde::proto_serde<::orgproto::DocumentOptions, org::sem::Org>::write(out, in);
  out->set_initialvisibility(static_cast<::orgproto::InitialSubtreeVisibility>(in.initialVisibility));
  proto_serde<::orgproto::hstd::Vec<org::sem::NamedProperty>, hstd::Vec<org::sem::NamedProperty>>::write(out->mutable_properties(), in.properties);
  proto_serde<::orgproto::DocumentExportConfig, org::sem::DocumentExportConfig>::write(out->mutable_exportconfig(), in.exportConfig);
  if (in.fixedWidthSections) {
    out->set_fixedwidthsections(*in.fixedWidthSections);
  }
  if (in.linkVisibility) {
    out->set_linkvisibility(static_cast<::orgproto::LinkVisibility>(*in.linkVisibility));
  }
  if (in.blockVisibility) {
    out->set_blockvisibility(static_cast<::orgproto::BlockVisibility>(*in.blockVisibility));
  }
  if (in.startupIndented) {
    out->set_startupindented(*in.startupIndented);
  }
  if (in.category) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_category(), *in.category);
  }
  if (in.setupfile) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_setupfile(), *in.setupfile);
  }
  if (in.maxSubtreeLevelExport) {
    out->set_maxsubtreelevelexport(*in.maxSubtreeLevelExport);
  }
  if (in.columns) {
    proto_serde<::orgproto::ColumnView, org::sem::ColumnView>::write(out->mutable_columns(), *in.columns);
  }
  proto_serde<::orgproto::hstd::Vec<org::sem::TodoKeyword>, hstd::Vec<org::sem::TodoKeyword>>::write(out->mutable_todokeywords(), in.todoKeywords);
  proto_serde<::orgproto::hstd::Vec<org::sem::TodoKeyword>, hstd::Vec<org::sem::TodoKeyword>>::write(out->mutable_donekeywords(), in.doneKeywords);
}

void hstd::serde::proto_serde<::orgproto::DocumentOptions, org::sem::DocumentOptions>::read_fields(::orgproto::DocumentOptions const& out, proto_write_accessor<org::sem::DocumentOptions> in) {
  hstd::serde::proto_serde<::orgproto::DocumentOptions, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::InitialSubtreeVisibility, org::sem::InitialSubtreeVisibility, true, false>::read(out.initialvisibility(), in.for_field(&org::sem::DocumentOptions::initialVisibility), true);
  proto_field_reader<::orgproto::hstd::Vec<org::sem::NamedProperty>, hstd::Vec<org::sem::NamedProperty>, false, false>::read(out.properties(), in.for_field(&org::sem::DocumentOptions::properties), true);
  proto_field_reader<::orgproto::DocumentExportConfig, org::sem::DocumentExportConfig, false, false>::read(out.exportconfig(), in.for_field(&org::sem::DocumentOptions::exportConfig), true);
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.fixedwidthsections(), in.for_field(&org::sem::DocumentOptions::fixedWidthSections), out.has_fixedwidthsections());
  proto_field_reader<::orgproto::hstd::Opt<org::sem::LinkVisibility>, hstd::Opt<org::sem::LinkVisibility>, false, false>::read(out.linkvisibility(), in.for_field(&org::sem::DocumentOptions::linkVisibility), out.has_linkvisibility());
  proto_field_reader<::orgproto::hstd::Opt<org::sem::BlockVisibility>, hstd::Opt<org::sem::BlockVisibility>, false, false>::read(out.blockvisibility(), in.for_field(&org::sem::DocumentOptions::blockVisibility), out.has_blockvisibility());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.startupindented(), in.for_field(&org::sem::DocumentOptions::startupIndented), out.has_startupindented());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.category(), in.for_field(&org::sem::DocumentOptions::category), out.has_category());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.setupfile(), in.for_field(&org::sem::DocumentOptions::setupfile), out.has_setupfile());
  proto_field_reader<::int32_t, hstd::Opt<int>, false, false>::read(out.maxsubtreelevelexport(), in.for_field(&org::sem::DocumentOptions::maxSubtreeLevelExport), out.has_maxsubtreelevelexport());
  proto_field_reader<::orgproto::hstd::Opt<org::sem::ColumnView>, hstd::Opt<org::sem::ColumnView>, false, false>::read(out.columns(), in.for_field(&org::sem::DocumentOptions::columns), out.has_columns());
  proto_field_reader<::orgproto::hstd::Vec<org::sem::TodoKeyword>, hstd::Vec<org::sem::TodoKeyword>, false, false>::read(out.todokeywords(), in.for_field(&org::sem::DocumentOptions::todoKeywords), true);
  proto_field_reader<::orgproto::hstd::Vec<org::sem::TodoKeyword>, hstd::Vec<org::sem::TodoKeyword>, false, false>::read(out.donekeywords(), in.for_field(&org::sem::DocumentOptions::doneKeywords), true);
}

void hstd::serde::proto_serde<::orgproto::DocumentOptions, org::sem::DocumentOptions>::read(::orgproto::DocumentOptions const& out, proto_write_accessor<org::sem::DocumentOptions> in) {
  proto_record_reader<::orgproto::DocumentOptions, org::sem::DocumentOptions>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::DocumentFragment, org::sem::DocumentFragment>::write(::orgproto::DocumentFragment* out, org::sem::DocumentFragment const& in) {
  hstd::serde::proto_serde<::orgproto::DocumentFragment, org::sem::Org>::write(out, in);
  out->set_baseline(in.baseLine);
  out->set_basecol(in.baseCol);
}

void hstd::serde::proto_serde<::orgproto::DocumentFragment, org::sem::DocumentFragment>::read_fields(::orgproto::DocumentFragment const& out, proto_write_accessor<org::sem::DocumentFragment> in) {
  hstd::serde::proto_serde<::orgproto::DocumentFragment, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::int32_t, int, true, false>::read(out.baseline(), in.for_field(&org::sem::DocumentFragment::baseLine), true);
  proto_field_reader<::int32_t, int, true, false>::read(out.basecol(), in.for_field(&org::sem::DocumentFragment::baseCol), true);
}

void hstd::serde::proto_serde<::orgproto::DocumentFragment, org::sem::DocumentFragment>::read(::orgproto::DocumentFragment const& out, proto_write_accessor<org::sem::DocumentFragment> in) {
  proto_record_reader<::orgproto::DocumentFragment, org::sem::DocumentFragment>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CriticMarkup, org::sem::CriticMarkup>::write(::orgproto::CriticMarkup* out, org::sem::CriticMarkup const& in) {
  hstd::serde::proto_serde<::orgproto::CriticMarkup, org::sem::Org>::write(out, in);
  out->set_kind(static_cast<::orgproto::CriticMarkup::Kind>(in.kind));
}

void hstd::serde::proto_serde<::orgproto::CriticMarkup, org::sem::CriticMarkup>::read_fields(::orgproto::CriticMarkup const& out, proto_write_accessor<org::sem::CriticMarkup> in) {
  hstd::serde::proto_serde<::orgproto::CriticMarkup, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::CriticMarkup::Kind, org::sem::CriticMarkup::Kind, true, false>::read(out.kind(), in.for_field(&org::sem::CriticMarkup::kind), true);
}

void hstd::serde::proto_serde<::orgproto::CriticMarkup, org::sem::CriticMarkup>::read(::orgproto::CriticMarkup const& out, proto_write_accessor<org::sem::CriticMarkup> in) {
  proto_record_reader<::orgproto::CriticMarkup, org::sem::CriticMarkup>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Document, org::sem::Document>::write(::orgproto::Document* out, org::sem::Document const& in) {
  hstd::serde::proto_serde<::orgproto::Document, org::sem::Org>::write(out, in);
  if (in.title) {
    proto_serde<::orgproto::SemId<org::sem::Paragraph>, org::sem::SemId<org::sem::Paragraph>>::write(out->mutable_title(), *in.title);
  }
  if (in.author) {
    proto_serde<::orgproto::SemId<org::sem::Paragraph>, org::sem::SemId<org::sem::Paragraph>>::write(out->mutable_author(), *in.author);
  }
  if (in.creator) {
    proto_serde<::orgproto::SemId<org::sem::Paragraph>, org::sem::SemId<org::sem::Paragraph>>::write(out->mutable_creator(), *in.creator);
  }
  proto_serde<::orgproto::hstd::Vec<org::sem::SemId<org::sem::HashTag>>, hstd::Vec<org::sem::SemId<org::sem::HashTag>>>::write(out->mutable_filetags(), in.filetags);
  if (in.email) {
    proto_serde<::orgproto::SemId<org::sem::RawText>, org::sem::SemId<org::sem::RawText>>::write(out->mutable_email(), *in.email);
  }
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_language(), in.language);
  if (!in.options.isNil()) {
    proto_serde<::orgproto::SemId<org::sem::DocumentOptions>, org::sem::SemId<org::sem::DocumentOptions>>::write(out->mutable_options(), in.options);
  }
  if (in.exportFileName) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_exportfilename(), *in.exportFileName);
  }
}

void hstd::serde::proto_serde<::orgproto::Document, org::sem::Document>::read_fields(::orgproto::Document const& out, proto_write_accessor<org::sem::Document> in) {
  hstd::serde::proto_serde<::orgproto::Document, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<::orgproto::hstd::Opt<org::sem::SemId<org::sem::Paragraph>>, hstd::Opt<org::sem::SemId<org::sem::Paragraph>>, false, false>::read(out.title(), in.for_field(&org::sem::Document::title), out.has_title());
  proto_field_reader<::orgproto::hstd::Opt<org::sem::SemId<org::sem::Paragraph>>, hstd::Opt<org::sem::SemId<org::sem::Paragraph>>, false, false>::read(out.author(), in.for_field(&org::sem::Document::author), out.has_author());
  proto_field_reader<::orgproto::hstd::Opt<org::sem::SemId<org::sem::Paragraph>>, hstd::Opt<org::sem::SemId<org::sem::Paragraph>>, false, false>::read(out.creator(), in.for_field(&org::sem::Document::creator), out.has_creator());
  proto_field_reader<::orgproto::hstd::Vec<org::sem::SemId<org::sem::HashTag>>, hstd::Vec<org::sem::SemId<org::sem::HashTag>>, false, false>::read(out.filetags(), in.for_field(&org::sem::Document::filetags), true);
  proto_field_reader<::orgproto::hstd::Opt<org::sem::SemId<org::sem::RawText>>, hstd::Opt<org::sem::SemId<org::sem::RawText>>, false, false>::read(out.email(), in.for_field(&org::sem::Document::email), out.has_email());
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.language(), in.for_field(&org::sem::Document::language), true);
  proto_field_reader<::orgproto::SemId<org::sem::DocumentOptions>, org::sem::SemId<org::sem::DocumentOptions>, false, false>::read(out.options(), in.for_field(&org::sem::Document::options), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.exportfilename(), in.for_field(&org::sem::Document::exportFileName), out.has_exportfilename());
}

void hstd::serde::proto_serde<::orgproto::Document, org::sem::Document>::read(::orgproto::Document const& out, proto_write_accessor<org::sem::Document> in) {
  proto_record_reader<::orgproto::Document, org::sem::Document>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::FileTarget, org::sem::FileTarget>::write(::orgproto::FileTarget* out, org::sem::FileTarget const& in) {
  hstd::serde::proto_serde<::orgproto::FileTarget, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_path(), in.path);
  if (in.line) {
    out->set_line(*in.line);
  }
  if (in.searchTarget) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_searchtarget(), *in.searchTarget);
  }
  out->set_restricttoheadlines(in.restrictToHeadlines);
  if (in.targetId) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_targetid(), *in.targetId);
  }
  if (in.regexp) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_regexp(), *in.regexp);
  }
}

void hstd::serde::proto_serde<::orgproto::FileTarget, org::sem::FileTarget>::read_fields(::orgproto::FileTarget const& out, proto_write_accessor<org::sem::FileTarget> in) {
  hstd::serde::proto_serde<::orgproto::FileTarget, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.path(), in.for_field(&org::sem::FileTarget::path), true);
  proto_field_reader<::int32_t, hstd::Opt<int>, false, false>::read(out.line(), in.for_field(&org::sem::FileTarget::line), out.has_line());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.searchtarget(), in.for_field(&org::sem::FileTarget::searchTarget), out.has_searchtarget());
  proto_field_reader<bool, bool, true, false>::read(out.restricttoheadlines(), in.for_field(&org::sem::FileTarget::restrictToHeadlines), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.targetid(), in.for_field(&org::sem::FileTarget::targetId), out.has_targetid());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.regexp(), in.for_field(&org::sem::FileTarget::regexp), out.has_regexp());
}

void hstd::serde::proto_serde<::orgproto::FileTarget, org::sem::FileTarget>::read(::orgproto::FileTarget const& out, proto_write_accessor<org::sem::FileTarget> in) {
  proto_record_reader<::orgproto::FileTarget, org::sem::FileTarget>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::TextSeparator, org::sem::TextSeparator>::write(::orgproto::TextSeparator* out, org::sem::TextSeparator const& in) {
  hstd::serde::proto_serde<::orgproto::TextSeparator, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::TextSeparator, org::sem::TextSeparator>::read_fields(::orgproto::TextSeparator const& out, proto_write_accessor<org::sem::TextSeparator> in) {
  hstd::serde::proto_serde<::orgproto::TextSeparator, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::TextSeparator, org::sem::TextSeparator>::read(::orgproto::TextSeparator const& out, proto_write_accessor<org::sem::TextSeparator> in) {
  proto_record_reader<::orgproto::TextSeparator, org::sem::TextSeparator>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::DocumentGroup, org::sem::DocumentGroup>::write(::orgproto::DocumentGroup* out, org::sem::DocumentGroup const& in) {
  hstd::serde::proto_serde<::orgproto::DocumentGroup, org::sem::Org>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::DocumentGroup, org::sem::DocumentGroup>::read_fields(::orgproto::DocumentGroup const& out, proto_write_accessor<org::sem::DocumentGroup> in) {
  hstd::serde::proto_serde<::orgproto::DocumentGroup, org::sem::Org>::read(out, in.as<org::sem::Org>());
}

void hstd::serde::proto_serde<::orgproto::DocumentGroup, org::sem::DocumentGroup>::read(::orgproto::DocumentGroup const& out, proto_write_accessor<org::sem::DocumentGroup> in) {
  proto_record_reader<::orgproto::DocumentGroup, org::sem::DocumentGroup>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::File::Document, org::sem::File::Document>::write(::orgproto::File::Document* out, org::sem::File::Document const& in) {

}

void hstd::serde::proto_serde<::orgproto::File::Document, org::sem::File::Document>::read_fields(::orgproto::File::Document const& out, proto_write_accessor<org::sem::File::Document> in) {

}

void hstd::serde::proto_serde<::orgproto::File::Document, org::sem::File::Document>::read(::orgproto::File::Document const& out, proto_write_accessor<org::sem::File::Document> in) {
  proto_record_reader<::orgproto::File::Document, org::sem::File::Document>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::File::Attachment, org::sem::File::Attachment>::write(::orgproto::File::Attachment* out, org::sem::File::Attachment const& in) {

}

void hstd::serde::proto_serde<::orgproto::File::Attachment, org::sem::File::Attachment>::read_fields(::orgproto::File::Attachment const& out, proto_write_accessor<org::sem::File::Attachment> in) {

}

void hstd::serde::proto_serde<::orgproto::File::Attachment, org::sem::File::Attachment>::read(::orgproto::File::Attachment const& out, proto_write_accessor<org::sem::File::Attachment> in) {
  proto_record_reader<::orgproto::File::Attachment, org::sem::File::Attachment>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::File::Source, org::sem::File::Source>::write(::orgproto::File::Source* out, org::sem::File::Source const& in) {

}

void hstd::serde::proto_serde<::orgproto::File::Source, org::sem::File::Source>::read_fields(::orgproto::File::Source const& out, proto_write_accessor<org::sem::File::Source> in) {

}

void hstd::serde::proto_serde<::orgproto::File::Source, org::sem::File::Source>::read(::orgproto::File::Source const& out, proto_write_accessor<org::sem::File::Source> in) {
  proto_record_reader<::orgproto::File::Source, org::sem::File::Source>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::File, org::sem::File>::write(::orgproto::File* out, org::sem::File const& in) {
  hstd::serde::proto_serde<::orgproto::File, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_relpath(), in.relPath);
  proto_serde<std::string, hstd::Str>::write(out->mutable_abspath(), in.absPath);
  switch (in.data.index()) {
    case 0:
      proto_serde<::orgproto::File::Document, org::sem::File::Document>::write(out->mutable_data()->mutable_document(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<::orgproto::File::Attachment, org::sem::File::Attachment>::write(out->mutable_data()->mutable_attachment(), std::get<1>(in.data));
      break;
    case 2:
      proto_serde<::orgproto::File::Source, org::sem::File::Source>::write(out->mutable_data()->mutable_source(), std::get<2>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<::orgproto::File, org::sem::File>::read_fields(::orgproto::File const& out, proto_write_accessor<org::sem::File> in) {
  hstd::serde::proto_serde<::orgproto::File, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.relpath(), in.for_field(&org::sem::File::relPath), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.abspath(), in.for_field(&org::sem::File::absPath), true);
  switch (out.data().kind_case()) {
    case ::orgproto::File::Data::kDocument:
      proto_field_reader<::orgproto::File::Document, org::sem::File::Document, false, true>::read(out.data().document(), in.for_field(&org::sem::File::data).template for_alternative<0>(), true);
      break;
    case ::orgproto::File::Data::kAttachment:
      proto_field_reader<::orgproto::File::Attachment, org::sem::File::Attachment, false, true>::read(out.data().attachment(), in.for_field(&org::sem::File::data).template for_alternative<1>(), true);
      break;
    case ::orgproto::File::Data::kSource:
      proto_field_reader<::orgproto::File::Source, org::sem::File::Source, false, true>::read(out.data().source(), in.for_field(&org::sem::File::data).template for_alternative<2>(), true);
      break;
    case ::orgproto::File::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<::orgproto::File, org::sem::File>::read(::orgproto::File const& out, proto_write_accessor<org::sem::File> in) {
  proto_record_reader<::orgproto::File, org::sem::File>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Directory, org::sem::Directory>::write(::orgproto::Directory* out, org::sem::Directory const& in) {
  hstd::serde::proto_serde<::orgproto::Directory, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_relpath(), in.relPath);
  proto_serde<std::string, hstd::Str>::write(out->mutable_abspath(), in.absPath);
}

void hstd::serde::proto_serde<::orgproto::Directory, org::sem::Directory>::read_fields(::orgproto::Directory const& out, proto_write_accessor<org::sem::Directory> in) {
  hstd::serde::proto_serde<::orgproto::Directory, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.relpath(), in.for_field(&org::sem::Directory::relPath), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.abspath(), in.for_field(&org::sem::Directory::absPath), true);
}

void hstd::serde::proto_serde<::orgproto::Directory, org::sem::Directory>::read(::orgproto::Directory const& out, proto_write_accessor<org::sem::Directory> in) {
  proto_record_reader<::orgproto::Directory, org::sem::Directory>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::Symlink, org::sem::Symlink>::write(::orgproto::Symlink* out, org::sem::Symlink const& in) {
  hstd::serde::proto_serde<::orgproto::Symlink, org::sem::Org>::write(out, in);
  out->set_isdirectory(in.isDirectory);
  proto_serde<std::string, hstd::Str>::write(out->mutable_abspath(), in.absPath);
}

void hstd::serde::proto_serde<::orgproto::Symlink, org::sem::Symlink>::read_fields(::orgproto::Symlink const& out, proto_write_accessor<org::sem::Symlink> in) {
  hstd::serde::proto_serde<::orgproto::Symlink, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<bool, bool, true, false>::read(out.isdirectory(), in.for_field(&org::sem::Symlink::isDirectory), true);
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.abspath(), in.for_field(&org::sem::Symlink::absPath), true);
}

void hstd::serde::proto_serde<::orgproto::Symlink, org::sem::Symlink>::read(::orgproto::Symlink const& out, proto_write_accessor<org::sem::Symlink> in) {
  proto_record_reader<::orgproto::Symlink, org::sem::Symlink>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdInclude::IncludeBase, org::sem::CmdInclude::IncludeBase>::write(::orgproto::CmdInclude::IncludeBase* out, org::sem::CmdInclude::IncludeBase const& in) {

}

void hstd::serde::proto_serde<::orgproto::CmdInclude::IncludeBase, org::sem::CmdInclude::IncludeBase>::read_fields(::orgproto::CmdInclude::IncludeBase const& out, proto_write_accessor<org::sem::CmdInclude::IncludeBase> in) {

}

void hstd::serde::proto_serde<::orgproto::CmdInclude::IncludeBase, org::sem::CmdInclude::IncludeBase>::read(::orgproto::CmdInclude::IncludeBase const& out, proto_write_accessor<org::sem::CmdInclude::IncludeBase> in) {
  proto_record_reader<::orgproto::CmdInclude::IncludeBase, org::sem::CmdInclude::IncludeBase>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdInclude::Example, org::sem::CmdInclude::Example>::write(::orgproto::CmdInclude::Example* out, org::sem::CmdInclude::Example const& in) {
  hstd::serde::proto_serde<::orgproto::CmdInclude::Example, org::sem::CmdInclude::IncludeBase>::write(out, in);
}

void hstd::serde::proto_serde<::orgproto::CmdInclude::Example, org::sem::CmdInclude::Example>::read_fields(::orgproto::CmdInclude::Example const& out, proto_write_accessor<org::sem::CmdInclude::Example> in) {
  hstd::serde::proto_serde<::orgproto::CmdInclude::Example, org::sem::CmdInclude::IncludeBase>::read(out, in.as<org::sem::CmdInclude::IncludeBase>());
}

void hstd::serde::proto_serde<::orgproto::CmdInclude::Example, org::sem::CmdInclude::Example>::read(::orgproto::CmdInclude::Example const& out, proto_write_accessor<org::sem::CmdInclude::Example> in) {
  proto_record_reader<::orgproto::CmdInclude::Example, org::sem::CmdInclude::Example>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdInclude::Export, org::sem::CmdInclude::Export>::write(::orgproto::CmdInclude::Export* out, org::sem::CmdInclude::Export const& in) {
  hstd::serde::proto_serde<::orgproto::CmdInclude::Export, org::sem::CmdInclude::IncludeBase>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_language(), in.language);
}

void hstd::serde::proto_serde<::orgproto::CmdInclude::Export, org::sem::CmdInclude::Export>::read_fields(::orgproto::CmdInclude::Export const& out, proto_write_accessor<org::sem::CmdInclude::Export> in) {
  hstd::serde::proto_serde<::orgproto::CmdInclude::Export, org::sem::CmdInclude::IncludeBase>::read(out, in.as<org::sem::CmdInclude::IncludeBase>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.language(), in.for_field(&org::sem::CmdInclude::Export::language), true);
}

void hstd::serde::proto_serde<::orgproto::CmdInclude::Export, org::sem::CmdInclude::Export>::read(::orgproto::CmdInclude::Export const& out, proto_write_accessor<org::sem::CmdInclude::Export> in) {
  proto_record_reader<::orgproto::CmdInclude::Export, org::sem::CmdInclude::Export>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdInclude::Custom, org::sem::CmdInclude::Custom>::write(::orgproto::CmdInclude::Custom* out, org::sem::CmdInclude::Custom const& in) {
  hstd::serde::proto_serde<::orgproto::CmdInclude::Custom, org::sem::CmdInclude::IncludeBase>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_blockname(), in.blockName);
}

void hstd::serde::proto_serde<::orgproto::CmdInclude::Custom, org::sem::CmdInclude::Custom>::read_fields(::orgproto::CmdInclude::Custom const& out, proto_write_accessor<org::sem::CmdInclude::Custom> in) {
  hstd::serde::proto_serde<::orgproto::CmdInclude::Custom, org::sem::CmdInclude::IncludeBase>::read(out, in.as<org::sem::CmdInclude::IncludeBase>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.blockname(), in.for_field(&org::sem::CmdInclude::Custom::blockName), true);
}

void hstd::serde::proto_serde<::orgproto::CmdInclude::Custom, org::sem::CmdInclude::Custom>::read(::orgproto::CmdInclude::Custom const& out, proto_write_accessor<org::sem::CmdInclude::Custom> in) {
  proto_record_reader<::orgproto::CmdInclude::Custom, org::sem::CmdInclude::Custom>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdInclude::Src, org::sem::CmdInclude::Src>::write(::orgproto::CmdInclude::Src* out, org::sem::CmdInclude::Src const& in) {
  hstd::serde::proto_serde<::orgproto::CmdInclude::Src, org::sem::CmdInclude::IncludeBase>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_language(), in.language);
}

void hstd::serde::proto_serde<::orgproto::CmdInclude::Src, org::sem::CmdInclude::Src>::read_fields(::orgproto::CmdInclude::Src const& out, proto_write_accessor<org::sem::CmdInclude::Src> in) {
  hstd::serde::proto_serde<::orgproto::CmdInclude::Src, org::sem::CmdInclude::IncludeBase>::read(out, in.as<org::sem::CmdInclude::IncludeBase>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.language(), in.for_field(&org::sem::CmdInclude::Src::language), true);
}

void hstd::serde::proto_serde<::orgproto::CmdInclude::Src, org::sem::CmdInclude::Src>::read(::orgproto::CmdInclude::Src const& out, proto_write_accessor<org::sem::CmdInclude::Src> in) {
  proto_record_reader<::orgproto::CmdInclude::Src, org::sem::CmdInclude::Src>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdInclude::OrgDocument, org::sem::CmdInclude::OrgDocument>::write(::orgproto::CmdInclude::OrgDocument* out, org::sem::CmdInclude::OrgDocument const& in) {
  hstd::serde::proto_serde<::orgproto::CmdInclude::OrgDocument, org::sem::CmdInclude::IncludeBase>::write(out, in);
  if (in.onlyContent) {
    out->set_onlycontent(*in.onlyContent);
  }
  if (in.subtreePath) {
    proto_serde<::orgproto::SubtreePath, org::sem::SubtreePath>::write(out->mutable_subtreepath(), *in.subtreePath);
  }
  if (in.minLevel) {
    out->set_minlevel(*in.minLevel);
  }
  if (in.customIdTarget) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_customidtarget(), *in.customIdTarget);
  }
}

void hstd::serde::proto_serde<::orgproto::CmdInclude::OrgDocument, org::sem::CmdInclude::OrgDocument>::read_fields(::orgproto::CmdInclude::OrgDocument const& out, proto_write_accessor<org::sem::CmdInclude::OrgDocument> in) {
  hstd::serde::proto_serde<::orgproto::CmdInclude::OrgDocument, org::sem::CmdInclude::IncludeBase>::read(out, in.as<org::sem::CmdInclude::IncludeBase>());
  proto_field_reader<bool, hstd::Opt<bool>, false, false>::read(out.onlycontent(), in.for_field(&org::sem::CmdInclude::OrgDocument::onlyContent), out.has_onlycontent());
  proto_field_reader<::orgproto::hstd::Opt<org::sem::SubtreePath>, hstd::Opt<org::sem::SubtreePath>, false, false>::read(out.subtreepath(), in.for_field(&org::sem::CmdInclude::OrgDocument::subtreePath), out.has_subtreepath());
  proto_field_reader<::int32_t, hstd::Opt<int>, false, false>::read(out.minlevel(), in.for_field(&org::sem::CmdInclude::OrgDocument::minLevel), out.has_minlevel());
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.customidtarget(), in.for_field(&org::sem::CmdInclude::OrgDocument::customIdTarget), out.has_customidtarget());
}

void hstd::serde::proto_serde<::orgproto::CmdInclude::OrgDocument, org::sem::CmdInclude::OrgDocument>::read(::orgproto::CmdInclude::OrgDocument const& out, proto_write_accessor<org::sem::CmdInclude::OrgDocument> in) {
  proto_record_reader<::orgproto::CmdInclude::OrgDocument, org::sem::CmdInclude::OrgDocument>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::CmdInclude, org::sem::CmdInclude>::write(::orgproto::CmdInclude* out, org::sem::CmdInclude const& in) {
  hstd::serde::proto_serde<::orgproto::CmdInclude, org::sem::Org>::write(out, in);
  proto_serde<std::string, hstd::Str>::write(out->mutable_path(), in.path);
  if (in.firstLine) {
    out->set_firstline(*in.firstLine);
  }
  if (in.lastLine) {
    out->set_lastline(*in.lastLine);
  }
  switch (in.data.index()) {
    case 0:
      proto_serde<::orgproto::CmdInclude::Example, org::sem::CmdInclude::Example>::write(out->mutable_data()->mutable_example(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<::orgproto::CmdInclude::Export, org::sem::CmdInclude::Export>::write(out->mutable_data()->mutable_export_(), std::get<1>(in.data));
      break;
    case 2:
      proto_serde<::orgproto::CmdInclude::Custom, org::sem::CmdInclude::Custom>::write(out->mutable_data()->mutable_custom(), std::get<2>(in.data));
      break;
    case 3:
      proto_serde<::orgproto::CmdInclude::Src, org::sem::CmdInclude::Src>::write(out->mutable_data()->mutable_src(), std::get<3>(in.data));
      break;
    case 4:
      proto_serde<::orgproto::CmdInclude::OrgDocument, org::sem::CmdInclude::OrgDocument>::write(out->mutable_data()->mutable_orgdocument(), std::get<4>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<::orgproto::CmdInclude, org::sem::CmdInclude>::read_fields(::orgproto::CmdInclude const& out, proto_write_accessor<org::sem::CmdInclude> in) {
  hstd::serde::proto_serde<::orgproto::CmdInclude, org::sem::Org>::read(out, in.as<org::sem::Org>());
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.path(), in.for_field(&org::sem::CmdInclude::path), true);
  proto_field_reader<::int32_t, hstd::Opt<int>, false, false>::read(out.firstline(), in.for_field(&org::sem::CmdInclude::firstLine), out.has_firstline());
  proto_field_reader<::int32_t, hstd::Opt<int>, false, false>::read(out.lastline(), in.for_field(&org::sem::CmdInclude::lastLine), out.has_lastline());
  switch (out.data().kind_case()) {
    case ::orgproto::CmdInclude::Data::kExample:
      proto_field_reader<::orgproto::CmdInclude::Example, org::sem::CmdInclude::Example, false, true>::read(out.data().example(), in.for_field(&org::sem::CmdInclude::data).template for_alternative<0>(), true);
      break;
    case ::orgproto::CmdInclude::Data::kExport:
      proto_field_reader<::orgproto::CmdInclude::Export, org::sem::CmdInclude::Export, false, true>::read(out.data().export_(), in.for_field(&org::sem::CmdInclude::data).template for_alternative<1>(), true);
      break;
    case ::orgproto::CmdInclude::Data::kCustom:
      proto_field_reader<::orgproto::CmdInclude::Custom, org::sem::CmdInclude::Custom, false, true>::read(out.data().custom(), in.for_field(&org::sem::CmdInclude::data).template for_alternative<2>(), true);
      break;
    case ::orgproto::CmdInclude::Data::kSrc:
      proto_field_reader<::orgproto::CmdInclude::Src, org::sem::CmdInclude::Src, false, true>::read(out.data().src(), in.for_field(&org::sem::CmdInclude::data).template for_alternative<3>(), true);
      break;
    case ::orgproto::CmdInclude::Data::kOrgdocument:
      proto_field_reader<::orgproto::CmdInclude::OrgDocument, org::sem::CmdInclude::OrgDocument, false, true>::read(out.data().orgdocument(), in.for_field(&org::sem::CmdInclude::data).template for_alternative<4>(), true);
      break;
    case ::orgproto::CmdInclude::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<::orgproto::CmdInclude, org::sem::CmdInclude>::read(::orgproto::CmdInclude const& out, proto_write_accessor<org::sem::CmdInclude> in) {
  proto_record_reader<::orgproto::CmdInclude, org::sem::CmdInclude>::read(out, in, &read_fields);
}

#endif
/* clang-format on */