/* clang-format off */
/* Auto-generated file for model hstd.ext.geometry_test */
#if HSTD_CPP_BUILD_WITH_PROTOBUF
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry_serde.hpp>
#include <hstd_cpp_lib/geometry/geometry_test_serde.hpp>
#include <google/protobuf/struct.pb.h>
#include <google/protobuf/wrappers.pb.h>
#include <hstd_cpp_lib/stdlib/serde/Json.hpp>
void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElement, hstd::ext::geometry_test::GeometryElement>::write(hstd::ext::geometry_test::proto::GeometryElement* out, hstd::ext::geometry_test::GeometryElement const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_id(), in.id);
  switch (in.shape.index()) {
    case 0:
      proto_serde<hstd::ext::geometry::Rect, hstd::ext::geometry::Rect>::write(out->mutable_rect(), std::get<0>(in.shape));
      break;
    case 1:
      proto_serde<hstd::ext::geometry::Point, hstd::ext::geometry::Point>::write(out->mutable_point(), std::get<1>(in.shape));
      break;
    case 2:
      proto_serde<hstd::ext::geometry::Path, hstd::ext::geometry::Path>::write(out->mutable_path(), std::get<2>(in.shape));
      break;
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElement, hstd::ext::geometry_test::GeometryElement>::read_fields(hstd::ext::geometry_test::proto::GeometryElement const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElement> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.id(), in.for_field(&hstd::ext::geometry_test::GeometryElement::id), true);
  switch (out.kind_case()) {
    case hstd::ext::geometry_test::proto::GeometryElement::kRect:
      proto_field_reader<hstd::ext::geometry::Rect, hstd::ext::geometry::Rect, false, true>::read(out.rect(), in.for_field(&hstd::ext::geometry_test::GeometryElement::shape).for_alternative<0>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryElement::kPoint:
      proto_field_reader<hstd::ext::geometry::Point, hstd::ext::geometry::Point, false, true>::read(out.point(), in.for_field(&hstd::ext::geometry_test::GeometryElement::shape).for_alternative<1>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryElement::kPath:
      proto_field_reader<hstd::ext::geometry::Path, hstd::ext::geometry::Path, false, true>::read(out.path(), in.for_field(&hstd::ext::geometry_test::GeometryElement::shape).for_alternative<2>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryElement::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElement, hstd::ext::geometry_test::GeometryElement>::read(hstd::ext::geometry_test::proto::GeometryElement const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElement> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::GeometryElement, hstd::ext::geometry_test::GeometryElement>::read(out, in, &read_fields);
}

#endif
/* clang-format on */
