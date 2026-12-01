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

    describe_type<UniType>(guard, TypeKind::Type, "type");
    describe_type<UniPath>(guard, TypeKind::Path, "path");
}

void unidata_meta_registry_init::initialize() {
    auto& registry = instance();

    std::call_once(registry.once, [&registry]() {
        while (registry.next < static_cast<int>(registry.functions.size())) {
            registry.functions.at(registry.next)(registry.guard);
            ++registry.next;
        }
        registry.is_initialized = true;
    });
}

HSTD_REGISTER_UNIDATA_INIT(register_unidata_builtins);

void check_unidata_init_ok() {
    return ::hstd::ext::unidata::unidata_meta_registry_init::assert_init_ok();
}

} // namespace hstd::ext::unidata
