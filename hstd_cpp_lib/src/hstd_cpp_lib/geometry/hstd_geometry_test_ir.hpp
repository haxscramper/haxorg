#pragma once

#include <boost/outcome/result.hpp>
#include <hstd_cpp_lib/geometry/geometry_test_types.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry_test.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>

#include <memory>
#include <string>

namespace hstd::ext::geometry {

using GeometryElement           = geometry_test::GeometryElement;
using GeometryElementShape      = decltype(GeometryElement::shape);
using GeometryElementList       = hstd::Vec<GeometryElement>;
using GeometryElementListResult = hstd::Result<GeometryElementList, GeometryError>;

struct GeometryCheckExpressionStorage;

struct GeometryValidationError {
    int         checkIndex;
    std::string checkId;

    // Keeps the recursive references in the copied check alive.
    std::shared_ptr<GeometryCheckExpressionStorage const> expressionStorage;

    geometry_test::GeometryCheck check;
    GeometryCheckResult          result;
    DESC_FIELDS(GeometryValidationError, (checkIndex, checkId, check, result));
};

using GeometryValidationErrors = hstd::Vec<GeometryValidationError>;

GeometryElementListResult geometryElements(
    geometry_test::GeometryValidationSpec const& spec);

GeometryValidationErrors validateGeometry(
    GeometryElementListResult const&               elements,
    hstd::Vec<geometry_test::GeometryCheck> const& checks);

GeometryValidationErrors validateGeometry(
    geometry_test::GeometryValidationSpec const& spec);

} // namespace hstd::ext::geometry
