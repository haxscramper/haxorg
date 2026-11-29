#pragma once

#include <boost/mp11/list.hpp>
#include <concepts>
#include <fmt/format.h>
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_unidata_base.hpp>
#include <hstd_cpp_lib/stdlib/Exception.hpp>
#include <memory>
#include <optional>
#include <ranges>
#include <stdexcept>
#include <string>
#include <type_traits>
#include <utility>
#include <variant>
#include <vector>

#if HSTD_CPP_BUILD_WITH_PROTOBUF
#    include <google/protobuf/any.pb.h>
#    include <google/protobuf/message.h>
#endif

namespace hstd::serde {

namespace detail {

template <typename L>
struct as_mp_list;

template <typename... Ts>
struct as_mp_list<boost::mp11::mp_list<Ts...>> {
    using type = boost::mp11::mp_list<Ts...>; // Preserve the existing list.
};

template <typename L>
using as_mp_list_t = typename as_mp_list<L>::type;

template <typename T>
struct is_mp_list : std::false_type {};

template <typename... Ts>
struct is_mp_list<boost::mp11::mp_list<Ts...>> : std::true_type {};

template <typename T>
concept AnyPayload = std::same_as<std::remove_cvref_t<T>, hstd::ext::unidata::UniAny>
#if HSTD_CPP_BUILD_WITH_PROTOBUF
                  || std::same_as<std::remove_cvref_t<T>, google::protobuf::Any>
#endif
    ;

template <typename T>
concept PayloadValue = hstd::ext::unidata::IsUnidataClass<T>
#if HSTD_CPP_BUILD_WITH_PROTOBUF
                    || std::derived_from<T, google::protobuf::Message>
#endif
    ;

template <typename T, typename Payload>
concept CompatiblePayload = (std::same_as<
                                 std::remove_cvref_t<Payload>,
                                 hstd::ext::unidata::UniAny>
                             && hstd::ext::unidata::IsUnidataClass<T>)
#if HSTD_CPP_BUILD_WITH_PROTOBUF
                         || (std::same_as<
                                 std::remove_cvref_t<Payload>,
                                 google::protobuf::Any>
                             && std::derived_from<T, google::protobuf::Message>)
#endif
    ;

/// Object lookup requires references whose lifetime survives the call.
template <typename Range>
concept ObjectRange = std::ranges::input_range<Range>
                   && std::ranges::borrowed_range<Range>
                   && std::is_lvalue_reference_v<std::ranges::range_reference_t<Range>>;

template <PayloadValue T>
std::string payloadName() {
    if constexpr (hstd::ext::unidata::IsUnidataClass<T>) {
        return std::string{T::unidata_id};
    }
#if HSTD_CPP_BUILD_WITH_PROTOBUF
    else {
        return std::string{T::descriptor()->full_name()};
    }
#endif
}

} // namespace detail

template <typename... Ts>
concept NoneAreMpLists = (!detail::is_mp_list<std::remove_cvref_t<Ts>>::value && ...);

/// Maps a wrapper object to its Any payload field.
/// Specialize for each wrapper type (e.g. `IAttribute`).
template <typename Proto>
struct DispatchProtoPayload;

template <detail::AnyPayload Payload>
struct DispatchProtoPayload<Payload> {
    static Payload const& getPayload(Payload const& value) { return value; }
};

namespace detail {

template <NoneAreMpLists... Ts>
std::vector<std::string> expectedPayloadNames(boost::mp11::mp_list<Ts...>) {
    return std::vector<std::string>{payloadName<Ts>()...};
}

[[noreturn]] inline void throw_unexpected_payload(
    AnyPayload auto const&          payload,
    std::string const&              owner,
    std::string const&              context,
    std::vector<std::string> const& expected) {
    std::string names;
    for (auto const& name : expected) {
        names += ::fmt::format("\n  type.googleapis.com/{}", name);
    }

    throw logic_unhandled_kind_error::init(
        ::fmt::format(
            "Unexpected payload URL for '{}': '{}'. {}"
            "The payload does not match any allowed type. Expected payloads:{}",
            owner,
            payload.type_url(),
            context.empty() ? std::string{} : context + " ",
            names));
}

[[noreturn]] inline void throw_missing_payload(
    std::string const&              owner,
    std::vector<std::string> const& expected,
    std::vector<std::string> const& actual) {
    std::string expectedNames;
    for (auto const& name : expected) {
        expectedNames += ::fmt::format("\n  '{}'", name);
    }

    std::string actualNames;
    for (auto const& name : actual) { actualNames += ::fmt::format("\n  '{}'", name); }

    throw hstd::serde::read_error::init(
        ::fmt::format(
            "Could not find required payload in '{}': no payload matches "
            "the allowed types. Expected one of:{}\nHas payloads:{}",
            owner,
            expectedNames,
            actualNames));
}

[[noreturn]] inline void throw_duplicate_payload(
    std::string const&              owner,
    std::string const&              matchedType,
    std::vector<std::string> const& expected) {
    std::string names;
    for (auto const& name : expected) { names += ::fmt::format("\n  '{}'", name); }

    throw std::invalid_argument{::fmt::format(
        "'{}' contains multiple payloads matching the allowed type list; "
        "exactly one is permitted. Second matching payload: '{}'. "
        "Allowed types:{}",
        owner,
        matchedType,
        names)};
}

template <typename T, AnyPayload Payload>
    requires CompatiblePayload<T, Payload>
T unpackPayload(Payload const& payload, std::string const& owner) {
    T result{};
    if (!payload.UnpackTo(std::addressof(result))) {
        throw read_error::init(
            ::fmt::format(
                "Failed to unpack payload '{}' as '{}' in '{}': "
                "the payload reported a matching type but UnpackTo failed",
                payload.type_url(),
                payloadName<T>(),
                owner));
    }

    return result;
}

template <NoneAreMpLists... Ts>
std::optional<std::variant<Ts...>> tryUnpack(
    AnyPayload auto const& payload,
    std::string const&     owner,
    boost::mp11::mp_list<Ts...>) {
    std::optional<std::variant<Ts...>> result;

    auto tryOne = [&]<typename T>() {
        if constexpr (CompatiblePayload<T, decltype(payload)>) {
            if (!result && payload.template Is<T>()) {
                result.emplace(std::in_place_type<T>, unpackPayload<T>(payload, owner));
            }
        }
    };

    (tryOne.template operator()<Ts>(), ...);
    return result;
}

/// Scans once, invokes the callback for the first match, and rejects duplicates.
/// Optionally records payload URLs for required-lookup diagnostics.
template <NoneAreMpLists... Ts, typename OnMatch>
void scanUnique(
    std::ranges::input_range auto&& range,
    std::string const&              owner,
    boost::mp11::mp_list<Ts...>     list,
    OnMatch&&                       onMatch,
    std::vector<std::string>*       actual = nullptr) {
    bool found = false;

    for (auto const& item : range) {
        auto const& payload = DispatchProtoPayload<
            std::remove_cvref_t<decltype(item)>>::getPayload(item);

        if (actual != nullptr) { actual->push_back(payload.type_url()); }

        bool matches = false;
        auto tryOne  = [&]<typename T>() {
            if constexpr (CompatiblePayload<T, decltype(payload)>) {
                if (!matches && payload.template Is<T>()) {
                    matches = true;
                    if (found) {
                        throw_duplicate_payload(
                            owner, payload.type_url(), expectedPayloadNames(list));
                    }

                    onMatch.template operator()<T>(item, payload);
                    found = true;
                }
            }
        };

        (tryOne.template operator()<Ts>(), ...);
    }
}

template <NoneAreMpLists... Ts>
std::optional<std::variant<Ts...>> findUniqueImpl(
    std::ranges::input_range auto&& range,
    std::string const&              owner,
    boost::mp11::mp_list<Ts...>     list,
    std::vector<std::string>*       actual = nullptr) {
    std::optional<std::variant<Ts...>> result;

    scanUnique(
        std::forward<decltype(range)>(range),
        owner,
        list,
        [&]<typename T>(auto const&, AnyPayload auto const& payload) {
            result.emplace(std::in_place_type<T>, unpackPayload<T>(payload, owner));
        },
        actual);

    return result;
}

template <NoneAreMpLists... Ts, ObjectRange Range>
auto findUniqueObjectImpl(
    Range&&                     range,
    std::string const&          owner,
    boost::mp11::mp_list<Ts...> list,
    std::vector<std::string>*   actual = nullptr)
    -> std::remove_cvref_t<std::ranges::range_reference_t<Range>> const* {
    using Item = std::remove_cvref_t<std::ranges::range_reference_t<Range>>;

    Item const* result = nullptr;

    scanUnique(
        std::forward<Range>(range),
        owner,
        list,
        [&]<typename T>(auto const& item, AnyPayload auto const&) {
            result = std::addressof(item);
        },
        actual);

    return result;
}

} // namespace detail

/// Unpack a single Any into a variant of the allowed payload types.
/// Throws `logic_unhandled_kind_error` if the payload matches none.
template <typename List>
auto unpackVariant(
    detail::AnyPayload auto const& payload,
    std::string const&             owner,
    std::string const&             context = "") {
    auto list   = detail::as_mp_list_t<List>{};
    auto result = detail::tryUnpack(payload, owner, list);

    if (result) {
        return std::move(*result);
    } else {
        detail::throw_unexpected_payload(
            payload, owner, context, detail::expectedPayloadNames(list));
    }
}

template <NoneAreMpLists... Ts>
auto unpackVariantT(
    detail::AnyPayload auto const& payload,
    std::string const&             owner,
    std::string const&             context = "") {
    return unpackVariant<boost::mp11::mp_list<Ts...>>(payload, owner, context);
}

/// Find the unique object whose payload matches one of the listed types.
/// Returns nullopt if none match; throws `std::invalid_argument` on duplicates.
template <typename List>
auto findUnique(std::ranges::input_range auto&& range, std::string const& owner) {
    return detail::findUniqueImpl(
        std::forward<decltype(range)>(range), owner, detail::as_mp_list_t<List>{});
}

template <NoneAreMpLists... Ts>
auto findUniqueT(std::ranges::input_range auto&& range, std::string const& owner) {
    return findUnique<boost::mp11::mp_list<Ts...>>(
        std::forward<decltype(range)>(range), owner);
}

/// Like `findUnique`, but throws `read_error` when nothing matches.
template <typename List>
auto findUniqueRequired(std::ranges::input_range auto&& range, std::string const& owner) {
    auto                     list = detail::as_mp_list_t<List>{};
    std::vector<std::string> actual;
    auto                     result = detail::findUniqueImpl(
        std::forward<decltype(range)>(range), owner, list, std::addressof(actual));

    if (result) {
        return std::move(*result);
    } else {
        detail::throw_missing_payload(owner, detail::expectedPayloadNames(list), actual);
    }
}

template <NoneAreMpLists... Ts>
auto findUniqueRequiredT(
    std::ranges::input_range auto&& range,
    std::string const&              owner) {
    return findUniqueRequired<boost::mp11::mp_list<Ts...>>(
        std::forward<decltype(range)>(range), owner);
}

/// Returns the matching wrapper pointer, or nullptr if none match.
/// Throws on duplicates; the range must provide stable object references.
template <typename List, detail::ObjectRange Range>
auto findUniqueObject(Range&& range, std::string const& owner) {
    return detail::findUniqueObjectImpl(
        std::forward<Range>(range), owner, detail::as_mp_list_t<List>{});
}

template <NoneAreMpLists... Ts, detail::ObjectRange Range>
auto findUniqueObjectT(Range&& range, std::string const& owner) {
    return findUniqueObject<boost::mp11::mp_list<Ts...>>(
        std::forward<Range>(range), owner);
}

/// Like `findUniqueObject`, but throws `read_error` when nothing matches.
template <typename List, detail::ObjectRange Range>
auto findUniqueObjectRequired(Range&& range, std::string const& owner) {
    auto                     list = detail::as_mp_list_t<List>{};
    std::vector<std::string> actual;
    auto const*              result = detail::findUniqueObjectImpl(
        std::forward<Range>(range), owner, list, std::addressof(actual));

    if (result != nullptr) {
        return result;
    } else {
        detail::throw_missing_payload(owner, detail::expectedPayloadNames(list), actual);
    }
}

template <NoneAreMpLists... Ts, detail::ObjectRange Range>
auto findUniqueObjectRequiredT(Range&& range, std::string const& owner) {
    return findUniqueObjectRequired<boost::mp11::mp_list<Ts...>>(
        std::forward<Range>(range), owner);
}

/// Single-type convenience: returns the payload without a variant wrapper.
/// Returns nullopt when nothing matches; throws on duplicates.
template <NoneAreMpLists T>
auto findOne(std::ranges::input_range auto&& range, std::string const& owner)
    -> std::optional<T> {
    auto result = findUnique<boost::mp11::mp_list<T>>(
        std::forward<decltype(range)>(range), owner);

    if (result) {
        return std::get<T>(std::move(*result));
    } else {
        return std::nullopt;
    }
}

template <NoneAreMpLists T>
auto findOneRequired(std::ranges::input_range auto&& range, std::string const& owner)
    -> T {
    auto result = findUniqueRequired<boost::mp11::mp_list<T>>(
        std::forward<decltype(range)>(range), owner);
    return std::get<T>(std::move(result));
}

} // namespace hstd::serde
