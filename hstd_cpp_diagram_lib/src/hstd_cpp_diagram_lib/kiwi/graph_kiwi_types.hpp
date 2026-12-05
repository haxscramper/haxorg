// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/system/reflection.hpp>
#include <boost/variant/recursive_wrapper.hpp>
#include <hstd_cpp_diagram_lib/stdlib/graph_visual_types.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_diagram_lib/kiwi/kiwi_ir_types.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/graph/graph_base_types.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
namespace hstd::ext::graph::kw {
struct KiwiPortVisualAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(KiwiPortVisualAttributePayloadBase, (), (), (), (base));
  static constexpr std::string_view const unidata_id = "KiwiPortVisualAttributePayloadBase";
  hstd::ext::graph::layout::IPortVisualAttributePayload base;
};

struct KiwiPortLayoutAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(KiwiPortLayoutAttributePayloadBase, (), (), (), (base));
  static constexpr std::string_view const unidata_id = "KiwiPortLayoutAttributePayloadBase";
  hstd::ext::graph::layout::IPortLayoutAttributePayload base;
};

struct KiwiEdgeVisualAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(KiwiEdgeVisualAttributePayloadBase, (), (), (), (base, parent_stable_id));
  static constexpr std::string_view const unidata_id = "KiwiEdgeVisualAttributePayloadBase";
  hstd::ext::graph::layout::IEdgeVisualAttributePayload base;
  hstd::Str parent_stable_id;
};

struct KiwiEdgeLayoutAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(KiwiEdgeLayoutAttributePayloadBase, (), (), (), (base));
  static constexpr std::string_view const unidata_id = "KiwiEdgeLayoutAttributePayloadBase";
  hstd::ext::graph::layout::IEdgeLayoutAttributePayload base;
};

struct KiwiVertexVisualAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(KiwiVertexVisualAttributePayloadBase, (), (), (), (base, rect, parent_stable_id));
  static constexpr std::string_view const unidata_id = "KiwiVertexVisualAttributePayloadBase";
  hstd::ext::graph::layout::IVertexVisualAttributePayload base;
  hstd::ext::kiwi_ir::RectBase rect;
  hstd::Str parent_stable_id;
};

struct KiwiGroupVisualAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(KiwiGroupVisualAttributePayloadBase, (), (), (), (base, parent_stable_id, name));
  static constexpr std::string_view const unidata_id = "KiwiGroupVisualAttributePayloadBase";
  hstd::ext::graph::layout::IGroupVisualAttributePayload base;
  hstd::Opt<hstd::Str> parent_stable_id;
  hstd::Str name;
};

struct KiwiVertexLayoutAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(KiwiVertexLayoutAttributePayloadBase, (), (), (), (base, text));
  static constexpr std::string_view const unidata_id = "KiwiVertexLayoutAttributePayloadBase";
  hstd::ext::graph::layout::IVertexLayoutAttributePayload base;
  hstd::Str text;
};

struct KiwiGroupLayoutAttributePayloadBase {
  BOOST_DESCRIBE_CLASS(KiwiGroupLayoutAttributePayloadBase, (), (), (), (base, name));
  static constexpr std::string_view const unidata_id = "KiwiGroupLayoutAttributePayloadBase";
  hstd::ext::graph::layout::IGroupLayoutAttributePayload base;
  hstd::Str name;
};

struct KiwiConstraintPayloadBaseBase {
  BOOST_DESCRIBE_CLASS(KiwiConstraintPayloadBaseBase, (), (), (), (strength));
  static constexpr std::string_view const unidata_id = "KiwiConstraintPayloadBaseBase";
  hstd::ext::kiwi_ir::Strength strength;
};

struct KiwiAlignConstraintPayloadBase {
  struct Spec {
    BOOST_DESCRIBE_CLASS(Spec, (), (), (), (id, spec));
    static constexpr std::string_view const unidata_id = "KiwiAlignConstraintPayloadBase::Spec";
    hstd::Str id;
    hstd::ext::kiwi_ir::AlignSpecBase spec;
  };

  BOOST_DESCRIBE_CLASS(KiwiAlignConstraintPayloadBase, (), (), (), (base, vertices, dimension));
  static constexpr std::string_view const unidata_id = "KiwiAlignConstraintPayloadBase";
  hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase base;
  hstd::Vec<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase::Spec> vertices;
  hstd::ext::kiwi_ir::Axis dimension;
};

struct KiwiSeparateConstraintPayloadBase {
  BOOST_DESCRIBE_CLASS(KiwiSeparateConstraintPayloadBase, (), (), (), (base, left, right, separationDistance, dimension));
  static constexpr std::string_view const unidata_id = "KiwiSeparateConstraintPayloadBase";
  hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase base;
  hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase left;
  hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase right;
  double separationDistance;
  hstd::ext::kiwi_ir::Axis dimension;
};

struct KiwiMultiSeparateConstraintPayloadBase {
  BOOST_DESCRIBE_CLASS(KiwiMultiSeparateConstraintPayloadBase, (), (), (), (base, lines, separationDistance, dimension));
  static constexpr std::string_view const unidata_id = "KiwiMultiSeparateConstraintPayloadBase";
  hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase base;
  hstd::Vec<hstd::ext::graph::kw::KiwiAlignConstraintPayloadBase> lines;
  double separationDistance;
  hstd::ext::kiwi_ir::Axis dimension;
};

struct KiwiRelativeConstraintPayloadBase {
  struct VertexRefBase {
    BOOST_DESCRIBE_CLASS(VertexRefBase, (), (), (), (id, anchor));
    static constexpr std::string_view const unidata_id = "KiwiRelativeConstraintPayloadBase::VertexRefBase";
    hstd::Str id;
    hstd::ext::kiwi_ir::AnchorSpecBase anchor;
  };

  BOOST_DESCRIBE_CLASS(KiwiRelativeConstraintPayloadBase, (), (), (), (base, fixed, relative, x_dim, y_dim));
  static constexpr std::string_view const unidata_id = "KiwiRelativeConstraintPayloadBase";
  hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase base;
  hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase fixed;
  hstd::ext::graph::kw::KiwiRelativeConstraintPayloadBase::VertexRefBase relative;
  hstd::ext::kiwi_ir::RelDimensionSpecBase x_dim;
  hstd::ext::kiwi_ir::RelDimensionSpecBase y_dim;
};

struct KiwiLinearConstraintPayloadBase {
  BOOST_DESCRIBE_CLASS(KiwiLinearConstraintPayloadBase, (), (), (), (base, vertices, lhs, rhs, op));
  static constexpr std::string_view const unidata_id = "KiwiLinearConstraintPayloadBase";
  hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase base;
  hstd::ext::graph::VertexIDVecBase vertices;
  hstd::ext::kiwi_ir::ExprBase lhs;
  hstd::ext::kiwi_ir::ExprBase rhs;
  hstd::ext::kiwi_ir::Relation op;
};

struct KiwiParentWrapConstraintPayloadBase {
  BOOST_DESCRIBE_CLASS(KiwiParentWrapConstraintPayloadBase, (), (), (), (base, parent_stable_id, nested, pad));
  static constexpr std::string_view const unidata_id = "KiwiParentWrapConstraintPayloadBase";
  hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase base;
  hstd::Str parent_stable_id;
  hstd::ext::graph::VertexIDVecBase nested;
  hstd::ext::geometry::Padding pad;
};

struct KiwiEqualSizeConstraintPayloadBase {
  BOOST_DESCRIBE_CLASS(KiwiEqualSizeConstraintPayloadBase, (), (), (), (base, rect_a_stable_id, rect_b_stable_id, match_width, match_height));
  static constexpr std::string_view const unidata_id = "KiwiEqualSizeConstraintPayloadBase";
  hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase base;
  hstd::Str rect_a_stable_id;
  hstd::Str rect_b_stable_id;
  bool match_width;
  bool match_height;
};

struct KiwiEvenGapConstraintPayloadBase {
  BOOST_DESCRIBE_CLASS(KiwiEvenGapConstraintPayloadBase, (), (), (), (base, vertices, anchor, axis));
  static constexpr std::string_view const unidata_id = "KiwiEvenGapConstraintPayloadBase";
  hstd::ext::graph::kw::KiwiConstraintPayloadBaseBase base;
  hstd::ext::graph::VertexIDVecBase vertices;
  hstd::ext::kiwi_ir::Anchor anchor;
  hstd::ext::kiwi_ir::Axis axis;
};

void __unidata_register_hstd_ext_graph_kw(hstd::ext::unidata::UnidataRegistrationGuard& guard);
HSTD_REGISTER_UNIDATA_INIT(__unidata_register_hstd_ext_graph_kw, "hstd.ext.graph.kw", {"builtins", "hstd.ext.geometry", "hstd.ext.graph.layout", "hstd.ext.kiwi_ir", "hstd.ext.graph"})
}
/* clang-format on */
