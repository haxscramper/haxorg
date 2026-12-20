#pragma once

#include <any>
#include <concepts>
#if HSTD_CPP_BUILD_WITH_PROTOBUF
#    include <google/protobuf/any.pb.h>
#endif
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_lib/stdlib/algorithms/reflection/reflection_visitor.hpp>
#include <hstd_cpp_lib/stdlib/formatting/Formatter.hpp>
#include <hstd_cpp_lib/stdlib/serde/JsonSerde.hpp>
#include <stdexcept>
#include <string>
#include <string_view>
#include <type_traits>
#include <utility>

namespace hstd::ext::unidata {

template <typename T>
concept IsUnidataClass = requires {
    requires std::same_as<std::remove_cv_t<decltype(T::unidata_id)>, std::string_view>;
    requires std::is_pointer_v<decltype(&T::unidata_id)>;
};


/// Owns one copyable unidata object with protobuf-style exact-type access.
/// Type URLs use the stored native type's unidata_id.
struct UniAny {
  private:
    template <typename T>
    static std::string_view typeName() {
        return T::unidata_id;
    }

  public:
    std::any storage;
    UniAny() = default;

    UniAny(UniAny const&)     = default;
    UniAny(UniAny&&) noexcept = default;

    UniAny& operator=(UniAny const&)     = default;
    UniAny& operator=(UniAny&&) noexcept = default;

    template <typename T>
        requires IsUnidataClass<std::remove_cvref_t<T>>
              && std::copy_constructible<std::remove_cvref_t<T>>
    UniAny(T&& value) {
        PackFrom(std::forward<T>(value));
    }

    template <typename T>
        requires IsUnidataClass<std::remove_cvref_t<T>>
              && std::copy_constructible<std::remove_cvref_t<T>>
    UniAny& operator=(T&& value) {
        PackFrom(std::forward<T>(value));
        return *this;
    }

    template <typename T>
        requires IsUnidataClass<std::remove_cvref_t<T>>
              && std::copy_constructible<std::remove_cvref_t<T>>
    void PackFrom(T&& value) {
        using Value = std::remove_cvref_t<T>;

        // Construct before assignment so failed copies preserve the old payload.
        storage = std::any{std::forward<T>(value)};
    }

    template <typename T>
        requires IsUnidataClass<T>
    bool Is() const {
        return std::any_cast<T>(&storage) != nullptr;
    }

    /// \brief Get stored payload value or raise exception
    template <typename T>
        requires IsUnidataClass<T>
    T const& Get() const {
        auto const* value = std::any_cast<T>(&storage);
        if (value == nullptr) {
            throw hstd::invalid_argument::init(
                hstd::fmt("Cannot unpack {} to {}", type_url(), T::unidata_id));
        } else {
            return *value;
        }
    }

    template <typename T>
        requires IsUnidataClass<T>
    std::optional<std::reference_wrapper<T>> TryGet() const {
        auto const* value = std::any_cast<T>(&storage);
        if (value == nullptr) {
            return std::nullopt;
        } else {
            return *value;
        }
    }


    template <typename T>
        requires IsUnidataClass<T> && std::is_copy_assignable_v<T>
    bool UnpackTo(T* output) const {
        if (output == nullptr) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot unpack payload '{}' as '{}': output pointer is null",
                    type_url(),
                    T::unidata_id));
        }

        auto const* value = std::any_cast<T>(&storage);
        if (value == nullptr) {
            return false;
        } else {
            *output = *value;
            return true;
        }
    }

    std::string type_url() const {
        if (storage.has_value()) {
            auto const entry = hstd::serde::AnyProtoRegistry::instance().entry_for(
                std::type_index{storage.type()});

            return fmt::format("type.googleapis.com/{}", entry.proto_name);
        } else {
            return {"<no data>"};
        }
    }


    bool empty() const noexcept { return !storage.has_value(); }

    bool has_value() const noexcept { return storage.has_value(); }

    void Clear() noexcept { storage.reset(); }
};

} // namespace hstd::ext::unidata


#if HSTD_CPP_BUILD_WITH_PROTOBUF

template <>
struct hstd::serde::proto_serde<google::protobuf::Any, hstd::ext::unidata::UniAny> {
    static void write(
        google::protobuf::Any*            output,
        hstd::ext::unidata::UniAny const& input) {
        hstd::serde::AnyProtoRegistry::instance().write(*output, input.storage);
    }

    static void read(
        google::protobuf::Any const&                                  input,
        hstd::serde::proto_write_accessor<hstd::ext::unidata::UniAny> output) {
        output.modify([&input](hstd::ext::unidata::UniAny& value) {
            value.storage = hstd::serde::AnyProtoRegistry::instance().read(input);
        });
    }
};

#endif

template <>
struct hstd::JsonSerde<hstd::ext::unidata::UniAny> {
    static hstd::ext::unidata::UniAny from_json(json const& j) {
        return hstd::ext::unidata::UniAny();
    }

    static json to_json(hstd::ext::unidata::UniAny const& value) {
        return json::object();
    }
};

template <>
struct fmt::formatter<hstd::ext::unidata::UniAny> {
    constexpr auto parse(fmt::format_parse_context& ctx) { return ctx.begin(); }
    auto format(hstd::ext::unidata::UniAny const& p, fmt::format_context& ctx) const {
        ::hstd::fmt_ctx("UniAny{", ctx);
        ::hstd::fmt_ctx(p.storage.type().name(), ctx);
        return ::hstd::fmt_ctx("}", ctx);
    }
};


template <typename Tag>
struct hstd::ReflVisitor<hstd::ext::unidata::UniAny, Tag> {
    template <typename Func>
    static void visitEach(hstd::ext::unidata::UniAny const& value, Func const& cb) {}
};
