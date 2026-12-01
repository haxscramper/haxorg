#include <hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp>

#include "tUnidataDSLModel.hpp"

#include <cstdint>

#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>

namespace hstd::ext::unidata {

namespace {

namespace model = hstd::unidata_dsl::test;

void describe_enums(UnidataRegistrationGuard& guard) {
    describe_enum<model::CheckKind>(guard, "CheckKind");
    describe_enum<model::Status>(guard, "Status");
    describe_enum<model::Choice::Kind>(guard, "Choice::Kind");
}

void describe_records(UnidataRegistrationGuard& guard) {
    {
        using T = model::Base;
        if (auto factory = describe_named_type<T>(guard)) {
            describe_field<T, &T::id>(*factory, "id", 0);
        }
    }

    {
        using T = model::Derived;
        if (auto factory = describe_named_type<T>(guard)) {
            factory->base<model::Base>();
            describe_field<T, &T::weight>(*factory, "weight", 0);
        }
    }

    {
        using T = model::Node;
        if (auto factory = describe_named_type<T>(guard)) {
            describe_field<T, &T::id>(*factory, "id", 0);
        }
    }

    {
        using T = model::Edge;
        if (auto factory = describe_named_type<T>(guard)) {
            describe_field<T, &T::source>(*factory, "source", 0);
            describe_field<T, &T::target>(*factory, "target", 1);
        }
    }

    {
        using T = model::Choice::First;
        if (auto factory = describe_named_type<T>(guard)) {
            describe_field<T, &T::value>(*factory, "value", 0);
        }
    }

    {
        using T = model::Choice::Second;
        if (auto factory = describe_named_type<T>(guard)) {
            describe_field<T, &T::label>(*factory, "label", 0);
        }
    }
}

void describe_containers(UnidataRegistrationGuard& guard) {
    describe_opt<std::int64_t>(guard);
    describe_map<UniStr, std::int64_t>(guard);
    describe_vec<model::Node>(guard);
    describe_vec<model::Edge>(guard);
    describe_vec<int>(guard);
    describe_opt<int>(guard);
    describe_vec<std::int64_t>(guard);
    describe_vec<UniOpt<int>>(guard);
    describe_vec<hstd::Opt<std::int64_t>>(guard);

    describe_tuple<std::int64_t, UniStr>(guard);
}

void describe_variants(UnidataRegistrationGuard& guard) {
    describe_named_variant<model::Choice::Data>(
        guard,
        "Choice::Data",
        {
            registered_type<model::Choice::First>(),
            registered_type<model::Choice::Second>(),
        });

    if (auto factory = describe_type<model::Choice>(
            guard, TypeKind::Named, model::Choice::unidata_id)) {
        factory->func<
            &choice_value<model::Choice, model::Choice::Data, &model::Choice::data>>(
            meta_ids::variant);
        describe_field<model::Choice, &model::Choice::data>(*factory, "data", 0);
    }
}

void register_unidata_dsl_meta(UnidataRegistrationGuard& guard) {
    describe_enums(guard);
    describe_records(guard);
    describe_containers(guard);
    describe_variants(guard);

    {
        using T = model::TrivialText;
        if (auto factory = describe_named_type<T>(guard)) {
            describe_field<T, &T::text>(*factory, "text", 0);
        }
    }

    {
        using T = model::OperationChecks;
        if (auto factory = describe_named_type<T>(guard)) {
            describe_field<T, &T::operation>(*factory, "operation", 0);
            describe_field<T, &T::number>(*factory, "number", 1);
            describe_field<T, &T::real>(*factory, "real", 2);
            describe_field<T, &T::flag>(*factory, "flag", 3);
            describe_field<T, &T::text>(*factory, "text", 4);
            describe_field<T, &T::numbers>(*factory, "numbers", 5);
            describe_field<T, &T::optionals>(*factory, "optionals", 6);
            describe_field<T, &T::mapping>(*factory, "mapping", 7);
            describe_field<T, &T::optional>(*factory, "optional", 8);
            describe_field<T, &T::coords>(*factory, "coords", 9);
            describe_field<T, &T::status>(*factory, "status", 10);
            describe_field<T, &T::base>(*factory, "base", 11);
            describe_field<T, &T::derived>(*factory, "derived", 12);
            describe_field<T, &T::choice>(*factory, "choice", 13);
        }
    }

    {
        using T = model::FieldChecks;
        if (auto factory = describe_named_type<T>(guard)) {
            describe_field<T, &T::padding>(*factory, "padding", 0);
            describe_field<T, &T::text>(*factory, "text", 1);
            describe_field<T, &T::numbers>(*factory, "numbers", 2);
        }
    }

    {
        using T = model::Graph;
        if (auto factory = describe_named_type<T>(guard)) {
            describe_field<T, &T::nodes>(*factory, "nodes", 0);
            describe_field<T, &T::edges>(*factory, "edges", 1);
        }
    }

    {
        using T = model::MultiValueCond;
        if (auto factory = describe_named_type<T>(guard)) {
            describe_field<T, &T::field>(*factory, "field", 0);
        }
    }

    {
        using T = model::MessageChecks;
        if (auto factory = describe_named_type<T>(guard)) {
            describe_field<T, &T::number>(*factory, "number", 0);
            describe_field<T, &T::real>(*factory, "real", 1);
            describe_field<T, &T::flag>(*factory, "flag", 2);
            describe_field<T, &T::text>(*factory, "text", 3);
            describe_field<T, &T::numbers>(*factory, "numbers", 4);
            describe_field<T, &T::details>(*factory, "details", 5);
        }
    }
}

} // namespace

HSTD_REGISTER_UNIDATA_INIT(register_unidata_dsl_meta);

} // namespace hstd::ext::unidata
