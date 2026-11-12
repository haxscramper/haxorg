#include <hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp>

#include "tUnidataDSLModel.hpp"

#include <cstdint>
#include <typeindex>
#include <utility>
#include <variant>

#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>

namespace hstd::ext::unidata {

namespace {

namespace model = hstd::unidata_dsl::test;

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

VariantValue choice_value(Runtime const& runtime, UniValue const& value) {
    auto const& choice = value.get_as<model::Choice>();

    auto data = runtime.Ref(choice.data, &value, value.path);
    return variant_getter<model::Choice::Data>(runtime, data);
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
        using T      = model::Base;
        auto factory = describe_type<T>(TypeKind::Named, T::unidata_id);

        describe_field<T, &T::id>(factory, "id", 0);
    }

    {
        using T      = model::Derived;
        auto factory = describe_type<T>(TypeKind::Named, T::unidata_id);
        factory.base<model::Base>();
        describe_field<T, &T::weight>(factory, "weight", 0);
    }

    {
        using T      = model::Node;
        auto factory = describe_type<T>(TypeKind::Named, T::unidata_id);
        describe_field<T, &T::id>(factory, "id", 0);
    }

    {
        using T      = model::Edge;
        auto factory = describe_type<T>(TypeKind::Named, T::unidata_id);
        describe_field<T, &T::source>(factory, "source", 0);
        describe_field<T, &T::target>(factory, "target", 1);
    }

    {
        using T      = model::Choice::First;
        auto factory = describe_type<T>(TypeKind::Named, T::unidata_id);
        describe_field<T, &T::value>(factory, "value", 0);
    }

    {
        using T      = model::Choice::Second;
        auto factory = describe_type<T>(TypeKind::Named, T::unidata_id);
        describe_field<T, &T::label>(factory, "label", 0);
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

    {
        using T      = hstd::Vec<model::Node>;
        auto factory = describe_type<T>(
            TypeKind::List, "list", {registered_type<model::Node>()});
        factory.func<&native_sequence<T>>(meta_ids::sequence);
    }

    {
        using T      = hstd::Vec<model::Edge>;
        auto factory = describe_type<T>(
            TypeKind::List, "list", {registered_type<model::Edge>()});
        factory.func<&native_sequence<T>>(meta_ids::sequence);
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

        factory.func<&variant_getter<model::Choice::Data>>(meta_ids::variant);
    }

    {
        auto factory = describe_type<model::Choice>(
            TypeKind::Variant, model::Choice::unidata_id, alternatives);

        factory.func<&choice_value>(meta_ids::variant);
        describe_field<model::Choice, &model::Choice::data>(factory, "data", 0);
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
    {
        using T      = model::Graph;
        auto factory = describe_type<T>(TypeKind::Named, T::unidata_id);
        describe_field<T, &T::nodes>(factory, "nodes", 0);
        describe_field<T, &T::edges>(factory, "edges", 1);
    }
    {
        using T      = model::Base;
        auto factory = describe_type<T>(TypeKind::Named, T::unidata_id);
        describe_field<T, &T::id>(factory, "id", 0);
    }
    {
        using T      = model::Derived;
        auto factory = describe_type<T>(TypeKind::Named, T::unidata_id);
        describe_field<T, &T::weight>(factory, "weight", 0);
    }
    {
        using T      = model::MultiValueCond;
        auto factory = describe_type<T>(TypeKind::Named, T::unidata_id);
        describe_field<T, &T::field>(factory, "field", 0);
    }
    {
        using T      = model::MessageChecks;
        auto factory = describe_type<T>(TypeKind::Named, T::unidata_id);
        describe_field<T, &T::number>(factory, "number", 0);
        describe_field<T, &T::real>(factory, "real", 1);
        describe_field<T, &T::flag>(factory, "flag", 2);
        describe_field<T, &T::text>(factory, "text", 3);
        describe_field<T, &T::numbers>(factory, "numbers", 4);
        describe_field<T, &T::details>(factory, "details", 5);
    }
}

} // namespace hstd::ext::unidata
