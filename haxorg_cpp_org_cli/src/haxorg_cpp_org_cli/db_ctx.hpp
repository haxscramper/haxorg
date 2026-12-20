#pragma once

#include <haxorg_cpp_org_cli/cli_opts.hpp>
#include <haxorg_cpp_org_cli/common_ctx.hpp>


namespace org::cli {
struct DbCommandContext {
    CliOpts::DbOpts const& cmd;
    explicit DbCommandContext(CliOpts::DbOpts const& command) : cmd{command} {}

    static void            getSubcommand(argparse::ArgumentParser& diagram_cmd);
    static CliOpts::DbOpts parseCommand(argparse::ArgumentParser& diagram_cmd);

    void run(SharedContext& shared);
};


} // namespace org::cli
