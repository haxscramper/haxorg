#include "hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp"
#include "hstd_cpp_lib/system/basic_templates.hpp"
#include <hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp>

#include <algorithm>
#include <limits>

namespace hstd::ext::unidata {

std::string op_name(OpId op) {
    switch (op) {
#define HSTD_UNIDATA_NAME(Name)                                                          \
    case OpId::Name: return #Name;
        HSTD_UNIDATA_OPERATIONS(HSTD_UNIDATA_NAME)
#undef HSTD_UNIDATA_NAME
        case OpId::COUNT: break;
    }

    throw hstd::invalid_argument::init(
        hstd::fmt("Invalid operation identifier {}", static_cast<int>(op)));
}

std::string kind_name(TypeKind kind) {
    switch (kind) {
        case TypeKind::Bool: return "bool";
        case TypeKind::Int: return "int";
        case TypeKind::Float: return "float";
        case TypeKind::String: return "string";
        case TypeKind::Path: return "path";
        case TypeKind::Type: return "type";
        case TypeKind::Named: return "record";
        case TypeKind::Enum: return "enum";
        case TypeKind::External: return "external";
        case TypeKind::List: return "list";
        case TypeKind::Array: return "array";
        case TypeKind::Map: return "map";
        case TypeKind::Optional: return "optional";
        case TypeKind::Tuple: return "tuple";
        case TypeKind::Variant: return "variant";
        case TypeKind::Dyn: return "dyn";
    }

    throw hstd::invalid_argument::init(
        hstd::fmt("Invalid runtime type kind {}", static_cast<int>(kind)));
}

std::string format_type(UniType const& type) {
    std::string result = type.name.empty() ? kind_name(type.kind) : type.name;

    if (!type.params.empty() || type.kind == TypeKind::Array) {
        result += "<";
        int index = 0;

        for (auto const& parameter : type.params) {
            if (index != 0) { result += ", "; }
            result += format_type(parameter);
            ++index;
        }

        if (type.kind == TypeKind::Array) {
            if (index != 0) { result += ", "; }
            result += fmt::format("{}", type.extent);
        }

        result += ">";
    }

    return result;
}

bool same_type(UniType const& lhs, UniType const& rhs) {
    if (lhs.kind != rhs.kind || lhs.extent != rhs.extent || lhs.identity != rhs.identity
        || lhs.params.size() != rhs.params.size()) {
        return false;
    }

    int const size = static_cast<int>(lhs.params.size());
    for (int index = 0; index < size; ++index) {
        if (!same_type(lhs.params.at(index), rhs.params.at(index))) { return false; }
    }

    return true;
}

UniTypeMeta const& type_metadata(entt::meta_type type) {
    if (!type) {
        throw std::invalid_argument{
            "Cannot read UniTypeMeta: the EnTT type is unresolved"};
    }

    UniTypeMeta const* metadata = type.custom();
    if (metadata == nullptr) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "EnTT type {} has no UniTypeMeta: "
                "register_unidata_meta() must attach language metadata",
                type.info().name()));
    }

    return *metadata;
}

namespace {

struct ReflectedField {
    entt::id_type       id;
    entt::meta_data     data;
    UniFieldMeta const* metadata;
};

std::vector<ReflectedField> direct_fields(entt::meta_type type) {
    std::vector<ReflectedField> result;

    for (auto const& [id, data] : type.data()) {
        UniFieldMeta const* metadata = data.custom();
        if (metadata == nullptr) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Field {} on EnTT type {} has no UniFieldMeta: "
                    "field names and declaration indices are required for traversal",
                    id,
                    type.info().name()));
        }

        result.push_back(
            ReflectedField{
                .id       = id,
                .data     = data,
                .metadata = metadata,
            });
    }

    std::sort(
        result.begin(),
        result.end(),
        [](ReflectedField const& lhs, ReflectedField const& rhs) {
            return lhs.metadata->index < rhs.metadata->index;
        });

    int const size = static_cast<int>(result.size());
    for (int index = 1; index < size; ++index) {
        auto const& previous = result.at(index - 1);
        auto const& current  = result.at(index);

        if (previous.metadata->index == current.metadata->index) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Fields '{}' and '{}' on {} share declaration index {}: "
                    "direct fields must have distinct indices",
                    previous.metadata->name,
                    current.metadata->name,
                    type.info().name(),
                    current.metadata->index));
        }
    }

    return result;
}

template <typename Result, typename... Args>
Result invoke_adapter(
    UniValue const&    value,
    entt::id_type      id,
    std::string const& name,
    Args&&... args) {
    auto const type = value.get().type();

    if (!type.func(id)) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot access {} at {}: native type {} "
                "has no registered '{}' adapter",
                format_type(value.type),
                value.path,
                demangle(type.info().name().data()),
                name));
    }

    auto result = type.invoke(id, entt::meta_handle{}, std::forward<Args>(args)...);

    if (!result) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Adapter '{}' for {} at {} could not be invoked: "
                "its registered argument types do not match the adapter contract",
                name,
                format_type(value.type),
                value.path));
    }

    auto const* pointer = result.template try_cast<Result>();
    if (pointer == nullptr) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Adapter '{}' for {} at {} returned native type {}, expected {}",
                name,
                format_type(value.type),
                value.path,
                result.type().info().name(),
                typeid(Result).name()));
    }

    return *pointer;
}

entt::meta_type resolve_named_type(UniType const& type) {
    auto result = entt::resolve(type.identity);
    if (!result) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot resolve {} with identity {}: "
                "register its EnTT type under entt::type_hash<T>::value()",
                format_type(type),
                type.identity));
    }
    return result;
}

bool is_base(entt::meta_type expected, entt::meta_type actual) {
    if (expected == actual) { return true; }

    for (auto const& [identity, base] : actual.base()) {
        if (is_base(expected, base)) { return true; }
    }

    return false;
}

bool reachable(
    Runtime const&        runtime,
    UniType const&        current,
    UniType const&        actual,
    std::vector<UniType>& visited);

bool reachable_fields(
    Runtime const&        runtime,
    entt::meta_type       type,
    UniType const&        actual,
    std::vector<UniType>& visited) {
    for (auto const& [identity, base] : type.base()) {
        if (reachable_fields(runtime, base, actual, visited)) { return true; }
    }

    for (auto const& field : direct_fields(type)) {
        auto const& nested = type_metadata(field.data.type()).type;
        if (reachable(runtime, nested, actual, visited)) { return true; }
    }

    return false;
}

bool reachable(
    Runtime const&        runtime,
    UniType const&        current,
    UniType const&        actual,
    std::vector<UniType>& visited) {
    for (auto const& previous : visited) {
        if (same_type(previous, current)) { return false; }
    }

    visited.push_back(current);

    if (accepts(runtime, current, actual)) { return true; }

    for (auto const& parameter : current.params) {
        if (reachable(runtime, parameter, actual, visited)) { return true; }
    }

    if (current.kind == TypeKind::Named) {
        return reachable_fields(runtime, resolve_named_type(current), actual, visited);
    }

    return false;
}

void require_kind(UniValue const& value, TypeKind kind) {
    if (value.type.kind != kind) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Expected {} at {}, got {}",
                kind_name(kind),
                value.path,
                format_type(value.type)));
    }
}

void require_compatible(
    Runtime const&  runtime,
    UniType const&  expected,
    UniValue const& value) {
    if (!accepts(runtime, expected, value.type)) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Expected {} at {}, got {}",
                format_type(expected),
                value.path,
                format_type(value.type)));
    }
}

std::string join_values(
    Runtime const&     runtime,
    Values const&      values,
    std::string const& opening,
    std::string const& closing) {
    std::string result = opening;
    int         index  = 0;

    for (auto const& value : values) {
        if (index != 0) { result += ", "; }

        if (value.type.kind == TypeKind::String) {
            result += fmt::format("\"{}\"", string(runtime, value));
        } else {
            result += format_value(runtime, value);
        }

        ++index;
    }

    result += closing;
    return result;
}

void append_field_names(entt::meta_type type, std::vector<std::string>& names) {
    for (auto const& [identity, base] : type.base()) { append_field_names(base, names); }

    for (auto const& field : direct_fields(type)) {
        names.push_back(field.metadata->name);
    }
}

void append_walk(Runtime const&, UniValue const&, Values&);

void append_record_fields(
    Runtime const&  runtime,
    UniValue const& value,
    entt::meta_type type,
    Values&         result) {
    for (auto const& [identity, base] : type.base()) {
        append_record_fields(runtime, value, base, result);
    }

    for (auto const& field : direct_fields(type)) {
        auto reflected = field.data.get(entt::meta_handle{value.get()});
        if (!reflected) {
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot walk field '{}' on {} at {}: "
                    "EnTT could not invoke its registered getter",
                    field.metadata->name,
                    format_type(value.type),
                    value.path));
        }

        auto nested = runtime.View(
            std::move(reflected),
            value.path.add(UniAccessStep::FromFieldName(field.metadata->name)),
            &value);
        append_walk(runtime, nested, result);
    }
}

void append_walk(Runtime const& runtime, UniValue const& value, Values& result) {
    if (value.type.kind == TypeKind::Path) { return; }

    result.push_back(value);

    switch (value.type.kind) {
        case TypeKind::Named:
            append_record_fields(runtime, value, value.get().type(), result);
            break;

        case TypeKind::List:
        case TypeKind::Array:
            for (auto const& item : sequence(runtime, value)) {
                append_walk(runtime, item, result);
            }
            break;

        case TypeKind::Tuple:
            for (auto const& item : tuple_values(runtime, value)) {
                append_walk(runtime, item, result);
            }
            break;

        case TypeKind::Map:
            for (auto const& [key, item] : map_entries(runtime, value)) {
                append_walk(runtime, key, result);
                append_walk(runtime, item, result);
            }
            break;

        case TypeKind::Optional: {
            auto item = optional_value(runtime, value);
            if (item) { append_walk(runtime, item.value(), result); }
            break;
        }

        case TypeKind::Variant:
            append_walk(runtime, variant_value(runtime, value).value, result);
            break;

        default: break;
    }
}

} // namespace

bool accepts(Runtime const& runtime, UniType const& expected, UniType const& actual) {
    if (expected.kind == TypeKind::Dyn) {
        std::vector<UniType> visited;
        return reachable(runtime, expected.params.at(0), actual, visited);
    }

    if (expected.kind != actual.kind) { return false; }

    if (expected.kind == TypeKind::Named) {
        return is_base(resolve_named_type(expected), resolve_named_type(actual));
    }

    if (expected.kind == TypeKind::Enum || expected.kind == TypeKind::External
        || expected.kind == TypeKind::Variant) {
        if (expected.identity != actual.identity) { return false; }
    }

    if (expected.extent != actual.extent
        || expected.params.size() != actual.params.size()) {
        return false;
    }

    int const size = static_cast<int>(expected.params.size());
    for (int index = 0; index < size; ++index) {
        if (!accepts(runtime, expected.params.at(index), actual.params.at(index))) {
            return false;
        }
    }

    return true;
}

bool boolean(UniValue const& value) {
    require_kind(value, TypeKind::Bool);
    return value.get_as<bool>();
}

std::int64_t integer(Runtime const&, UniValue const& value) {
    require_kind(value, TypeKind::Int);
    return invoke_adapter<std::int64_t>(
        value, meta_ids::integer, "__integer", entt::forward_as_meta(value));
}

double real(Runtime const&, UniValue const& value) {
    require_kind(value, TypeKind::Float);
    return invoke_adapter<double>(
        value, meta_ids::real, "__real", entt::forward_as_meta(value));
}

std::string string(Runtime const&, UniValue const& value) {
    require_kind(value, TypeKind::String);
    return invoke_adapter<std::string>(
        value, meta_ids::string, "__string", entt::forward_as_meta(value));
}

Values sequence(Runtime const& runtime, UniValue const& value) {
    if (value.type.kind != TypeKind::List && value.type.kind != TypeKind::Array) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Expected list or array at {}, got {}",
                value.path,
                format_type(value.type)));
    }

    if (auto const* list = value.get().try_cast<ListValue>()) { return list->values; }

    auto reference = value.get().as_ref();
    auto container = reference.as_sequence_container();

    if (!container) {
        return invoke_adapter<Values>(
            value,
            meta_ids::sequence,
            "__sequence",
            entt::forward_as_meta(runtime),
            entt::forward_as_meta(value));
    }

    Values result;
    int    index = 0;

    for (auto item : container) {
        result.push_back(runtime.View(
            std::move(item), value.path.add(UniAccessStep::FromIndex(index)), &value));
        ++index;
    }

    return result;
}

Values tuple_values(Runtime const& runtime, UniValue const& value) {
    require_kind(value, TypeKind::Tuple);

    return invoke_adapter<Values>(
        value,
        meta_ids::tuple,
        "__tuple",
        entt::forward_as_meta(runtime),
        entt::forward_as_meta(value));
}

Entries map_entries(Runtime const& runtime, UniValue const& value) {
    require_kind(value, TypeKind::Map);

    if (auto const* map = value.get().try_cast<MapValue>()) { return map->entries; }

    auto reference = value.get().as_ref();
    auto container = reference.as_associative_container();

    if (!container || !container.mapped_type()) {
        return invoke_adapter<Entries>(
            value,
            meta_ids::map,
            "__map",
            entt::forward_as_meta(runtime),
            entt::forward_as_meta(value));
    }


    Entries result;

    for (auto [key, item] : container) {
        auto key_value = runtime.View(key.as_ref(), value.path, &value);
        auto path      = value.path.add(map_key_step(runtime, key_value));

        result.emplace_back(
            runtime.View(std::move(key), path, &value),
            runtime.View(std::move(item), path, &value));
    }

    return result;
}

std::optional<UniValue> optional_value(Runtime const& runtime, UniValue const& value) {
    require_kind(value, TypeKind::Optional);

    if (auto const* optional = value.get().try_cast<OptionalValue>()) {
        return optional->value;
    }

    if (!value.get().type().is_pointer_like()) {
        return invoke_adapter<std::optional<UniValue>>(
            value,
            meta_ids::optional,
            "__optional",
            entt::forward_as_meta(runtime),
            entt::forward_as_meta(value));
    }

    auto item = *value.get();
    if (!item) { return std::nullopt; }

    return runtime.View(
        std::move(item), value.path.add(UniAccessStep::FromDeref()), &value);
}

VariantValue variant_value(Runtime const& runtime, UniValue const& value) {
    require_kind(value, TypeKind::Variant);

    if (auto const* variant = value.get().try_cast<VariantValue>()) { return *variant; }

    return invoke_adapter<VariantValue>(
        value,
        meta_ids::variant,
        "__variant",
        entt::forward_as_meta(runtime),
        entt::forward_as_meta(value));
}

UniValue get_field(
    Runtime const&     runtime,
    UniValue const&    value,
    std::string const& name) {
    auto const type = value.get().type();
    auto const id   = entt::hashed_string::value(name.c_str());
    auto const data = type.data(id);

    if (!data && value.type.kind == TypeKind::Variant) {
        return get_field(runtime, variant_value(runtime, value).value, name);
    }

    if (!data) {
        std::vector<std::string> names;
        append_field_names(type, names);

        std::string available;
        for (auto const& field : names) {
            if (!available.empty()) { available += ", "; }
            available += field;
        }

        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot access field '{}' on {} at {}: "
                "available fields are [{}]",
                name,
                format_type(value.type),
                value.path,
                available));
    }

    UniFieldMeta const* metadata = data.custom();
    if (metadata == nullptr || metadata->name != name) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot access field '{}' on {} at {}: "
                "the reflected field has missing or mismatched UniFieldMeta",
                name,
                format_type(value.type),
                value.path));
    }

    auto field = value.get().get(id);
    if (!field) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot access field '{}' on {} at {}: "
                "EnTT could not invoke its registered getter",
                name,
                format_type(value.type),
                value.path));
    }

    return runtime.View(
        std::move(field), value.path.add(UniAccessStep::FromFieldName(name)), &value);
}

Values walk(Runtime const& runtime, UniValue const& value) {
    Values result;
    append_walk(runtime, value, result);
    return result;
}

UniAccessStep map_key_step(Runtime const& runtime, UniValue const& key) {
    switch (key.type.kind) {
        case TypeKind::String: return UniAccessStep::FromAnyKey(string(runtime, key));
        case TypeKind::Int: return UniAccessStep::FromAnyKey(integer(runtime, key));
        case TypeKind::Float: return UniAccessStep::FromAnyKey(real(runtime, key));
        case TypeKind::Bool: return UniAccessStep::FromAnyKey(boolean(key));
        default:
            throw hstd::invalid_argument::init(
                hstd::fmt(
                    "Cannot construct a map access path for key type {} at {}",
                    format_type(key.type),
                    key.path));
    }
}

bool value_equal(Runtime const& runtime, UniValue const& lhs, UniValue const& rhs) {
    if (!same_type(lhs.type, rhs.type)) { return false; }

    switch (lhs.type.kind) {
        case TypeKind::Bool: return boolean(lhs) == boolean(rhs);
        case TypeKind::Int: return integer(runtime, lhs) == integer(runtime, rhs);
        case TypeKind::Float: return real(runtime, lhs) == real(runtime, rhs);
        case TypeKind::String: return string(runtime, lhs) == string(runtime, rhs);
        case TypeKind::Type:
            return same_type(lhs.get_as<UniType>(), rhs.get_as<UniType>());
        case TypeKind::Path:
            return lhs.get_as<UniPath>().path == rhs.get_as<UniPath>().path;

        case TypeKind::List:
        case TypeKind::Array:
        case TypeKind::Tuple: {
            auto left  = lhs.type.kind == TypeKind::Tuple ? tuple_values(runtime, lhs)
                                                          : sequence(runtime, lhs);
            auto right = rhs.type.kind == TypeKind::Tuple ? tuple_values(runtime, rhs)
                                                          : sequence(runtime, rhs);

            if (left.size() != right.size()) { return false; }

            int const size = static_cast<int>(left.size());
            for (int index = 0; index < size; ++index) {
                if (!value_equal(runtime, left.at(index), right.at(index))) {
                    return false;
                }
            }
            return true;
        }

        case TypeKind::Optional: {
            auto left  = optional_value(runtime, lhs);
            auto right = optional_value(runtime, rhs);

            if (left.has_value() != right.has_value()) { return false; }

            return !left || value_equal(runtime, left.value(), right.value());
        }

        case TypeKind::Variant: {
            auto left  = variant_value(runtime, lhs);
            auto right = variant_value(runtime, rhs);
            return left.index == right.index
                && value_equal(runtime, left.value, right.value);
        }

        case TypeKind::Map: {
            auto left  = map_entries(runtime, lhs);
            auto right = map_entries(runtime, rhs);

            if (left.size() != right.size()) { return false; }

            for (auto const& [key, value] : left) {
                bool found = false;

                for (auto const& [other_key, other_value] : right) {
                    if (value_equal(runtime, key, other_key)) {
                        if (!value_equal(runtime, value, other_value)) { return false; }
                        found = true;
                        break;
                    }
                }

                if (!found) { return false; }
            }
            return true;
        }

        default: {
            if (!runtime.Info(lhs).has_equal) {
                throw hstd::invalid_argument::init(
                    hstd::fmt(
                        "Equality is not registered for {} at {}: "
                        "UniTypeMeta::has_equal is false",
                        format_type(lhs.type),
                        lhs.path));
            }

            return lhs.get() == rhs.get();
        }
    }
}

bool value_less(Runtime const& runtime, UniValue const& lhs, UniValue const& rhs) {
    if (!same_type(lhs.type, rhs.type)) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot order {} and {}: operand types differ",
                format_type(lhs.type),
                format_type(rhs.type)));
    }

    switch (lhs.type.kind) {
        case TypeKind::Int: return integer(runtime, lhs) < integer(runtime, rhs);
        case TypeKind::Float: return real(runtime, lhs) < real(runtime, rhs);
        case TypeKind::String: return string(runtime, lhs) < string(runtime, rhs);
        default:
            return invoke_adapter<bool>(
                lhs,
                meta_ids::less,
                "__less",
                entt::forward_as_meta(lhs),
                entt::forward_as_meta(rhs));
    }
}

std::string format_value(Runtime const& runtime, UniValue const& value) {
    switch (value.type.kind) {
        case TypeKind::Bool: return boolean(value) ? "true" : "false";
        case TypeKind::Int: return fmt::format("{}", integer(runtime, value));
        case TypeKind::Float: return fmt::format("{}", real(runtime, value));
        case TypeKind::String: return string(runtime, value);
        case TypeKind::Path: return fmt::format("{}", value.get_as<UniPath>());
        case TypeKind::Type: return format_type(value.get_as<UniType>());

        case TypeKind::List:
        case TypeKind::Array:
            return join_values(runtime, sequence(runtime, value), "[", "]");

        case TypeKind::Tuple:
            return join_values(runtime, tuple_values(runtime, value), "(", ")");

        case TypeKind::Optional: {
            auto item = optional_value(runtime, value);
            return item ? fmt::format("some({})", format_value(runtime, item.value()))
                        : "none";
        }

        case TypeKind::Variant: {
            auto item = variant_value(runtime, value);
            return fmt::format("{}({})", item.index, format_value(runtime, item.value));
        }

        case TypeKind::Map: {
            std::string result = "{";
            int         index  = 0;

            for (auto const& [key, item] : map_entries(runtime, value)) {
                if (index != 0) { result += ", "; }

                result += fmt::format(
                    "{}: {}", format_value(runtime, key), format_value(runtime, item));
                ++index;
            }

            result += "}";
            return result;
        }

        default: return fmt::format("<{}>", format_type(value.type));
    }
}

UniValue make_list(
    Runtime const&     runtime,
    Values             values,
    UniType            element,
    UniValueAccessPath path) {
    for (auto const& value : values) { require_compatible(runtime, element, value); }

    return UniValue::Make(
        entt::meta_any{ListValue{.values = std::move(values)}},
        UniType::List(std::move(element)),
        std::move(path));
}

UniValue make_map(
    Runtime const&     runtime,
    Entries            entries,
    UniType            key_type,
    UniType            value_type,
    UniValueAccessPath path) {
    Entries result;

    for (auto const& [key, value] : entries) {
        require_compatible(runtime, key_type, key);
        require_compatible(runtime, value_type, value);

        bool      assigned = false;
        int const size     = static_cast<int>(result.size());

        for (int index = 0; index < size; ++index) {
            if (value_equal(runtime, result.at(index).first, key)) {
                result.at(index).second = value;
                assigned                = true;
                break;
            }
        }

        if (!assigned) { result.emplace_back(key, value); }
    }

    return UniValue::Make(
        entt::meta_any{MapValue{.entries = std::move(result)}},
        UniType::Map(std::move(key_type), std::move(value_type)),
        std::move(path));
}

UniValue make_optional(
    Runtime const&          runtime,
    std::optional<UniValue> value,
    UniType                 element,
    UniValueAccessPath      path) {
    if (value) { require_compatible(runtime, element, value.value()); }

    return UniValue::Make(
        entt::meta_any{OptionalValue{.value = std::move(value)}},
        UniType::Optional(std::move(element)),
        std::move(path));
}

UniValue make_type(Runtime const& runtime, UniType value, UniValueAccessPath path) {
    return UniValue::Make(
        entt::meta_any{std::move(value)}, UniType::Type(), std::move(path));
}


UniValue enum_from_index(UniType const& type, int index, UniValueAccessPath path) {
    if (type.kind != TypeKind::Enum) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot construct enum index {} at {}: {} is not an enum type",
                index,
                path,
                format_type(type)));
    }

    auto reflected = resolve_named_type(type);
    auto value     = reflected.construct(index);

    if (!value || value.type() != reflected) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "Cannot construct {} from index {} at {}: "
                "register an EnTT constructor accepting int and returning this enum",
                format_type(type),
                index,
                path));
    }

    return UniValue::Make(std::move(value), type, std::move(path));
}

UniValue numeric_binary(
    Runtime const&  runtime,
    OpId            op,
    UniValue const& lhs,
    UniValue const& rhs) {
    if (lhs.type.kind != rhs.type.kind) {
        throw hstd::invalid_argument::init(
            hstd::fmt(
                "{} requires matching numeric types, got {} and {}",
                op_name(op),
                format_type(lhs.type),
                format_type(rhs.type)));
    }

    if (lhs.type.kind == TypeKind::Float) {
        double const left  = real(runtime, lhs);
        double const right = real(runtime, rhs);

        switch (op) {
            case OpId::ADD: return runtime.Own(left + right);
            case OpId::SUB: return runtime.Own(left - right);
            case OpId::MUL: return runtime.Own(left * right);
            case OpId::DIV:
                if (right == 0.0) {
                    throw hstd::domain_error::init(
                        hstd::fmt(
                            "Floating-point division by zero: {} / {}", left, right));
                }
                return runtime.Own(left / right);
            default: break;
        }
    } else if (lhs.type.kind == TypeKind::Int) {
        auto const   left     = integer(runtime, lhs);
        auto const   right    = integer(runtime, rhs);
        std::int64_t result   = 0;
        bool         overflow = false;

        switch (op) {
            case OpId::ADD:
                overflow = __builtin_add_overflow(left, right, &result);
                break;
            case OpId::SUB:
                overflow = __builtin_sub_overflow(left, right, &result);
                break;
            case OpId::MUL:
                overflow = __builtin_mul_overflow(left, right, &result);
                break;
            case OpId::DIV:
                if (right == 0) {
                    throw hstd::domain_error::init(
                        hstd::fmt("Integer division by zero: {} / {}", left, right));
                }

                if (left == std::numeric_limits<std::int64_t>::min() && right == -1) {
                    overflow = true;
                } else {
                    result = left / right;
                }
                break;

            default:
                throw hstd::invalid_argument::init(
                    hstd::fmt("{} is not an arithmetic operation", op_name(op)));
        }

        if (overflow) {
            throw hstd::overflow_error::init(
                hstd::fmt(
                    "{} overflows int64 for operands {} and {}",
                    op_name(op),
                    left,
                    right));
        }

        return runtime.Own(result);
    }

    throw hstd::invalid_argument::init(
        hstd::fmt(
            "{} requires numeric operands, got {} and {}",
            op_name(op),
            format_type(lhs.type),
            format_type(rhs.type)));
}

UniValue evaluate(Expr const& expression, EvalContext const& context) {
    using Operation = UniValue (*)(Expr const&, EvalContext const&);

    static constexpr std::array<Operation, static_cast<int>(OpId::COUNT)> operations{
#define HSTD_UNIDATA_HANDLER(Name) &OpImpl<OpId::Name>::eval,
        HSTD_UNIDATA_OPERATIONS(HSTD_UNIDATA_HANDLER)
#undef HSTD_UNIDATA_HANDLER
    };

    auto dispatch = [&]() {
        return operations.at(static_cast<int>(expression.op))(expression, context);

        // if (expression.options.result_type
        //     && !accepts(
        //         context.runtime, expression.options.result_type.value(), result.type))
        //         {
        //     throw std::invalid_argument{fmt::format(
        //         "Result type is {}, expected {}",
        //         format_type(result.type),
        //         format_type(expression.options.result_type.value()))};
        // }
        //
        // return result;
    };

    try {
        if (expression.context.ctx != nullptr) {
            OP_TRACER_MESSAGE_SCOPE(
                expression.context.ctx,
                "Eval {} at {}:{}",
                op_name(expression.op),
                expression.context.file_basename,
                expression.context.file_line);
            return dispatch();
        }

        return dispatch();
    } catch (fatal_expression_error const&) {
        throw;
    } catch (std::exception const& error) {
        throw fatal_expression_error::init(
            fmt::format(
                "{} at {}:{} failed: {}. "
                "AST construction location: {}:{} in {}",
                op_name(expression.op),
                expression.context.file_basename,
                expression.context.file_line,
                error.what(),
                expression.context.call_file,
                expression.context.call_line,
                expression.context.call_function));
    }
}

VerifyResult VerifyContext::eval_check(
    Expr const&        cond,
    Expr const&        message,
    EvalContext const& start_context) const {
    auto cond_value = evaluate(cond, start_context);
    if (boolean(cond_value)) { return VerifyResult::Ok(); }

    auto err_value = evaluate(message, start_context);
    return VerifyResult::Error(string(runtime, err_value));
}

} // namespace hstd::ext::unidata
