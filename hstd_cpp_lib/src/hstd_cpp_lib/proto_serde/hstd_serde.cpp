#include "hstd_serde.hpp"

#if HSTD_CPP_BUILD_WITH_PROTOBUF

#    include <google/protobuf/struct.pb.h>
#    include <google/protobuf/util/json_util.h>
#    include <google/protobuf/wrappers.pb.h>
#    include <hstd_cpp_lib/stdlib/serde/JsonUse.hpp>

namespace hstd::serde {

void json_to_struct(json const& in, ::google::protobuf::Struct* out) {
    if (!in.is_object()) {
        throw hstd::runtime_error::init(
            hstd::fmt(
                "Input must be a JSON object for protobuf Struct but got {}",
                in.type_name()));
    }

    out->clear_fields();
    for (auto const& [k, v] : in.items()) {
        json_to_value(v, &(*out->mutable_fields())[k]);
    }
}

void json_to_value(json const& in, ::google::protobuf::Value* out) {
    if (in.is_null()) {
        out->set_null_value(::google::protobuf::NullValue::NULL_VALUE);
    } else if (in.is_boolean()) {
        out->set_bool_value(in.get<bool>());
    } else if (in.is_number_integer()) {
        out->set_number_value(static_cast<double>(in.get<long long>()));
    } else if (in.is_number_unsigned()) {
        out->set_number_value(static_cast<double>(in.get<unsigned long long>()));
    } else if (in.is_number_float()) {
        out->set_number_value(in.get<double>());
    } else if (in.is_string()) {
        out->set_string_value(in.get<std::string>());
    } else if (in.is_array()) {
        auto* list = out->mutable_list_value();
        list->clear_values();
        for (auto const& it : in) { json_to_value(it, list->add_values()); }
    } else if (in.is_object()) {
        json_to_struct(in, out->mutable_struct_value());
    } else {
        throw std::runtime_error("Unsupported JSON type");
    }
}

json struct_to_json(::google::protobuf::Struct const& in) {
    json out = json::object();
    for (auto const& [k, v] : in.fields()) { out[k] = value_to_json(v); }
    return out;
}

json value_to_json(::google::protobuf::Value const& in) {
    switch (in.kind_case()) {
        case ::google::protobuf::Value::kNullValue: return nullptr;
        case ::google::protobuf::Value::kNumberValue: return in.number_value();
        case ::google::protobuf::Value::kStringValue: return in.string_value();
        case ::google::protobuf::Value::kBoolValue: return in.bool_value();
        case ::google::protobuf::Value::kStructValue:
            return struct_to_json(in.struct_value());
        case ::google::protobuf::Value::kListValue: {
            json out = json::array();
            for (auto const& it : in.list_value().values()) {
                out.push_back(value_to_json(it));
            }
            return out;
        }
        case ::google::protobuf::Value::KIND_NOT_SET: return nullptr;
    }

    throw std::runtime_error("Invalid protobuf Value kind");
}

void proto_serde<google::protobuf::Struct, json>::write(
    google::protobuf::Struct* out,
    json const&               in) {
    json_to_struct(in, out);
}

void proto_serde<google::protobuf::Struct, json>::read(
    google::protobuf::Struct const& out,
    proto_write_accessor<json>      in) {
    in.modify([&out](json& value) { value = struct_to_json(out); });
}


std::string getJString(google::protobuf::Message const& message) {
    std::string                          json;
    google::protobuf::json::PrintOptions j_opts;
    j_opts.add_whitespace = true;
    auto status = google::protobuf::util::MessageToJsonString(message, &json, j_opts);

    LOGIC_ASSERTION_CHECK(status.ok(), "");
    return json;
}

void proto_serde<google::protobuf::Value, json>::write(
    google::protobuf::Value* out,
    json const&              in) {
    json_to_value(in, out);
}

void proto_serde<google::protobuf::Value, json>::read(
    google::protobuf::Value const& out,
    proto_write_accessor<json>     in) {
    in.modify([&out](json& value) { value = value_to_json(out); });
}

} // namespace hstd::serde

#endif
