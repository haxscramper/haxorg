#include <gtest/gtest.h>
#include <hstd_cpp_diagram_lib/kiwi/kiwi_ir.hpp>
#include <hstd_cpp_lib/extra/error_format/gtest_utils.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry_test.hpp>

namespace hstd::ext::kiwi_ir {

static void write_outputs(Layout& layout, Opt<Str> name_r = std::nullopt) {
    auto name = name_r.value_or(std::string{getDebugFile().filename().c_str()});
    writeFile(
        getDebugFile(fmt::format("{}.svg", name)), layout.to_svg(name).to_string(2));
    layout.to_graphviz(getDebugFile(fmt::format("{}-graph.png", name)));
}

TEST(KiwiIr, AlignAndSeparate) {
    Vec<Rect> rects = {
        Rect{"a", 10, 20, 40, 30},
        Rect{"b", std::nullopt, std::nullopt, 40, 30},
        Rect{"c", std::nullopt, std::nullopt, 40, 30},
    };
    Vec<ConstraintSpec> constraints = {
        AlignConstraint{Vec<AlignItemBase>{
            {"a", AlignSpec{Anchor::TOP}},
            {"b", AlignSpec{Anchor::TOP}},
            {"c", AlignSpec{Anchor::TOP}}}},
        SeparateConstraint{
            RectSpec1Side{"b", Anchor::LEFT}, RectSpec1Side{"a", Anchor::RIGHT}, 15},
        SeparateConstraint{
            RectSpec1Side{"c", Anchor::LEFT}, RectSpec1Side{"b", Anchor::RIGHT}, 15},
    };
    Layout layout(rects, constraints);
    layout.verify_constraints();
    layout.solve();
    write_outputs(layout);

    auto const& solved = layout.getSolved();

    auto rect_a = solved.at("a").getGeometry();
    auto rect_b = solved.at("b").getGeometry();
    auto rect_c = solved.at("c").getGeometry();

    EXPECT_NEAR(rect_a.y(), rect_b.y(), 1e-6);
    EXPECT_NEAR(rect_b.y(), rect_c.y(), 1e-6);
    EXPECT_NEAR(rect_b.x(), rect_a.x() + rect_a.width() + 15, 1e-6);
    EXPECT_NEAR(rect_c.x(), rect_b.x() + rect_b.width() + 15, 1e-6);
    EXPECT_OUTCOME_OK(checkAlignedHorizontally(rect_a, rect_b));
    EXPECT_OUTCOME_OK(checkAlignedHorizontally(rect_b, rect_c));
}

TEST(KiwiIr, EvenGapX) {
    Vec<Rect> rects = {
        Rect{"a", 10, 10, 20, 20},
        Rect{"b", std::nullopt, 10, 20, 20},
        Rect{"c", 110, 10, 20, 20},
    };
    Vec<ConstraintSpec> constraints = {
        EvenGapConstraint{Vec<RectSpec2SideBase>{
            RectSpec2Side::HorizontalRectBounds("a"),
            RectSpec2Side::HorizontalRectBounds("b"),
            RectSpec2Side::HorizontalRectBounds("c"),
        }},
    };
    Layout layout(rects, constraints);
    layout.solve();
    auto const& solved = layout.getSolved();
    write_outputs(layout);

    auto rect_a = solved.at("a").getGeometry();
    auto rect_b = solved.at("b").getGeometry();
    auto rect_c = solved.at("c").getGeometry();
    EXPECT_NEAR(rect_b.x() - rect_a.x(), rect_c.x() - rect_b.x(), 1e-6);
    EXPECT_NEAR(rect_b.x(), 60.0, 1e-6);
}

TEST(KiwiIr, ParentWrapAndRelative) {
    Vec<Rect> rects = {
        Rect{"nested1", 20, 30, 30, 10},
        Rect{"nested2", 70, 60, 20, 20},
        Rect{"parent"},
        Rect{"inner"},
    };
    Vec<ConstraintSpec> constraints = {
        ParentWrapConstraint{/*parent_rect_id=*/"parent",
                             /*nested_rect_ids=*/Vec<Str>{"nested1", "nested2"},
                             Padding{/*left=*/5,
                                     /*top=*/10,
                                     /*right=*/15,
                                     /*bottom=*/20}},
        RelativeConstraint{/*parent_rect_id=*/"parent",
                           /*nested_rect_id=*/"inner",
                           /*x_dim=*/
                           RelDimensionSpec{0.2, std::nullopt, 20},
                           /*y_dim=*/
                           RelDimensionSpec{0.5},
                           /*anchor_fixed=*/AnchorSpec::CenterCenter(),
                           /*anchor_relative=*/AnchorSpec::UpperLeft()},
    };
    Layout layout(rects, constraints);
    layout.verify_constraints();
    layout.solve();
    auto const& solved = layout.getSolved();
    write_outputs(layout);

    auto rect_parent = solved.at("parent").getGeometry();
    auto rect_inner  = solved.at("inner").getGeometry();

    EXPECT_NEAR(rect_parent.x(), 15.0, 1e-6);
    EXPECT_NEAR(rect_parent.y(), 20.0, 1e-6);
    EXPECT_NEAR(rect_parent.width(), 90.0, 1e-6);
    EXPECT_NEAR(rect_parent.height(), 80.0, 1e-6);
    EXPECT_NEAR(rect_inner.width(), rect_parent.width() * 0.2, 1e-6);
    EXPECT_NEAR(rect_inner.height(), rect_parent.height() * 0.5, 1e-6);
    EXPECT_NEAR(rect_inner.x(), rect_parent.x() + rect_parent.width() * 0.5 + 20, 1e-6);
    EXPECT_NEAR(rect_inner.y(), rect_parent.y() + rect_parent.height() * 0.5, 1e-6);
    EXPECT_OUTCOME_OK(checkFullyCovers(rect_parent, rect_inner));
}

TEST(KiwiIr, LinearAndEqualSize) {
    Vec<Rect> rects = {
        Rect{"a", 10, 10, 40, 25},
        Rect{"b", std::nullopt, 50, std::nullopt, std::nullopt},
    };
    Rect                a           = rects.at(0);
    Rect                b           = rects.at(1);
    Vec<ConstraintSpec> constraints = {
        EqualSizeConstraint{"a", "b", false, true},
        LinearConstraint{b.expr(RectAttr::X), Relation::EQ, a.expr(RectAttr::RIGHT) + 30},
        LinearConstraint{
            b.expr(RectAttr::WIDTH), Relation::EQ, a.expr(RectAttr::WIDTH) + 20},
    };
    Layout layout(rects, constraints);
    layout.verify_constraints();
    layout.solve();
    auto const& solved = layout.getSolved();
    write_outputs(layout);

    auto rect_a = solved.at("a").getGeometry();
    auto rect_b = solved.at("b").getGeometry();

    EXPECT_NEAR(rect_b.x(), 80.0, 1e-6);
    EXPECT_NEAR(rect_b.width(), 60.0, 1e-6);
    EXPECT_NEAR(rect_b.height(), 25.0, 1e-6);
    EXPECT_OUTCOME_OK(checkSameHeight(rect_a, rect_b));
}

TEST(KiwiIr, MultiSeparateAndEvenGapRows) {
    Vec<Rect> rects = {
        Rect{"r00", 0, 0, 20, 10},
        Rect{"r01", std::nullopt, 0, 20, 10},
        Rect{"r02", 80, 0, 20, 10},
        Rect{"r10", std::nullopt, 30, 20, 10},
        Rect{"r11", std::nullopt, 30, 20, 10},
        Rect{"r12", std::nullopt, 30, 20, 10},
        Rect{"r20", std::nullopt, 60, 20, 10},
        Rect{"r21", std::nullopt, 60, 20, 10},
        Rect{"r22", std::nullopt, 60, 20, 10},
    };
    auto la = AlignSpec{Anchor::LEFT};
    Vec<ConstraintSpec> constraints = {
        EvenGapConstraint{Vec<RectSpec2SideBase>{
            RectSpec2Side::HorizontalRectBounds("r00"),
            RectSpec2Side::HorizontalRectBounds("r01"),
            RectSpec2Side::HorizontalRectBounds("r02"),
        }},
        AlignConstraint{Vec<AlignItemBase>{{"r00", la}, {"r10", la}, {"r20", la}}},
        AlignConstraint{Vec<AlignItemBase>{{"r01", la}, {"r11", la}, {"r21", la}}},
        AlignConstraint{Vec<AlignItemBase>{{"r02", la}, {"r12", la}, {"r22", la}}},
        MultiSeparateConstraint{
            /*groups=*/
            Vec<RectSpec1SideGroupBase>{
                RectSpec1SideGroupBase{.items = {
                                           RectSpec1Side::Top("r00"),
                                           RectSpec1Side::Top("r01"),
                                           RectSpec1Side::Top("r02"),
                                       }},
                RectSpec1SideGroupBase{.items = {
                                           RectSpec1Side::Top("r10"),
                                           RectSpec1Side::Top("r11"),
                                           RectSpec1Side::Top("r12"),
                                       }},
                RectSpec1SideGroupBase{.items = {
                                           RectSpec1Side::Top("r20"),
                                           RectSpec1Side::Top("r21"),
                                           RectSpec1Side::Top("r22"),
                                       }}},
            /*step=*/30},
    };
    Layout layout(rects, constraints);
    layout.verify_constraints();
    layout.solve();
    auto const& solved = layout.getSolved();
    write_outputs(layout);

    auto rect_r01 = solved.at("r01").getGeometry();
    auto rect_r10 = solved.at("r10").getGeometry();
    auto rect_r20 = solved.at("r20").getGeometry();
    EXPECT_NEAR(rect_r01.x(), 40.0, 1e-6);
    EXPECT_NEAR(rect_r10.y(), 30.0, 1e-6);
    EXPECT_NEAR(rect_r20.y(), 60.0, 1e-6);

    auto rect_r00 = solved.at("r00").getGeometry();
    auto rect_r02 = solved.at("r02").getGeometry();
    EXPECT_OUTCOME_OK(checkSameHeight(rect_r00, rect_r02));
}

TEST(KiwiIr, MultiSeparateGrid) {
    Vec<Vec<RectSpec1SideBase>> ids = {
        {
            RectSpec1Side::Top("g00"),
            RectSpec1Side::Top("g01"),
            RectSpec1Side::Top("g02"),
        },
        {
            RectSpec1Side::Top("g10"),
            RectSpec1Side::Top("g11"),
            RectSpec1Side::Top("g12"),
        },
        {
            RectSpec1Side::Top("g20"),
            RectSpec1Side::Top("g21"),
            RectSpec1Side::Top("g22"),
        },
    };
    Vec<Rect> rects = {
        Rect{"g00", 0, 0, 10, 10},
    };
    for (auto const& row : ids) {
        for (auto const& rid : row) {
            if (rid.rect_id != "g00") {
                rects.push_back(Rect{rid.rect_id, std::nullopt, std::nullopt, 10, 10});
            }
        }
    }

    Vec<ConstraintSpec> constraints;
    constraints.push_back(
        MultiSeparateConstraint{
            Vec<RectSpec1SideGroupBase>{
                RectSpec1SideGroupBase{.items = ids[0]},
                RectSpec1SideGroupBase{.items = ids[1]},
                RectSpec1SideGroupBase{.items = ids[2]},
            },
            25});

    Vec<Vec<RectSpec1SideBase>> col_groups = {
        {
            RectSpec1Side::Left(ids[0][0].rect_id),
            RectSpec1Side::Left(ids[1][0].rect_id),
            RectSpec1Side::Left(ids[2][0].rect_id),
        },
        {
            RectSpec1Side::Left(ids[0][1].rect_id),
            RectSpec1Side::Left(ids[1][1].rect_id),
            RectSpec1Side::Left(ids[2][1].rect_id),
        },
        {
            RectSpec1Side::Left(ids[0][2].rect_id),
            RectSpec1Side::Left(ids[1][2].rect_id),
            RectSpec1Side::Left(ids[2][2].rect_id),
        },
    };

    constraints.push_back(
        MultiSeparateConstraint{
            Vec<RectSpec1SideGroupBase>{
                RectSpec1SideGroupBase{.items = col_groups[0]},
                RectSpec1SideGroupBase{.items = col_groups[1]},
                RectSpec1SideGroupBase{.items = col_groups[2]},
            },
            35});

    for (auto const& row : ids) {
        Vec<AlignItemBase> row_items;
        for (auto const& r : row) {
            row_items.push_back(AlignItem{r.rect_id, AlignSpec{Anchor::TOP}});
        }
        constraints.push_back(AlignConstraint{row_items});
    }
    for (auto const& col : col_groups) {
        Vec<AlignItemBase> col_items;
        for (auto const& r : col) {
            col_items.push_back(AlignItem{r.rect_id, AlignSpec{Anchor::LEFT}});
        }
        constraints.push_back(AlignConstraint{col_items});
    }

    Layout layout(rects, constraints);
    layout.verify_constraints();
    layout.solve();
    auto const& solved = layout.getSolved();
    write_outputs(layout);

    auto rect_g12 = solved.at("g12").getGeometry();
    auto rect_g21 = solved.at("g21").getGeometry();

    EXPECT_NEAR(rect_g12.x(), 70.0, 1e-6);
    EXPECT_NEAR(rect_g12.y(), 25.0, 1e-6);
    EXPECT_NEAR(rect_g21.x(), 35.0, 1e-6);
    EXPECT_NEAR(rect_g21.y(), 50.0, 1e-6);
    EXPECT_OUTCOME_OK(checkSameWidth(rect_g12, rect_g21));
    EXPECT_OUTCOME_OK(checkSameHeight(rect_g12, rect_g21));
}

TEST(KiwiIr, EvenGapParentsAndRelative) {
    Vec<Rect> rects = {
        Rect{"fix1", 0, 0, 100, 60},
        Rect{"fix2", std::nullopt, 0, 100, 60},
        Rect{"fix3", 300, 0, 100, 60},
        Rect{"rel1"},
        Rect{"rel2"},
        Rect{"rel3"},
    };
    Vec<ConstraintSpec> constraints = {
        EvenGapConstraint{Vec<RectSpec2SideBase>{
            RectSpec2Side::HorizontalRectBounds("fix1"),
            RectSpec2Side::HorizontalRectBounds("fix2"),
            RectSpec2Side::HorizontalRectBounds("fix3"),
        }},
        RelativeConstraint{/*parent_rect_id=*/"fix1",
                           /*nested_rect_id=*/"rel1",
                           RelDimensionSpec{0.2, std::nullopt, 10},
                           RelDimensionSpec{0.5},
                           /*anchor_fixed=*/AnchorSpec::CenterCenter(),
                           /*anchor_relative=*/AnchorSpec::UpperLeft()},
        RelativeConstraint{/*parent_rect_id=*/"fix2",
                           /*nested_rect_id=*/"rel2",
                           RelDimensionSpec{0.2, std::nullopt, 10},
                           RelDimensionSpec{0.5},
                           /*anchor_fixed=*/AnchorSpec::CenterCenter(),
                           /*anchor_relative=*/AnchorSpec::UpperLeft()},
        RelativeConstraint{/*parent_rect_id=*/"fix3",
                           /*nested_rect_id=*/"rel3",
                           RelDimensionSpec{0.2, std::nullopt, 10},
                           RelDimensionSpec{0.5},
                           /*anchor_fixed=*/AnchorSpec::CenterCenter(),
                           /*anchor_relative=*/AnchorSpec::UpperLeft()},
    };

    Layout layout(rects, constraints);
    layout.verify_constraints();
    layout.solve();
    auto const& solved = layout.getSolved();
    write_outputs(layout);

    auto rect_p2 = solved.at("fix2").getGeometry();
    auto rect_c2 = solved.at("rel2").getGeometry();
    EXPECT_NEAR(rect_p2.x(), 150.0, 1e-6);
    EXPECT_NEAR(rect_c2.width(), 20.0, 1e-6);
    EXPECT_NEAR(rect_c2.height(), 30.0, 1e-6);
    EXPECT_NEAR(rect_c2.x(), rect_p2.x() + 50 + 10, 1e-6);
    EXPECT_NEAR(rect_c2.y(), rect_p2.y() + 30, 1e-6);

    EXPECT_OUTCOME_OK(checkFullyCovers(rect_p2, rect_c2));
}

TEST(KiwiIr, VerifyPass) {
    Vec<Rect> rects = {
        Rect{"a", 0, 0, 10, 10},
        Rect{"b", std::nullopt, 0, 10, 10},
    };
    Vec<ConstraintSpec> constraints = {
        SeparateConstraint{
            RectSpec1Side{"b", Anchor::LEFT}, RectSpec1Side{"a", Anchor::RIGHT}, 5},
    };
    Layout layout(rects, constraints);
    EXPECT_NO_THROW(layout.verify_constraints());
}

TEST(KiwiIr, VerifyPassWeakConflict) {
    Vec<Rect> rects = {
        Rect{"a"},
    };
    Rect                a           = rects.at(0);
    Vec<ConstraintSpec> constraints = {
        LinearConstraint{a.expr(RectAttr::X), Relation::EQ, Expr(0), Strength::WEAK},
        LinearConstraint{a.expr(RectAttr::X), Relation::EQ, Expr(100), Strength::WEAK},
    };
    Layout layout(rects, constraints);
    EXPECT_NO_THROW(layout.verify_constraints());
}

TEST(KiwiIr, DISABLED_VerifyFailPinConflict) {
    Vec<Rect> rects = {
        Rect{"a", 0, std::nullopt, std::nullopt, std::nullopt},
    };
    Rect                a           = rects.at(0);
    Vec<ConstraintSpec> constraints = {
        LinearConstraint{a.expr(RectAttr::X), Relation::EQ, Expr(10)},
    };
    Layout layout(rects, constraints);

    try {
        layout.verify_constraints();
        FAIL() << "Expected ConstraintVerificationError";
    } catch (ConstraintVerificationError const& exc) {
        Str message = exc.what();
        EXPECT_NE(message.find("Rect(a).x == 0"), Str::npos);
        EXPECT_NE(message.find("LinearConstraint"), Str::npos);
    }
}

TEST(KiwiIr, VerifyFailMutuallyExclusiveSeparate) {
    Vec<Rect> rects = {
        Rect{"a"},
        Rect{"b"},
    };
    Vec<ConstraintSpec> constraints = {
        SeparateConstraint{
            RectSpec1Side{"b", Anchor::LEFT}, RectSpec1Side{"a", Anchor::RIGHT}, 5},
        SeparateConstraint{
            RectSpec1Side{"b", Anchor::LEFT}, RectSpec1Side{"a", Anchor::RIGHT}, 7},
    };
    Layout layout(rects, constraints);

    try {
        layout.verify_constraints();
        FAIL() << "Expected ConstraintVerificationError";
    } catch (ConstraintVerificationError const& exc) {
        Str message = exc.what();
        EXPECT_NE(message.find("SeparateConstraint"), Str::npos);
        EXPECT_NE(message.find("+ 5"), Str::npos);
        EXPECT_NE(message.find("+ 7"), Str::npos);
    }
}

// Additional tests

/// \brief Verify the even gap constraint can be linked with other
/// constraint that provides a fixed spacing between the nodes.
TEST(KiwiIr, EvenGapWithMultiSeparateChangeDistance) {
    Vec<Rect> rects = {
        Rect{"a", 0, 0, 10, 10},
        Rect{"b", std::nullopt, 0, 10, 10},
        Rect{"c", std::nullopt, 0, 10, 10},
        Rect{"d", std::nullopt, 0, 10, 10},
        Rect{"e", std::nullopt, 0, 10, 10},
        Rect{"f", std::nullopt, 0, 10, 10},
    };
    double              step        = 40.0;
    Vec<ConstraintSpec> constraints = {
        EvenGapConstraint{Vec<RectSpec2SideBase>{
            RectSpec2Side::HorizontalRectBounds("a"),
            RectSpec2Side::HorizontalRectBounds("b"),
            RectSpec2Side::HorizontalRectBounds("c"),
            RectSpec2Side::HorizontalRectBounds("d"),
            RectSpec2Side::HorizontalRectBounds("e"),
            RectSpec2Side::HorizontalRectBounds("f"),
        }},
        MultiSeparateConstraint{
            /*groups=*/
            Vec<RectSpec1SideGroupBase>{
                RectSpec1SideGroupBase{.items = {RectSpec1Side::Left("a")}},
                RectSpec1SideGroupBase{.items = {RectSpec1Side::Left("b")}},
                RectSpec1SideGroupBase{.items = {RectSpec1Side::Left("c")}}},
            /*step=*/step},
    };
    Layout layout(rects, constraints);
    layout.verify_constraints();
    layout.solve();
    auto const& solved = layout.getSolved();
    write_outputs(layout, "run1");

    auto rect_a = solved.at("a").getGeometry();
    auto rect_b = solved.at("b").getGeometry();
    auto rect_c = solved.at("c").getGeometry();
    auto rect_d = solved.at("d").getGeometry();
    auto rect_e = solved.at("e").getGeometry();
    auto rect_f = solved.at("f").getGeometry();

    EXPECT_NEAR(rect_a.x() + step, rect_b.x(), 1e-6);
    EXPECT_NEAR(rect_b.x() + step, rect_c.x(), 1e-6);
    EXPECT_NEAR(rect_c.x() + step, rect_d.x(), 1e-6);
    EXPECT_NEAR(rect_d.x() + step, rect_e.x(), 1e-6);
    EXPECT_NEAR(rect_e.x() + step, rect_f.x(), 1e-6);
    EXPECT_NEAR(rect_a.x() + step, rect_b.x(), 1e-6);
    EXPECT_NEAR(rect_b.x() + step, rect_c.x(), 1e-6);

    // Change step and verify new layout
    double new_step = 60.0;
    constraints[1]  = MultiSeparateConstraint{
        Vec<RectSpec1SideGroupBase>{
            RectSpec1SideGroupBase{.items = {RectSpec1Side::Left("a")}},
            RectSpec1SideGroupBase{.items = {RectSpec1Side::Left("c")}},
            RectSpec1SideGroupBase{.items = {RectSpec1Side::Left("e")}}},
        new_step};
    Layout layout2(rects, constraints);
    layout2.verify_constraints();
    layout2.solve();
    auto const& solved2 = layout2.getSolved();
    write_outputs(layout2, "run2");
    auto rect_a2 = solved2.at("a").getGeometry();
    auto rect_b2 = solved2.at("b").getGeometry();
    auto rect_c2 = solved2.at("c").getGeometry();
    auto rect_d2 = solved2.at("d").getGeometry();
    auto rect_e2 = solved2.at("e").getGeometry();
    auto rect_f2 = solved2.at("f").getGeometry();

    double new_gap = new_step / 2.0;
    EXPECT_NEAR(rect_b2.x() - rect_a2.x(), new_gap, 1e-6);
    EXPECT_NEAR(rect_c2.x() - rect_a2.x(), new_step, 1e-6);
    EXPECT_NEAR(rect_e2.x() - rect_c2.x(), new_step, 1e-6);
}

TEST(KiwiIr, ConflictingMultiSeparate) {
    Vec<Rect> rects = {
        Rect{"x", 0, 0, 10, 10},
        Rect{"y", std::nullopt, 0, 10, 10},
        Rect{"z", std::nullopt, 0, 10, 10},
    };
    Vec<ConstraintSpec> constraints = {
        MultiSeparateConstraint{
            /*groups=*/
            Vec<RectSpec1SideGroupBase>{
                RectSpec1SideGroupBase{.items = {RectSpec1Side::Left("x")}},
                RectSpec1SideGroupBase{.items = {RectSpec1Side::Left("y")}},
                RectSpec1SideGroupBase{.items = {RectSpec1Side::Left("z")}}},
            /*step=*/20},
        MultiSeparateConstraint{
            /*groups=*/
            Vec<RectSpec1SideGroupBase>{
                RectSpec1SideGroupBase{.items = {RectSpec1Side::Left("x")}},
                RectSpec1SideGroupBase{.items = {RectSpec1Side::Left("y")}}},
            /*step=*/30},
    };
    Layout layout(rects, constraints);
    try {
        layout.verify_constraints();
        FAIL() << "Expected constraint conflict";
    } catch (ConstraintVerificationError const& e) {
        Str msg = e.what();
        EXPECT_NE(msg.find("MultiSeparateConstraint"), Str::npos);
    }
}

TEST(KiwiIr, PinNodeLocation) {
    Vec<Rect> rects = {
        Rect{"pinned", 42, 10, 30, 20},
    };
    Layout layout(rects, {});
    layout.verify_constraints();
    layout.solve();
    auto const& solved = layout.getSolved();
    write_outputs(layout);
    auto rect_p = solved.at("pinned").getGeometry();
    EXPECT_NEAR(rect_p.x(), 42, 1e-6);
    EXPECT_NEAR(rect_p.y(), 10, 1e-6);
    EXPECT_NEAR(rect_p.width(), 30, 1e-6);
    EXPECT_NEAR(rect_p.height(), 20, 1e-6);
}

TEST(KiwiIr, PinAndLeftOf) {
    Vec<Rect> rects = {
        Rect{"static", 100, 0, 20, 20},
        Rect{"movable", std::nullopt, 0, 15, 15},
    };
    Rect                s           = rects.at(0);
    Rect                m           = rects.at(1);
    Vec<ConstraintSpec> constraints = {
        LinearConstraint{
            m.expr(RectAttr::X) + m.expr(RectAttr::WIDTH),
            Relation::LE,
            s.expr(RectAttr::X)},
    };
    Layout layout(rects, constraints);
    layout.verify_constraints();
    layout.solve();
    auto const& solved = layout.getSolved();
    write_outputs(layout);
    auto rect_s = solved.at("static").getGeometry();
    auto rect_m = solved.at("movable").getGeometry();
    EXPECT_OUTCOME_OK(checkLeftOf(rect_s, rect_m));
    EXPECT_LE(rect_m.x() + rect_m.width(), rect_s.x() + 1e-6);
}

TEST(KiwiIr, LeftOfAndBelow) {
    Vec<Rect> rects = {
        Rect{"leftStatic", 0, 0, 20, 20},
        Rect{"rightStatic", 100, 0, 20, 20},
        Rect{"target", std::nullopt, std::nullopt, 15, 15},
    };
    Rect                ls          = rects.at(0);
    Rect                rs          = rects.at(1);
    Rect                t           = rects.at(2);
    Vec<ConstraintSpec> constraints = {
        LinearConstraint{
            t.expr(RectAttr::X) + t.expr(RectAttr::WIDTH),
            Relation::LE,
            rs.expr(RectAttr::X)},
        LinearConstraint{
            t.expr(RectAttr::Y),
            Relation::GE,
            ls.expr(RectAttr::Y) + ls.expr(RectAttr::HEIGHT)},
    };
    Layout layout(rects, constraints);
    layout.verify_constraints();
    layout.solve();
    auto const& solved = layout.getSolved();
    write_outputs(layout);
    auto rect_ls = solved.at("leftStatic").getGeometry();
    auto rect_rs = solved.at("rightStatic").getGeometry();
    auto rect_t  = solved.at("target").getGeometry();
    EXPECT_OUTCOME_OK(checkLeftOf(rect_rs, rect_t));
    EXPECT_OUTCOME_OK(checkBelow(rect_ls, rect_t));
}

TEST(KiwiIr, BoundedAllSides) {
    Vec<Rect> rects = {
        Rect{"leftWall", 0, 0, 10, 100},
        Rect{"rightWall", 200, 0, 10, 100},
        Rect{"topWall", 0, 0, 210, 10},
        Rect{"bottomWall", 0, 150, 210, 10},
        Rect{"center", std::nullopt, std::nullopt, 30, 30},
    };
    Rect                lw          = rects.at(0);
    Rect                rw          = rects.at(1);
    Rect                tw          = rects.at(2);
    Rect                bw          = rects.at(3);
    Rect                c           = rects.at(4);
    Vec<ConstraintSpec> constraints = {
        LinearConstraint{
            c.expr(RectAttr::X),
            Relation::GE,
            lw.expr(RectAttr::X) + lw.expr(RectAttr::WIDTH)},
        LinearConstraint{
            c.expr(RectAttr::X) + c.expr(RectAttr::WIDTH),
            Relation::LE,
            rw.expr(RectAttr::X)},
        LinearConstraint{
            c.expr(RectAttr::Y),
            Relation::GE,
            tw.expr(RectAttr::Y) + tw.expr(RectAttr::HEIGHT)},
        LinearConstraint{
            c.expr(RectAttr::Y) + c.expr(RectAttr::HEIGHT),
            Relation::LE,
            bw.expr(RectAttr::Y)},
    };
    Layout layout(rects, constraints);
    layout.verify_constraints();
    layout.solve();
    auto const& solved = layout.getSolved();
    write_outputs(layout);
    auto rect_c  = solved.at("center").getGeometry();
    auto rect_lw = solved.at("leftWall").getGeometry();
    auto rect_rw = solved.at("rightWall").getGeometry();
    auto rect_tw = solved.at("topWall").getGeometry();
    auto rect_bw = solved.at("bottomWall").getGeometry();
    EXPECT_OUTCOME_OK(checkRightOf(rect_lw, rect_c));
    EXPECT_OUTCOME_OK(checkLeftOf(rect_rw, rect_c));
    EXPECT_OUTCOME_OK(checkBelow(rect_tw, rect_c));
    EXPECT_OUTCOME_OK(checkAbove(rect_bw, rect_c));
}

TEST(KiwiIr, RelativeOutsideParent) {
    Vec<Rect> rects = {
        Rect{"parent", 50, 50, 100, 100},
        Rect{"nested"},
    };
    Vec<ConstraintSpec> constraints = {
        RelativeConstraint{/*parent_rect_id=*/"parent",
                           /*nested_rect_id=*/"nested",
                           RelDimensionSpec{std::nullopt, std::nullopt, -20},
                           RelDimensionSpec{std::nullopt, std::nullopt, -30}},
    };
    Layout layout(rects, constraints);
    layout.verify_constraints();
    layout.solve();
    auto const& solved = layout.getSolved();
    write_outputs(layout);
    auto rect_parent = solved.at("parent").getGeometry();
    auto rect_nested = solved.at("nested").getGeometry();
    EXPECT_NEAR(rect_nested.x(), rect_parent.x() - 20, 1e-6);
    EXPECT_NEAR(rect_nested.y(), rect_parent.y() - 30, 1e-6);
    EXPECT_TRUE(rect_nested.x() < rect_parent.x());
    EXPECT_TRUE(rect_nested.y() < rect_parent.y());
}

TEST(KiwiIr, RelativeVariations) {
    Vec<Rect> rects = {
        Rect{"fix", 0, 0, 100, 80},
        Rect{"rel"},
    };
    // width factor 0.5, height factor 0.6, right-bottom anchors on both
    Vec<ConstraintSpec> constraints = {
        RelativeConstraint{/*parent_rect_id=*/"fix",
                           /*nested_rect_id=*/"rel",
                           RelDimensionSpec{0.5},
                           RelDimensionSpec{0.6},
                           /*anchor_fixed=*/AnchorSpec::LowerRight(),
                           /*anchor_relative=*/AnchorSpec::LowerRight()},
    };
    Layout layout(rects, constraints);
    layout.verify_constraints();
    layout.solve();
    auto const& solved = layout.getSolved();
    write_outputs(layout);
    auto rect_p = solved.at("fix").getGeometry();
    auto rect_c = solved.at("rel").getGeometry();
    EXPECT_NEAR(rect_c.width(), rect_p.width() * 0.5, 1e-6);
    EXPECT_NEAR(rect_c.height(), rect_p.height() * 0.6, 1e-6);
    EXPECT_NEAR(rect_c.x() + rect_c.width(), rect_p.x() + rect_p.width(), 1e-6);
    EXPECT_NEAR(rect_c.y() + rect_c.height(), rect_p.y() + rect_p.height(), 1e-6);
}

TEST(KiwiIr, EqualSizeWithParentWrap) {
    Vec<Rect> rects = {
        Rect{"parent"},
        Rect{"nested"},
        Rect{"other", std::nullopt, 0, 10, 10},
    };
    Vec<ConstraintSpec> constraints = {
        ParentWrapConstraint{/*parent_rect_id=*/"parent",
                             /*nested_rect_ids=*/Vec<Str>{"nested"}},
        EqualSizeConstraint{
            "nested",
            "other",
            /*match_width=*/true,
            /*match_height=*/true},
    };
    Layout layout(rects, constraints);
    layout.verify_constraints();
    layout.solve();
    auto const& solved = layout.getSolved();
    write_outputs(layout);
    auto rect_parent = solved.at("parent").getGeometry();
    auto rect_nested = solved.at("nested").getGeometry();
    auto rect_other  = solved.at("other").getGeometry();
    EXPECT_OUTCOME_OK(checkSameSize(rect_nested, rect_other));
    EXPECT_OUTCOME_OK(checkSameSize(rect_parent, rect_nested));
}

} // namespace hstd::ext::kiwi_ir
