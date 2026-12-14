#include <haxorg_cpp_org_cli/db_ctx.hpp>
#include <hstd_cpp_lib/stdlib/Filesystem.hpp>
#include <hstd_cpp_lib/stdlib/containers/MapSerde.hpp>
#include <hstd_cpp_lib/stdlib/containers/VariantSerde.hpp>
#include <hstd_cpp_lib/stdlib/serde/JsonSerde.hpp>

using DO = org::cli::CliOpts::DbOpts;

org::cli::CliOpts::DbOpts org::cli::DbCommandContext::parseCommand(
    argparse::ArgumentParser& diagram_cmd) {
    CliOpts::DbOpts opts;
    OPT_GET_CONV_PATH(diagram_cmd, opts, input);
    OPT_GET_CONV_PATH(diagram_cmd, opts, output);
    return opts;
}

void org::cli::DbCommandContext::getSubcommand(argparse::ArgumentParser& diagram_cmd) {
    diagram_cmd.add_argument(DO::input_opt).help("input protobuf diagram file");
    diagram_cmd.add_argument(DO::output_opt).help("output diagram file");
}

void org::cli::DbCommandContext::run(SharedContext& shared) {

    auto input           = hstd::fs::absolute(hstd::fs::path{cmd.input});
    auto directoryParams = org::parse::OrgDirectoryParseParameters::shared();

    auto params = org::parse::OrgParseParameters::shared();
    auto node   = hstd::fs::is_directory(input)
                    ? shared.parseContext->parseDirectoryOpts(input, directoryParams)
                    : (shared.opts.withIncludes
                           ? shared.parseContext->parseFileWithIncludes(
                                 input, directoryParams)
                           : shared.parseContext->parseFileOpts(input, params));
}
