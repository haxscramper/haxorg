#pragma once

#include "hstd_cpp_lib/system/macros.hpp"
#include <hstd_cpp_lib/logger/TraceBase.hpp>
#include <hstd_cpp_lib/stdlib/Func.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/algorithms/reflection/reflection_visitor.hpp>
#include <hstd_cpp_lib/stdlib/containers/Map.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_lib/stdlib/containers/Pair.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/stdlib/formatting/Formatter.hpp>
#include <hstd_cpp_lib/stdlib/formatting/specializations/VariantFormatter.hpp>
#include <hstd_cpp_lib/system/exceptions.hpp>
#include <hstd_cpp_lib/system/reflection.hpp>

#include <boost/describe.hpp>
#include <boost/mp11.hpp>
#include <entt/meta/factory.hpp>
#include <entt/meta/meta.hpp>
#include <immer/map.hpp>

#include <array>
#include <cstdint>
#include <functional>
#include <map>
#include <memory>
#include <optional>
#include <source_location>
#include <stdexcept>
#include <string>
#include <tuple>
#include <type_traits>
#include <typeindex>
#include <utility>
#include <variant>
#include <vector>

namespace hstd::ext::unidata {

struct QName {
    hstd::Str        name;
    hstd::Vec<QName> scope;

    DESC_FIELDS(QName, (name, scope));

    bool operator==(QName const& other) const {
        return name == other.name && scope == other.scope;
    }
};

struct VerifyResult {
    std::string message;
    bool        is_ok;

    static VerifyResult Ok() { return VerifyResult{.message = {}, .is_ok = true}; }

    static VerifyResult Error(std::string const& message) {
        return VerifyResult{.message = message, .is_ok = false};
    }

    DESC_FIELDS(VerifyResult, (message, is_ok));
};

struct VerifyContext;

using VerifyCb     = hstd::Func<VerifyResult(VerifyContext const*, void const*)>;
using VerifyCbList = hstd::Vec<VerifyCb>;
using VerifyKey    = hstd::Pair<QName, hstd::Opt<std::string>>;

/// Malformed expression arguments abort validation rather than producing model
/// diagnostics.
struct fatal_expression_error : CRTP_hexception<fatal_expression_error> {};

struct UnidataTag {
    using field_name_type = std::string;
};

using UniAccessStep      = hstd::ReflAccessStep<UnidataTag>;
using UniValueAccessPath = hstd::ReflValueAccessPath<UnidataTag>;
using UniPath            = UniValueAccessPath;
using UniStr             = hstd::Str;

template <typename T>
using UniVec = hstd::Vec<T>;

template <typename K, typename V>
using UniMap = hstd::UnorderedMap<K, V>;

template <typename T>
using UniOpt = hstd::Opt<T>;

template <typename... T>
using UniTuple = hstd::Tuple<T...>;

template <typename... T>
using UniVariant = hstd::Variant<T...>;

} // namespace hstd::ext::unidata

template <>
struct std::hash<hstd::ext::unidata::QName> {
    std::size_t operator()(hstd::ext::unidata::QName const& value) const noexcept {
        std::size_t result = 0;
        hstd::hax_hash_combine(result, value.name);
        for (auto const& scope : value.scope) { hstd::hax_hash_combine(result, scope); }
        return result;
    }
};

template <>
struct hstd::ReflTypeTraits<hstd::ext::unidata::UnidataTag> {
    using AnyTypeTuple = boost::mp11::mp_unique<std::tuple<
        Str,
        std::string,
        bool,
        int,
        unsigned int,
        long,
        unsigned long,
        long long,
        unsigned long long,
        float,
        double>>;

    using AnyFormatterType = boost::mp11::mp_apply<AnyFormatter, AnyTypeTuple>;
    using AnyHasherType    = boost::mp11::mp_apply<AnyHasher, AnyTypeTuple>;
    using AnyEqualType     = boost::mp11::mp_apply<AnyEqual, AnyTypeTuple>;

    using ReflPathStoreType = SmallVec<ReflAccessStep<hstd::ext::unidata::UnidataTag>, 2>;

    template <typename T>
    static Str InitFieldName(T const&, auto const& field) {
        return field.name;
    }

    static ReflValueAccessPath<hstd::ext::unidata::UnidataTag> AddPathItem(
        ReflValueAccessPath<hstd::ext::unidata::UnidataTag> result,
        ReflAccessStep<hstd::ext::unidata::UnidataTag>      item) {
        result.path.push_back(item);
        return result;
    }
};

template <>
struct fmt::formatter<hstd::ext::unidata::UniAccessStep::FieldName> {
    constexpr auto parse(fmt::format_parse_context& context) { return context.begin(); }

    auto format(
        hstd::ext::unidata::UniAccessStep::FieldName const& value,
        fmt::format_context&                                context) const {
        return hstd::fmt_ctx(value.name, context);
    }
};

template <>
struct fmt::formatter<hstd::ext::unidata::UniAccessStep::Index> {
    constexpr auto parse(fmt::format_parse_context& context) { return context.begin(); }

    auto format(
        hstd::ext::unidata::UniAccessStep::Index const& value,
        fmt::format_context&                            context) const {
        return hstd::fmt_ctx(value.index, context);
    }
};

template <>
struct fmt::formatter<hstd::ext::unidata::UniAccessStep::Deref> {
    constexpr auto parse(fmt::format_parse_context& context) { return context.begin(); }

    auto format(
        hstd::ext::unidata::UniAccessStep::Deref const&,
        fmt::format_context& context) const {
        return hstd::fmt_ctx("*", context);
    }
};

template <>
struct fmt::formatter<hstd::ext::unidata::UniValueAccessPath> {
    constexpr auto parse(fmt::format_parse_context& context) { return context.begin(); }

    auto format(
        hstd::ext::unidata::UniValueAccessPath const& value,
        fmt::format_context&                          context) const {
        for (auto const& step : value.path) {
            hstd::fmt_ctx("/", context);
            hstd::fmt_ctx(step, context);
        }
        return hstd::fmt_ctx("", context);
    }
};

namespace hstd::ext::unidata {

struct VerifyCheckCollection {
    hstd::UnorderedMap<VerifyKey, VerifyCbList> checks;
};

struct VerifyResultCollection {
    hstd::Vec<VerifyResult> results;

    hstd::Vec<VerifyResult> getFail() const {
        hstd::Vec<VerifyResult> result;
        for (auto const& value : results) {
            if (!value.is_ok) { result.push_back(value); }
        }
        return result;
    }
};

template <typename T>
concept IsUnidataClass = requires {
    requires std::same_as<std::remove_cv_t<decltype(T::unidata_id)>, std::string>;
    requires std::is_pointer_v<decltype(&T::unidata_id)>;
};

template <typename T>
concept IsDynamicUnidataClass = requires(T& value) {
    { value.get_unidata_runtime_type() } -> std::same_as<std::string>;
};

template <typename T>
concept IsCheckUnidataClass = (IsUnidataClass<T> || IsDynamicUnidataClass<T>)
                           && requires(T& value) {
                                  {
                                      value.get_unidata_checks()
                                  } -> std::same_as<VerifyCheckCollection const*>;
                              };

template <typename T>
hstd::Vec<VerifyResult> verify_one_with_bases(
    VerifyContext const& context,
    T const&             data) {
    hstd::Vec<VerifyResult> result;

    if constexpr (IsCheckUnidataClass<std::remove_cvref_t<T>>) {
        boost::mp11::mp_for_each<
            boost::describe::describe_bases<T, boost::describe::mod_any_access>>(
            [&](auto base) {
                using Base = typename decltype(base)::type;
                result.append(verify_one_with_bases<Base>(context, data));
            });

        std::string class_id;
        if constexpr (IsUnidataClass<T>) {
            class_id = T::unidata_id;
        } else {
            class_id = data.get_unidata_runtime_type();
        }

        auto const& checks = data.get_unidata_checks()->checks;
        QName       name{.name = class_id, .scope = {}};
        VerifyKey   class_key{name, std::nullopt};

        if (checks.contains(class_key)) {
            for (auto const& check : checks.at(class_key)) {
                result.push_back(check(&context, &data));
            }
        }

        hstd::for_each_field_no_base<T>([&](auto const& field) {
            VerifyKey field_key{name, std::string{field.name}};
            if (checks.contains(field_key)) {
                for (auto const& check : checks.at(field_key)) {
                    result.push_back(check(&context, &data));
                }
            }
        });
    }

    return result;
}


#define HSTD_UNIDATA_OPERATIONS(X)                                                       \
    X(THIS)                                                                              \
    X(VAR)                                                                               \
    X(CONST_VALUE)                                                                       \
    X(CONST_INT)                                                                         \
    X(CONST_FLOAT)                                                                       \
    X(CONST_STR)                                                                         \
    X(CONST_BOOL)                                                                        \
    X(GET_FIELD)                                                                         \
    X(EQ)                                                                                \
    X(NE)                                                                                \
    X(LT)                                                                                \
    X(LE)                                                                                \
    X(ADD)                                                                               \
    X(SUB)                                                                               \
    X(MUL)                                                                               \
    X(DIV)                                                                               \
    X(AND)                                                                               \
    X(OR)                                                                                \
    X(NOT)                                                                               \
    X(COND)                                                                              \
    X(LET)                                                                               \
    X(ALL)                                                                               \
    X(EXISTS)                                                                            \
    X(EXISTS_ONE)                                                                        \
    X(MAP)                                                                               \
    X(FILTER)                                                                            \
    X(FILTER_MAP)                                                                        \
    X(TAKE_WHILE)                                                                        \
    X(GROUP_BY)                                                                          \
    X(FOLD)                                                                              \
    X(WALK)                                                                              \
    X(SUM)                                                                               \
    X(MIN)                                                                               \
    X(MAX)                                                                               \
    X(STR_SIZE)                                                                          \
    X(STR_MATCHES)                                                                       \
    X(STR_FORMAT)                                                                        \
    X(LIST_SIZE)                                                                         \
    X(LIST_CONTAINS)                                                                     \
    X(LIST_AT)                                                                           \
    X(LIST_SLICE)                                                                        \
    X(LIST_CONCAT)                                                                       \
    X(LIST_EMPTY)                                                                        \
    X(MAP_SIZE)                                                                          \
    X(MAP_CONTAINS)                                                                      \
    X(MAP_GET)                                                                           \
    X(MAP_INSERT)                                                                        \
    X(MAP_KEYS)                                                                          \
    X(MAP_VALUES)                                                                        \
    X(MAP_EMPTY)                                                                         \
    X(OPT_HAS_VALUE)                                                                     \
    X(OPT_VALUE)                                                                         \
    X(CASE_IS)                                                                           \
    X(CASE_WHICH)                                                                        \
    X(ENUM_IS)                                                                           \
    X(NTH_GET)                                                                           \
    X(IS_DERIVED)                                                                        \
    X(TYPE_COND)                                                                         \
    X(TYPE_CASE)                                                                         \
    X(PATH_OF)                                                                           \
    X(TYPE_OF)                                                                           \
    X(TYPE_TEXT)

enum class OpId
{
#define HSTD_UNIDATA_ENUM(Name) Name,
    HSTD_UNIDATA_OPERATIONS(HSTD_UNIDATA_ENUM)
#undef HSTD_UNIDATA_ENUM
    COUNT,
};

DECL_DESCRIBED_ENUM_STANDALONE(
    TypeKind,
    Bool,
    Int,
    Float,
    String,
    Path,
    Type,
    Named,
    Enum,
    External,
    List,
    Array,
    Map,
    Optional,
    Tuple,
    Variant,
    Dyn);

struct UniType {
    TypeKind             kind = TypeKind::External;
    std::string          name;
    std::vector<UniType> params;
    int                  extent   = -1;
    entt::id_type        identity = 0;

    static UniType List(UniType element) {
        return UniType{
            .kind   = TypeKind::List,
            .name   = "list",
            .params = {std::move(element)},
        };
    }

    static UniType Optional(UniType element) {
        return UniType{
            .kind   = TypeKind::Optional,
            .name   = "optional",
            .params = {std::move(element)},
        };
    }

    static UniType Map(UniType key, UniType value) {
        return UniType{
            .kind   = TypeKind::Map,
            .name   = "map",
            .params = {std::move(key), std::move(value)},
        };
    }

    bool operator==(UniType const& other) const {
        return                                      //
            kind == other.kind &&                   //
            extent == other.extent &&               //
            identity == other.identity &&           //
            params.size() == other.params.size() && //
            name == other.name &&                   //
            params == other.params;
    }

    DESC_FIELDS(UniType, (kind, name, params, extent, identity));
};

std::string op_name(OpId op);
std::string format_type(UniType const& type);
bool        same_type(UniType const& lhs, UniType const& rhs);

struct UniValueStorage {
    entt::meta_any                         value;
    std::shared_ptr<UniValueStorage const> enclosing;
};

struct UniValue {
  private:
    std::shared_ptr<UniValueStorage const> storage;

    UniValue(
        std::shared_ptr<UniValueStorage const> storage,
        UniType                                type,
        UniValueAccessPath                     path)
        : storage{std::move(storage)}, type{std::move(type)}, path{std::move(path)} {}

  public:
    UniType            type;
    UniValueAccessPath path;

    static UniValue Make(
        entt::meta_any     value,
        UniType            type,
        UniValueAccessPath path      = {},
        UniValue const*    enclosing = nullptr) {
        if (!value) {
            throw std::invalid_argument{fmt::format(
                "Cannot materialize {} at {}: meta_any is empty",
                format_type(type),
                path)};
        }

        return UniValue{
            std::make_shared<UniValueStorage const>(UniValueStorage{
                .value     = std::move(value),
                .enclosing = enclosing ? enclosing->storage : nullptr,
            }),
            std::move(type),
            std::move(path),
        };
    }

    entt::meta_any const& get() const { return storage->value; }

    template <typename T>
    T const& get_as() const {
        auto const* result = get().template try_cast<T>();
        if (result == nullptr) {
            throw std::invalid_argument{fmt::format(
                "Cannot access {} at {} as native type {}",
                format_type(type),
                path,
                typeid(T).name())};
        }
        return *result;
    }
};

using Values  = std::vector<UniValue>;
using Entries = std::vector<std::pair<UniValue, UniValue>>;

struct ListValue {
    Values values;
};

struct MapValue {
    Entries entries;
};

struct OptionalValue {
    std::optional<UniValue> value;
};

struct VariantValue {
    int      index;
    UniValue value;
};

struct Runtime;

struct NativeInfo {
    UniType         type;
    std::type_index cpp_type{typeid(void)};

    std::function<entt::meta_any(void const*)>   reference;
    std::function<std::int64_t(UniValue const&)> integer;
    std::function<double(UniValue const&)>       real;
    std::function<std::string(UniValue const&)>  string;

    std::function<bool(UniValue const&, UniValue const&)> equal;
    std::function<bool(UniValue const&, UniValue const&)> less;

    std::function<Values(Runtime const&, UniValue const&)>                  sequence;
    std::function<Entries(Runtime const&, UniValue const&)>                 entries;
    std::function<std::optional<UniValue>(Runtime const&, UniValue const&)> optional;
    std::function<VariantValue(Runtime const&, UniValue const&)>            variant;
    std::function<Values(Runtime const&, UniValue const&)>                  walk;

    std::function<entt::meta_any(int)> from_index;

    std::map<std::string, std::function<UniValue(Runtime const&, UniValue const&)>>
        fields;

    std::vector<std::function<UniType(Runtime const&)>> field_types;
};

template <TypeKind Kind, typename... Params>
struct NativeShapeBase {
    static constexpr TypeKind kind   = Kind;
    static constexpr int      extent = -1;
    using params                     = std::tuple<std::type_identity<Params>...>;
};

template <typename T>
struct NativeShape
    : NativeShapeBase<
          std::is_enum_v<T>                                 ? TypeKind::Enum
          : boost::describe::has_describe_members<T>::value ? TypeKind::Named
                                                            : TypeKind::External> {};

template <typename T>
    requires std::is_integral_v<T> && (!std::same_as<T, bool>)
struct NativeShape<T> : NativeShapeBase<TypeKind::Int> {};

template <typename T>
    requires std::is_floating_point_v<T>
struct NativeShape<T> : NativeShapeBase<TypeKind::Float> {};

template <>
struct NativeShape<bool> : NativeShapeBase<TypeKind::Bool> {};

template <>
struct NativeShape<std::string> : NativeShapeBase<TypeKind::String> {};

template <typename T>
    requires std::same_as<T, UniStr> && (!std::same_as<T, std::string>)
struct NativeShape<T> : NativeShapeBase<TypeKind::String> {};

template <>
struct NativeShape<UniType> : NativeShapeBase<TypeKind::Type> {};

template <>
struct NativeShape<UniPath> : NativeShapeBase<TypeKind::Path> {};

template <typename T>
struct NativeShape<UniVec<T>> : NativeShapeBase<TypeKind::List, T> {};

template <typename T, std::size_t Size>
struct NativeShape<std::array<T, Size>> : NativeShapeBase<TypeKind::Array, T> {
    static constexpr int extent = static_cast<int>(Size);
};

template <typename K, typename V>
struct NativeShape<UniMap<K, V>> : NativeShapeBase<TypeKind::Map, K, V> {};

template <typename T>
struct NativeShape<UniOpt<T>> : NativeShapeBase<TypeKind::Optional, T> {};

template <typename... T>
struct NativeShape<UniTuple<T...>> : NativeShapeBase<TypeKind::Tuple, T...> {};

template <typename... T>
struct NativeShape<UniVariant<T...>> : NativeShapeBase<TypeKind::Variant, T...> {};

std::string   kind_name(TypeKind kind);
UniAccessStep map_key_step(Runtime const&, UniValue const&);

template <typename Value, TypeKind Kind>
struct NativeRegistration;

template <typename Value, bool HasIdentity>
struct NativeIdentityRegistration;

template <typename Value, bool HasFields>
struct NativeFieldsRegistration;

template <typename Value, TypeKind Kind>
struct NativeWalkRegistration;

struct Runtime {
    // Lazy registration only mutates metadata, never expression values or bindings.
    mutable std::map<entt::id_type, NativeInfo>         native;
    std::map<entt::id_type, std::vector<entt::id_type>> bases;

    template <typename T>
    NativeInfo& Ensure() const {
        using Value = std::remove_cvref_t<T>;
        using Shape = NativeShape<Value>;

        auto const identity = entt::type_hash<Value>::value();
        if (native.contains(identity)) { return native.at(identity); }

        NativeInfo initial;
        initial.cpp_type    = std::type_index{typeid(Value)};
        initial.type.kind   = Shape::kind;
        initial.type.extent = Shape::extent;
        initial.type.name   = kind_name(Shape::kind);

        NativeIdentityRegistration<
            Value,
            Shape::kind == TypeKind::Named || Shape::kind == TypeKind::Enum
                || Shape::kind == TypeKind::External
                || Shape::kind == TypeKind::Variant>::Apply(initial, identity);

        // Insert before recursively registering parameter types.
        native.insert_or_assign(identity, std::move(initial));
        auto& info = native.at(identity);

        std::apply(
            [&](auto... parameter) {
                (info.type.params.push_back(Type<typename decltype(parameter)::type>()),
                 ...);
            },
            typename Shape::params{});

        info.reference = [](void const* pointer) {
            return entt::meta_any{
                std::in_place_type<Value const&>,
                *static_cast<Value const*>(pointer),
            };
        };

        NativeRegistration<Value, Shape::kind>::Apply(info);

        NativeFieldsRegistration<
            Value,
            boost::describe::has_describe_members<Value>::value
                && Shape::kind != TypeKind::Path>::Apply(info, identity);

        NativeWalkRegistration<Value, Shape::kind>::Apply(info);

        return info;
    }


    template <typename T>
    UniType Type() const {
        return Ensure<T>().type;
    }

    template <typename T>
    void Register(std::string name = {}) {
        auto& info = Ensure<T>();
        if (!name.empty()) { info.type.name = std::move(name); }
    }

    template <typename Derived, typename Base>
    void RegisterBase() {
        static_assert(std::is_base_of_v<Base, Derived>);

        Ensure<Derived>();
        Ensure<Base>();

        entt::meta_factory<Derived>{}.template base<Base>();

        auto const derived = entt::type_hash<Derived>::value();
        auto const base    = entt::type_hash<Base>::value();

        if (!bases.contains(derived)) {
            bases.insert_or_assign(derived, std::vector<entt::id_type>{});
        }

        auto& entries = bases.at(derived);
        if (std::find(entries.begin(), entries.end(), base) == entries.end()) {
            entries.push_back(base);
        }
    }

    template <typename T>
    UniValue Own(T value, UniValueAccessPath path = {}) const {
        return UniValue::Make(
            entt::meta_any{
                std::in_place_type<T>,
                std::move(value),
            },
            Type<T>(),
            std::move(path));
    }

    template <typename T>
    UniValue Ref(
        T const&           value,
        UniValue const*    enclosing = nullptr,
        UniValueAccessPath path      = {}) const {
        using Value = std::remove_cvref_t<T>;

        if constexpr (std::same_as<Value, UniValue>) {
            // Materialized expression values retain their original paths.
            return value;
        } else {
            auto const& info = Ensure<Value>();

            if constexpr (std::is_polymorphic_v<Value>) {
                auto const actual = std::type_index{typeid(value)};
                if (actual != info.cpp_type) {
                    for (auto const& [identity, candidate] : native) {
                        if (candidate.cpp_type == actual) {
                            return UniValue::Make(
                                candidate.reference(dynamic_cast<void const*>(&value)),
                                candidate.type,
                                std::move(path),
                                enclosing);
                        }
                    }
                    throw std::invalid_argument{fmt::format(
                        "Dynamic type {} at {} is not registered",
                        typeid(value).name(),
                        path)};
                }
            }

            return UniValue::Make(
                entt::meta_any{
                    std::in_place_type<Value const&>,
                    value,
                },
                info.type,
                std::move(path),
                enclosing);
        }
    }

    NativeInfo const& Info(UniValue const& value) const {
        auto const identity = value.get().type().info().hash();
        if (!native.contains(identity)) {
            throw std::invalid_argument{fmt::format(
                "No native adapter is registered for {} at {}",
                format_type(value.type),
                value.path)};
        }
        return native.at(identity);
    }
};

template <typename Value, TypeKind Kind>
struct NativeWalkRegistration {
    static void Apply(NativeInfo& info) {
        info.walk = [](Runtime const& runtime, UniValue const& value) {
            Values                    result;
            ReflRecursiveVisitContext context;

            reflVisitAll<Value, UnidataTag>(
                value.get_as<Value>(),
                {},
                context,
                [&]<typename Field>(
                    UniValueAccessPath::VisitCtx const& path, Field const& field) {
                    result.push_back(
                        runtime.Ref(field, &value, value.path.add(path.toPath())));
                });

            return result;
        };
    }
};

template <typename Value>
struct NativeWalkRegistration<Value, TypeKind::Path> {
    static void Apply(NativeInfo& info) {
        info.walk = [](Runtime const&, UniValue const&) { return Values{}; };
    }
};


template <typename Value, bool IsUnidata = IsUnidataClass<Value>>
struct NativeNameRegistration {
    static void Apply(NativeInfo& info) { info.type.name = typeid(Value).name(); }
};

template <typename Value>
struct NativeNameRegistration<Value, true> {
    static void Apply(NativeInfo& info) { info.type.name = Value::unidata_id; }
};

template <typename Value, bool HasIdentity>
struct NativeIdentityRegistration {
    static void Apply(NativeInfo&, entt::id_type) {}
};

template <typename Value>
struct NativeIdentityRegistration<Value, true> {
    static void Apply(NativeInfo& info, entt::id_type identity) {
        info.type.identity = identity;
        NativeNameRegistration<Value>::Apply(info);
    }
};


template <
    typename Value,
    bool HasEquality = requires(Value const& lhs, Value const& rhs) {
        { lhs == rhs } -> std::convertible_to<bool>;
    }>
struct NativeEqualityRegistration {
    static void Apply(NativeInfo&) {}
};

template <typename Value>
struct NativeEqualityRegistration<Value, true> {
    static void Apply(NativeInfo& info) {
        info.equal = [](UniValue const& lhs, UniValue const& rhs) {
            return lhs.get_as<Value>() == rhs.get_as<Value>();
        };
    }
};

template <
    typename Value,
    bool HasOrdering = requires(Value const& lhs, Value const& rhs) {
        { lhs < rhs } -> std::convertible_to<bool>;
    }>
struct NativeOrderingRegistration {
    static void Apply(NativeInfo&) {}
};

template <typename Value>
struct NativeOrderingRegistration<Value, true> {
    static void Apply(NativeInfo& info) {
        info.less = [](UniValue const& lhs, UniValue const& rhs) {
            return lhs.get_as<Value>() < rhs.get_as<Value>();
        };
    }
};

template <typename Value>
struct NativeComparisonRegistration {
    static void Apply(NativeInfo& info) {
        NativeEqualityRegistration<Value>::Apply(info);
        NativeOrderingRegistration<Value>::Apply(info);
    }
};


template <typename Value, TypeKind Kind>
struct NativeRegistration {
    static void Apply(NativeInfo&) {}
};

template <typename Value>
struct NativeRegistration<Value, TypeKind::Int> {
    static void Apply(NativeInfo& info) {
        info.integer = [](UniValue const& value) {
            auto const number = value.get_as<Value>();
            if (!std::in_range<std::int64_t>(number)) {
                throw std::out_of_range{fmt::format(
                    "Integer at {} does not fit the language's int64 domain",
                    value.path)};
            }
            return static_cast<std::int64_t>(number);
        };
    }
};

template <typename Value>
struct NativeRegistration<Value, TypeKind::Float> {
    static void Apply(NativeInfo& info) {
        info.real = [](UniValue const& value) {
            return static_cast<double>(value.get_as<Value>());
        };
    }
};

template <typename Value>
struct NativeRegistration<Value, TypeKind::String> {
    static void Apply(NativeInfo& info) {
        info.string = [](UniValue const& value) {
            auto const& text = value.get_as<Value>();
            return std::string{text.data(), static_cast<std::size_t>(text.size())};
        };
    }
};

template <typename Value>
struct NativeRegistration<Value, TypeKind::Named>
    : NativeComparisonRegistration<Value> {};

template <typename Value>
struct NativeRegistration<Value, TypeKind::External>
    : NativeComparisonRegistration<Value> {};

template <typename Value>
struct NativeRegistration<Value, TypeKind::Enum> {
    static void Apply(NativeInfo& info) {
        NativeComparisonRegistration<Value>::Apply(info);

        info.from_index = [](int index) {
            return entt::meta_any{static_cast<Value>(index)};
        };
    }
};


template <typename Value>
struct NativeSequenceRegistration {
    static void Apply(NativeInfo& info) {
        info.sequence = [](Runtime const& runtime, UniValue const& value) {
            Values      result;
            auto const& items = value.get_as<Value>();
            int const   size  = static_cast<int>(items.size());

            for (int index = 0; index < size; ++index) {
                result.push_back(runtime.Ref(
                    items.at(index),
                    &value,
                    value.path.add(UniAccessStep::FromIndex(index))));
            }

            return result;
        };
    }
};

template <typename Value>
struct NativeRegistration<Value, TypeKind::List> : NativeSequenceRegistration<Value> {};

template <typename Value>
struct NativeRegistration<Value, TypeKind::Array> : NativeSequenceRegistration<Value> {};

template <typename Value>
struct NativeRegistration<Value, TypeKind::Tuple> {
    static void Apply(NativeInfo& info) {
        info.sequence = [](Runtime const& runtime, UniValue const& value) {
            Values result;
            int    index = 0;

            std::apply(
                [&](auto const&... item) {
                    (result.push_back(runtime.Ref(
                         item,
                         &value,
                         value.path.add(UniAccessStep::FromIndex(index++)))),
                     ...);
                },
                value.get_as<Value>());

            return result;
        };
    }
};

template <typename Value>
struct NativeRegistration<Value, TypeKind::Map> {
    static void Apply(NativeInfo& info) {
        info.entries = [](Runtime const& runtime, UniValue const& value) {
            Entries result;

            for (auto const& [key, item] : value.get_as<Value>()) {
                auto key_value = runtime.Ref(key, &value, value.path);
                auto path      = value.path.add(map_key_step(runtime, key_value));

                result.emplace_back(
                    runtime.Ref(key, &value, path), runtime.Ref(item, &value, path));
            }

            return result;
        };
    }
};

template <typename Value>
struct NativeRegistration<Value, TypeKind::Optional> {
    static void Apply(NativeInfo& info) {
        info.optional = [](Runtime const&  runtime,
                           UniValue const& value) -> std::optional<UniValue> {
            auto const& item = value.get_as<Value>();
            if (!item.has_value()) { return std::nullopt; }

            return runtime.Ref(
                item.value(), &value, value.path.add(UniAccessStep::FromDeref()));
        };
    }
};

template <typename Value>
struct NativeRegistration<Value, TypeKind::Variant> {
    static void Apply(NativeInfo& info) {
        info.variant = [](Runtime const& runtime, UniValue const& value) {
            auto const& variant = value.get_as<Value>();

            return std::visit(
                [&](auto const& item) {
                    return VariantValue{
                        .index = static_cast<int>(variant.index()),
                        .value = runtime.Ref(item, &value, value.path),
                    };
                },
                variant);
        };
    }
};


template <typename Value, bool HasFields>
struct NativeFieldsRegistration {
    static void Apply(NativeInfo&, entt::id_type) {}
};

template <typename Value>
struct NativeFieldsRegistration<Value, true> {
    static void Apply(NativeInfo& info, entt::id_type identity) {
        auto factory = entt::meta_factory<Value>{};
        factory.type(identity);

        using Fields = boost::describe::describe_members<
            Value,
            boost::describe::mod_any_access | boost::describe::mod_inherited>;

        boost::mp11::mp_for_each<Fields>([&](auto descriptor) {
            using Field = std::remove_cvref_t<decltype(descriptor)>;
            using Item  = std::remove_cvref_t<
                decltype(std::declval<Value const&>().*Field::pointer)>;

            auto const field_id = entt::hashed_string::value(Field::name);

            // get-only for the fields.
            factory.template data<
                nullptr,
                +[](Value const& object) -> Item const& {
                    return object.*Field::pointer;
                },
                entt::as_cref_t>(field_id);

            info.fields.insert_or_assign(
                Field::name, [field_id](Runtime const& runtime, UniValue const& value) {
                    auto        field   = value.get().get(field_id);
                    auto const* pointer = field.template try_cast<Item>();

                    if (pointer == nullptr) {
                        throw std::runtime_error{fmt::format(
                            "EnTT could not read field {} on {} at {}",
                            Field::name,
                            format_type(value.type),
                            value.path)};
                    }

                    return runtime.Ref(
                        *pointer,
                        &value,
                        value.path.add(UniAccessStep::FromFieldName(Field::name)));
                });

            info.field_types.push_back(
                [](Runtime const& runtime) { return runtime.Type<Item>(); });
        });
    }
};


bool accepts(Runtime const&, UniType const& expected, UniType const& actual);

bool         boolean(UniValue const&);
std::int64_t integer(Runtime const&, UniValue const&);
double       real(Runtime const&, UniValue const&);
std::string  string(Runtime const&, UniValue const&);

Values                  sequence(Runtime const&, UniValue const&);
Values                  tuple_values(Runtime const&, UniValue const&);
Entries                 map_entries(Runtime const&, UniValue const&);
std::optional<UniValue> optional_value(Runtime const&, UniValue const&);
VariantValue            variant_value(Runtime const&, UniValue const&);
UniValue                get_field(Runtime const&, UniValue const&, std::string const&);
Values                  walk(Runtime const&, UniValue const&);

bool        value_equal(Runtime const&, UniValue const&, UniValue const&);
bool        value_less(Runtime const&, UniValue const&, UniValue const&);
std::string format_value(Runtime const&, UniValue const&);

UniValue make_list(Runtime const&, Values, UniType element, UniValueAccessPath path = {});

UniValue make_map(
    Runtime const&,
    Entries,
    UniType            key,
    UniType            value,
    UniValueAccessPath path = {});

UniValue make_optional(
    Runtime const&,
    std::optional<UniValue>,
    UniType            element,
    UniValueAccessPath path = {});

UniValue numeric_binary(Runtime const&, OpId, UniValue const&, UniValue const&);

struct ExprContext {
    VerifyContext const* ctx = nullptr;
    std::string          file_basename;
    int                  file_line = 0;
    std::string          call_file;
    int                  call_line = 0;
    std::string          call_function;
};

inline ExprContext get_context(
    VerifyContext const* context,
    std::string          file,
    int                  line,
    std::source_location origin = std::source_location::current()) {
    return ExprContext{
        .ctx           = context,
        .file_basename = std::move(file),
        .file_line     = line,
        .call_file     = origin.file_name(),
        .call_line     = static_cast<int>(origin.line()),
        .call_function = origin.function_name(),
    };
}

struct ExprOptions {
    std::string              name;
    std::vector<std::string> binders;
    std::optional<UniType>   match_type;
    std::optional<UniType>   result_type;
    bool                     unhandled_ignore = false;
    int                      index            = -1;
};

struct Expr {
    OpId                    op;
    std::vector<Expr>       args;
    ExprOptions             options;
    ExprContext             context;
    std::optional<UniValue> literal;
};

template <std::size_t N>
struct template_arg_str {
    char buf[N];

    // The constructor must be constexpr
    constexpr template_arg_str(const char (&str)[N]) { std::copy_n(str, N, buf); }
};

template <OpId Kind>
Expr eval_op(
    std::vector<Expr>    args    = {},
    ExprOptions          options = {},
    ExprContext          context = {},
    std::source_location origin  = std::source_location::current()) {
    if (context.file_basename.empty()) {
        context = get_context(
            context.ctx, origin.file_name(), static_cast<int>(origin.line()), origin);
    }

    return Expr{
        .op      = Kind,
        .args    = std::move(args),
        .options = std::move(options),
        .context = std::move(context),
        .literal = std::nullopt,
    };
}

inline Expr literal(
    UniValue             value,
    ExprContext          context = {},
    std::source_location origin  = std::source_location::current()) {
    auto result    = eval_op<OpId::CONST_VALUE>({}, {}, std::move(context), origin);
    result.literal = std::move(value);
    return result;
}

template <typename T>
Expr literal(
    Runtime const&       runtime,
    T                    value,
    ExprContext          context = {},
    std::source_location origin  = std::source_location::current()) {
    return literal(runtime.Own(std::move(value)), std::move(context), origin);
}

struct EvalContext {
    Runtime const&                    runtime;
    UniValue                          root;
    immer::map<std::string, UniValue> bindings;

    EvalContext Bind(std::string name, UniValue value) const {
        return EvalContext{
            .runtime  = runtime,
            .root     = root,
            .bindings = bindings.set(std::move(name), std::move(value)),
        };
    }
};

struct VerifyContext : OperationsTracer {
    UniValueAccessPath const* active_path = nullptr;
    Runtime const&            runtime;

    UniValueAccessPath const& getPath() const { return *active_path; }

    template <typename T>
    EvalContext init_eval_ctx(T const* this_obj_ptr) const {
        return EvalContext{
            .runtime  = runtime,
            .root     = runtime.Ref(*this_obj_ptr, nullptr, getPath()),
            .bindings = {},
        };
    }

    VerifyResult eval_check(Expr const& cond, Expr const& message) const;

    template <typename T>
    Expr constant(T value) const {
        return literal(runtime, std::move(value));
    }
};

template <typename T>
VerifyResultCollection verify_all(
    T const&                      data,
    hstd::Opt<std::string> const& debug_path = std::nullopt) {
    VerifyResultCollection    result;
    ReflRecursiveVisitContext visit_context;
    Runtime                   runtime;
    VerifyContext             context{.runtime = runtime};

    if (debug_path) { context.setTraceFileStr(debug_path.value()); }

    reflVisitAll<T, UnidataTag>(
        data,
        {},
        visit_context,
        [&]<typename Field>(
            UniValueAccessPath::VisitCtx const& path, Field const& field) {
            UniValueAccessPath active_path = path.toPath();
            context.active_path            = &active_path;
            OP_TRACER_MESSAGE_SCOPE(context, "Verify field at {}", active_path);
            result.results.append(verify_one_with_bases(context, field));
        });

    return result;
}


UniValue evaluate(Expr const&, EvalContext const&);


} // namespace hstd::ext::unidata
