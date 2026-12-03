// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/system/reflection.hpp>
#include <boost/variant/recursive_wrapper.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/stdlib/containers/Variant.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
namespace hstd::ext::kiwi_ir {
enum class Axis : short int { X, Y, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::kiwi_ir::Axis)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::Axis, X)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::Axis, Y)
BOOST_DESCRIBE_ENUM_END(hstd::ext::kiwi_ir::Axis)
enum class Anchor : short int { LEFT, HCENTER, RIGHT, TOP, VCENTER, BOTTOM, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::kiwi_ir::Anchor)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::Anchor, LEFT)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::Anchor, HCENTER)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::Anchor, RIGHT)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::Anchor, TOP)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::Anchor, VCENTER)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::Anchor, BOTTOM)
BOOST_DESCRIBE_ENUM_END(hstd::ext::kiwi_ir::Anchor)
enum class AnchorAxisRelative : short int { MIN_POS, MID_POS, MAX_POS, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::kiwi_ir::AnchorAxisRelative)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::AnchorAxisRelative, MIN_POS)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::AnchorAxisRelative, MID_POS)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::AnchorAxisRelative, MAX_POS)
BOOST_DESCRIBE_ENUM_END(hstd::ext::kiwi_ir::AnchorAxisRelative)
enum class RectAttr : short int { X, Y, WIDTH, HEIGHT, LEFT, HCENTER, RIGHT, TOP, VCENTER, BOTTOM, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::kiwi_ir::RectAttr)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::RectAttr, X)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::RectAttr, Y)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::RectAttr, WIDTH)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::RectAttr, HEIGHT)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::RectAttr, LEFT)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::RectAttr, HCENTER)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::RectAttr, RIGHT)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::RectAttr, TOP)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::RectAttr, VCENTER)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::RectAttr, BOTTOM)
BOOST_DESCRIBE_ENUM_END(hstd::ext::kiwi_ir::RectAttr)
enum class Relation : short int { EQ, LE, GE, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::kiwi_ir::Relation)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::Relation, EQ)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::Relation, LE)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::Relation, GE)
BOOST_DESCRIBE_ENUM_END(hstd::ext::kiwi_ir::Relation)
enum class Strength : short int { REQUIRED, STRONG, MEDIUM, WEAK, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::kiwi_ir::Strength)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::Strength, REQUIRED)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::Strength, STRONG)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::Strength, MEDIUM)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::kiwi_ir::Strength, WEAK)
BOOST_DESCRIBE_ENUM_END(hstd::ext::kiwi_ir::Strength)
struct AnchorSpecBase {
  BOOST_DESCRIBE_CLASS(AnchorSpecBase, (), (), (), (x, y));
  static constexpr std::string_view const unidata_id = "AnchorSpecBase";
  hstd::ext::kiwi_ir::Anchor x;
  hstd::ext::kiwi_ir::Anchor y;
};

struct RectSpec2SideBase {
  BOOST_DESCRIBE_CLASS(RectSpec2SideBase, (), (), (), (rect_id, min_anchor, max_anchor));
  static constexpr std::string_view const unidata_id = "RectSpec2SideBase";
  hstd::Str rect_id;
  hstd::ext::kiwi_ir::Anchor min_anchor;
  hstd::ext::kiwi_ir::Anchor max_anchor;
};

struct RectSpec1SideBase {
  BOOST_DESCRIBE_CLASS(RectSpec1SideBase, (), (), (), (rect_id, anchor));
  static constexpr std::string_view const unidata_id = "RectSpec1SideBase";
  hstd::Str rect_id;
  hstd::ext::kiwi_ir::Anchor anchor;
};

struct KiwiTermBase {
  BOOST_DESCRIBE_CLASS(KiwiTermBase, (), (), (), (variable, coefficient));
  static constexpr std::string_view const unidata_id = "KiwiTermBase";
  hstd::Str variable;
  double coefficient;
};

struct KiwiExpressionBase {
  BOOST_DESCRIBE_CLASS(KiwiExpressionBase, (), (), (), (terms, constant));
  static constexpr std::string_view const unidata_id = "KiwiExpressionBase";
  hstd::Vec<hstd::ext::kiwi_ir::KiwiTermBase> terms;
  double constant;
};

struct VertexRectAttrBase {
  BOOST_DESCRIBE_CLASS(VertexRectAttrBase, (), (), (), (vertex_stable_id, attr));
  static constexpr std::string_view const unidata_id = "VertexRectAttrBase";
  hstd::Str vertex_stable_id;
  hstd::ext::kiwi_ir::RectAttr attr;
};

struct VariableSpec {
  enum class Kind : short int { string, VertexRectAttrBase, };
  BOOST_DESCRIBE_NESTED_ENUM(Kind, string, VertexRectAttrBase)
  using Data = std::variant<hstd::Str, hstd::ext::kiwi_ir::VertexRectAttrBase>;
  using variant_enum_type = hstd::ext::kiwi_ir::VariableSpec::Kind;
  using variant_data_type = hstd::ext::kiwi_ir::VariableSpec::Data;
  BOOST_DESCRIBE_CLASS(VariableSpec, (), (), (), (data));
  static constexpr std::string_view const unidata_id = "VariableSpec";
  hstd::ext::kiwi_ir::VariableSpec::Data data = Data{};
  bool isstring() const;
  hstd::Str const& getstring() const;
  hstd::Str& getstring();
  bool isVertexRectAttrBase() const;
  hstd::ext::kiwi_ir::VertexRectAttrBase const& getVertexRectAttrBase() const;
  hstd::ext::kiwi_ir::VertexRectAttrBase& getVertexRectAttrBase();
  static hstd::ext::kiwi_ir::VariableSpec::Kind getKind(hstd::ext::kiwi_ir::VariableSpec::Data const& __input);
  hstd::ext::kiwi_ir::VariableSpec::Kind getKind() const;
  char const* sub_variant_get_name() const;
  hstd::ext::kiwi_ir::VariableSpec::Data const& sub_variant_get_data() const;
  hstd::ext::kiwi_ir::VariableSpec::Kind sub_variant_get_kind() const;
};

struct ExprBase {
  struct NodeBase {
    enum class Kind : short int { Constant, Variable, KiwiExpression, Add, Sub, Mul, Neg, };
    BOOST_DESCRIBE_NESTED_ENUM(Kind, Constant, Variable, KiwiExpression, Add, Sub, Mul, Neg)
    BOOST_DESCRIBE_CLASS(NodeBase, (), (), (), (kind
                                                , constant
                                                , variable
                                                , kiwi_expr
                                                , lhs
                                                , rhs
                                                , origin_line
                                                , origin_function));
    static constexpr std::string_view const unidata_id = "ExprBase::NodeBase";
    hstd::ext::kiwi_ir::ExprBase::NodeBase::Kind kind;
    hstd::Opt<double> constant;
    hstd::Opt<hstd::ext::kiwi_ir::VariableSpec> variable;
    hstd::Opt<hstd::ext::kiwi_ir::KiwiExpressionBase> kiwi_expr;
    hstd::Opt<boost::recursive_wrapper<hstd::ext::kiwi_ir::ExprBase::NodeBase>> lhs;
    hstd::Opt<boost::recursive_wrapper<hstd::ext::kiwi_ir::ExprBase::NodeBase>> rhs;
    int64_t origin_line;
    hstd::Str origin_function;
  };

  BOOST_DESCRIBE_CLASS(ExprBase, (), (), (), (node));
  static constexpr std::string_view const unidata_id = "ExprBase";
  hstd::ext::kiwi_ir::ExprBase::NodeBase node;
};

struct ConstraintBaseData {
  BOOST_DESCRIBE_CLASS(ConstraintBaseData, (), (), (), (lhs
                                                        , rhs
                                                        , op
                                                        , strength
                                                        , origin_function
                                                        , origin_line));
  static constexpr std::string_view const unidata_id = "ConstraintBaseData";
  hstd::ext::kiwi_ir::ExprBase lhs;
  hstd::ext::kiwi_ir::ExprBase rhs;
  hstd::ext::kiwi_ir::Relation op;
  hstd::Opt<double> strength;
  hstd::Opt<hstd::Str> origin_function;
  hstd::Opt<int64_t> origin_line;
};

struct RectBase {
  BOOST_DESCRIBE_CLASS(RectBase, (), (), (), (rect_id, x0, y0, width0, height0));
  static constexpr std::string_view const unidata_id = "RectBase";
  hstd::Str rect_id;
  hstd::Opt<double> x0;
  hstd::Opt<double> y0;
  hstd::Opt<double> width0;
  hstd::Opt<double> height0;
};

struct EdgeDescBase {
  BOOST_DESCRIBE_CLASS(EdgeDescBase, (), (), (), (rect_id, label, axis, color));
  static constexpr std::string_view const unidata_id = "EdgeDescBase";
  hstd::Str rect_id;
  hstd::Str label;
  hstd::ext::kiwi_ir::Axis axis;
  hstd::Opt<hstd::Str> color;
};

struct PaddingBase {
  BOOST_DESCRIBE_CLASS(PaddingBase, (), (), (), (left, top, right, bottom));
  static constexpr std::string_view const unidata_id = "PaddingBase";
  double left;
  double top;
  double right;
  double bottom;
};

struct AlignSpecBase {
  BOOST_DESCRIBE_CLASS(AlignSpecBase, (), (), (), (anchor, offset));
  static constexpr std::string_view const unidata_id = "AlignSpecBase";
  /// \brief brief The anchor line (e.g., LEFT, RIGHT, TOP) used to align the rectangles.
  hstd::ext::kiwi_ir::Anchor anchor;
  double offset;
};

struct AlignItemBase {
  BOOST_DESCRIBE_CLASS(AlignItemBase, (), (), (), (rect_id, spec));
  static constexpr std::string_view const unidata_id = "AlignItemBase";
  hstd::Str rect_id;
  hstd::ext::kiwi_ir::AlignSpecBase spec;
};

struct AlignConstraintBase {
  BOOST_DESCRIBE_CLASS(AlignConstraintBase, (), (), (), (items, strength));
  static constexpr std::string_view const unidata_id = "AlignConstraintBase";
  hstd::Vec<hstd::ext::kiwi_ir::AlignItemBase> items;
  hstd::ext::kiwi_ir::Strength strength;
};

struct SeparateConstraintBase {
  BOOST_DESCRIBE_CLASS(SeparateConstraintBase, (), (), (), (rect_a, rect_b, offset, strength));
  static constexpr std::string_view const unidata_id = "SeparateConstraintBase";
  hstd::ext::kiwi_ir::RectSpec1SideBase rect_a;
  hstd::ext::kiwi_ir::RectSpec1SideBase rect_b;
  double offset;
  hstd::ext::kiwi_ir::Strength strength;
};

struct RectSpec1SideGroupBase {
  BOOST_DESCRIBE_CLASS(RectSpec1SideGroupBase, (), (), (), (items));
  static constexpr std::string_view const unidata_id = "RectSpec1SideGroupBase";
  hstd::Vec<hstd::ext::kiwi_ir::RectSpec1SideBase> items;
};

struct MultiSeparateConstraintBase {
  BOOST_DESCRIBE_CLASS(MultiSeparateConstraintBase, (), (), (), (groups, step, strength));
  static constexpr std::string_view const unidata_id = "MultiSeparateConstraintBase";
  hstd::Vec<hstd::ext::kiwi_ir::RectSpec1SideGroupBase> groups;
  double step;
  hstd::ext::kiwi_ir::Strength strength;
};

struct ParentWrapConstraintBase {
  BOOST_DESCRIBE_CLASS(ParentWrapConstraintBase, (), (), (), (parent_rect_id, nested_rect_ids, pad, strength));
  static constexpr std::string_view const unidata_id = "ParentWrapConstraintBase";
  hstd::Str parent_rect_id;
  hstd::Vec<hstd::Str> nested_rect_ids;
  hstd::ext::kiwi_ir::PaddingBase pad;
  hstd::ext::kiwi_ir::Strength strength;
};

struct RelDimensionSpecBase {
  BOOST_DESCRIBE_CLASS(RelDimensionSpecBase, (), (), (), (size_factor, relative_offset, absolute_offset));
  static constexpr std::string_view const unidata_id = "RelDimensionSpecBase";
  hstd::Opt<double> size_factor;
  hstd::Opt<double> relative_offset;
  double absolute_offset;
};

struct RelativeConstraintBase {
  BOOST_DESCRIBE_CLASS(RelativeConstraintBase, (), (), (), (relative_rect_id
                                                            , fixed_rect_id
                                                            , x_dim
                                                            , y_dim
                                                            , anchor_fixed
                                                            , anchor_relative
                                                            , strength));
  static constexpr std::string_view const unidata_id = "RelativeConstraintBase";
  hstd::Str relative_rect_id;
  hstd::Str fixed_rect_id;
  hstd::ext::kiwi_ir::RelDimensionSpecBase x_dim;
  hstd::ext::kiwi_ir::RelDimensionSpecBase y_dim;
  hstd::ext::kiwi_ir::AnchorSpecBase anchor_fixed;
  hstd::ext::kiwi_ir::AnchorSpecBase anchor_relative;
  hstd::ext::kiwi_ir::Strength strength;
};

struct EvenGapConstraintBase {
  BOOST_DESCRIBE_CLASS(EvenGapConstraintBase, (), (), (), (rects_spec, strength));
  static constexpr std::string_view const unidata_id = "EvenGapConstraintBase";
  hstd::Vec<hstd::ext::kiwi_ir::RectSpec2SideBase> rects_spec;
  hstd::ext::kiwi_ir::Strength strength;
};

struct EqualSizeConstraintBase {
  BOOST_DESCRIBE_CLASS(EqualSizeConstraintBase, (), (), (), (rect_a_id, rect_b_id, match_width, match_height, strength));
  static constexpr std::string_view const unidata_id = "EqualSizeConstraintBase";
  hstd::Str rect_a_id;
  hstd::Str rect_b_id;
  bool match_width;
  bool match_height;
  hstd::ext::kiwi_ir::Strength strength;
};

struct LinearConstraintBase {
  BOOST_DESCRIBE_CLASS(LinearConstraintBase, (), (), (), (left, relation, right, strength));
  static constexpr std::string_view const unidata_id = "LinearConstraintBase";
  hstd::ext::kiwi_ir::ExprBase left;
  hstd::ext::kiwi_ir::Relation relation;
  hstd::ext::kiwi_ir::ExprBase right;
  hstd::ext::kiwi_ir::Strength strength;
};

struct ConstraintSpecBase {
  enum class Kind : short int { AlignConstraintBase, SeparateConstraintBase, MultiSeparateConstraintBase, ParentWrapConstraintBase, RelativeConstraintBase, EvenGapConstraintBase, EqualSizeConstraintBase, LinearConstraintBase, };
  BOOST_DESCRIBE_NESTED_ENUM(Kind, AlignConstraintBase, SeparateConstraintBase, MultiSeparateConstraintBase, ParentWrapConstraintBase, RelativeConstraintBase, EvenGapConstraintBase, EqualSizeConstraintBase, LinearConstraintBase)
  using Data = std::variant<hstd::ext::kiwi_ir::AlignConstraintBase, hstd::ext::kiwi_ir::SeparateConstraintBase, hstd::ext::kiwi_ir::MultiSeparateConstraintBase, hstd::ext::kiwi_ir::ParentWrapConstraintBase, hstd::ext::kiwi_ir::RelativeConstraintBase, hstd::ext::kiwi_ir::EvenGapConstraintBase, hstd::ext::kiwi_ir::EqualSizeConstraintBase, hstd::ext::kiwi_ir::LinearConstraintBase>;
  using variant_enum_type = hstd::ext::kiwi_ir::ConstraintSpecBase::Kind;
  using variant_data_type = hstd::ext::kiwi_ir::ConstraintSpecBase::Data;
  BOOST_DESCRIBE_CLASS(ConstraintSpecBase, (), (), (), (data));
  static constexpr std::string_view const unidata_id = "ConstraintSpecBase";
  hstd::ext::kiwi_ir::ConstraintSpecBase::Data data = Data{};
  bool isAlignConstraintBase() const;
  hstd::ext::kiwi_ir::AlignConstraintBase const& getAlignConstraintBase() const;
  hstd::ext::kiwi_ir::AlignConstraintBase& getAlignConstraintBase();
  bool isSeparateConstraintBase() const;
  hstd::ext::kiwi_ir::SeparateConstraintBase const& getSeparateConstraintBase() const;
  hstd::ext::kiwi_ir::SeparateConstraintBase& getSeparateConstraintBase();
  bool isMultiSeparateConstraintBase() const;
  hstd::ext::kiwi_ir::MultiSeparateConstraintBase const& getMultiSeparateConstraintBase() const;
  hstd::ext::kiwi_ir::MultiSeparateConstraintBase& getMultiSeparateConstraintBase();
  bool isParentWrapConstraintBase() const;
  hstd::ext::kiwi_ir::ParentWrapConstraintBase const& getParentWrapConstraintBase() const;
  hstd::ext::kiwi_ir::ParentWrapConstraintBase& getParentWrapConstraintBase();
  bool isRelativeConstraintBase() const;
  hstd::ext::kiwi_ir::RelativeConstraintBase const& getRelativeConstraintBase() const;
  hstd::ext::kiwi_ir::RelativeConstraintBase& getRelativeConstraintBase();
  bool isEvenGapConstraintBase() const;
  hstd::ext::kiwi_ir::EvenGapConstraintBase const& getEvenGapConstraintBase() const;
  hstd::ext::kiwi_ir::EvenGapConstraintBase& getEvenGapConstraintBase();
  bool isEqualSizeConstraintBase() const;
  hstd::ext::kiwi_ir::EqualSizeConstraintBase const& getEqualSizeConstraintBase() const;
  hstd::ext::kiwi_ir::EqualSizeConstraintBase& getEqualSizeConstraintBase();
  bool isLinearConstraintBase() const;
  hstd::ext::kiwi_ir::LinearConstraintBase const& getLinearConstraintBase() const;
  hstd::ext::kiwi_ir::LinearConstraintBase& getLinearConstraintBase();
  static hstd::ext::kiwi_ir::ConstraintSpecBase::Kind getKind(hstd::ext::kiwi_ir::ConstraintSpecBase::Data const& __input);
  hstd::ext::kiwi_ir::ConstraintSpecBase::Kind getKind() const;
  char const* sub_variant_get_name() const;
  hstd::ext::kiwi_ir::ConstraintSpecBase::Data const& sub_variant_get_data() const;
  hstd::ext::kiwi_ir::ConstraintSpecBase::Kind sub_variant_get_kind() const;
};

struct ConstraintEntryBase {
  BOOST_DESCRIBE_CLASS(ConstraintEntryBase, (), (), (), (source, lowered));
  static constexpr std::string_view const unidata_id = "ConstraintEntryBase";
  std::variant<hstd::Str, hstd::ext::kiwi_ir::ConstraintSpecBase> source;
  hstd::Vec<hstd::ext::kiwi_ir::ConstraintBaseData> lowered;
};

void __unidata_register_hstd_ext_kiwi_ir(hstd::ext::unidata::UnidataRegistrationGuard& guard);
HSTD_REGISTER_UNIDATA_INIT(__unidata_register_hstd_ext_kiwi_ir, "hstd.ext.kiwi_ir", {"builtins"})
}
/* clang-format on */
