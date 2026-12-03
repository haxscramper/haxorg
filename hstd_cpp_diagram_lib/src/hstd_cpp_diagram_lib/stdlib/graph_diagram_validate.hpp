// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_diagram_types.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Variant.hpp>
#include <hstd_cpp_diagram_lib/graphviz/graph_graphviz_types.hpp>
#include <hstd_cpp_diagram_lib/kiwi/graph_kiwi_types.hpp>
#include <hstd_cpp_diagram_lib/elk/graph_elk_types.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/stdlib/containers/Map.hpp>
template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaNode> {
  static hstd::ext::unidata::VerifyResult __check_id_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaEdge> {
  static hstd::ext::unidata::VerifyResult __check_source_source_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_target_target_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_id_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaConstraint::NoConstraint> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaConstraint> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaCluster::NoAlgorithm> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaCluster> {
  static hstd::ext::unidata::VerifyResult __check_id_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::graph::diagram::DiaGraphMetadata> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

/* clang-format on */
