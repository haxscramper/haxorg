#include <hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp>

#include "tUnidataDSLModel.hpp"

#include <cstdint>
#include <typeindex>
#include <utility>
#include <variant>


namespace hstd::ext::unidata {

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

namespace {

namespace model = hstd::unidata_dsl::test;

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

Values coords_elements(Runtime const& runtime, UniValue const& value) {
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

VariantValue choice_data(Runtime const& runtime, UniValue const& value) {
    auto const& data = value.get_as<model::Choice::Data>();

    return std::visit(
        [&](auto const& item) {
            return VariantValue{
                .index = static_cast<int>(data.index()),
                .value = runtime.Ref(item, &value, value.path),
            };
        },
        data);
}

VariantValue choice_value(Runtime const& runtime, UniValue const& value) {
    auto const& choice = value.get_as<model::Choice>();

    auto data = runtime.Ref(choice.data, &value, value.path);
    return choice_data(runtime, data);
}

void describe_builtins() {
    describe_type<bool>(TypeKind::Bool, "bool");

    describe_integer<signed char>();
    describe_integer<unsigned char>();
    describe_integer<short>();
    describe_integer<unsigned short>();
    describe_integer<int>();
    describe_integer<unsigned int>();
    describe_integer<long>();
    describe_integer<unsigned long>();
    describe_integer<long long>();
    describe_integer<unsigned long long>();

    describe_real<float>();
    describe_real<double>();

    describe_string<std::string>();
    if constexpr (!std::same_as<hstd::Str, std::string>) { describe_string<hstd::Str>(); }

    describe_type<UniType>(TypeKind::Type, "type");
    describe_type<UniPath>(TypeKind::Path, "path");
}

void describe_enums() {
    describe_enum<model::CheckKind>("CheckKind");
    describe_enum<model::Status>("Status");
    describe_enum<model::Choice::Kind>("Choice::Kind");
}

void describe_records() {
    {
        auto factory = describe_type<model::Base>(
            TypeKind::Named, model::Base::unidata_id);

        describe_field<model::Base, &model::Base::id>(factory, "id", 0);
    }

    {
        auto factory = describe_type<model::Derived>(
            TypeKind::Named, model::Derived::unidata_id);

        factory.base<model::Base>();

        describe_field<model::Derived, &model::Derived::weight>(factory, "weight", 0);
    }

    {
        auto factory = describe_type<model::Choice::First>(
            TypeKind::Named, model::Choice::First::unidata_id);

        describe_field<model::Choice::First, &model::Choice::First::value>(
            factory, "value", 0);
    }

    {
        auto factory = describe_type<model::Choice::Second>(
            TypeKind::Named, model::Choice::Second::unidata_id);

        describe_field<model::Choice::Second, &model::Choice::Second::label>(
            factory, "label", 0);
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

template <typename T>
std::optional<UniValue> native_optional(Runtime const& runtime, UniValue const& value) {
    auto const& optional = value.get_as<T>();
    if (!optional.has_value()) { return std::nullopt; }

    return runtime.Ref(*optional, &value, value.path.add(UniAccessStep::FromDeref()));
}


void describe_containers() {
    auto const integer_type = registered_type<std::int64_t>();
    auto const string_type  = registered_type<hstd::Str>();

    {
        using T      = hstd::Vec<std::int64_t>;
        auto factory = describe_type<T>(TypeKind::List, "list", {integer_type});
        factory.func<&native_sequence<T>>(meta_ids::sequence);
    }

    {
        using T      = hstd::Opt<std::int64_t>;
        auto factory = describe_type<T>(TypeKind::Optional, "optional", {integer_type});
        factory.func<&native_optional<T>>(meta_ids::optional);
    }

    {
        using T      = hstd::Vec<hstd::Opt<std::int64_t>>;
        auto factory = describe_type<T>(
            TypeKind::List, "list", {registered_type<hstd::Opt<std::int64_t>>()});
        factory.func<&native_sequence<T>>(meta_ids::sequence);
    }

    {
        using T      = hstd::UnorderedMap<hstd::Str, std::int64_t>;
        auto factory = describe_type<T>(
            TypeKind::Map, "map", {string_type, integer_type});
        factory.func<&native_map<T>>(meta_ids::map);
    }

    auto factory = describe_type<hstd::Tuple<std::int64_t, hstd::Str>>(
        TypeKind::Tuple, "tuple", {integer_type, string_type});

    factory.func<&coords_elements>(meta_ids::tuple);
}


void describe_variants() {
    std::vector<UniType> alternatives{
        registered_type<model::Choice::First>(),
        registered_type<model::Choice::Second>(),
    };

    {
        auto factory = describe_type<model::Choice::Data>(
            TypeKind::Variant, "Choice::Data", alternatives);

        factory.func<&choice_data>(meta_ids::variant);
    }

    {
        auto factory = describe_type<model::Choice>(
            TypeKind::Variant, model::Choice::unidata_id, alternatives);

        factory.func<&choice_value>(meta_ids::variant);
    }
}


} // namespace

void register_unidata_meta() {
    describe_builtins();
    describe_enums();
    describe_records();

    describe_containers();
    describe_variants();
    {
        using T      = model::TrivialText;
        auto factory = describe_type<T>(TypeKind::Named, T::unidata_id);
        describe_field<T, &T::text>(factory, "text", 0);
    }
    {
        using T      = model::OperationChecks;
        auto factory = describe_type<T>(TypeKind::Named, T::unidata_id);
        describe_field<T, &T::operation>(factory, "operation", 0);
        describe_field<T, &T::number>(factory, "number", 1);
        describe_field<T, &T::real>(factory, "real", 2);
        describe_field<T, &T::flag>(factory, "flag", 3);
        describe_field<T, &T::text>(factory, "text", 4);
        describe_field<T, &T::numbers>(factory, "numbers", 5);
        describe_field<T, &T::optionals>(factory, "optionals", 6);
        describe_field<T, &T::mapping>(factory, "mapping", 7);
        describe_field<T, &T::optional>(factory, "optional", 8);
        describe_field<T, &T::coords>(factory, "coords", 9);
        describe_field<T, &T::status>(factory, "status", 10);
        describe_field<T, &T::base>(factory, "base", 11);
        describe_field<T, &T::derived>(factory, "derived", 12);
        describe_field<T, &T::choice>(factory, "choice", 13);
    }
    {
        using T      = model::FieldChecks;
        auto factory = describe_type<T>(TypeKind::Named, T::unidata_id);
        describe_field<T, &T::padding>(factory, "padding", 0);
        describe_field<T, &T::text>(factory, "text", 1);
        describe_field<T, &T::numbers>(factory, "numbers", 2);
    }
}

} // namespace hstd::ext::unidata
