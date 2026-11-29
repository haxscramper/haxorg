#pragma once


#ifndef HSTD_CPP_BUILD_WITH_PROTOBUF
#    error HSTD_CPP_BUILD_WITH_PROTOBUF must be explicitly defined as 0 or 1 for the hstd::hstd_cpp_lib serde header.
#endif

#if HSTD_CPP_BUILD_WITH_PROTOBUF
#    include <boost/ref.hpp>
#    include <boost/variant/recursive_wrapper_fwd.hpp>
#    include <fstream>
#    include <google/protobuf/any.pb.h>
#    include <google/protobuf/map.h>
#    include <google/protobuf/text_format.h>
#    include <google/protobuf/util/json_util.h>
#    include <hstd_cpp_lib/stdlib/Filesystem.hpp>
#    include <hstd_cpp_lib/stdlib/Str.hpp>
#    include <hstd_cpp_lib/stdlib/containers/IntSet.hpp>
#    include <hstd_cpp_lib/stdlib/containers/Map.hpp>
#    include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#    include <hstd_cpp_lib/stdlib/containers/Variant.hpp>
#    include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#    include <hstd_cpp_lib/stdlib/serde/Json.hpp>
#    include <hstd_cpp_lib/system/basic_templates.hpp>


namespace google::protobuf {
class Struct;
class Value;
class Message;
} // namespace google::protobuf


namespace hstd::serde {

struct write_error : public hstd::CRTP_hexception<write_error> {};
struct read_error : public hstd::CRTP_hexception<read_error> {};

template <typename Message>
google::protobuf::Any packMessage(Message const& message) {
    google::protobuf::Any result{};
    if (result.PackFrom(message)) {
        return result;
    } else {
        throw hstd::serde::write_error::init("Failed to pack protobuf message");
    }
}

template <typename Message>
Message unpackMessage(
    google::protobuf::Any const& payload,
    std::string const&           owner = "value") {
    Message result{};

    if (!payload.UnpackTo(&result)) {
        throw hstd::serde::read_error::init(
            hstd::fmt(
                "Payload on '{}' declares type '{}' but cannot be unpacked as '{}'",
                owner,
                payload.type_url(),
                Message::descriptor()->full_name()));
    }

    return result;
}


template <typename Proto, typename T>
struct proto_serde {
    HSTD_BASE_TEMPLATE_CLASS_ERR();
};

void json_to_value(json const& in, ::google::protobuf::Value* out);
void json_to_struct(json const& in, ::google::protobuf::Struct* out);

json value_to_json(::google::protobuf::Value const& in);
json struct_to_json(::google::protobuf::Struct const& in);


template <typename T>
struct is_std_optional : std::false_type {};

template <typename T>
struct is_std_optional<std::optional<T>> : std::true_type {};

template <typename T>
struct proto_write_accessor;

template <typename FieldType, typename Var, int Field>
struct proto_variant_init {
    static void init(Var& variant) { variant = hstd::variant_from_index<Var>(Field); }
};

template <typename T, typename Derived>
struct proto_write_accessor_base {
    // Executes synchronously; references obtained inside the callback cannot escape it.
    std::function<void(std::function<void(T&)> const&)> impl;

    void modify(std::function<void(T&)> const& operation) const { impl(operation); }

    void set(T value) const {
        modify([&value](T& target) { target = std::move(value); });
    }

    void ensure() const {
        modify([](T&) {});
    }

    static Derived for_ref(T& item) {
        return Derived{{
            .impl =
                [&item](std::function<void(T&)> const& operation) { operation(item); },
        }};
    }

    template <typename Base>
    proto_write_accessor<Base> as() const {
        return proto_write_accessor<Base>{{
            .impl =
                [impl = this->impl](std::function<void(Base&)> const& operation) {
                    impl([&operation](T& value) { operation(value); });
                },
        }};
    }

    template <typename Owner, typename F>
    proto_write_accessor<F> for_field(F Owner::* field) const {
        return proto_write_accessor<F>{{
            .impl =
                [impl = this->impl, field](std::function<void(F&)> const& operation) {
                    impl([field, &operation](T& value) { operation(value.*field); });
                },
        }};
    }

    // A property is materialized once, mutated, and passed back to its setter.
    template <
        typename Getter,
        typename Setter,
        typename F = std::remove_cvref_t<std::invoke_result_t<Getter const&, T&>>>
    proto_write_accessor<F> for_property(Getter getter, Setter setter) const {
        return proto_write_accessor<F>{{
            .impl =
                [impl = this->impl, getter, setter](
                    std::function<void(F&)> const& operation) {
                    impl([&](T& value) {
                        F property{std::invoke(getter, value)};
                        operation(property);
                        std::invoke(setter, value, std::move(property));
                    });
                },
        }};
    }

    template <int N, typename Value = std::variant_alternative_t<N, T>>
    proto_write_accessor<Value> for_alternative() const {
        return proto_write_accessor<Value>{{
            .impl =
                [impl = this->impl](std::function<void(Value&)> const& operation) {
                    impl([&operation](T& variant) {
                        if constexpr (
                            std::is_same_v<
                                std::remove_cvref_t<T>,
                                std::remove_cvref_t<Value>>) {

                            if (variant.index() != N) {
                                proto_variant_init<Value, T, N>::init(variant);
                            }

                            operation(std::get<N>(variant));
                        }
                    });
                },
        }};
    }

    template <
        int N,
        typename Owner,
        typename F,
        typename Value = std::variant_alternative_t<N, F>>
    proto_write_accessor<Value> for_field_variant(F Owner::* field) const {
        return for_field(field).template for_alternative<N>();
    }
};

template <typename T>
struct proto_write_accessor : proto_write_accessor_base<T, proto_write_accessor<T>> {};

template <typename T>
struct proto_write_accessor<hstd::Opt<T>>
    : proto_write_accessor_base<hstd::Opt<T>, proto_write_accessor<hstd::Opt<T>>> {

    proto_write_accessor<T> for_value() const {
        return proto_write_accessor<T>{{
            .impl =
                [impl = this->impl](std::function<void(T&)> const& operation) {
                    impl([&operation](hstd::Opt<T>& value) { operation(value.value()); });
                },
        }};
    }
};

template <typename Proto, typename T>
struct proto_record_reader {
    static void read(
        Proto const&            out,
        proto_write_accessor<T> in,
        void (*read_fields)(Proto const&, proto_write_accessor<T>)) {
        in.modify(
            [&](T& value) { read_fields(out, proto_write_accessor<T>::for_ref(value)); });
    }
};

template <typename Proto, typename T, bool Direct, bool InitializeWhenAbsent = false>
struct proto_field_reader {
    template <typename Source>
    static void read(Source const& out, proto_write_accessor<T> in, bool present = true) {
        if (!present) {
            if constexpr (InitializeWhenAbsent) { in.ensure(); }
            return;
        }

        in.modify([&](T& value) {
            if constexpr (Direct) {
                value = static_cast<T>(out);
            } else {
                proto_serde<Proto, T>::read(out, proto_write_accessor<T>::for_ref(value));
            }
        });
    }
};


template <typename T>
struct proto_init {
    static void init_default(T& value) {}
};

template <typename T>
struct proto_init<hstd::Opt<T>> {
    static void init_default(hstd::Opt<T>& value) {
        value = hstd::SerdeDefaultProvider<T>::get();
    }
};


template <class T>
concept IsDefaultConstructible = std::is_default_constructible_v<T>;

template <class T>
concept NonDefaultConstructible = !IsDefaultConstructible<T>;

template <typename ProtoKey, typename ProtoVal, typename K, typename V>
struct proto_serde<google::protobuf::Map<ProtoKey, ProtoVal>, hstd::UnorderedMap<K, V>> {

    static void write(
        google::protobuf::Map<ProtoKey, ProtoVal>* out,
        hstd::UnorderedMap<K, V> const&            in) {
        for (auto const& [k, v] : in) {
            proto_serde<ProtoVal, V>::write(&out->operator[](k), v);
        }
    }

    template <IsDefaultConstructible U = V>
    static void read(
        google::protobuf::Map<ProtoKey, ProtoVal> const& out,
        proto_write_accessor<hstd::UnorderedMap<K, V>>   in) {
        in.modify([&out](hstd::UnorderedMap<K, V>& values) {
            for (auto const& [key, val] : out) {
                values.insert_or_assign(key, hstd::SerdeDefaultProvider<V>::get());

                proto_serde<ProtoVal, V>::read(
                    val, proto_write_accessor<V>::for_ref(values.at(key)));
            }
        });
    }
};

template <typename Proto, hstd::DescribedEnum T>
struct proto_serde<Proto, T> {
    static void write(Proto* out, T const& in) { *out = static_cast<Proto>(in); }

    static void read(Proto const& out, T* in) { *in = static_cast<T>(out); }

    static void read(Proto const& out, proto_write_accessor<T> in) {
        in.set(static_cast<T>(out));
    }
};

template <typename Proto, typename T>
struct proto_serde<hstd::Opt<Proto>, hstd::Opt<T>> {
    static void write(Proto* out, hstd::Opt<T> const& in) {
        proto_serde<Proto, T>::write(out, in.value());
    }

    static void read(Proto const& out, proto_write_accessor<hstd::Opt<T>> in) {
        in.modify([&out](hstd::Opt<T>& value) {
            proto_init<hstd::Opt<T>>::init_default(value);

            proto_serde<Proto, T>::read(
                out, proto_write_accessor<T>::for_ref(value.value()));
        });
    }
};

template <typename Proto, typename T>
struct proto_serde<Proto, hstd::Opt<T>> {
    static void write(Proto* out, hstd::Opt<T> const& in) {
        proto_serde<Proto, T>::write(out, in.value());
    }

    static void read(Proto const& out, proto_write_accessor<hstd::Opt<T>> in) {
        in.modify([&out](hstd::Opt<T>& value) {
            proto_init<hstd::Opt<T>>::init_default(value);

            proto_serde<Proto, T>::read(
                out, proto_write_accessor<T>::for_ref(value.value()));
        });
    }
};

template <typename Proto, typename T>
struct proto_serde<Proto, boost::recursive_wrapper<T>> {
    static void write(Proto* out, boost::recursive_wrapper<T> const& in) {
        proto_serde<Proto, T>::write(out, in.get());
    }

    static void read(
        Proto const&                                      out,
        proto_write_accessor<boost::recursive_wrapper<T>> in) {
        in.modify([&out](boost::recursive_wrapper<T>& value) {
            value = hstd::SerdeDefaultProvider<T>::get();
            proto_serde<Proto, T>::read(
                out, proto_write_accessor<T>::for_ref(value.get()));
        });
    }
};


template <>
struct proto_serde<google::protobuf::Struct, json> {
    static void write(google::protobuf::Struct* out, json const& in);

    static void read(google::protobuf::Struct const& out, proto_write_accessor<json> in);
};


template <typename Proto, typename T>
struct proto_serde<google::protobuf::RepeatedField<Proto>, hstd::IntSet<T>> {

    static void write(
        google::protobuf::RepeatedField<Proto>* out,
        hstd::IntSet<T> const&                  in) {
        for (auto const& it : in) { proto_serde<Proto, T>::write(out->Add(), it); }
    }

    static void read(
        google::protobuf::RepeatedField<Proto> const& out,
        proto_write_accessor<hstd::IntSet<T>>         in) {
        in.modify([&out](hstd::IntSet<T>& values) {
            for (auto const& it : out) {
                auto value = hstd::SerdeDefaultProvider<T>::get();
                proto_serde<Proto, T>::read(it, proto_write_accessor<T>::for_ref(value));
                values.incl(value);
            }
        });
    }
};

template <typename Proto, typename T>
struct proto_serde<google::protobuf::RepeatedPtrField<Proto>, hstd::Vec<T>> {

    static void write(
        google::protobuf::RepeatedPtrField<Proto>* out,
        hstd::Vec<T> const&                        in) {
        for (auto const& it : in) { proto_serde<Proto, T>::write(out->Add(), it); }
    }

    static void read(
        google::protobuf::RepeatedPtrField<Proto> const& out,
        proto_write_accessor<hstd::Vec<T>>               in) {
        in.modify([&out](hstd::Vec<T>& values) {
            for (auto const& it : out) {
                auto& value = values.emplace_back(hstd::SerdeDefaultProvider<T>::get());
                proto_serde<Proto, T>::read(it, proto_write_accessor<T>::for_ref(value));
            }
        });
    }
};

template <>
struct proto_serde<std::string, hstd::Str> {
    static void write(std::string* out, hstd::Str const& in) { *out = in; }

    static void read(std::string const& out, proto_write_accessor<hstd::Str> in) {
        in.modify([&out](hstd::Str& value) { value = out; });
    }
};

template <>
struct proto_serde<google::protobuf::Value, json> {
    static void write(google::protobuf::Value* out, json const& in);
    static void read(google::protobuf::Value const& out, proto_write_accessor<json> in);
};

template <>
struct proto_serde<google::protobuf::Any, json> {
    static void write(google::protobuf::Any* out, json const& in);
    static void read(google::protobuf::Any const& out, proto_write_accessor<json> in);
};


template <>
struct proto_serde<std::string, std::string> {
    static void read(std::string const& out, proto_write_accessor<std::string> in) {
        in.set(out);
    }
};


template <typename Proto, typename Base>
struct proto_serde_trivial {
    static void write(Proto* out, Base const& in) { *out = in; }
    static void read(Proto const& out, proto_write_accessor<Base> in) { in.set(out); }
};

template <>
struct proto_serde<float, float> : proto_serde_trivial<float, float> {};

template <>
struct proto_serde<double, double> : proto_serde_trivial<double, double> {};

template <>
struct proto_serde<hstd::u64, hstd::u64> : proto_serde_trivial<hstd::u64, hstd::u64> {};

template <>
struct proto_serde<hstd::i64, hstd::i64> : proto_serde_trivial<hstd::i64, hstd::i64> {};

template <>
struct proto_serde<hstd::u32, hstd::u32> : proto_serde_trivial<hstd::u32, hstd::u32> {};

template <>
struct proto_serde<int, int> : proto_serde_trivial<int, int> {};

template <>
struct proto_serde<bool, bool> : proto_serde_trivial<bool, bool> {};

#    define CASE_PROTO_ENUM_SENTINEL(__enum_type)                                        \
        case __enum_type##_INT_MIN_SENTINEL_DO_NOT_USE_:                                 \
            throw logic_unreachable_error::init(                                         \
                "Unreachable protobuf enum sentinel " #__enum_type);                     \
        case __enum_type##_INT_MAX_SENTINEL_DO_NOT_USE_:                                 \
            throw logic_unreachable_error::init(                                         \
                "Unreachable protobuf enum sentinel " #__enum_type);


template <typename Enum>
std::string enum_name(Enum value) {
    auto const* descriptor      = google::protobuf::GetEnumDescriptor<Enum>();
    auto const* valueDescriptor = descriptor->FindValueByNumber(static_cast<int>(value));

    if (valueDescriptor == nullptr) {
        throw std::invalid_argument("Unknown protobuf enum value");
    }

    return std::string(valueDescriptor->name());
}


std::string getJString(google::protobuf::Message const& message);


DECL_DESCRIBED_ENUM_STANDALONE(ProtobufFileFormat, Binary, Json, Textproto);

template <typename T>
T read_message_from_binary_file(std::string const& file_path) {
    T             result;
    std::ifstream stream{file_path, std::ios::binary};
    if (!stream) {
        throw hstd::runtime_error::init("Failed to open input file: " + file_path);
    }
    if (!result.ParseFromIstream(&stream)) {
        throw hstd::runtime_error::init("Failed to parse protobuf input: " + file_path);
    }

    return result;
}

template <typename T>
T read_message_from_json_file(std::string const& file_path) {
    T    result;
    auto status = google::protobuf::util::JsonStringToMessage(
        hstd::strip_json_comments(hstd::readFile(file_path)), &result);

    if (!status.ok()) {
        throw hstd::runtime_error::init(
            "Failed to parse protobuf JSON input: " + file_path + ": "
            + status.ToString());
    }

    return result;
}

template <typename T>
T read_message_from_textproto_file(std::string const& file_path) {
    T result;

    if (!google::protobuf::TextFormat::ParseFromString(
            hstd::readFile(file_path), &result)) {
        throw hstd::runtime_error::init(
            "Failed to parse protobuf textproto input: " + file_path);
    }

    return result;
}

template <typename T>
T read_message_from_file(std::string const& file_path, ProtobufFileFormat format) {
    switch (format) {
        case ProtobufFileFormat::Binary:
            return read_message_from_binary_file<T>(file_path);
        case ProtobufFileFormat::Json: return read_message_from_json_file<T>(file_path);
        case ProtobufFileFormat::Textproto:
            return read_message_from_textproto_file<T>(file_path);
    }
}

template <typename T>
hstd::serde::proto_write_accessor<T> accessor_for_ref(T& value) {
    return hstd::serde::proto_write_accessor<T>{}.for_ref(value);
}

template <typename Proto, typename T>
void write_serde(Proto* out, T const& in) {
    hstd::serde::proto_serde<Proto, T>::write(out, in);
}

template <typename Proto, typename T>
void read_serde(Proto const& in, T* out) {
    hstd::serde::proto_serde<Proto, T>::read(in, accessor_for_ref(*out));
}

template <typename Proto, typename T>
void read_serde(Proto const& in, T& out) {
    hstd::serde::proto_serde<Proto, T>::read(in, accessor_for_ref(out));
}

template <typename T, typename Proto>
T read_serde(Proto const& value) {
    T result;
    hstd::serde::proto_serde<Proto, T>::read(value, accessor_for_ref(result));
    return result;
}

template <typename Proto, typename T>
Proto write_serde(T const& value) {
    Proto result;
    hstd::serde::proto_serde<Proto, T>::write(&result, value);
    return result;
}


} // namespace hstd::serde
#endif
