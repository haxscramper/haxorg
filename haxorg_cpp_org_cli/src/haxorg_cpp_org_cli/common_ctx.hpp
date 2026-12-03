#pragma once

#include <fstream>
#include <haxorg_cpp_org_cli/cli_opts.hpp>
#include <haxorg_cpp_org_cli/proto_to_xml.hpp>
#include <haxorg_cpp_org_lib/api/SemBaseApi.hpp>
#include <haxorg_cpp_org_lib/sem/perfetto_org.hpp>

hstd::ProtoXmlMapper make_proto_xml_mapper();


namespace org::cli {
struct ParseReports {
    std::string       formatted;
    hstd::ext::Report report;
};


struct SharedContext {
    CliOpts                                   opts;
    std::shared_ptr<org::parse::ParseContext> parseContext;
    std::ofstream                             diagnosticsFile;
    std::ostream*                             diagnosticsOut = &std::cerr;

    explicit SharedContext(CliOpts options);

    bool shouldProcessPath(std::string const& path) const;

#if HAXORG_CPP_BUILD_WITH_PROTOBUF
    void writeProtoJson(
        std::string const&               output_path,
        google::protobuf::Message const& result) const {
        std::string jsonOutput;

        google::protobuf::json::PrintOptions options;
        options.add_whitespace = true;

        auto status = google::protobuf::util::MessageToJsonString(
            result, &jsonOutput, options);

        hstd::writeFile(output_path, jsonOutput, true);
    }

    void writeProtoBinary(
        std::string const&               output_path,
        google::protobuf::Message const& result) const {
        std::ofstream output{output_path, std::ios::binary};
        result.SerializeToOstream(&output);
    }

    void writeProtoXml(
        std::string const&               output_path,
        google::protobuf::Message const& result) const {
        auto          mapper = make_proto_xml_mapper();
        std::ofstream output{output_path};
        mapper.map(result).serialize(output);
    }

    void writeProtoResult(
        std::string const&               output_path,
        google::protobuf::Message const& result,
        CliOpts::ProtoFormat             format) const {
        __perf_trace("cli", "write proto result");
        switch (format) {
            case CliOpts::ProtoFormat::Json: writeProtoJson(output_path, result); break;
            case CliOpts::ProtoFormat::Binary:
                writeProtoBinary(output_path, result);
                break;
            case CliOpts::ProtoFormat::Xml: writeProtoXml(output_path, result); break;
        }
    }

    template <hstd::serde::HasProtoMapping CppType>
    void writeProtoResult(
        std::string const&   output_path,
        CppType const&       result,
        CliOpts::ProtoFormat format) const {
        return writeProtoResult(
            output_path, hstd::serde::write_mapped_type(result), format);
    }
#endif
};
} // namespace org::cli

template <>
struct hstd::serde::proto_serde<orgproto::ParseReport, org::cli::ParseReports> {
    static void write(orgproto::ParseReport* out, org::cli::ParseReports const& in);
    static void read(orgproto::ParseReport const& in, org::cli::ParseReports* out);
};
