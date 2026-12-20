#pragma once

#include "hstd_cpp_lib/system/basic_templates.hpp"
#include "hstd_cpp_lib/system/macros.hpp"
#include <hstd_cpp_lib/logger/TraceBase.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_unidata_base.hpp>
#include <hstd_cpp_lib/stdlib/Func.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/algorithms/reflection/reflection_visitor.hpp>
#include <hstd_cpp_lib/stdlib/containers/Map.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_lib/stdlib/containers/Pair.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/stdlib/formatting/Formatter.hpp>
#include <hstd_cpp_lib/stdlib/formatting/specializations/PairFormatter.hpp>
#include <hstd_cpp_lib/stdlib/formatting/specializations/VariantFormatter.hpp>
#include <hstd_cpp_lib/system/exceptions.hpp>
#include <hstd_cpp_lib/system/reflection.hpp>


#include <boost/describe.hpp>
#include <boost/mp11.hpp>
#include <entt/meta/factory.hpp>
#include <entt/meta/meta.hpp>
#include <entt/meta/resolve.hpp>
#include <immer/map.hpp>
#include <mutex>
#include <vector>

#include <algorithm>
#include <array>
#include <concepts>
#include <cstdint>
#include <memory>
#include <mutex>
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

/// Malformed expression arguments abort validation rather than producing
/// model diagnostics.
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
concept IsDynamicUnidataClass = requires(T& value) {
    { value.get_unidata_runtime_type() } -> std::same_as<std::string>;
};

template <typename T>
struct unidata_check {};

template <typename T>
concept IsCheckUnidataClass = (IsUnidataClass<T> || IsDynamicUnidataClass<T>)
                           && requires(unidata_check<T>& value) {
                                  {
                                      value.get_unidata_checks()
                                  } -> std::same_as<VerifyCheckCollection const*>;
                              };

template <typename T>
VerifyCheckCollection const* get_checks_for_value(T const& value) {
    return unidata_check<T>::get_unidata_checks();
}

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

        OP_TRACER_MESSAGE_SCOPE(context, "Verify class at {}", class_id);

        auto const& checks = get_checks_for_value(data)->checks;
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
                OP_TRACER_MESSAGE_SCOPE(context, "Verify field {}", field_key);
                for (auto const& check : checks.at(field_key)) {
                    result.push_back(check(&context, &data));
                }
            }
        });
    } else {
        static_assert(
            !IsUnidataClass<std::remove_cvref_t<T>>,
            "Incomplete specialization of the unidata class accessor: got unidata class, "
            "but not check specialization is provided. Likely caused by the missing "
            "validation header in translation unit.");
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

    static UniType Type() {
        return UniType{
            .kind   = TypeKind::Type,
            .name   = "type",
            .params = {},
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
        return kind == other.kind && extent == other.extent && identity == other.identity
            && name == other.name && params == other.params;
    }

    DESC_FIELDS(UniType, (kind, name, params, extent, identity));
};

std::string op_name(OpId op);
std::string kind_name(TypeKind kind);
std::string format_type(UniType const& type);
bool        same_type(UniType const& lhs, UniType const& rhs);

struct Runtime;
struct UniValue;

/// Attached to each registered native type; cpp_type enables polymorphic lookup.
struct UniTypeMeta {
    UniType         type;
    std::type_index cpp_type{typeid(void)};
    bool            has_equal = false;

    /// Converts transparent native wrappers into borrowed logical values.
    UniValue (*normalize)(Runtime const&, UniValue const&) = nullptr;
};


/// Attached to direct fields; index preserves declaration order during traversal.
struct UniFieldMeta {
    std::string name;
    int         index = 0;
};

namespace meta_ids {

// Static adapters taking UniValue const& and returning the corresponding scalar.
inline constexpr entt::id_type integer = entt::hashed_string::value("__integer");
inline constexpr entt::id_type real    = entt::hashed_string::value("__real");
inline constexpr entt::id_type string  = entt::hashed_string::value("__string");

// Static adapter: bool(UniValue const&, UniValue const&).
inline constexpr entt::id_type less = entt::hashed_string::value("__less");

// Static adapters taking Runtime const& and UniValue const&.
inline constexpr entt::id_type sequence = entt::hashed_string::value("__sequence");
inline constexpr entt::id_type map      = entt::hashed_string::value("__map");
inline constexpr entt::id_type optional = entt::hashed_string::value("__optional");
inline constexpr entt::id_type tuple    = entt::hashed_string::value("__tuple");
inline constexpr entt::id_type variant  = entt::hashed_string::value("__variant");

} // namespace meta_ids


UniTypeMeta const& type_metadata(entt::meta_type type);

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
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot materialize {} at {}: meta_any is empty",
                    format_type(type),
                    path));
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
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot access {} at {} as native type {}",
                    format_type(type),
                    path,
                    typeid(T).name()));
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

struct Runtime {
    template <typename T>
    UniType Type() const {
        using Value = std::remove_cvref_t<T>;

        auto type = entt::resolve(entt::type_hash<Value>::value());
        if (!type) {
            throw hstd::invalid_argument::init(
                fmt::format(
                    "Native type {} is not registered: "
                    "register_unidata_meta() must describe it before evaluation",
                    hstd::value_metadata<Value>::typeName()));
        }
        return type_metadata(type).type;
    }

    UniTypeMeta const& Info(UniValue const& value) const {
        return type_metadata(value.get().type());
    }

    UniValue Normalize(UniValue value) const {
        auto adapter = Info(value).normalize;

        if (adapter != nullptr) {
            return adapter(*this, value);
        } else {
            return value;
        }
    }

    UniValue View(
        entt::meta_any     value,
        UniValueAccessPath path,
        UniValue const*    enclosing = nullptr) const {
        if (!value) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot create a reflected value at {}: meta_any is empty", path));
        }

        auto type = type_metadata(value.type()).type;
        return Normalize(
            UniValue::Make(
                std::move(value), std::move(type), std::move(path), enclosing));
    }

    template <typename T>
    UniValue Own(T value, UniValueAccessPath path = {}) const {
        return Normalize(
            UniValue::Make(
                entt::meta_any{
                    std::in_place_type<T>,
                    std::move(value),
                },
                Type<T>(),
                std::move(path)));
    }

    template <typename T>
    UniValue Ref(
        T const&           value,
        UniValue const*    enclosing = nullptr,
        UniValueAccessPath path      = {}) const {
        using Value = std::remove_cvref_t<T>;

        if constexpr (std::same_as<Value, UniValue>) {
            // Materialized expression values retain their original paths.
            return Normalize(value);
        } else {
            auto type = Type<Value>();

            if constexpr (std::is_polymorphic_v<Value>) {
                auto const actual = std::type_index{typeid(value)};
                if (actual != std::type_index{typeid(Value)}) {
                    for (auto const& [identity, candidate] : entt::resolve()) {
                        UniTypeMeta const* metadata = candidate.custom();
                        if (metadata != nullptr && metadata->cpp_type == actual) {
                            return Normalize(
                                UniValue::Make(
                                    candidate.from_void(
                                        dynamic_cast<void const*>(&value)),
                                    metadata->type,
                                    std::move(path),
                                    enclosing));
                        }
                    }

                    throw hstd::invalid_argument::init(
                        hstd::fmt(
                            "Dynamic type {} at {} is not registered: "
                            "its EnTT type must have matching UniTypeMeta::cpp_type",
                            typeid(value).name(),
                            path));
                }
            }

            return Normalize(
                UniValue::Make(
                    entt::meta_any{
                        std::in_place_type<Value const&>,
                        value,
                    },
                    std::move(type),
                    std::move(path),
                    enclosing));
        }
    }
};

UniAccessStep map_key_step(Runtime const&, UniValue const&);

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


UniValue make_type(Runtime const& runtime, UniType value, UniValueAccessPath path);


UniValue enum_from_index(UniType const&, int, UniValueAccessPath path = {});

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

struct Expr {
    OpId                    op;
    std::vector<Expr>       args;
    ExprContext             context;
    std::optional<UniValue> literal;
};

template <std::size_t N>
struct template_arg_str {
    char buf[N];

    // The constructor must be constexpr
    constexpr template_arg_str(char const (&str)[N]) { std::copy_n(str, N, buf); }
};

template <OpId Kind>
Expr eval_op(
    std::vector<Expr>    args    = {},
    ExprContext          context = {},
    std::source_location origin  = std::source_location::current()) {
    if (context.file_basename.empty()) {
        context = get_context(
            context.ctx, origin.file_name(), static_cast<int>(origin.line()), origin);
    }

    return Expr{
        .op      = Kind,
        .args    = std::move(args),
        .context = std::move(context),
        .literal = std::nullopt,
    };
}

inline Expr literal(
    UniValue             value,
    ExprContext          context = {},
    std::source_location origin  = std::source_location::current()) {
    auto result    = eval_op<OpId::CONST_VALUE>({}, std::move(context), origin);
    result.literal = std::move(value);
    return result;
}

template <typename T>
Expr literal(
    Runtime const&       runtime,
    T                    value,
    ExprContext          context = {},
    std::source_location origin  = std::source_location::current()) {
    if constexpr (std::same_as<std::remove_cvref_t<T>, UniValue>) {
        return literal(std::move(value), std::move(context), origin);
    } else {
        return literal(runtime.Own(std::move(value)), std::move(context), origin);
    }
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

    VerifyResult eval_check(Expr const&, Expr const&, EvalContext const&) const;

    template <typename T>
    Expr constant(T value) const {
        return literal(runtime, std::move(value));
    }

    Expr ConstructType(TypeKind kind, std::vector<Expr> parameters, int extent = -1)
        const {
        std::vector<UniType> types;
        types.reserve(parameters.size());

        for (auto const& parameter : parameters) {
            if (!parameter.literal) {
                throw std::invalid_argument{
                    "ConstructType requires literal type parameters"};
            }

            types.push_back(parameter.literal->get_as<UniType>());
        }

        return literal(make_type(
            runtime,
            UniType{
                .kind   = kind,
                .name   = kind_name(kind),
                .params = std::move(types),
                .extent = extent,
            },
            UniPath{}));
    }


    template <typename T>
    Expr TypeValue() const {
        return constant(make_type(this->runtime, runtime.Type<T>(), UniPath()));
    }
};

void check_unidata_init_ok();

template <typename T>
VerifyResultCollection verify_all(
    T const&                      data,
    hstd::Opt<std::string> const& debug_path = std::nullopt) {
    check_unidata_init_ok();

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

template <typename T>
void verify_throw_all(
    T const&                      value,
    hstd::Opt<std::string> const& debug_path = std::nullopt) {
    auto result = verify_all(value, debug_path);
}

UniValue evaluate(Expr const&, EvalContext const&);

} // namespace hstd::ext::unidata

namespace hstd {
template <typename Tag>
struct ReflVisitor<json, Tag> : ReflVisitorLeafType<json, Tag> {};
} // namespace hstd
