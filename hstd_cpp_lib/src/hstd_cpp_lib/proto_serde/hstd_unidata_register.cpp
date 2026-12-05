#include "hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp"
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>

namespace hstd::ext::unidata {

void initialize_unidata_meta() { unidata_meta_registry_init::initialize(); }

void register_unidata_builtins(UnidataRegistrationGuard& guard) {
    describe_type<bool>(guard, TypeKind::Bool, "bool");

    describe_integer<signed char>(guard);
    describe_integer<unsigned char>(guard);
    describe_integer<short>(guard);
    describe_integer<unsigned short>(guard);
    describe_integer<int>(guard);
    describe_integer<unsigned int>(guard);
    describe_integer<long>(guard);
    describe_integer<unsigned long>(guard);
    describe_integer<long long>(guard);
    describe_integer<unsigned long long>(guard);

    describe_real<float>(guard);
    describe_real<double>(guard);

    describe_string<std::string>(guard);
    if constexpr (!std::same_as<hstd::Str, std::string>) {
        describe_string<hstd::Str>(guard);
    }

    describe_type<UniValue>(guard, TypeKind::Dyn, "dyn");
    describe_type<UniType>(guard, TypeKind::Type, "type");
    describe_type<UniPath>(guard, TypeKind::Path, "path");
}

// LLM-written topological sorting,
void unidata_meta_registry_init::add(
    InitFunction                    function,
    std::string const&              package_name,
    std::vector<std::string> const& dependencies) {
    auto& functions = instance().functions;

    for (auto const& spec : functions) {
        if (spec.package_name == package_name) { return; }
    }

    functions.push_back(
        InitSpec{
            .function     = function,
            .package_name = package_name,
            .dependencies = dependencies,
        });
}

void unidata_meta_registry_init::initialize() {
    auto& registry = instance();

    std::call_once(registry.once, [&registry]() {
        enum struct VisitState
        {
            Pending,
            Resolving,
            Resolved,
        };

        int const count{static_cast<int>(registry.functions.size())};

        std::unordered_map<std::string, int> package_indices;
        std::vector<VisitState>              states(count, VisitState::Pending);
        std::vector<int>                     order;
        order.reserve(count);

        for (int index{0}; index < count; ++index) {
            auto const& spec = registry.functions.at(index);

            if (auto found = package_indices.find(spec.package_name);
                found != package_indices.end()) {
                throw hstd::logic_error::init(
                    fmt::format(
                        "Cannot initialize package '{}': duplicate registrations "
                        "at indices {} and {}; package names must be unique",
                        spec.package_name,
                        found->second,
                        index));
            }

            package_indices.insert_or_assign(spec.package_name, index);
        }

        auto resolve = [&](auto&& self, int index) -> void {
            if (states.at(index) == VisitState::Resolved) { return; }

            states.at(index) = VisitState::Resolving;
            auto const& spec = registry.functions.at(index);

            for (auto const& dependency : spec.dependencies) {
                auto const found = package_indices.find(dependency);

                if (found == package_indices.end()) {
                    throw hstd::logic_error::init(
                        fmt::format(
                            "Cannot initialize package '{}': dependency '{}' "
                            "has no registered initializer",
                            spec.package_name,
                            dependency));
                }

                int const dependency_index{found->second};

                if (states.at(dependency_index) == VisitState::Resolving) {
                    throw hstd::logic_error::init(
                        fmt::format(
                            "Cannot initialize package '{}': dependency '{}' "
                            "is already being resolved, forming a dependency cycle",
                            spec.package_name,
                            dependency));
                }

                self(self, dependency_index);
            }

            states.at(index) = VisitState::Resolved;
            order.push_back(index);
        };

        for (int index{0}; index < count; ++index) { resolve(resolve, index); }

        while (registry.next < count) {
            registry.functions.at(order.at(registry.next)).function(registry.guard);
            ++registry.next;
        }

        registry.is_initialized = true;
    });
}


HSTD_REGISTER_UNIDATA_INIT(register_unidata_builtins, "builtins", {});

void check_unidata_init_ok() {
    return ::hstd::ext::unidata::unidata_meta_registry_init::assert_init_ok();
}

} // namespace hstd::ext::unidata
