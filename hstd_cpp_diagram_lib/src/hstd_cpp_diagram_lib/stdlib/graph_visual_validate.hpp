// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>
#include <hstd_cpp_lib/graph/graph_base.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_types.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_lib/geometry/hstd_visual.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_unidata_base.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::graph::layout::IPortLayoutAttributePayload> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::graph::layout::IEdgeLayoutAttributePayload> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::graph::layout::IVertexLayoutAttributePayload> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::graph::layout::IGroupLayoutAttributePayload> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::graph::layout::IGroupVisualAttributePayload> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::graph::layout::IPortVisualAttributePayload> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::graph::layout::IEdgeVisualAttributePayload> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::graph::layout::IVertexVisualAttributePayload> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

/* clang-format on */
