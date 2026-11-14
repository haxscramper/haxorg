#include "hstd_cpp_lib/system/basic_templates.hpp"
#include <hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp>
#include <string>

namespace hstd::ext::unidata {

template <typename T>
entt::meta_factory<T> describe_type(
    TypeKind             kind,
    std::string_view     name,
    std::vector<UniType> params = {},
    int                  extent = -1) {
    entt::id_type identity = 0;

    if (kind == TypeKind::Named || kind == TypeKind::Enum || kind == TypeKind::External
        || kind == TypeKind::Variant) {
        identity = entt::type_hash<T>::value();
    }

    auto factory = entt::meta_factory<T>{};
    factory.type(entt::type_hash<T>::value());
    factory.template custom<UniTypeMeta>(UniTypeMeta{
        .type = UniType{
            .kind     = kind,
            .name     = std::string(name),
            .params   = std::move(params),
            .extent   = extent,
            .identity = identity,
        },
        .cpp_type  = std::type_index{typeid(T)},
        .has_equal = std::is_enum_v<T>,
    });

    return factory;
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
        throw std::out_of_range{fmt::format(
            "Native integer {} of type {} does not fit the DSL int64 domain",
            number,
            typeid(T).name())};
    }

    return static_cast<std::int64_t>(number);
}

template <typename T>
void describe_integer() {
    auto factory = describe_type<T>(TypeKind::Int, "int");
    factory.template func<&checked_integer<T>>(meta_ids::integer);
}

template <typename T>
double native_real(UniValue const& value) {
    return static_cast<double>(value.get_as<T>());
}

template <typename T>
void describe_real() {
    auto factory = describe_type<T>(TypeKind::Float, "float");
    factory.template func<&native_real<T>>(meta_ids::real);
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
void describe_string() {
    auto factory = describe_type<T>(TypeKind::String, "string");
    factory.template func<&native_string<T>>(meta_ids::string);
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
void describe_enum(std::string name) {
    auto factory = describe_type<T>(TypeKind::Enum, std::move(name));
    factory.template ctor<&enum_from_integer<T>>();
    factory.template func<&enum_less<T>>(meta_ids::less);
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
void describe_map() {
    using T      = UniMap<K, V>;
    auto factory = describe_type<T>(
        TypeKind::Map, "map", {registered_type<K>(), registered_type<V>()});
    factory.template func<&native_map<T>>(meta_ids::map);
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
void describe_vec() {
    using T      = UniVec<V>;
    auto factory = describe_type<T>(TypeKind::List, "list", {registered_type<V>()});
    factory.template func<&native_sequence<T>>(meta_ids::sequence);
}

template <typename T>
std::optional<UniValue> native_optional(Runtime const& runtime, UniValue const& value) {
    auto const& optional = value.get_as<T>();
    if (!optional.has_value()) { return std::nullopt; }

    return runtime.Ref(*optional, &value, value.path.add(UniAccessStep::FromDeref()));
}

template <typename V>
void describe_opt() {
    using T      = UniOpt<V>;
    auto factory = describe_type<T>(
        TypeKind::Optional, "optional", {registered_type<V>()});
    factory.template func<&native_optional<T>>(meta_ids::optional);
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
void describe_tuple() {
    using T      = UniTuple<Args...>;
    auto factory = describe_type<T>(
        TypeKind::Tuple, "tuple", {registered_type<Args>()...});
    factory.template func<&tuple_get<Args...>>(meta_ids::tuple);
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


/// \brief Callback for accessing the stored value in the variant object
/// wraps around the variant getter to access the specific `.Member`
/// active value.
template <typename BaseClass, typename DataTypedef, auto Member>
VariantValue choice_value(Runtime const& runtime, UniValue const& value) {
    using Item = std::remove_cvref_t<decltype(std::declval<BaseClass const&>().*Member)>;
    auto const& choice = value.get_as<BaseClass>();
    auto        data   = runtime.Ref(choice.*Member, &value, value.path);
    return variant_getter<DataTypedef>(runtime, data);
}


template <typename DataTypedef>
void describe_named_variant(char const* name, std::vector<UniType> const& alternatives) {
    auto factory = describe_type<DataTypedef>(TypeKind::Variant, name, alternatives);
    factory.template func<&variant_getter<DataTypedef>>(meta_ids::variant);
}

template <typename... Args>
void describe_variant() {
    describe_named_variant<UniVariant<Args...>>("variant", {registered_type<Args>()...});
}

} // namespace hstd::ext::unidata
