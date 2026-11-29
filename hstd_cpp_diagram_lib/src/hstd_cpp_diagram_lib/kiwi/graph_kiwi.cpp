#include "graph_kiwi.hpp"

#include <atomic>
#include <unordered_map>
#include <unordered_set>
#include <utility>

namespace hstd::ext::graph::kw {

namespace {

struct SingleLayoutRunState {
    SPtr<layout::LayoutRun> run;
    VertexID                root_id;
    SPtr<KiwiGroup>         root_group;

    std::unordered_map<VertexID, geometry::Rect> absolute_rects;
    std::unordered_map<VertexID, geometry::Rect> bbox_map;
    std::unordered_set<VertexID>                 solver_nodes;

    Vec<kiwi_ir::Rect>           kiwi_rects;
    Vec<kiwi_ir::ConstraintSpec> kiwi_constraints;

    layout::IPlacementAlgorithm::Result result;

    SingleLayoutRunState(VertexID const& root_id, SPtr<layout::LayoutRun> run)
        : run{std::move(run)}
        , root_id{root_id}
        , root_group{this->run->getGroup<KiwiGroup>(root_id)} {}

    Str rectId(VertexID const& id) const { return run->getVertex(id)->getStableId(); }

    bool isIndependentGroup(VertexID const& id) const {
        auto const group = run->getGroup<layout::IGroupVisualAttribute>(id);
        return id != root_id && group->hasAlgorithm();
    }

    void addRectangle(VertexID const& id, kiwi_ir::Rect rectangle) {
        if (!solver_nodes.insert(id).second) {
            throw layout::layout_error::init(
                fmt::format(
                    "Kiwi layout visits vertex {} more than once while "
                    "collecting solver rectangles for root {}; each vertex "
                    "must belong to one collected group",
                    run->getDebug(id),
                    run->getDebug(root_id)));
        }

        rectangle.rect_id = rectId(id);
        kiwi_rects.push_back(std::move(rectangle));
    }

    void collectSolverNodes(VertexID const& id) {
        auto const group = run->getGroup<layout::IGroupVisualAttribute>(id);

        if (isIndependentGroup(id)) {
            auto bounds = run->getLayout(id)->getBBox();

            if (auto const padding = group->getOuterPadding()) {
                bounds = bounds.withOuterPadding(padding.value());
            }

            kiwi_ir::Rect rectangle{rectId(id)};

            // <<kw/layout/reuse-existing-vertices>>
            if (auto const
                    attribute = run->getVertex(id)
                                    ->getOptionalAttribute<KiwiVertexAttribute>()) {
                rectangle = attribute.value()->rectangle(rectId(id));
            }

            // The parent run controls placement; only the sub-layout's size is fixed.
            rectangle.x0      = std::nullopt;
            rectangle.y0      = std::nullopt;
            rectangle.width0  = bounds.width();
            rectangle.height0 = bounds.height();

            addRectangle(id, std::move(rectangle));
        } else {
            for (auto const& vertex : run->getDirectVertices(id)) {
                if (!run->isGroupVertex(vertex)) {
                    auto const
                        attribute = run->getVertexVisualAttribute<KiwiVertexAttribute>(
                            vertex);

                    addRectangle(vertex, attribute->rectangle(rectId(vertex)));
                }
            }

            for (auto const& subgroup : run->getSubGroups(id)) {
                collectSolverNodes(subgroup);
            }
        }
    }

    void collectConstraints(VertexID const& id) {
        if (isIndependentGroup(id)) { return; }

        auto const group = run->getGroup<layout::IGroupVisualAttribute>(id);

        if (group->hasAlgorithm()) {
            for (auto const& constraint : group->getAlgorithm()->constraints) {
                auto const kiwi_constraint = std::dynamic_pointer_cast<KiwiConstraint>(
                    constraint);

                if (kiwi_constraint == nullptr) {
                    throw layout::layout_error::init(
                        fmt::format(
                            "Group {} contains a constraint that is not a "
                            "KiwiConstraint; Kiwi layout cannot lower it",
                            run->getDebug(id)));
                }

                for (auto const& specification : kiwi_constraint->getKiwi()) {
                    kiwi_constraints.push_back(specification);
                }
            }
        }

        for (auto const& subgroup : run->getSubGroups(id)) {
            collectConstraints(subgroup);
        }
    }

    void runSolver() {
        kiwi_ir::Layout layout{kiwi_rects, kiwi_constraints};

        OP_TRACER_MESSAGE(run, "constraint repr:\n{}", layout.format_variables());

        static std::atomic<int> counter{0};
        int const run_index = counter.fetch_add(1, std::memory_order_relaxed);

        if (run->canTrace()) {
            layout.to_graphviz(run->getAdjacentToTraceFile(
                fmt::format("kiwi_solver_run_{}.png", run_index)));
        }

        layout.verify_constraints();
        layout.solve();

        if (run->canTrace()) {
            run->writeAdjacentToTraceFile(
                fmt::format("kiwi_solver_run_{}.svg", run_index),
                kiwi_ir::detail::svg_layout(
                    layout.getSolved(), Str{fmt::format("{}", run_index)})
                    .to_string(2));
        }

        auto const& solved = layout.getSolved();

        for (auto const& id : solver_nodes) {
            auto const& rectangle = solved.at(rectId(id));

            absolute_rects.insert_or_assign(id, rectangle.getGeometry());

            OP_TRACER_MESSAGE(
                run,
                "solved {}: x={} y={} width={} height={}",
                run->getDebug(id),
                rectangle.x,
                rectangle.y,
                rectangle.width,
                rectangle.height);
        }
    }

    geometry::Rect collectBBox(VertexID const& id) {
        if (isIndependentGroup(id)) {
            auto const rectangle = absolute_rects.at(id);
            bbox_map.insert_or_assign(id, rectangle);
            return rectangle;
        }

        Opt<geometry::Rect> bounds;

        auto extend = [&](geometry::Rect const& rectangle) {
            if (bounds.has_value()) {
                bounds.value().extend(rectangle);
            } else {
                bounds = rectangle;
            }
        };

        for (auto const& subgroup : run->getSubGroups(id)) {
            extend(collectBBox(subgroup));
        }

        for (auto const& vertex : run->getDirectVertices(id)) {
            if (!run->isGroupVertex(vertex)) { extend(absolute_rects.at(vertex)); }
        }

        geometry::Rect const rectangle = bounds.value_or(
            geometry::Rect{0.0, 0.0, 0.0, 0.0});

        bbox_map.insert_or_assign(id, rectangle);
        return rectangle;
    }

    void collectRelativePositions(VertexID const& id) {
        auto const group_bounds = bbox_map.at(id);
        auto const offset       = -group_bounds.upper_left();

        for (auto const& vertex : run->getDirectVertices(id)) {
            if (!run->isGroupVertex(vertex)) {
                auto const rectangle = absolute_rects.at(vertex).move(offset);

                result.vertices.insert_or_assign(
                    vertex,
                    std::make_shared<KiwiVertexLayoutAttribute>(
                        rectangle, rectId(vertex)));
            }
        }

        for (auto const& subgroup : run->getSubGroups(id)) {
            auto       relative_bounds = bbox_map.at(subgroup).move(offset);
            auto const group = run->getGroup<layout::IGroupVisualAttribute>(subgroup);

            if (isIndependentGroup(subgroup)) {
                auto previous = run->getLayout<layout::IGroupLayoutAttribute>(subgroup);

                if (auto const padding = group->getOuterPadding()) {
                    relative_bounds = relative_bounds.withInnerPadding(padding.value());
                }

                previous->setBBox(relative_bounds);
                result.vertices.insert_or_assign(subgroup, previous);
            } else {
                collectRelativePositions(subgroup);

                result.vertices.insert_or_assign(
                    subgroup,
                    std::make_shared<KiwiGroupLayoutAttribute>(
                        relative_bounds, run->getGroup<KiwiGroup>(subgroup)));
            }
        }
    }

    void executeEdgePlacement(KiwiLayoutAlgorithm& algorithm) {
        auto const router = algorithm.router;
        router->run       = run.get();
        router->rects.clear();

        for (auto const& [vertex, attribute] : result.vertices) {
            router->rects.insert_or_assign(vertex, attribute->getBBox());
        }

        router->edge_set   = run->getLayoutLayerNestedEdges(root_id);
        router->vertex_set = run->getDirectVertices(root_id);

        auto routed = router->routeEdges();

        for (auto const& [edge, attribute] : routed.edges) {
            result.edges.insert_or_assign(edge, attribute);
        }
    }
};

} // namespace

namespace detail {

SPtr<KiwiGroup> new_root_graph(SPtr<layout::LayoutRun> run, Str const& name) {
    auto group       = std::make_shared<KiwiGroup>(run, name);
    group->algorithm = std::make_shared<KiwiLayoutAlgorithm>(std::move(run));
    return group;
}

layout::IPlacementAlgorithm::Result run_single_layout(
    KiwiLayoutAlgorithm& algorithm,
    VertexID const&      root_id) {
    OP_TRACER_MESSAGE_SCOPE(
        algorithm.run,
        "running single layout for kw::KiwiLayoutAlgorithm {}",
        algorithm.run->getDebug(root_id));

    if (algorithm.router == nullptr) {
        throw layout::layout_error::init(
            fmt::format(
                "Cannot run Kiwi layout for group {}: "
                "the edge router is null",
                algorithm.run->getDebug(root_id)));
    }

    SingleLayoutRunState state{root_id, algorithm.run};

    state.collectSolverNodes(root_id);
    state.collectConstraints(root_id);
    state.runSolver();
    state.collectBBox(root_id);
    state.collectRelativePositions(root_id);
    state.executeEdgePlacement(algorithm);

    auto const absolute_root_bounds = state.bbox_map.at(root_id);
    auto const root_bounds          = absolute_root_bounds.move(
        -absolute_root_bounds.upper_left());

    state.result.vertices.insert_or_assign(
        root_id,
        std::make_shared<KiwiGroupLayoutAttribute>(root_bounds, state.root_group));

    return std::move(state.result);
}

} // namespace detail
} // namespace hstd::ext::graph::kw
