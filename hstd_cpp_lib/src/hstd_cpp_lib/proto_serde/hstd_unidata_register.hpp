#pragma once

#include "hstd_cpp_lib/proto_serde/hstd_unidata_base.hpp"
#include "hstd_cpp_lib/system/basic_templates.hpp"
#include <hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp>

#include <boost/variant/recursive_wrapper.hpp>
#include <concepts>
#include <cstdint>
#include <entt/meta/factory.hpp>
#include <entt/meta/meta.hpp>
#include <entt/meta/resolve.hpp>
#include <functional>
#include <memory>
#include <mutex>
#include <optional>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <typeindex>
#include <unordered_set>
#include <utility>
#include <variant>
#include <vector>


namespace hstd::ext::unidata {

/// Shared by all registration callbacks to register each C++ type once.
struct UnidataRegistrationGuard {
    std::unordered_set<std::type_index> registered_types;
};

template <typename T>
std::optional<entt::meta_factory<T>> describe_type(
    UnidataRegistrationGuard& guard,
    UniType                   type) {
    auto const cpp_type = std::type_index{typeid(T)};

    if (guard.registered_types.contains(cpp_type)) { return std::nullopt; }

    auto factory = entt::meta_factory<T>{};
    factory.type(entt::type_hash<T>::value());
    factory.template custom<UniTypeMeta>(UniTypeMeta{
        .type      = std::move(type),
        .cpp_type  = cpp_type,
        .has_equal = std::is_enum_v<T>,
    });

    guard.registered_types.insert(cpp_type);
    return factory;
}

template <typename T>
std::optional<entt::meta_factory<T>> describe_type(
    UnidataRegistrationGuard& guard,
    TypeKind                  kind,
    std::string_view          name,
    std::vector<UniType>      params = {},
    int                       extent = -1) {
    entt::id_type identity = 0;

    if (kind == TypeKind::Named || kind == TypeKind::Enum || kind == TypeKind::External
        || kind == TypeKind::Variant) {
        identity = entt::type_hash<T>::value();
    }

    return describe_type<T>(
        guard,
        UniType{
            .kind     = kind,
            .name     = std::string{name},
            .params   = std::move(params),
            .extent   = extent,
            .identity = identity,
        });
}

template <IsUnidataClass T>
entt::meta_factory<T> describe_named_type(UnidataRegistrationGuard& guard) {
    describe_type<T>(guard, TypeKind::Named, T::unidata_id);
    // Creating the new meta factory will give access to the same wrapped class
    // This allows to break cycles and mutual dependencies between the types
    // inside of the package -- first the types are declared, then all inner
    // instantiations, and then the fields are registered.
    return entt::meta_factory<T>{};
}

template <typename Object, auto Member>
void describe_field(entt::meta_factory<Object>& factory, char const* name, int index) {
    using Item = std::remove_cvref_t<decltype(std::declval<Object const&>().*Member)>;

    // get-only for the fields.
    factory.template data<
        nullptr,
        +[](Object const& object) -> Item const& { return object.*Member; },
        entt::as_cref_t>(entt::hashed_string::value(name));

    factory.template custom<UniFieldMeta>(UniFieldMeta{
        .name  = name,
        .index = index,
    });
}

template <typename T>
std::int64_t checked_integer(UniValue const& value) {
    auto const& number = value.get_as<T>();

    if (!std::in_range<std::int64_t>(number)) {
        throw hstd::out_of_range::init(
            hstd::fmt(
                "Native integer {} of type {} does not fit the DSL int64 domain",
                number,
                typeid(T).name()));
    }

    return static_cast<std::int64_t>(number);
}

template <typename T>
bool describe_integer(UnidataRegistrationGuard& guard) {
    if (auto factory = describe_type<T>(guard, TypeKind::Int, "int")) {
        factory->template func<&checked_integer<T>>(meta_ids::integer);
        return true;
    } else {
        return false;
    }
}

template <typename T>
double native_real(UniValue const& value) {
    return static_cast<double>(value.get_as<T>());
}

template <typename T>
bool describe_real(UnidataRegistrationGuard& guard) {
    if (auto factory = describe_type<T>(guard, TypeKind::Float, "float")) {
        factory->template func<&native_real<T>>(meta_ids::real);
        return true;
    } else {
        return false;
    }
}

template <typename T>
std::string native_string(UniValue const& value) {
    auto const& text = value.get_as<T>();

    return std::string{
        text.data(),
        static_cast<std::string::size_type>(text.size()),
    };
}

template <typename T>
bool describe_string(UnidataRegistrationGuard& guard) {
    if (auto factory = describe_type<T>(guard, TypeKind::String, "string")) {
        factory->template func<&native_string<T>>(meta_ids::string);
        return true;
    } else {
        return false;
    }
}

template <typename T>
T enum_from_integer(int index) {
    return static_cast<T>(index);
}

template <typename T>
bool enum_less(UniValue const& lhs, UniValue const& rhs) {
    return lhs.get_as<T>() < rhs.get_as<T>();
}

template <typename T>
bool describe_enum(UnidataRegistrationGuard& guard, std::string_view name) {
    if (auto factory = describe_type<T>(guard, TypeKind::Enum, name)) {
        factory->template ctor<&enum_from_integer<T>>();
        factory->template func<&enum_less<T>>(meta_ids::less);
        return true;
    } else {
        return false;
    }
}

template <typename T>
UniType registered_type() {
    auto type = entt::resolve(entt::type_hash<T>::value());

    if (!type) {
        throw hstd::invalid_argument::init(
            fmt::format(
                "Cannot describe a type referencing {}: "
                "register that dependency before constructing its UniType metadata",
                value_metadata<T>::typeName()));
    }

    return type_metadata(type).type;
}

template <typename T>
Entries native_map(Runtime const& runtime, UniValue const& value) {
    Entries result;

    for (auto const& [key, item] : value.get_as<T>()) {
        auto key_value = runtime.Ref(key, &value, value.path);
        auto path      = value.path.add(map_key_step(runtime, key_value));

        result.emplace_back(
            runtime.Ref(key, &value, path), runtime.Ref(item, &value, path));
    }

    return result;
}

template <typename K, typename V>
bool describe_map(UnidataRegistrationGuard& guard) {
    using T = UniMap<K, V>;

    if (auto factory = describe_type<T>(
            guard, TypeKind::Map, "map", {registered_type<K>(), registered_type<V>()})) {
        factory->template func<&native_map<T>>(meta_ids::map);
        return true;
    } else {
        return false;
    }
}

template <typename T>
Values native_sequence(Runtime const& runtime, UniValue const& value) {
    Values result;
    int    index = 0;

    for (auto const& item : value.get_as<T>()) {
        result.push_back(
            runtime.Ref(item, &value, value.path.add(UniAccessStep::FromIndex(index))));
        ++index;
    }

    return result;
}

template <typename V>
bool describe_vec(UnidataRegistrationGuard& guard) {
    using T = UniVec<V>;

    if (auto factory = describe_type<T>(
            guard, TypeKind::List, "list", {registered_type<V>()})) {
        factory->template func<&native_sequence<T>>(meta_ids::sequence);
        return true;
    } else {
        return false;
    }
}

/// Specializations define logical metadata and native access for supported wrappers.
template <typename T>
struct WrapperTypeTraits;

template <typename T>
std::optional<UniValue> native_optional(Runtime const& runtime, UniValue const& value) {
    auto const& optional = value.get_as<T>();
    if (!WrapperTypeTraits<T>::has_value(optional)) { return std::nullopt; }

    return runtime.Ref(*optional, &value, value.path.add(UniAccessStep::FromDeref()));
}

template <typename Wrapper, typename Value>
struct TransparentWrapperTypeTraits {
    using Element = Value;

    static UniType logical_type() {
        return registered_type<std::remove_cvref_t<Element>>();
    }

    static UniValue normalize(Runtime const& runtime, UniValue const& value) {
        auto const& wrapper = value.get_as<Wrapper>();
        return runtime.Ref(wrapper.get(), &value, value.path);
    }

    static void attach(entt::meta_factory<Wrapper>& factory) {
        auto metadata = type_metadata(entt::resolve(entt::type_hash<Wrapper>::value()));

        metadata.normalize = &normalize;
        factory.template custom<UniTypeMeta>(std::move(metadata));
    }
};

template <typename Wrapper, typename Value>
struct NullableWrapperTypeTraits {
    using Element = Value;

    static UniType logical_type() {
        return UniType::Optional(registered_type<std::remove_cvref_t<Element>>());
    }

    static void attach(entt::meta_factory<Wrapper>& factory) {
        factory.template func<&native_optional<Wrapper>>(meta_ids::optional);
    }
};

template <typename Wrapper, typename Value>
struct PointerWrapperTypeTraits : NullableWrapperTypeTraits<Wrapper, Value> {
    static_assert(
        !std::is_array_v<Value>,
        "Array-owning pointers require sequence metadata and cannot be registered "
        "as single-value optional wrappers");

    static bool has_value(Wrapper const& value) { return static_cast<bool>(value); }
};

template <typename T>
struct WrapperTypeTraits<boost::recursive_wrapper<T>>
    : TransparentWrapperTypeTraits<boost::recursive_wrapper<T>, T> {};

template <typename T>
struct WrapperTypeTraits<std::reference_wrapper<T>>
    : TransparentWrapperTypeTraits<std::reference_wrapper<T>, T> {};

template <typename T>
struct WrapperTypeTraits<UniOpt<T>> : NullableWrapperTypeTraits<UniOpt<T>, T> {
    static bool has_value(UniOpt<T> const& value) { return value.has_value(); }
};

template <typename T>
struct WrapperTypeTraits<std::shared_ptr<T>>
    : PointerWrapperTypeTraits<std::shared_ptr<T>, T> {};

template <typename T, typename Deleter>
struct WrapperTypeTraits<std::unique_ptr<T, Deleter>>
    : PointerWrapperTypeTraits<std::unique_ptr<T, Deleter>, T> {};

template <typename T>
bool describe_wrapper_type(UnidataRegistrationGuard& guard) {
    using Wrapper = std::remove_cvref_t<T>;
    using Traits  = WrapperTypeTraits<Wrapper>;

    auto const cpp_type = std::type_index{typeid(Wrapper)};
    if (guard.registered_types.contains(cpp_type)) { return false; }

    if (auto factory = describe_type<Wrapper>(guard, Traits::logical_type())) {
        Traits::attach(*factory);
        return true;
    } else {
        return false;
    }
}

template <typename V>
bool describe_opt(UnidataRegistrationGuard& guard) {
    return describe_wrapper_type<UniOpt<V>>(guard);
}

template <typename... Args>
inline Values tuple_get(Runtime const& runtime, UniValue const& value) {
    Values result;
    int    index = 0;

    std::apply(
        [&](auto const&... item) {
            (result.push_back(runtime.Ref(
                 item, &value, value.path.add(UniAccessStep::FromIndex(index++)))),
             ...);
        },
        value.get_as<UniTuple<Args...>>());

    return result;
}

template <typename... Args>
bool describe_tuple(UnidataRegistrationGuard& guard) {
    using T = UniTuple<Args...>;

    if (auto factory = describe_type<T>(
            guard, TypeKind::Tuple, "tuple", {registered_type<Args>()...})) {
        factory->template func<&tuple_get<Args...>>(meta_ids::tuple);
        return true;
    } else {
        return false;
    }
}

template <typename Dat>
VariantValue variant_getter(Runtime const& runtime, UniValue const& value) {
    auto const& data = value.get_as<Dat>();

    return std::visit(
        [&](auto const& item) {
            return VariantValue{
                .index = static_cast<int>(data.index()),
                .value = runtime.Ref(item, &value, value.path),
            };
        },
        data);
}

/// Accesses the active variant value stored in `.Member`.
template <typename BaseClass, typename DataTypedef, auto Member>
VariantValue choice_value(Runtime const& runtime, UniValue const& value) {
    using Item = std::remove_cvref_t<decltype(std::declval<BaseClass const&>().*Member)>;

    auto const& choice = value.get_as<BaseClass>();
    auto        data   = runtime.Ref(choice.*Member, &value, value.path);
    return variant_getter<DataTypedef>(runtime, data);
}

template <typename DataTypedef>
bool describe_named_variant(
    UnidataRegistrationGuard&   guard,
    std::string_view            name,
    std::vector<UniType> const& alternatives) {
    if (auto factory = describe_type<DataTypedef>(
            guard, TypeKind::Variant, name, alternatives)) {
        factory->template func<&variant_getter<DataTypedef>>(meta_ids::variant);
        return true;
    } else {
        return false;
    }
}

template <typename... Args>
bool describe_variant(UnidataRegistrationGuard& guard) {
    return describe_named_variant<UniVariant<Args...>>(
        guard, "variant", {registered_type<Args>()...});
}

void register_unidata_builtins(UnidataRegistrationGuard& guard);

/// Register callbacks before initialization; registration must not overlap execution.
struct unidata_meta_registry_init {
    using InitFunction = void (*)(UnidataRegistrationGuard&);

    static void add(
        InitFunction                    function,
        std::string const&              package_name,
        std::vector<std::string> const& dependencies);


    static void initialize();
    static void assert_init_ok() {
        LOGIC_ASSERTION_CHECK(
            instance().is_initialized, "must init, call initialize_unidata_meta");
    }

  private:
    struct InitSpec {
        InitFunction             function;
        std::string              package_name;
        std::vector<std::string> dependencies;
    };

    std::vector<InitSpec>    functions{};
    UnidataRegistrationGuard guard;
    std::once_flag           once;
    int                      next{0};
    std::atomic<bool>        is_initialized{false};

    static unidata_meta_registry_init& instance() {
        static unidata_meta_registry_init registry;
        return registry;
    }
};

void initialize_unidata_meta();

#define HSTD_REGISTER_UNIDATA_INIT(function, packageName, ...)                           \
    namespace {                                                                          \
    [[maybe_unused]] const bool CONCAT(unidataInitRegistered, __COUNTER__){[]() {        \
        ::hstd::ext::unidata::unidata_meta_registry_init::add(                           \
            &function, packageName, __VA_ARGS__);                                        \
        return true;                                                                     \
    }()};                                                                                \
    }


} // namespace hstd::ext::unidata
