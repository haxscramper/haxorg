#include "tDiagramTestsCommon.hpp"

#include <algorithm>
#include <cctype>
#include <filesystem>
#include <hstd_cpp_diagram_lib/high_ir/graph_diagram.hpp>
#include <hstd_cpp_diagram_lib/high_ir/graph_diagram_validate_extra.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_diagram_test_serde.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>
#include <string>
#include <vector>

#include <google/protobuf/util/json_util.h>
#include <gtest/gtest.h>

namespace {

using DiagramTest      = hstd::ext::graph::diagram_test::DiagramTest;
namespace fs           = std::filesystem;
fs::path const testDir = __CURRENT_FILE_DIR__ / "diagram_tests";

std::vector<fs::path> getDiagramTestFiles() {
    std::vector<fs::path> result;

    for (auto const& entry : fs::directory_iterator(testDir)) {
        if (entry.is_regular_file() && entry.path().extension() == ".json") {
            result.push_back(entry.path());
        }
    }

    std::ranges::sort(result);
    return result;
}

std::string diagramTestName(testing::TestParamInfo<fs::path> const& info) {
    std::string result = info.param.stem().string();

    for (char& character : result) {
        if (!std::isalnum(static_cast<unsigned char>(character))) { character = '_'; }
    }

    if (result.empty() || std::isdigit(static_cast<unsigned char>(result.front()))) {
        result.insert(result.begin(), '_');
    }

    return result;
}

class GraphDiagramSpecTest : public testing::TestWithParam<fs::path> {
  protected:
    void SetUp() override { hstd::ext::unidata::initialize_unidata_meta(); }
};

TEST_P(GraphDiagramSpecTest, HasValidGeometry) {
    fs::path const& path = GetParam();
    auto            test = hstd::serde::read_message_from_file<DiagramTest>(
        path, serde::ProtobufFileFormat::Json);
    auto debug_dir = getDebugFile(
        "", false, hstd::normalize(hstd::fs::relative(path, testDir).native()));

    auto const errors = hstd::ext::graph::diagram::runSpec(test, debug_dir);

    for (auto const& error : errors) {
        ADD_FAILURE() << path << '\n'
                      << "Geometry check #" << error.checkIndex << " (" << error.checkId
                      << ") failed:\n"
                      << error.result.error().message();
    }
}

INSTANTIATE_TEST_SUITE_P(
    GraphDiagramSpec,
    GraphDiagramSpecTest,
    testing::ValuesIn(getDiagramTestFiles()),
    diagramTestName);

} // namespace
