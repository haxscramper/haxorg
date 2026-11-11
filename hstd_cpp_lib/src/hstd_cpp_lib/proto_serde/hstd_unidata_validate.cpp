#include "hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp"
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

    throw std::invalid_argument{
        fmt::format("Invalid operation identifier {}", static_cast<int>(op))};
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

    throw std::invalid_argument{"Invalid runtime type kind"};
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

namespace {

bool is_base(Runtime const& runtime, entt::id_type expected, entt::id_type actual) {
    if (expected == actual) { return true; }

    if (!runtime.bases.contains(actual)) { return false; }

    for (auto const base : runtime.bases.at(actual)) {
        if (is_base(runtime, expected, base)) { return true; }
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

    if (current.kind == TypeKind::Named && runtime.native.contains(current.identity)) {
        auto const& info = runtime.native.at(current.identity);
        for (auto const& field_type : info.field_types) {
            if (reachable(runtime, field_type(runtime), actual, visited)) { return true; }
        }
    }

    return false;
}

void require_kind(UniValue const& value, TypeKind kind) {
    if (value.type.kind != kind) {
        throw std::invalid_argument{fmt::format(
            "Expected {} at {}, got {}",
            kind_name(kind),
            value.path,
            format_type(value.type))};
    }
}

void require_compatible(
    Runtime const&  runtime,
    UniType const&  expected,
    UniValue const& value) {
    if (!accepts(runtime, expected, value.type)) {
        throw std::invalid_argument{fmt::format(
            "Expected {} at {}, got {}",
            format_type(expected),
            value.path,
            format_type(value.type))};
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

void append_walk(Runtime const& runtime, UniValue const& value, Values& result) {
    auto nested = walk(runtime, value);
    result.insert(result.end(), nested.begin(), nested.end());
}

} // namespace

bool accepts(Runtime const& runtime, UniType const& expected, UniType const& actual) {
    if (expected.kind == TypeKind::Dyn) {
        std::vector<UniType> visited;
        return reachable(runtime, expected.params.at(0), actual, visited);
    }

    if (expected.kind != actual.kind) { return false; }

    if (expected.kind == TypeKind::Named) {
        return is_base(runtime, expected.identity, actual.identity);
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

std::int64_t integer(Runtime const& runtime, UniValue const& value) {
    require_kind(value, TypeKind::Int);
    return runtime.Info(value).integer(value);
}

double real(Runtime const& runtime, UniValue const& value) {
    require_kind(value, TypeKind::Float);
    return runtime.Info(value).real(value);
}

std::string string(Runtime const& runtime, UniValue const& value) {
    require_kind(value, TypeKind::String);
    return runtime.Info(value).string(value);
}

Values sequence(Runtime const& runtime, UniValue const& value) {
    if (value.type.kind != TypeKind::List && value.type.kind != TypeKind::Array) {
        throw std::invalid_argument{fmt::format(
            "Expected list or array at {}, got {}", value.path, format_type(value.type))};
    }

    if (auto const* list = value.get().try_cast<ListValue>()) { return list->values; }

    return runtime.Info(value).sequence(runtime, value);
}

Values tuple_values(Runtime const& runtime, UniValue const& value) {
    require_kind(value, TypeKind::Tuple);
    return runtime.Info(value).sequence(runtime, value);
}

Entries map_entries(Runtime const& runtime, UniValue const& value) {
    require_kind(value, TypeKind::Map);

    if (auto const* map = value.get().try_cast<MapValue>()) { return map->entries; }

    return runtime.Info(value).entries(runtime, value);
}

std::optional<UniValue> optional_value(Runtime const& runtime, UniValue const& value) {
    require_kind(value, TypeKind::Optional);

    if (auto const* optional = value.get().try_cast<OptionalValue>()) {
        return optional->value;
    }

    return runtime.Info(value).optional(runtime, value);
}

VariantValue variant_value(Runtime const& runtime, UniValue const& value) {
    require_kind(value, TypeKind::Variant);

    if (auto const* variant = value.get().try_cast<VariantValue>()) { return *variant; }

    return runtime.Info(value).variant(runtime, value);
}

UniValue get_field(
    Runtime const&     runtime,
    UniValue const&    value,
    std::string const& name) {
    if (value.type.kind == TypeKind::Variant) {
        return get_field(runtime, variant_value(runtime, value).value, name);
    }

    auto const& info = runtime.Info(value);

    if (!info.fields.contains(name)) {
        std::string available;
        for (auto const& [field, accessor] : info.fields) {
            if (!available.empty()) { available += ", "; }
            available += field;
        }

        throw std::invalid_argument{fmt::format(
            "Cannot access field '{}' on {} at {}: "
            "available fields are [{}]",
            name,
            format_type(value.type),
            value.path,
            available)};
    }

    return info.fields.at(name)(runtime, value);
}

Values walk(Runtime const& runtime, UniValue const& value) {
    if (auto const* list = value.get().try_cast<ListValue>()) {
        Values result{value};
        for (auto const& item : list->values) { append_walk(runtime, item, result); }
        return result;
    }

    if (auto const* map = value.get().try_cast<MapValue>()) {
        Values result{value};
        for (auto const& [key, item] : map->entries) {
            append_walk(runtime, key, result);
            append_walk(runtime, item, result);
        }
        return result;
    }

    if (auto const* optional = value.get().try_cast<OptionalValue>()) {
        Values result{value};
        if (optional->value) { append_walk(runtime, optional->value.value(), result); }
        return result;
    }

    return runtime.Info(value).walk(runtime, value);
}

UniAccessStep map_key_step(Runtime const& runtime, UniValue const& key) {
    switch (key.type.kind) {
        case TypeKind::String: return UniAccessStep::FromAnyKey(string(runtime, key));
        case TypeKind::Int: return UniAccessStep::FromAnyKey(integer(runtime, key));
        case TypeKind::Float: return UniAccessStep::FromAnyKey(real(runtime, key));
        case TypeKind::Bool: return UniAccessStep::FromAnyKey(boolean(key));
        default:
            throw std::invalid_argument{fmt::format(
                "Cannot construct a map access path for key type {} at {}",
                format_type(key.type),
                key.path)};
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
            auto const& info = runtime.Info(lhs);
            if (!info.equal) {
                throw std::invalid_argument{fmt::format(
                    "Equality is not registered for {} at {}",
                    format_type(lhs.type),
                    lhs.path)};
            }
            return info.equal(lhs, rhs);
        }
    }
}

bool value_less(Runtime const& runtime, UniValue const& lhs, UniValue const& rhs) {
    if (!same_type(lhs.type, rhs.type)) {
        throw std::invalid_argument{fmt::format(
            "Cannot order {} and {}: operand types differ",
            format_type(lhs.type),
            format_type(rhs.type))};
    }

    switch (lhs.type.kind) {
        case TypeKind::Int: return integer(runtime, lhs) < integer(runtime, rhs);
        case TypeKind::Float: return real(runtime, lhs) < real(runtime, rhs);
        case TypeKind::String: return string(runtime, lhs) < string(runtime, rhs);
        default: {
            auto const& info = runtime.Info(lhs);
            if (!info.less) {
                throw std::invalid_argument{fmt::format(
                    "Ordering is not registered for {} at {}",
                    format_type(lhs.type),
                    lhs.path)};
            }
            return info.less(lhs, rhs);
        }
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

UniValue numeric_binary(
    Runtime const&  runtime,
    OpId            op,
    UniValue const& lhs,
    UniValue const& rhs) {
    if (lhs.type.kind != rhs.type.kind) {
        throw std::invalid_argument{fmt::format(
            "{} requires matching numeric types, got {} and {}",
            op_name(op),
            format_type(lhs.type),
            format_type(rhs.type))};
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
                    throw std::domain_error{"Floating-point division by zero"};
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
                if (right == 0) { throw std::domain_error{"Integer division by zero"}; }
                if (left == std::numeric_limits<std::int64_t>::min() && right == -1) {
                    overflow = true;
                } else {
                    result = left / right;
                }
                break;
            default:
                throw std::invalid_argument{
                    fmt::format("{} is not an arithmetic operation", op_name(op))};
        }

        if (overflow) {
            throw std::overflow_error{fmt::format(
                "{} overflows int64 for operands {} and {}", op_name(op), left, right)};
        }

        return runtime.Own(result);
    }

    throw std::invalid_argument{fmt::format(
        "{} requires numeric operands, got {} and {}",
        op_name(op),
        format_type(lhs.type),
        format_type(rhs.type))};
}

UniValue evaluate(Expr const& expression, EvalContext const& context) {
    using Operation = UniValue (*)(Expr const&, EvalContext const&);

    static constexpr std::array<Operation, static_cast<int>(OpId::COUNT)> operations{
#define HSTD_UNIDATA_HANDLER(Name) &OpImpl<OpId::Name>::eval,
        HSTD_UNIDATA_OPERATIONS(HSTD_UNIDATA_HANDLER)
#undef HSTD_UNIDATA_HANDLER
    };

    auto dispatch = [&]() {
        auto result = operations.at(static_cast<int>(expression.op))(expression, context);

        if (expression.options.result_type
            && !accepts(
                context.runtime, expression.options.result_type.value(), result.type)) {
            throw std::invalid_argument{fmt::format(
                "Result type is {}, expected {}",
                format_type(result.type),
                format_type(expression.options.result_type.value()))};
        }

        return result;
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

VerifyResult VerifyContext::eval_check(Expr const& cond, Expr const& message) const {}

} // namespace hstd::ext::unidata
