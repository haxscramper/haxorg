#pragma once

#include "haxorg_cpp_org_lib/sem/SemOrgBaseSharedTypes.hpp"
#include "hstd_cpp_lib/stdlib/Time.hpp"
#include <duckdb/common/vector.hpp>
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

template <>
struct hstd::ext::db::DuckDbConverter<hstd::UserTime> {
    template <typename Appender>
    static duckdb::Value convert(
        Appender&                  appender,
        hstd::UserTime const&      value,
        duckdb::LogicalType const& type) {

        auto breakdown = value.getBreakdown();

        return duckdb::Value::STRUCT(
            type,
            duckdb::vector<duckdb::Value>{
                // zone
                duckdb::Value::TIMESTAMPSEC(
                    duckdb::timestamp_sec_t{value.toUnixTimestamp()}),
                // time
                appender.convertValue(
                    breakdown.zone, duckdb::StructType::GetChildType(type, 1)),

            });
    }
};
