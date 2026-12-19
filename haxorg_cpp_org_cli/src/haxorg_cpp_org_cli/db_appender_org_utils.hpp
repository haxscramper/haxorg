#pragma once

#include "haxorg_cpp_org_lib/sem/SemOrgBaseSharedTypes.hpp"
#include <haxorg_cpp_org_cli/db_appender_base.hpp>

template <>
struct hstd::ext::db::DuckDbConverter<org::sem::OrgJson> {
    template <typename Appender>
    static duckdb::Value convert(
        Appender&                  appender,
        org::sem::OrgJson const&   value,
        duckdb::LogicalType const& type) {
        return hstd::ext::db::DuckDbConverterViaString::convert(
            appender, value.getJsonString(), type);
    }
};
