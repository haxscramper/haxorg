#include <hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp>

namespace hstd::ext::unidata {

template <typename T>
entt::meta_factory<T> describe_type(
    TypeKind             kind,
    std::string          name,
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
            .name     = std::move(name),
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

inline Values coords_elements(Runtime const& runtime, UniValue const& value) {
    Values result;
    int    index = 0;

    std::apply(
        [&](auto const&... item) {
            (result.push_back(runtime.Ref(
                 item, &value, value.path.add(UniAccessStep::FromIndex(index++)))),
             ...);
        },
        value.get_as<hstd::Tuple<std::int64_t, hstd::Str>>());

    return result;
}


template <typename T>
UniType registered_type() {
    auto type = entt::resolve(entt::type_hash<T>::value());

    if (!type) {
        throw std::invalid_argument{fmt::format(
            "Cannot describe a type referencing {}: "
            "register that dependency before constructing its UniType metadata",
            typeid(T).name())};
    }

    return type_metadata(type).type;
}


} // namespace hstd::ext::unidata
