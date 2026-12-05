#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>

void hstd::__unidata_register_hstd_ext_geometry(
    hstd::ext::unidata::UnidataRegistrationGuard& guard) {
    hstd::ext::unidata::describe_named_type<hstd::ext::geometry::Rect>(guard);
    hstd::ext::unidata::describe_named_type<hstd::ext::geometry::Path>(guard);
    hstd::ext::unidata::describe_named_type<hstd::ext::geometry::Path::Command>(guard);
    hstd::ext::unidata::describe_enum<hstd::ext::geometry::Path::CommandType>(
        guard, "CommandType");
    hstd::ext::unidata::describe_named_type<hstd::ext::geometry::Point>(guard);
    hstd::ext::unidata::describe_named_type<hstd::ext::geometry::Size>(guard);
    hstd::ext::unidata::describe_named_type<hstd::ext::geometry::Polygon>(guard);
    hstd::ext::unidata::describe_named_type<hstd::ext::geometry::Padding>(guard);
}
