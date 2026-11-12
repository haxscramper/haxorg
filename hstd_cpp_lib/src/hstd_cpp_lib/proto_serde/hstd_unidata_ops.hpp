#pragma once

#include <hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp>

#include <algorithm>
#include <fmt/args.h>
#include <regex>

namespace hstd::ext::unidata {

namespace detail {

inline void arity(Expr const& expression, int minimum, int maximum) {
    int const count = static_cast<int>(expression.args.size());
    if (count < minimum || maximum < count) {
        throw std::invalid_argument{fmt::format(
            "{} expects {}..{} operands, got {}",
            op_name(expression.op),
            minimum,
            maximum,
            count)};
    }
}

inline void binders(Expr const& expression, int expected) {
    int const count = static_cast<int>(expression.options.binders.size());

    if (count != expected) {
        throw std::invalid_argument{fmt::format(
            "{} expects {} binders, got {}", op_name(expression.op), expected, count)};
    }
}

inline UniValue arg(Expr const& expression, EvalContext const& context, int index) {
    return evaluate(expression.args.at(index), context);
}

inline UniValueAccessPath path(std::string const& operation) {
    return UniValueAccessPath{UniAccessStep::FromFieldName(operation)};
}

inline UniType required_result(Expr const& expression, TypeKind kind) {
    if (!expression.options.result_type || expression.options.result_type->kind != kind) {
        throw std::invalid_argument{fmt::format(
            "{} requires a {} result_type annotation",
            op_name(expression.op),
            kind_name(kind))};
    }

    return expression.options.result_type.value();
}

inline UniType list_element(Expr const& expression, Values const& values) {
    if (expression.options.result_type) {
        return required_result(expression, TypeKind::List).params.at(0);
    }

    if (values.empty()) {
        throw std::invalid_argument{fmt::format(
            "{} produced an empty list without a result_type annotation",
            op_name(expression.op))};
    }

    return values.at(0).type;
}

inline bool predicate(
    Expr const&        expression,
    EvalContext const& context,
    UniValue const&    item) {
    return boolean(evaluate(
        expression.args.at(1), context.Bind(expression.options.binders.at(0), item)));
}

inline UniValue map_find(
    Runtime const&  runtime,
    UniValue const& map,
    UniValue const& key) {
    if (!accepts(runtime, map.type.params.at(0), key.type)) {
        throw std::invalid_argument{fmt::format(
            "Map key has type {}, expected {}",
            format_type(key.type),
            format_type(map.type.params.at(0)))};
    }

    for (auto const& [candidate, value] : map_entries(runtime, map)) {
        if (value_equal(runtime, candidate, key)) { return value; }
    }

    throw std::out_of_range{
        fmt::format("Map at {} has no key {}", map.path, format_value(runtime, key))};
}

inline bool map_contains(
    Runtime const&  runtime,
    UniValue const& map,
    UniValue const& key) {
    if (!accepts(runtime, map.type.params.at(0), key.type)) {
        throw std::invalid_argument{fmt::format(
            "Map key has type {}, expected {}",
            format_type(key.type),
            format_type(map.type.params.at(0)))};
    }

    for (auto const& [candidate, value] : map_entries(runtime, map)) {
        if (value_equal(runtime, candidate, key)) { return true; }
    }

    return false;
}

inline UniValue at(
    Runtime const&  runtime,
    UniValue const& collection,
    std::int64_t    index,
    bool            tuple = false) {
    auto values = tuple ? tuple_values(runtime, collection)
                        : sequence(runtime, collection);

    int const size = static_cast<int>(values.size());
    if (index < 0 || size <= index) {
        throw std::out_of_range{fmt::format(
            "Index {} is outside [0, {}) at {}", index, size, collection.path)};
    }

    return values.at(static_cast<int>(index));
}

} // namespace detail

template <OpId Kind>
struct OpImpl;

template <>
struct OpImpl<OpId::THIS> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 0, 0);
        return context.root;
    }
};

template <>
struct OpImpl<OpId::VAR> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);

        auto const name = detail::arg(expression, context, 0).get_as<UniStr>();

        auto const* value = context.bindings.find(name);
        if (value == nullptr) {
            throw std::invalid_argument{fmt::format("Variable '{}' is not bound", name)};
        }

        return *value;
    }
};

template <OpId Kind>
struct ConstantOp {
    static UniValue eval(Expr const& expression, EvalContext const&) {
        detail::arity(expression, 0, 0);

        if (!expression.literal) {
            throw std::invalid_argument{
                fmt::format("{} has no literal payload", op_name(Kind))};
        }

        auto const& value = expression.literal.value();

        if constexpr (Kind != OpId::CONST_VALUE) {
            constexpr auto expected = Kind == OpId::CONST_INT   ? TypeKind::Int
                                    : Kind == OpId::CONST_FLOAT ? TypeKind::Float
                                    : Kind == OpId::CONST_STR   ? TypeKind::String
                                                                : TypeKind::Bool;

            if (value.type.kind != expected) {
                throw std::invalid_argument{fmt::format(
                    "{} contains {}, expected {}",
                    op_name(Kind),
                    format_type(value.type),
                    kind_name(expected))};
            }
        }

        return value;
    }
};

template <>
struct OpImpl<OpId::CONST_VALUE> : ConstantOp<OpId::CONST_VALUE> {};

template <>
struct OpImpl<OpId::CONST_INT> : ConstantOp<OpId::CONST_INT> {};

template <>
struct OpImpl<OpId::CONST_FLOAT> : ConstantOp<OpId::CONST_FLOAT> {};

template <>
struct OpImpl<OpId::CONST_STR> : ConstantOp<OpId::CONST_STR> {};

template <>
struct OpImpl<OpId::CONST_BOOL> : ConstantOp<OpId::CONST_BOOL> {};

template <>
struct OpImpl<OpId::GET_FIELD> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 2, 2);
        return get_field(
            context.runtime,
            detail::arg(expression, context, 0),
            detail::arg(expression, context, 1).get_as<UniStr>());
    }
};

template <OpId Kind>
struct BinaryOp {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 2, 2);

        auto        lhs     = detail::arg(expression, context, 0);
        auto        rhs     = detail::arg(expression, context, 1);
        auto const& runtime = context.runtime;

        if constexpr (Kind == OpId::EQ || Kind == OpId::ENUM_IS) {
            if constexpr (Kind == OpId::ENUM_IS) {
                if (lhs.type.kind != TypeKind::Enum || rhs.type.kind != TypeKind::Enum) {
                    throw std::invalid_argument{fmt::format(
                        "ENUM_IS requires two enum values, got {} ({}) and {} ({})",
                        format_type(lhs.type),
                        lhs.type.kind,
                        format_type(rhs.type),
                        rhs.type.kind)};
                }
            }
            return runtime.Own(value_equal(runtime, lhs, rhs));
        } else if constexpr (Kind == OpId::NE) {
            return runtime.Own(!value_equal(runtime, lhs, rhs));
        } else if constexpr (Kind == OpId::LT) {
            return runtime.Own(value_less(runtime, lhs, rhs));
        } else if constexpr (Kind == OpId::LE) {
            return runtime.Own(
                value_less(runtime, lhs, rhs) || value_equal(runtime, lhs, rhs));
        } else {
            return numeric_binary(runtime, Kind, lhs, rhs);
        }
    }
};

#define HSTD_UNIDATA_BINARY(Name)                                                        \
    template <>                                                                          \
    struct OpImpl<OpId::Name> : BinaryOp<OpId::Name> {};

HSTD_UNIDATA_BINARY(EQ)
HSTD_UNIDATA_BINARY(NE)
HSTD_UNIDATA_BINARY(LT)
HSTD_UNIDATA_BINARY(LE)
HSTD_UNIDATA_BINARY(ADD)
HSTD_UNIDATA_BINARY(SUB)
HSTD_UNIDATA_BINARY(MUL)
HSTD_UNIDATA_BINARY(DIV)
HSTD_UNIDATA_BINARY(ENUM_IS)

#undef HSTD_UNIDATA_BINARY

template <>
struct OpImpl<OpId::AND> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        for (auto const& operand : expression.args) {
            if (!boolean(evaluate(operand, context))) {
                return context.runtime.Own(false);
            }
        }
        return context.runtime.Own(true);
    }
};

template <>
struct OpImpl<OpId::OR> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        for (auto const& operand : expression.args) {
            if (boolean(evaluate(operand, context))) { return context.runtime.Own(true); }
        }
        return context.runtime.Own(false);
    }
};

template <>
struct OpImpl<OpId::NOT> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);
        return context.runtime.Own(!boolean(detail::arg(expression, context, 0)));
    }
};

template <>
struct OpImpl<OpId::COND> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 3, 3);
        bool const condition = boolean(detail::arg(expression, context, 0));
        return detail::arg(expression, context, condition ? 1 : 2);
    }
};

template <>
struct OpImpl<OpId::LET> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 2, 2);
        detail::binders(expression, 1);

        auto value = detail::arg(expression, context, 0);
        return evaluate(
            expression.args.at(1),
            context.Bind(expression.options.binders.at(0), std::move(value)));
    }
};

template <OpId Kind>
struct QuantifierOp {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 2, 2);
        detail::binders(expression, 1);

        auto source  = detail::arg(expression, context, 0);
        int  matches = 0;

        for (auto const& item : sequence(context.runtime, source)) {
            bool const matched = detail::predicate(expression, context, item);

            if constexpr (Kind == OpId::ALL) {
                if (!matched) { return context.runtime.Own(false); }
            } else if constexpr (Kind == OpId::EXISTS) {
                if (matched) { return context.runtime.Own(true); }
            } else {
                if (matched) { ++matches; }
                if (1 < matches) { return context.runtime.Own(false); }
            }
        }

        if constexpr (Kind == OpId::ALL) {
            return context.runtime.Own(true);
        } else if constexpr (Kind == OpId::EXISTS) {
            return context.runtime.Own(false);
        } else {
            return context.runtime.Own(matches == 1);
        }
    }
};

template <>
struct OpImpl<OpId::ALL> : QuantifierOp<OpId::ALL> {};

template <>
struct OpImpl<OpId::EXISTS> : QuantifierOp<OpId::EXISTS> {};

template <>
struct OpImpl<OpId::EXISTS_ONE> : QuantifierOp<OpId::EXISTS_ONE> {};

template <OpId Kind>
struct TransformOp {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 2, 2);
        detail::binders(expression, 1);

        auto const&            runtime = context.runtime;
        auto                   source  = detail::arg(expression, context, 0);
        Values                 result;
        std::optional<UniType> mapped_element;

        for (auto const& item : sequence(runtime, source)) {
            auto mapped = evaluate(
                expression.args.at(1),
                context.Bind(expression.options.binders.at(0), item));

            if constexpr (Kind == OpId::MAP) {
                result.push_back(std::move(mapped));
            } else if constexpr (Kind == OpId::FILTER_MAP) {
                auto value     = optional_value(runtime, mapped);
                mapped_element = mapped.type.params.at(0);
                if (value) { result.push_back(value.value()); }
            } else if constexpr (Kind == OpId::FILTER) {
                if (boolean(mapped)) { result.push_back(item); }
            } else {
                if (!boolean(mapped)) { break; }
                result.push_back(item);
            }
        }

        UniType element;

        if constexpr (Kind == OpId::FILTER || Kind == OpId::TAKE_WHILE) {
            element = source.type.params.at(0);
        } else if constexpr (Kind == OpId::FILTER_MAP) {
            if (expression.options.result_type) {
                element = detail::required_result(expression, TypeKind::List)
                              .params.at(0);
            } else if (mapped_element) {
                element = mapped_element.value();
            } else {
                element = detail::list_element(expression, result);
            }
        } else {
            element = detail::list_element(expression, result);
        }

        return make_list(
            runtime, std::move(result), std::move(element), detail::path(op_name(Kind)));
    }
};

template <>
struct OpImpl<OpId::MAP> : TransformOp<OpId::MAP> {};

template <>
struct OpImpl<OpId::FILTER> : TransformOp<OpId::FILTER> {};

template <>
struct OpImpl<OpId::FILTER_MAP> : TransformOp<OpId::FILTER_MAP> {};

template <>
struct OpImpl<OpId::TAKE_WHILE> : TransformOp<OpId::TAKE_WHILE> {};

template <>
struct OpImpl<OpId::GROUP_BY> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 2, 2);
        detail::binders(expression, 1);

        auto const& runtime = context.runtime;
        auto        source  = detail::arg(expression, context, 0);

        struct Group {
            UniValue key;
            Values   values;
        };

        std::vector<Group> groups;

        for (auto const& item : sequence(runtime, source)) {
            auto key = evaluate(
                expression.args.at(1),
                context.Bind(expression.options.binders.at(0), item));

            bool      assigned = false;
            int const size     = static_cast<int>(groups.size());

            for (int index = 0; index < size; ++index) {
                auto& group = groups.at(index);
                if (value_equal(runtime, group.key, key)) {
                    group.values.push_back(item);
                    assigned = true;
                    break;
                }
            }

            if (!assigned) {
                groups.push_back(
                    Group{
                        .key    = std::move(key),
                        .values = {item},
                    });
            }
        }

        UniType key_type;
        UniType element = source.type.params.at(0);

        if (expression.options.result_type) {
            auto type = detail::required_result(expression, TypeKind::Map);
            key_type  = type.params.at(0);

            auto const& bucket = type.params.at(1);
            if (bucket.kind != TypeKind::List) {
                throw std::invalid_argument{fmt::format(
                    "GROUP_BY result_type must be map<Key, list<Element>>, got {}",
                    format_type(type))};
            }

            element = bucket.params.at(0);
        } else if (!groups.empty()) {
            key_type = groups.at(0).key.type;
        } else {
            throw std::invalid_argument{
                "GROUP_BY on an empty collection requires result_type"};
        }

        Entries entries;
        for (auto& group : groups) {
            entries.emplace_back(
                group.key,
                make_list(
                    runtime, std::move(group.values), element, detail::path("group")));
        }

        return make_map(
            runtime,
            std::move(entries),
            key_type,
            UniType::List(element),
            detail::path("group_by"));
    }
};

template <>
struct OpImpl<OpId::FOLD> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 3, 3);
        detail::binders(expression, 2);

        auto       source           = detail::arg(expression, context, 0);
        auto       result           = detail::arg(expression, context, 1);
        auto const accumulator_type = result.type;

        for (auto const& item : sequence(context.runtime, source)) {
            auto state = context.Bind(expression.options.binders.at(0), result)
                             .Bind(expression.options.binders.at(1), item);

            result = evaluate(expression.args.at(2), state);

            if (!accepts(context.runtime, accumulator_type, result.type)) {
                throw std::invalid_argument{fmt::format(
                    "FOLD accumulator changed from {} to {}",
                    format_type(accumulator_type),
                    format_type(result.type))};
            }
        }

        return result;
    }
};

template <>
struct OpImpl<OpId::WALK> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);
        auto source = detail::arg(expression, context, 0);

        UniType dynamic{
            .kind   = TypeKind::Dyn,
            .name   = "dyn",
            .params = {source.type},
        };

        auto values = walk(context.runtime, source);

        // Runtime elements retain their concrete types; dyn is the list annotation.
        return UniValue::Make(
            entt::meta_any{ListValue{.values = std::move(values)}},
            UniType::List(std::move(dynamic)),
            detail::path("walk"));
    }
};

template <>
struct OpImpl<OpId::SUM> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);

        auto        source  = detail::arg(expression, context, 0);
        auto const& element = source.type.params.at(0);

        UniValue result = element.kind == TypeKind::Float
                            ? context.runtime.Own(0.0)
                            : context.runtime.Own(std::int64_t{0});

        if (element.kind != TypeKind::Int && element.kind != TypeKind::Float) {
            throw std::invalid_argument{fmt::format(
                "SUM requires numeric elements, got {}", format_type(element))};
        }

        for (auto const& item : sequence(context.runtime, source)) {
            result = numeric_binary(context.runtime, OpId::ADD, result, item);
        }

        return result;
    }
};

template <OpId Kind>
struct ExtremumOp {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);

        auto source = detail::arg(expression, context, 0);
        auto values = sequence(context.runtime, source);

        if (values.empty()) {
            throw std::invalid_argument{fmt::format(
                "{} requires a nonempty collection at {}", op_name(Kind), source.path)};
        }

        auto      result = values.at(0);
        int const size   = static_cast<int>(values.size());

        for (int index = 1; index < size; ++index) {
            auto const& candidate = values.at(index);
            bool        replace;

            if constexpr (Kind == OpId::MIN) {
                replace = value_less(context.runtime, candidate, result);
            } else {
                replace = value_less(context.runtime, result, candidate);
            }

            if (replace) { result = candidate; }
        }

        return result;
    }
};

template <>
struct OpImpl<OpId::MIN> : ExtremumOp<OpId::MIN> {};

template <>
struct OpImpl<OpId::MAX> : ExtremumOp<OpId::MAX> {};

template <>
struct OpImpl<OpId::STR_SIZE> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);

        auto text = string(context.runtime, detail::arg(expression, context, 0));
        return context.runtime.Own(static_cast<std::int64_t>(text.size()));
    }
};

template <>
struct OpImpl<OpId::STR_MATCHES> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 2, 2);

        auto text    = string(context.runtime, detail::arg(expression, context, 0));
        auto pattern = string(context.runtime, detail::arg(expression, context, 1));

        return context.runtime.Own(std::regex_search(text, std::regex{pattern}));
    }
};

template <>
struct OpImpl<OpId::STR_FORMAT> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, static_cast<int>(expression.args.size()));

        auto const& runtime = context.runtime;
        auto        pattern = string(runtime, detail::arg(expression, context, 0));

        fmt::dynamic_format_arg_store<fmt::format_context> arguments;

        int const size = static_cast<int>(expression.args.size());
        for (int index = 1; index < size; ++index) {
            auto value = detail::arg(expression, context, index);

            switch (value.type.kind) {
                case TypeKind::Bool: arguments.push_back(boolean(value)); break;
                case TypeKind::Int: arguments.push_back(integer(runtime, value)); break;
                case TypeKind::Float: arguments.push_back(real(runtime, value)); break;
                default: arguments.push_back(format_value(runtime, value)); break;
            }
        }

        return runtime.Own(fmt::vformat(pattern, arguments));
    }
};

template <>
struct OpImpl<OpId::LIST_SIZE> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);

        auto values = sequence(context.runtime, detail::arg(expression, context, 0));
        return context.runtime.Own(static_cast<std::int64_t>(values.size()));
    }
};

template <>
struct OpImpl<OpId::LIST_CONTAINS> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 2, 2);

        auto source = detail::arg(expression, context, 0);
        auto target = detail::arg(expression, context, 1);

        if (!accepts(context.runtime, source.type.params.at(0), target.type)) {
            throw std::invalid_argument{fmt::format(
                "LIST_CONTAINS expected {}, got {}",
                format_type(source.type.params.at(0)),
                format_type(target.type))};
        }

        for (auto const& value : sequence(context.runtime, source)) {
            if (value_equal(context.runtime, value, target)) {
                return context.runtime.Own(true);
            }
        }

        return context.runtime.Own(false);
    }
};

template <>
struct OpImpl<OpId::LIST_AT> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 2, 2);

        auto source = detail::arg(expression, context, 0);
        auto index  = integer(context.runtime, detail::arg(expression, context, 1));
        return detail::at(context.runtime, source, index);
    }
};

template <>
struct OpImpl<OpId::LIST_SLICE> {
    /// Return the half-open slice [start, end), using Python slice bounds.
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 3, 3);

        auto source = detail::arg(expression, context, 0);
        auto start  = integer(context.runtime, detail::arg(expression, context, 1));
        auto end    = integer(context.runtime, detail::arg(expression, context, 2));
        auto values = sequence(context.runtime, source);

        int const size = static_cast<int>(values.size());

        auto normalize = [size](std::int64_t bound) {
            if (bound < 0) {
                if (bound < -static_cast<std::int64_t>(size)) { return 0; }
                return static_cast<int>(size + bound);
            }

            return static_cast<int>(std::min(bound, static_cast<std::int64_t>(size)));
        };

        int const first = normalize(start);
        int const last  = normalize(end);
        Values    result;

        for (int index = first; index < last; ++index) {
            result.push_back(values.at(index));
        }

        return make_list(
            context.runtime,
            std::move(result),
            source.type.params.at(0),
            detail::path("list_slice"));
    }
};

template <>
struct OpImpl<OpId::LIST_CONCAT> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 2, 2);

        auto first  = detail::arg(expression, context, 0);
        auto second = detail::arg(expression, context, 1);
        auto result = sequence(context.runtime, first);
        auto rest   = sequence(context.runtime, second);

        result.insert(result.end(), rest.begin(), rest.end());

        UniType element = expression.options.result_type
                            ? detail::required_result(expression, TypeKind::List)
                                  .params.at(0)
                            : first.type.params.at(0);

        return make_list(
            context.runtime,
            std::move(result),
            std::move(element),
            detail::path("list_concat"));
    }
};

template <>
struct OpImpl<OpId::LIST_EMPTY> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 0, 0);

        auto type = detail::required_result(expression, TypeKind::List);
        return make_list(
            context.runtime, {}, type.params.at(0), detail::path("list_empty"));
    }
};

template <>
struct OpImpl<OpId::MAP_SIZE> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);

        auto entries = map_entries(context.runtime, detail::arg(expression, context, 0));
        return context.runtime.Own(static_cast<std::int64_t>(entries.size()));
    }
};

template <>
struct OpImpl<OpId::MAP_CONTAINS> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 2, 2);

        auto map = detail::arg(expression, context, 0);
        auto key = detail::arg(expression, context, 1);

        return context.runtime.Own(detail::map_contains(context.runtime, map, key));
    }
};

template <>
struct OpImpl<OpId::MAP_GET> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 2, 2);

        auto map = detail::arg(expression, context, 0);
        auto key = detail::arg(expression, context, 1);

        return detail::map_find(context.runtime, map, key);
    }
};

template <>
struct OpImpl<OpId::MAP_INSERT> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 3, 3);

        auto map   = detail::arg(expression, context, 0);
        auto key   = detail::arg(expression, context, 1);
        auto value = detail::arg(expression, context, 2);

        // Build a new map; no operation mutates its input values.
        auto entries = map_entries(context.runtime, map);
        entries.emplace_back(std::move(key), std::move(value));

        return make_map(
            context.runtime,
            std::move(entries),
            map.type.params.at(0),
            map.type.params.at(1),
            detail::path("map_insert"));
    }
};

template <OpId Kind>
struct MapProjectionOp {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);

        auto   map = detail::arg(expression, context, 0);
        Values result;

        for (auto const& [key, value] : map_entries(context.runtime, map)) {
            if constexpr (Kind == OpId::MAP_KEYS) {
                result.push_back(key);
            } else {
                result.push_back(value);
            }
        }

        constexpr int parameter = Kind == OpId::MAP_KEYS ? 0 : 1;

        return make_list(
            context.runtime,
            std::move(result),
            map.type.params.at(parameter),
            detail::path(op_name(Kind)));
    }
};

template <>
struct OpImpl<OpId::MAP_KEYS> : MapProjectionOp<OpId::MAP_KEYS> {};

template <>
struct OpImpl<OpId::MAP_VALUES> : MapProjectionOp<OpId::MAP_VALUES> {};

template <>
struct OpImpl<OpId::MAP_EMPTY> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 0, 0);

        auto type = detail::required_result(expression, TypeKind::Map);
        return make_map(
            context.runtime,
            {},
            type.params.at(0),
            type.params.at(1),
            detail::path("map_empty"));
    }
};

template <>
struct OpImpl<OpId::OPT_HAS_VALUE> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);

        return context.runtime.Own(
            optional_value(context.runtime, detail::arg(expression, context, 0))
                .has_value());
    }
};

template <>
struct OpImpl<OpId::OPT_VALUE> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);

        auto source = detail::arg(expression, context, 0);
        auto value  = optional_value(context.runtime, source);

        if (!value) {
            throw std::invalid_argument{fmt::format(
                "Cannot unwrap empty {} at {}", format_type(source.type), source.path)};
        }

        return value.value();
    }
};

template <>
struct OpImpl<OpId::CASE_IS> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);

        auto variant = variant_value(
            context.runtime, detail::arg(expression, context, 0));

        if (expression.options.match_type) {
            return context.runtime.Own(
                same_type(expression.options.match_type.value(), variant.value.type));
        }

        if (expression.options.index < 0) {
            throw std::invalid_argument{
                "CASE_IS requires match_type or a nonnegative index"};
        }

        return context.runtime.Own(expression.options.index == variant.index);
    }
};

template <>
struct OpImpl<OpId::CASE_WHICH> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);

        auto variant = variant_value(
            context.runtime, detail::arg(expression, context, 0));

        if (expression.options.result_type
            && expression.options.result_type->kind == TypeKind::Enum) {
            return enum_from_index(
                expression.options.result_type.value(),
                variant.index,
                detail::path("case_which"));
        }

        return context.runtime.Own(static_cast<std::int64_t>(variant.index));
    }
};

template <>
struct OpImpl<OpId::NTH_GET> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);

        return detail::at(
            context.runtime,
            detail::arg(expression, context, 0),
            expression.options.index,
            true);
    }
};

template <>
struct OpImpl<OpId::IS_DERIVED> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);

        if (!expression.options.match_type) {
            throw std::invalid_argument{"IS_DERIVED requires match_type"};
        }

        auto value = detail::arg(expression, context, 0);

        return context.runtime.Own(
            accepts(context.runtime, expression.options.match_type.value(), value.type));
    }
};

template <>
struct OpImpl<OpId::TYPE_CASE> {
    static UniValue eval(Expr const&, EvalContext const&) {
        throw std::invalid_argument{"TYPE_CASE can only be evaluated by TYPE_COND"};
    }
};

template <>
struct OpImpl<OpId::TYPE_COND> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 2, static_cast<int>(expression.args.size()));

        auto subject = detail::arg(expression, context, 0);

        std::optional<UniType> optional_element;
        if (expression.options.unhandled_ignore) {
            optional_element = detail::required_result(expression, TypeKind::Optional)
                                   .params.at(0);
        }

        int const size = static_cast<int>(expression.args.size());

        for (int index = 1; index < size; ++index) {
            auto const& branch = expression.args.at(index);

            if (branch.op != OpId::TYPE_CASE) {
                throw std::invalid_argument{fmt::format(
                    "TYPE_COND branch {} is {}, expected TYPE_CASE",
                    index,
                    op_name(branch.op))};
            }

            detail::arity(branch, 1, 1);
            detail::binders(branch, 1);

            if (!branch.options.match_type) {
                throw std::invalid_argument{
                    fmt::format("TYPE_COND branch {} has no match_type", index)};
            }

            if (accepts(
                    context.runtime, branch.options.match_type.value(), subject.type)) {
                auto result = evaluate(
                    branch.args.at(0),
                    context.Bind(branch.options.binders.at(0), subject));

                if (optional_element) {
                    return make_optional(
                        context.runtime,
                        std::move(result),
                        optional_element.value(),
                        detail::path("type_cond"));
                }

                return result;
            }
        }

        if (optional_element) {
            return make_optional(
                context.runtime,
                std::nullopt,
                optional_element.value(),
                detail::path("type_cond"));
        }

        throw std::invalid_argument{fmt::format(
            "TYPE_COND has no branch accepting {} at {}",
            format_type(subject.type),
            subject.path)};
    }
};

template <>
struct OpImpl<OpId::PATH_OF> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);
        return context.runtime.Own(detail::arg(expression, context, 0).path);
    }
};

template <>
struct OpImpl<OpId::TYPE_OF> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);
        return context.runtime.Own(detail::arg(expression, context, 0).type);
    }
};

template <>
struct OpImpl<OpId::TYPE_TEXT> {
    static UniValue eval(Expr const& expression, EvalContext const& context) {
        detail::arity(expression, 1, 1);

        auto type = detail::arg(expression, context, 0);
        if (type.type.kind != TypeKind::Type) {
            throw std::invalid_argument{
                fmt::format("TYPE_TEXT requires type, got {}", format_type(type.type))};
        }

        return context.runtime.Own(format_type(type.get_as<UniType>()));
    }
};

} // namespace hstd::ext::unidata
