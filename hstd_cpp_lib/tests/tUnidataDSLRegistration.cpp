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


void describe_containers() {
    auto const integer_type = registered_type<std::int64_t>();
    auto const string_type  = registered_type<UniStr>();

    describe_opt<std::int64_t>();
    describe_map<UniStr, std::int64_t>();
    describe_vec<model::Node>();
    describe_vec<model::Edge>();
    describe_vec<int>();
    describe_opt<int>();
    describe_vec<std::int64_t>();
    describe_vec<UniOpt<int>>();
    describe_vec<hstd::Opt<std::int64_t>>();

    describe_tuple<std::int64_t, UniStr>();
}


void describe_variants() {
    describe_named_variant<model::Choice::Data>(
        "Choice::Data",
        {
            registered_type<model::Choice::First>(),
            registered_type<model::Choice::Second>(),
        });

    {
        auto factory = describe_type<model::Choice>(
            TypeKind::Named, model::Choice::unidata_id);
        factory.func<
            &choice_value<model::Choice, model::Choice::Data, &model::Choice::data>>(
            meta_ids::variant);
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
