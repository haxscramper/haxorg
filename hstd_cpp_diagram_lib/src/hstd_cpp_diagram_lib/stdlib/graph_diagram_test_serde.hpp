// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.graph.diagram_test */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_diagram_types.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/geometry/geometry_test_types.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_diagram_test_types.hpp>
#include <hstd_cpp_diagram_lib/graph_diagram_test.pb.h>
DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::graph::diagram_test::proto::DiagramTest, hstd::ext::graph::diagram_test::DiagramTest)
template <>
struct hstd::serde::proto_serde<hstd::ext::graph::diagram_test::proto::DiagramTest, hstd::ext::graph::diagram_test::DiagramTest> {
  static void write(hstd::ext::graph::diagram_test::proto::DiagramTest* out, hstd::ext::graph::diagram_test::DiagramTest const& in);
  static void read_fields(hstd::ext::graph::diagram_test::proto::DiagramTest const& out, proto_write_accessor<hstd::ext::graph::diagram_test::DiagramTest> in);
  static void read(hstd::ext::graph::diagram_test::proto::DiagramTest const& out, proto_write_accessor<hstd::ext::graph::diagram_test::DiagramTest> in);
};


/* clang-format on */
