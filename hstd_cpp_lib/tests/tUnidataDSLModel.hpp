// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#pragma once
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/system/reflection.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/stdlib/containers/Map.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Variant.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>
namespace hstd::unidata_dsl::test {
enum class Status : short int { Ready, Other, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::unidata_dsl::test::Status)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::Status, Ready)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::Status, Other)
BOOST_DESCRIBE_ENUM_END(hstd::unidata_dsl::test::Status)
enum class CheckKind : short int { Eq, Ne, Lt, Le, Add, Sub, Mul, Div, ConstFloat, ConstBool, And, Or, Not, Cond, CondLazy, Let, All, Exists, ExistsOne, Map, Filter, FilterMap, TakeWhile, GroupBy, Fold, Walk, Sum, Min, Max, StrSize, StrMatches, StrFormat, ListSize, ListContains, ListAt, ListSlice, ListSliceBounds, ListConcat, ListEmpty, MapSize, MapContains, MapGet, MapInsert, MapReplace, MapKeys, MapValues, MapEmpty, OptHasValue, OptValue, CaseIs, CaseWhich, CaseField, EnumIs, NthGet, IsDerived, TypeCond, TypeCondOptional, TypeOf, PathOf, EmptyCollections, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::unidata_dsl::test::CheckKind)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Eq)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Ne)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Lt)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Le)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Add)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Sub)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Mul)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Div)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, ConstFloat)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, ConstBool)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, And)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Or)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Not)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Cond)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, CondLazy)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Let)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, All)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Exists)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, ExistsOne)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Map)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Filter)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, FilterMap)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, TakeWhile)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, GroupBy)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Fold)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Walk)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Sum)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Min)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, Max)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, StrSize)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, StrMatches)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, StrFormat)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, ListSize)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, ListContains)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, ListAt)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, ListSlice)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, ListSliceBounds)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, ListConcat)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, ListEmpty)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, MapSize)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, MapContains)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, MapGet)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, MapInsert)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, MapReplace)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, MapKeys)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, MapValues)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, MapEmpty)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, OptHasValue)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, OptValue)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, CaseIs)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, CaseWhich)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, CaseField)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, EnumIs)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, NthGet)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, IsDerived)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, TypeCond)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, TypeCondOptional)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, TypeOf)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, PathOf)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::unidata_dsl::test::CheckKind, EmptyCollections)
BOOST_DESCRIBE_ENUM_END(hstd::unidata_dsl::test::CheckKind)
struct TrivialText {
  BOOST_DESCRIBE_CLASS(TrivialText, (), (), (), (text));
  static constexpr std::string_view const unidata_id = "TrivialText";
  hstd::Str text;
};

struct Base {
  BOOST_DESCRIBE_CLASS(Base, (), (), (), (id));
  static constexpr std::string_view const unidata_id = "Base";
  int64_t id;
};

struct Derived : public hstd::unidata_dsl::test::Base {
  BOOST_DESCRIBE_CLASS(Derived, (Base), (), (), (weight));
  static constexpr std::string_view const unidata_id = "Derived";
  int64_t weight;
};

struct Choice {
  struct First {
    BOOST_DESCRIBE_CLASS(First, (), (), (), (value));
    static constexpr std::string_view const unidata_id = "Choice::First";
    int64_t value;
  };

  struct Second {
    BOOST_DESCRIBE_CLASS(Second, (), (), (), (label));
    static constexpr std::string_view const unidata_id = "Choice::Second";
    hstd::Str label;
  };

  enum class Kind : short int { First, Second, };
  BOOST_DESCRIBE_NESTED_ENUM(Kind, First, Second)
  using Data = std::variant<hstd::unidata_dsl::test::Choice::First, hstd::unidata_dsl::test::Choice::Second>;
  using variant_enum_type = hstd::unidata_dsl::test::Choice::Kind;
  using variant_data_type = hstd::unidata_dsl::test::Choice::Data;
  BOOST_DESCRIBE_CLASS(Choice, (), (), (), (data));
  static constexpr std::string_view const unidata_id = "Choice";
  hstd::unidata_dsl::test::Choice::Data data = Data{};
  bool isFirst() const;
  hstd::unidata_dsl::test::Choice::First const& getFirst() const;
  hstd::unidata_dsl::test::Choice::First& getFirst();
  bool isSecond() const;
  hstd::unidata_dsl::test::Choice::Second const& getSecond() const;
  hstd::unidata_dsl::test::Choice::Second& getSecond();
  static hstd::unidata_dsl::test::Choice::Kind getKind(hstd::unidata_dsl::test::Choice::Data const& __input);
  hstd::unidata_dsl::test::Choice::Kind getKind() const;
  char const* sub_variant_get_name() const;
  hstd::unidata_dsl::test::Choice::Data const& sub_variant_get_data() const;
  hstd::unidata_dsl::test::Choice::Kind sub_variant_get_kind() const;
};

struct OperationChecks {
  BOOST_DESCRIBE_CLASS(OperationChecks, (), (), (), (operation
                                                     , number
                                                     , real
                                                     , flag
                                                     , text
                                                     , numbers
                                                     , optionals
                                                     , mapping
                                                     , optional
                                                     , coords
                                                     , status
                                                     , base
                                                     , derived
                                                     , choice));
  static constexpr std::string_view const unidata_id = "OperationChecks";
  hstd::unidata_dsl::test::CheckKind operation;
  int64_t number;
  double real;
  bool flag;
  hstd::Str text;
  hstd::Vec<int64_t> numbers;
  hstd::Vec<hstd::Opt<int64_t>> optionals;
  hstd::UnorderedMap<hstd::Str, int64_t> mapping;
  hstd::Opt<int64_t> optional;
  hstd::Tuple<int64_t, hstd::Str> coords;
  hstd::unidata_dsl::test::Status status;
  hstd::unidata_dsl::test::Base base;
  hstd::unidata_dsl::test::Derived derived;
  hstd::unidata_dsl::test::Choice choice;
  virtual std::string get_unidata_runtime_type() const;
};

struct FieldChecks {
  BOOST_DESCRIBE_CLASS(FieldChecks, (), (), (), (padding, text, numbers));
  static constexpr std::string_view const unidata_id = "FieldChecks";
  int64_t padding;
  hstd::Str text;
  hstd::Vec<int64_t> numbers;
};

struct MessageChecks {
  BOOST_DESCRIBE_CLASS(MessageChecks, (), (), (), (number
                                                   , real
                                                   , flag
                                                   , text
                                                   , numbers
                                                   , details));
  static constexpr std::string_view const unidata_id = "MessageChecks";
  int64_t number;
  double real;
  bool flag;
  hstd::Str text;
  hstd::Vec<int64_t> numbers;
  hstd::UnorderedMap<hstd::Str, int64_t> details;
};

struct Node {
  BOOST_DESCRIBE_CLASS(Node, (), (), (), (id));
  static constexpr std::string_view const unidata_id = "Node";
  hstd::Str id;
};

struct Edge {
  BOOST_DESCRIBE_CLASS(Edge, (), (), (), (source, target));
  static constexpr std::string_view const unidata_id = "Edge";
  hstd::Str source;
  hstd::Str target;
};

struct Graph {
  BOOST_DESCRIBE_CLASS(Graph, (), (), (), (nodes, edges));
  static constexpr std::string_view const unidata_id = "Graph";
  hstd::Vec<hstd::unidata_dsl::test::Node> nodes;
  hstd::Vec<hstd::unidata_dsl::test::Edge> edges;
};

struct MultiValueCond {
  BOOST_DESCRIBE_CLASS(MultiValueCond, (), (), (), (field));
  static constexpr std::string_view const unidata_id = "MultiValueCond";
  int64_t field;
};

void __unidata_register_hstd_unidata_dsl_test(hstd::ext::unidata::UnidataRegistrationGuard& guard);
HSTD_REGISTER_UNIDATA_INIT(__unidata_register_hstd_unidata_dsl_test, "hstd.unidata_dsl.test", {"builtins"})
}
/* clang-format on */
