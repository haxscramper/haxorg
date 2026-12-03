// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#include "tUnidataDSLModel.hpp"
#include <hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp>
namespace ud = hstd::ext::unidata;





bool hstd::unidata_dsl::test::Choice::isFirst() const {
  return getKind() == Kind::First;
}
hstd::unidata_dsl::test::Choice::First const& hstd::unidata_dsl::test::Choice::getFirst() const {
  return hstd::variant_get<0>(data);
}
hstd::unidata_dsl::test::Choice::First& hstd::unidata_dsl::test::Choice::getFirst() {
  return hstd::variant_get<0>(data);
}
bool hstd::unidata_dsl::test::Choice::isSecond() const {
  return getKind() == Kind::Second;
}
hstd::unidata_dsl::test::Choice::Second const& hstd::unidata_dsl::test::Choice::getSecond() const {
  return hstd::variant_get<1>(data);
}
hstd::unidata_dsl::test::Choice::Second& hstd::unidata_dsl::test::Choice::getSecond() {
  return hstd::variant_get<1>(data);
}
hstd::unidata_dsl::test::Choice::Kind hstd::unidata_dsl::test::Choice::getKind(hstd::unidata_dsl::test::Choice::Data const& __input) {
  return static_cast<hstd::unidata_dsl::test::Choice::Kind>(__input.index());
}
hstd::unidata_dsl::test::Choice::Kind hstd::unidata_dsl::test::Choice::getKind() const {
  return getKind(data);
}
char const* hstd::unidata_dsl::test::Choice::sub_variant_get_name() const {
  return "data";
}
hstd::unidata_dsl::test::Choice::Data const& hstd::unidata_dsl::test::Choice::sub_variant_get_data() const {
  return data;
}
hstd::unidata_dsl::test::Choice::Kind hstd::unidata_dsl::test::Choice::sub_variant_get_kind() const {
  return getKind();
}


std::string hstd::unidata_dsl::test::OperationChecks::get_unidata_runtime_type() const {
  return std::string{unidata_id};
}






void hstd::unidata_dsl::test::__unidata_register_hstd_unidata_dsl_test(hstd::ext::unidata::UnidataRegistrationGuard& guard) {
  hstd::ext::unidata::describe_named_type<hstd::unidata_dsl::test::TrivialText>(guard);
  hstd::ext::unidata::describe_named_type<hstd::unidata_dsl::test::Base>(guard);
  hstd::ext::unidata::describe_named_type<hstd::unidata_dsl::test::Derived>(guard);
  hstd::ext::unidata::describe_named_type<hstd::unidata_dsl::test::Choice::First>(guard);
  hstd::ext::unidata::describe_named_type<hstd::unidata_dsl::test::Choice::Second>(guard);
  hstd::ext::unidata::describe_named_type<hstd::unidata_dsl::test::Choice>(guard);
  hstd::ext::unidata::describe_named_type<hstd::unidata_dsl::test::OperationChecks>(guard);
  hstd::ext::unidata::describe_named_type<hstd::unidata_dsl::test::FieldChecks>(guard);
  hstd::ext::unidata::describe_named_type<hstd::unidata_dsl::test::MessageChecks>(guard);
  hstd::ext::unidata::describe_named_type<hstd::unidata_dsl::test::Node>(guard);
  hstd::ext::unidata::describe_named_type<hstd::unidata_dsl::test::Edge>(guard);
  hstd::ext::unidata::describe_named_type<hstd::unidata_dsl::test::Graph>(guard);
  hstd::ext::unidata::describe_named_type<hstd::unidata_dsl::test::MultiValueCond>(guard);
  hstd::ext::unidata::describe_enum<hstd::unidata_dsl::test::Status>(guard, "Status");
  hstd::ext::unidata::describe_enum<hstd::unidata_dsl::test::CheckKind>(guard, "CheckKind");
  hstd::ext::unidata::describe_enum<hstd::unidata_dsl::test::Choice::Kind>(guard, "Kind");
  hstd::ext::unidata::describe_vec<hstd::Str>(guard);
  hstd::ext::unidata::describe_vec<int64_t>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<int64_t>>(guard);
  hstd::ext::unidata::describe_map<hstd::Str, int64_t>(guard);
  hstd::ext::unidata::describe_tuple<int64_t, hstd::Str>(guard);
  hstd::ext::unidata::describe_variant<hstd::unidata_dsl::test::Choice::First, hstd::unidata_dsl::test::Choice::Second>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::unidata::UniValue>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::unidata::UniValue>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::unidata::UniPath>(guard);
  hstd::ext::unidata::describe_vec<hstd::unidata_dsl::test::Node>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<hstd::unidata_dsl::test::Node>>(guard);
  hstd::ext::unidata::describe_vec<hstd::unidata_dsl::test::Edge>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::unidata::UniValue>(guard);
  hstd::ext::unidata::describe_map<bool, hstd::Vec<int64_t>>(guard);
  hstd::ext::unidata::describe_vec<hstd::Vec<int64_t>>(guard);
  hstd::ext::unidata::describe_map<int64_t, hstd::Vec<int64_t>>(guard);
  hstd::ext::unidata::describe_vec<hstd::Opt<int64_t>>(guard);
  hstd::ext::unidata::describe_vec<hstd::Vec<hstd::ext::unidata::UniPath>>(guard);
  hstd::ext::unidata::describe_map<hstd::Str, hstd::Vec<hstd::unidata_dsl::test::Node>>(guard);
  hstd::ext::unidata::describe_vec<hstd::Vec<hstd::unidata_dsl::test::Node>>(guard);
  {
    using T = hstd::unidata_dsl::test::TrivialText;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::text>(factory, "text", 0);
  }
  {
    using T = hstd::unidata_dsl::test::Base;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::id>(factory, "id", 0);
  }
  {
    using T = hstd::unidata_dsl::test::Derived;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    factory.base<hstd::unidata_dsl::test::Base>();
    hstd::ext::unidata::describe_field<T, &T::weight>(factory, "weight", 0);
  }
  {
    using T = hstd::unidata_dsl::test::Choice::First;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::value>(factory, "value", 0);
  }
  {
    using T = hstd::unidata_dsl::test::Choice::Second;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::label>(factory, "label", 0);
  }
  {
    using T = hstd::unidata_dsl::test::Choice;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 0);
  }
  {
    using T = hstd::unidata_dsl::test::OperationChecks;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::operation>(factory, "operation", 0);
    hstd::ext::unidata::describe_field<T, &T::number>(factory, "number", 1);
    hstd::ext::unidata::describe_field<T, &T::real>(factory, "real", 2);
    hstd::ext::unidata::describe_field<T, &T::flag>(factory, "flag", 3);
    hstd::ext::unidata::describe_field<T, &T::text>(factory, "text", 4);
    hstd::ext::unidata::describe_field<T, &T::numbers>(factory, "numbers", 5);
    hstd::ext::unidata::describe_field<T, &T::optionals>(factory, "optionals", 6);
    hstd::ext::unidata::describe_field<T, &T::mapping>(factory, "mapping", 7);
    hstd::ext::unidata::describe_field<T, &T::optional>(factory, "optional", 8);
    hstd::ext::unidata::describe_field<T, &T::coords>(factory, "coords", 9);
    hstd::ext::unidata::describe_field<T, &T::status>(factory, "status", 10);
    hstd::ext::unidata::describe_field<T, &T::base>(factory, "base", 11);
    hstd::ext::unidata::describe_field<T, &T::derived>(factory, "derived", 12);
    hstd::ext::unidata::describe_field<T, &T::choice>(factory, "choice", 13);
  }
  {
    using T = hstd::unidata_dsl::test::FieldChecks;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::padding>(factory, "padding", 0);
    hstd::ext::unidata::describe_field<T, &T::text>(factory, "text", 1);
    hstd::ext::unidata::describe_field<T, &T::numbers>(factory, "numbers", 2);
  }
  {
    using T = hstd::unidata_dsl::test::MessageChecks;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::number>(factory, "number", 0);
    hstd::ext::unidata::describe_field<T, &T::real>(factory, "real", 1);
    hstd::ext::unidata::describe_field<T, &T::flag>(factory, "flag", 2);
    hstd::ext::unidata::describe_field<T, &T::text>(factory, "text", 3);
    hstd::ext::unidata::describe_field<T, &T::numbers>(factory, "numbers", 4);
    hstd::ext::unidata::describe_field<T, &T::details>(factory, "details", 5);
  }
  {
    using T = hstd::unidata_dsl::test::Node;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::id>(factory, "id", 0);
  }
  {
    using T = hstd::unidata_dsl::test::Edge;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::source>(factory, "source", 0);
    hstd::ext::unidata::describe_field<T, &T::target>(factory, "target", 1);
  }
  {
    using T = hstd::unidata_dsl::test::Graph;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::nodes>(factory, "nodes", 0);
    hstd::ext::unidata::describe_field<T, &T::edges>(factory, "edges", 1);
  }
  {
    using T = hstd::unidata_dsl::test::MultiValueCond;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::field>(factory, "field", 0);
  }
}

/* clang-format on */
