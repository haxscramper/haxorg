#include "hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp"
#include <hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>

#include <gtest/gtest.h>
#include <limits>
#include <string>

namespace ud = hstd::ext::unidata;

namespace {

struct Node {
    std::string id;
};

struct Edge {
    std::string source;
    std::string target;
};

struct Graph {
    ud::UniVec<Node> nodes;
    ud::UniVec<Edge> edges;
};

struct Base {
    std::int64_t id = 0;
    virtual ~Base() = default;
};

struct Derived : Base {
    std::string label;
};

enum class Color
{
    Red,
    Green,
};

BOOST_DESCRIBE_STRUCT(Node, (), (id))
BOOST_DESCRIBE_STRUCT(Edge, (), (source, target))
BOOST_DESCRIBE_STRUCT(Graph, (), (nodes, edges))
BOOST_DESCRIBE_STRUCT(Base, (), (id))
BOOST_DESCRIBE_STRUCT(Derived, (Base), (label))


template <typename T>
ud::Expr constant(ud::Runtime const& runtime, T value) {
    return ud::literal(runtime, std::move(value));
}

ud::Expr type_constant(ud::Runtime const& runtime, ud::UniType const& type) {
    return constant(runtime, ud::make_type(runtime, type, ud::UniPath{}));
}


ud::Expr variable(ud::Runtime const& runtime, std::string name) {
    return ud::eval_op<ud::OpId::VAR>({constant(runtime, name)});
}

ud::Expr field(ud::Runtime const& runtime, ud::Expr value, std::string name) {
    return ud::eval_op<ud::OpId::GET_FIELD>({std::move(value), constant(runtime, name)});
}

ud::Expr root() { return ud::eval_op<ud::OpId::THIS>(); }

ud::EvalContext context(ud::Runtime const& runtime) {
    return ud::EvalContext{
        .runtime  = runtime,
        .root     = runtime.Own(false),
        .bindings = {},
    };
}


ud::UniValue execute(ud::Runtime const& runtime, ud::Expr expression) {
    return ud::evaluate(expression, context(runtime));
}

void register_test_metadata() {
    ud::initialize_unidata_meta();

    {
        using T      = Graph;
        auto factory = ud::describe_type<T>(ud::TypeKind::Named, "Graph");
        ud::describe_field<T, &T::nodes>(factory, "nodes", 0);
        ud::describe_field<T, &T::edges>(factory, "edges", 1);
    }
    {
        using T      = Edge;
        auto factory = ud::describe_type<T>(ud::TypeKind::Named, "Edge");
        ud::describe_field<T, &T::source>(factory, "source", 0);
        ud::describe_field<T, &T::target>(factory, "target", 1);
    }
    {
        using T      = Node;
        auto factory = ud::describe_type<T>(ud::TypeKind::Named, "Node");
        ud::describe_field<T, &T::id>(factory, "id", 0);
    }
    {
        using T      = Base;
        auto factory = ud::describe_type<T>(ud::TypeKind::Named, "Base");
        ud::describe_field<T, &T::id>(factory, "id", 0);
    }
    {
        using T      = Derived;
        auto factory = ud::describe_type<T>(ud::TypeKind::Named, "Derived");
        factory.base<Base>();
        ud::describe_field<T, &T::label>(factory, "label", 0);
    }

    ud::describe_vec<Node>();
    ud::describe_vec<Edge>();
    ud::describe_vec<Derived>();
    ud::describe_vec<int>();
    ud::describe_vec<std::int64_t>();
    ud::describe_opt<int>();
    ud::describe_vec<ud::UniOpt<int>>();
    ud::describe_tuple<int, std::string>();
    ud::describe_enum<Color>("Color");
    ud::describe_variant<int, std::string>();
}

} // namespace

class UnidataLang : public ::testing::Test {
    void SetUp() override {
        static std::once_flag once;
        std::call_once(once, register_test_metadata);
    }
};

TEST_F(UnidataLang, ArithmeticAndComparisons) {
    ud::Runtime runtime;

    auto expression = ud::eval_op<ud::OpId::MUL>({
        ud::eval_op<ud::OpId::ADD>({
            constant(runtime, 2),
            constant(runtime, 3),
        }),
        constant(runtime, 4),
    });

    EXPECT_EQ(ud::integer(runtime, execute(runtime, expression)), 20);

    EXPECT_TRUE(
        ud::boolean(execute(
            runtime,
            ud::eval_op<ud::OpId::LE>({
                constant(runtime, 4),
                constant(runtime, 4),
            }))));

    EXPECT_THROW(
        execute(
            runtime,
            ud::eval_op<ud::OpId::ADD>({
                constant(runtime, true),
                constant(runtime, 1),
            })),
        ud::fatal_expression_error);

    EXPECT_THROW(
        execute(
            runtime,
            ud::eval_op<ud::OpId::ADD>({
                constant(runtime, std::numeric_limits<std::int64_t>::max()),
                constant(runtime, std::int64_t{1}),
            })),
        ud::fatal_expression_error);

    EXPECT_THROW(
        execute(
            runtime,
            ud::eval_op<ud::OpId::DIV>({
                constant(runtime, 1),
                constant(runtime, 0),
            })),
        ud::fatal_expression_error);
}

TEST_F(UnidataLang, BooleanAndConditionalShortCircuit) {
    ud::Runtime runtime;
    auto        missing = variable(runtime, "must_not_be_evaluated");

    EXPECT_FALSE(
        ud::boolean(execute(
            runtime,
            ud::eval_op<ud::OpId::AND>({
                constant(runtime, false),
                missing,
            }))));

    EXPECT_TRUE(
        ud::boolean(execute(
            runtime,
            ud::eval_op<ud::OpId::OR>({
                constant(runtime, true),
                missing,
            }))));

    EXPECT_EQ(
        ud::integer(
            runtime,
            execute(
                runtime,
                ud::eval_op<ud::OpId::COND>({
                    constant(runtime, true),
                    constant(runtime, 42),
                    missing,
                }))),
        42);
}

TEST_F(UnidataLang, PersistentBindingsAndShadowing) {
    ud::Runtime runtime;

    auto expression = ud::eval_op<ud::OpId::LET>({
        constant(runtime, std::string{"value"}),
        constant(runtime, 10),
        ud::eval_op<ud::OpId::ADD>({
            ud::eval_op<ud::OpId::LET>({
                constant(runtime, std::string{"value"}),
                constant(runtime, 20),
                variable(runtime, "value"),
            }),
            variable(runtime, "value"),
        }),
    });

    auto initial = context(runtime);

    EXPECT_EQ(ud::integer(runtime, ud::evaluate(expression, initial)), 30);
    EXPECT_EQ(initial.bindings.find("value"), nullptr);
}

TEST_F(UnidataLang, FieldAliasesRetainOwningRoot) {
    ud::UniValue result = [] {
        ud::Runtime runtime;

        auto state = ud::EvalContext{
            .runtime = runtime,
            .root    = runtime.Own(
                Graph{
                    .nodes = {Node{.id = "kept_alive"}},
                    .edges = {},
                }),
            .bindings = {},
        };

        return ud::evaluate(
            field(
                runtime,
                ud::eval_op<ud::OpId::LIST_AT>({
                    field(runtime, root(), "nodes"),
                    constant(runtime, 0),
                }),
                "id"),
            state);
    }();

    EXPECT_EQ(result.get_as<std::string>(), "kept_alive");
    EXPECT_EQ(fmt::format("{}", result.path), "/nodes/0/id");
}

TEST_F(UnidataLang, TransformationsPreserveElementPaths) {
    ud::Runtime runtime;

    auto state = ud::EvalContext{
        .runtime = runtime,
        .root = runtime.Own(Graph{
            .nodes = {
                Node{.id = "a"},
                Node{.id = "b"},
            },
            .edges = {},
        }),
        .bindings = {},
    };

    auto filtered = ud::eval_op<ud::OpId::FILTER>({
        field(runtime, root(), "nodes"),
        constant(runtime, std::string{"node"}),
        ud::eval_op<ud::OpId::EQ>({
            field(runtime, variable(runtime, "node"), "id"),
            constant(runtime, std::string{"b"}),
        }),
    });

    auto mapped = ud::eval_op<ud::OpId::MAP>({
        filtered,
        constant(runtime, std::string{"node"}),
        ud::eval_op<ud::OpId::PATH_OF>({
            variable(runtime, "node"),
        }),
        type_constant(runtime, ud::UniType::List(runtime.Type<ud::UniPath>())),
    });

    auto values = ud::sequence(runtime, ud::evaluate(mapped, state));

    ASSERT_EQ(values.size(), 1);
    EXPECT_EQ(fmt::format("{}", values.at(0).get_as<ud::UniPath>()), "/nodes/1");
}

TEST_F(UnidataLang, ListOperationsAndAggregates) {
    ud::Runtime runtime;

    auto values = constant(runtime, ud::UniVec<std::int64_t>{1, 2, 3, 4});

    auto slice = ud::eval_op<ud::OpId::LIST_SLICE>({
        values,
        constant(runtime, -3),
        constant(runtime, -1),
    });

    EXPECT_EQ(ud::format_value(runtime, execute(runtime, slice)), "[2, 3]");

    EXPECT_EQ(
        ud::integer(runtime, execute(runtime, ud::eval_op<ud::OpId::SUM>({values}))), 10);

    EXPECT_EQ(
        ud::integer(runtime, execute(runtime, ud::eval_op<ud::OpId::MIN>({values}))), 1);

    EXPECT_EQ(
        ud::integer(runtime, execute(runtime, ud::eval_op<ud::OpId::MAX>({values}))), 4);

    auto folded = ud::eval_op<ud::OpId::FOLD>({
        values,
        constant(runtime, std::int64_t{0}),
        constant(runtime, std::string{"sum"}),
        constant(runtime, std::string{"item"}),
        ud::eval_op<ud::OpId::ADD>({
            variable(runtime, "sum"),
            variable(runtime, "item"),
        }),
    });

    EXPECT_EQ(ud::integer(runtime, execute(runtime, folded)), 10);

    auto exists_one = ud::eval_op<ud::OpId::EXISTS_ONE>({
        values,
        constant(runtime, std::string{"item"}),
        ud::eval_op<ud::OpId::EQ>({
            variable(runtime, "item"),
            constant(runtime, 3),
        }),
    });

    EXPECT_TRUE(ud::boolean(execute(runtime, exists_one)));
}

TEST_F(UnidataLang, EmptyComputedListsAreTyped) {
    ud::Runtime runtime;

    auto expression = ud::eval_op<ud::OpId::MAP>({
        constant(runtime, ud::UniVec<int>{}),
        constant(runtime, std::string{"item"}),
        variable(runtime, "item"),
        type_constant(runtime, ud::UniType::List(runtime.Type<int>())),
    });

    auto result = execute(runtime, expression);

    EXPECT_TRUE(ud::sequence(runtime, result).empty());
    EXPECT_EQ(ud::format_type(result.type), "list<int>");

    EXPECT_THROW(
        execute(runtime, ud::eval_op<ud::OpId::MIN>({expression})),
        ud::fatal_expression_error);
}

TEST_F(UnidataLang, MapInsertionIsImmutable) {
    ud::Runtime runtime;

    auto empty = ud::eval_op<ud::OpId::MAP_EMPTY>({
        type_constant(
            runtime, ud::UniType::Map(runtime.Type<std::string>(), runtime.Type<int>())),
    });

    auto inserted = ud::eval_op<ud::OpId::MAP_INSERT>({
        empty,
        constant(runtime, std::string{"answer"}),
        constant(runtime, 42),
    });

    EXPECT_EQ(
        ud::integer(
            runtime,
            execute(
                runtime,
                ud::eval_op<ud::OpId::MAP_GET>({
                    inserted,
                    constant(runtime, std::string{"answer"}),
                }))),
        42);

    EXPECT_EQ(
        ud::integer(runtime, execute(runtime, ud::eval_op<ud::OpId::MAP_SIZE>({empty}))),
        0);
}

TEST_F(UnidataLang, OptionalAndFilterMap) {
    ud::Runtime runtime;

    auto values = constant(
        runtime,
        ud::UniVec<ud::UniOpt<int>>{
            ud::UniOpt<int>{1},
            ud::UniOpt<int>{},
            ud::UniOpt<int>{3},
        });

    auto expression = ud::eval_op<ud::OpId::FILTER_MAP>({
        values,
        constant(runtime, std::string{"item"}),
        variable(runtime, "item"),
        type_constant(runtime, ud::UniType::List(runtime.Type<int>())),
    });

    EXPECT_EQ(ud::format_value(runtime, execute(runtime, expression)), "[1, 3]");

    EXPECT_THROW(
        execute(
            runtime,
            ud::eval_op<ud::OpId::OPT_VALUE>({
                constant(runtime, ud::UniOpt<int>{}),
            })),
        ud::fatal_expression_error);
}

TEST_F(UnidataLang, FirstCompatibleTypeCaseWins) {
    ud::Runtime runtime;
    Derived     value;
    value.id    = 17;
    value.label = "derived";

    auto expression = ud::eval_op<ud::OpId::TYPE_COND>({
        constant(runtime, value),
        constant(runtime, false),
        ud::eval_op<ud::OpId::TYPE_CASE>({
            type_constant(runtime, runtime.Type<Base>()),
            constant(runtime, std::string{"record"}),
            field(runtime, variable(runtime, "record"), "id"),
        }),
        ud::eval_op<ud::OpId::TYPE_CASE>({
            type_constant(runtime, runtime.Type<Derived>()),
            constant(runtime, std::string{"record"}),
            constant(runtime, -1),
        }),
    });

    EXPECT_EQ(ud::integer(runtime, execute(runtime, expression)), 17);
}

TEST_F(UnidataLang, GenericTypeMatchingIsCovariant) {
    ud::Runtime runtime;
    auto        expected = ud::UniType::List(runtime.Type<Base>());
    auto        actual   = ud::UniType::List(runtime.Type<Derived>());

    EXPECT_TRUE(ud::accepts(runtime, expected, actual));
    EXPECT_FALSE(ud::accepts(runtime, actual, expected));
    EXPECT_FALSE(ud::same_type(expected, actual));

    auto expression = ud::eval_op<ud::OpId::TYPE_COND>({
        constant(runtime, ud::UniVec<Derived>{}),
        constant(runtime, false),
        ud::eval_op<ud::OpId::TYPE_CASE>({
            type_constant(runtime, expected),
            constant(runtime, std::string{"records"}),
            constant(runtime, true),
        }),
    });

    EXPECT_TRUE(ud::boolean(execute(runtime, expression)));
}

TEST_F(UnidataLang, UnmatchedTypeConditionProducesOptional) {
    ud::Runtime runtime;

    auto expression = ud::eval_op<ud::OpId::TYPE_COND>({
        constant(runtime, std::string{"text"}),
        constant(runtime, true),
        type_constant(runtime, runtime.Type<int>()),
        ud::eval_op<ud::OpId::TYPE_CASE>({
            type_constant(runtime, runtime.Type<int>()),
            constant(runtime, std::string{"number"}),
            constant(runtime, 1),
        }),
    });

    EXPECT_FALSE(ud::optional_value(runtime, execute(runtime, expression)).has_value());
}

TEST_F(UnidataLang, VariantTupleAndEnumOperations) {
    ud::Runtime runtime;

    auto variant = constant(
        runtime,
        ud::UniVariant<int, std::string>{
            std::in_place_index<1>,
            "text",
        });

    EXPECT_TRUE(
        ud::boolean(execute(
            runtime,
            ud::eval_op<ud::OpId::CASE_IS>({
                variant,
                type_constant(runtime, runtime.Type<std::string>()),
            }))));

    EXPECT_EQ(
        ud::integer(
            runtime,
            execute(
                runtime,
                ud::eval_op<ud::OpId::CASE_WHICH>({
                    variant,
                    type_constant(runtime, runtime.Type<int>()),
                }))),
        1);

    auto tuple = constant(runtime, ud::UniTuple<int, std::string>{7, "value"});

    EXPECT_EQ(
        ud::string(
            runtime,
            execute(
                runtime, ud::eval_op<ud::OpId::NTH_GET>({tuple, constant(runtime, 1)}))),
        "value");

    EXPECT_TRUE(
        ud::boolean(execute(
            runtime,
            ud::eval_op<ud::OpId::ENUM_IS>({
                constant(runtime, Color::Green),
                constant(runtime, Color::Green),
            }))));
}

TEST_F(UnidataLang, StringsAndRuntimeTypeValues) {
    ud::Runtime runtime;

    EXPECT_EQ(
        ud::string(
            runtime,
            execute(
                runtime,
                ud::eval_op<ud::OpId::STR_FORMAT>({
                    constant(runtime, std::string{"answer={:04d}"}),
                    constant(runtime, 42),
                }))),
        "answer=0042");

    EXPECT_TRUE(
        ud::boolean(execute(
            runtime,
            ud::eval_op<ud::OpId::STR_MATCHES>({
                constant(runtime, std::string{"node-42"}),
                constant(runtime, std::string{R"(node-\d+)"}),
            }))));

    EXPECT_EQ(
        ud::string(
            runtime,
            execute(
                runtime,
                ud::eval_op<ud::OpId::TYPE_TEXT>({
                    ud::eval_op<ud::OpId::TYPE_OF>({
                        constant(runtime, ud::UniVec<int>{}),
                    }),
                }))),
        "list<int>");
}

TEST_F(UnidataLang, WalkSupportsGraphValidation) {
    ud::Runtime runtime;

    auto state = ud::EvalContext{
        .runtime = runtime,
        .root = runtime.Own(Graph{
            .nodes = {
                Node{.id = "a"},
                Node{.id = "b"},
            },
            .edges = {
                Edge{.source = "a", .target = "missing"},
            },
        }),
        .bindings = {},
    };

    auto nodes = ud::eval_op<ud::OpId::FILTER_MAP>({
        ud::eval_op<ud::OpId::WALK>({root()}),
        constant(runtime, std::string{"value"}),
        ud::eval_op<ud::OpId::TYPE_COND>({
            variable(runtime, "value"),
            constant(runtime, true),
            type_constant(runtime, runtime.Type<Node>()),
            ud::eval_op<ud::OpId::TYPE_CASE>({
                type_constant(runtime, runtime.Type<Node>()),
                constant(runtime, std::string{"node"}),
                variable(runtime, "node"),
            }),
        }),
        type_constant(runtime, ud::UniType::List(runtime.Type<Node>())),
    });

    auto ids = ud::eval_op<ud::OpId::MAP>({
        nodes,
        constant(runtime, std::string{"node"}),
        field(runtime, variable(runtime, "node"), "id"),
        type_constant(runtime, ud::UniType::List(runtime.Type<std::string>())),
    });

    auto expression = ud::eval_op<ud::OpId::LET>({
        constant(runtime, std::string{"ids"}),
        ids,
        ud::eval_op<ud::OpId::ALL>({
            field(runtime, root(), "edges"),
            constant(runtime, std::string{"edge"}),
            ud::eval_op<ud::OpId::AND>({
                ud::eval_op<ud::OpId::LIST_CONTAINS>({
                    variable(runtime, "ids"),
                    field(runtime, variable(runtime, "edge"), "source"),
                }),
                ud::eval_op<ud::OpId::LIST_CONTAINS>({
                    variable(runtime, "ids"),
                    field(runtime, variable(runtime, "edge"), "target"),
                }),
            }),
        }),
    });

    EXPECT_FALSE(ud::boolean(ud::evaluate(expression, state)));
}

TEST_F(UnidataLang, ErrorsContainOperationAndSourceLocation) {
    ud::Runtime runtime;

    auto expression = ud::eval_op<ud::OpId::ADD>(
        {
            constant(runtime, 1),
            constant(runtime, std::string{"wrong"}),
        },
        z ud::get_context(nullptr, "test_model.py", 42));

    try {
        execute(runtime, expression);
        FAIL() << "Expected a source-located expression error";
    } catch (ud::fatal_expression_error const& error) {
        std::string message{error.what()};
        EXPECT_NE(message.find("ADD"), std::string::npos);
        EXPECT_NE(message.find("test_model.py:42"), std::string::npos);
        EXPECT_NE(message.find("string"), std::string::npos);
    }
}
