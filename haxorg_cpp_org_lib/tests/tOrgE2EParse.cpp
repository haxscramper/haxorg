#include "tOrgTestCommon.hpp"

#include <hstd_cpp_lib/stdlib/formatting/specializations/MapFormatter.hpp>
#include <hstd_cpp_lib/stdlib/formatting/specializations/OptFormatter.hpp>
#include <hstd_cpp_lib/stdlib/formatting/specializations/VariantFormatter.hpp>
#include <hstd_cpp_lib/stdlib/formatting/specializations/VecFormatter.hpp>

using namespace org::parse;
using namespace org::test;

Str getSelfTest(org::imm::ImmAdapter const& it) {
    return hstd::fmt(
        R"(
auto {0} = {1};
EXPECT_EQ({0}->getKind(), org::sem::OrgSemKind::{2});
)",
        it.id,
        it.selfSelect(),
        it->getKind());
}

TEST(TestFiles, AllNodeCoverage) {
    GTEST_SKIP();
    std::string file = (__CURRENT_FILE_DIR__ / "corpus/org/py_validated_all.org");
    MockFull    p{file, false, false};
    std::string source = readFile(fs::path(file));
    p.run(source);

    SemSet            foundNodes;
    sem::OrgConverter converter{};
    sem::SemId node = converter.convertDocument(OrgAdapter(&p.nodes, OrgId(0))).value();

    using osk = org::sem::OrgSemKind;
    SemSet wipNotParseable{
        osk::CmdInclude,
        osk::DocumentGroup,
        osk::Empty,
        osk::Row,
        osk::Table,
        osk::BlockQuote,
        osk::MarkQuote,
        osk::StmtList,
        osk::BlockAdmonition,
        osk::FileTarget,
        osk::BlockCode,
        osk::SubtreeLog,
        osk::Escaped,
        osk::Par,
    };

    if (!(foundNodes & wipNotParseable).empty()) {
        FAIL() << "Hack plug with fake found nodes covers too much:"
               << fmt1(foundNodes & wipNotParseable);
    }

    foundNodes.incl(wipNotParseable);

    SemSet expectedNodes;
    for (auto const& value : sliceT<org::sem::OrgSemKind>()) {
        expectedNodes.incl(value);
    }

    if (expectedNodes.size() != foundNodes.size()) {
        Vec<org::sem::OrgSemKind> diff;
        for (auto const& v : expectedNodes - foundNodes) { diff.push_back(v); }
        std::string missing = join(
            ", "_str_view,
            map(diff, [](org::sem::OrgSemKind value) { return fmt1(value); }));
        FAIL() << "'all.org' test file missing node coverage for " << diff.size()
               << " nodes: '" << missing << "'";
    }
}

TEST(SimpleNodeConversion, LCSCompile) {
    Vec<int> first{1, 2, 3};
    Vec<int> second{1, 2, 3};
    auto     res = longestCommonSubsequence<int>(
        first,
        second,
        [](int const& lhs, int const& rhs) { return lhs == rhs; },
        [](int const& lhs, int const& rhs) {
            if (lhs == rhs) {
                return 1;
            } else {
                return 0;
            }
        });
    // You may want to add test conditions to check the results.
}

TEST(SimpleNodeConversion, MyersDiffCompile) {
    Vec<int> first{1, 2, 3};
    Vec<int> second{1, 2, 3};
    auto     res = myersDiffEqCmp<int>(first, second);
    // You may want to add test conditions to check the results.
}
