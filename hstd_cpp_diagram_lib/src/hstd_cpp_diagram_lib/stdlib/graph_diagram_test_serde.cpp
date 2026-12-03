// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.graph.diagram_test */
#include <hstd_cpp_diagram_lib/stdlib/graph_diagram_test_serde.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_diagram_serde.hpp>
#include <hstd_cpp_lib/geometry/geometry_test_serde.hpp>
void hstd::serde::proto_serde<hstd::ext::graph::diagram_test::proto::DiagramTest, hstd::ext::graph::diagram_test::DiagramTest>::write(hstd::ext::graph::diagram_test::proto::DiagramTest* out, hstd::ext::graph::diagram_test::DiagramTest const& in) {
  proto_serde<hstd::ext::graph::diagram::proto::DiaCluster, hstd::ext::graph::diagram::DiaCluster>::write(out->mutable_diagram(), in.diagram);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::geometry_test::proto::GeometryCheck>, hstd::Vec<hstd::ext::geometry_test::GeometryCheck>>::write(out->mutable_checks(), in.checks);
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram_test::proto::DiagramTest, hstd::ext::graph::diagram_test::DiagramTest>::read_fields(hstd::ext::graph::diagram_test::proto::DiagramTest const& out, proto_write_accessor<hstd::ext::graph::diagram_test::DiagramTest> in) {
  proto_field_reader<hstd::ext::graph::diagram::proto::DiaCluster, hstd::ext::graph::diagram::DiaCluster, false, false>::read(out.diagram(), in.for_field(&hstd::ext::graph::diagram_test::DiagramTest::diagram), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::geometry_test::proto::GeometryCheck>, hstd::Vec<hstd::ext::geometry_test::GeometryCheck>, false, false>::read(out.checks(), in.for_field(&hstd::ext::graph::diagram_test::DiagramTest::checks), true);
}

void hstd::serde::proto_serde<hstd::ext::graph::diagram_test::proto::DiagramTest, hstd::ext::graph::diagram_test::DiagramTest>::read(hstd::ext::graph::diagram_test::proto::DiagramTest const& out, proto_write_accessor<hstd::ext::graph::diagram_test::DiagramTest> in) {
  proto_record_reader<hstd::ext::graph::diagram_test::proto::DiagramTest, hstd::ext::graph::diagram_test::DiagramTest>::read(out, in, &read_fields);
}

/* clang-format on */
