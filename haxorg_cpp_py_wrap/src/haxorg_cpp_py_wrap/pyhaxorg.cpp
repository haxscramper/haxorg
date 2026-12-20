// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#undef slots
#include <nanobind/nanobind.h>
#include <nanobind/stl/string.h>
#include <nanobind/stl/vector.h>
#include <nanobind/stl/map.h>
#include <nanobind/stl/array.h>
#include <nanobind/stl/filesystem.h>
#include <nanobind/stl/function.h>
#include <nanobind/stl/map.h>
#include <nanobind/stl/optional.h>
#include <nanobind/stl/set.h>
#include <nanobind/stl/shared_ptr.h>
#include <nanobind/stl/string_view.h>
#include <nanobind/stl/tuple.h>
#include <nanobind/stl/unique_ptr.h>
#include <nanobind/stl/unordered_map.h>
#include <nanobind/stl/variant.h>
#include <nanobind/operators.h>
#include <nanobind/make_iterator.h>
#include <nanobind/ndarray.h>
#include <haxorg_cpp_org_lib/imm/ImmOrgAdapter.hpp>
#include <haxorg_cpp_org_lib/sem/SemOrg.hpp>
#include "pyhaxorg_manual_impl.hpp"
NB_MAKE_OPAQUE(hstd::Vec<org::sem::LispCode>)
NB_MAKE_OPAQUE(std::vector<org::sem::LispCode>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::Tblfm::Assign>)
NB_MAKE_OPAQUE(std::vector<org::sem::Tblfm::Assign>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::Tblfm::Expr>)
NB_MAKE_OPAQUE(std::vector<org::sem::Tblfm::Expr>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::Tblfm::Assign::Flag>)
NB_MAKE_OPAQUE(std::vector<org::sem::Tblfm::Assign::Flag>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::AttrValue::DimensionSpan>)
NB_MAKE_OPAQUE(std::vector<org::sem::AttrValue::DimensionSpan>)
NB_MAKE_OPAQUE(hstd::Vec<hstd::Str>)
NB_MAKE_OPAQUE(std::vector<hstd::Str>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::HashTagFlat>)
NB_MAKE_OPAQUE(std::vector<org::sem::HashTagFlat>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::HashTagText>)
NB_MAKE_OPAQUE(std::vector<org::sem::HashTagText>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::AttrValue>)
NB_MAKE_OPAQUE(std::vector<org::sem::AttrValue>)
NB_MAKE_OPAQUE(hstd::UnorderedMap<hstd::Str, org::sem::AttrList>)
NB_MAKE_OPAQUE(std::unordered_map<hstd::Str, org::sem::AttrList>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::OrgCodeEvalInput::Var>)
NB_MAKE_OPAQUE(std::vector<org::sem::OrgCodeEvalInput::Var>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::ColumnView::Column>)
NB_MAKE_OPAQUE(std::vector<org::sem::ColumnView::Column>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::BlockCodeLine::Part>)
NB_MAKE_OPAQUE(std::vector<org::sem::BlockCodeLine::Part>)
NB_MAKE_OPAQUE(hstd::UnorderedMap<hstd::Str, hstd::Str>)
NB_MAKE_OPAQUE(std::unordered_map<hstd::Str, hstd::Str>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::SemId<org::sem::Org>>)
NB_MAKE_OPAQUE(std::vector<org::sem::SemId<org::sem::Org>>)
NB_MAKE_OPAQUE(hstd::StrCommon<hstd::Str>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::OrgJson>)
NB_MAKE_OPAQUE(std::vector<org::sem::OrgJson>)
NB_MAKE_OPAQUE(hstd::Vec<hstd::ext::Report>)
NB_MAKE_OPAQUE(std::vector<hstd::ext::Report>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::SemId<org::sem::ErrorGroup>>)
NB_MAKE_OPAQUE(std::vector<org::sem::SemId<org::sem::ErrorGroup>>)
NB_MAKE_OPAQUE(immer::flex_vector<org::imm::ImmSubnodeAccessStep>)
NB_MAKE_OPAQUE(hstd::Vec<int>)
NB_MAKE_OPAQUE(std::vector<int>)
NB_MAKE_OPAQUE(hstd::Vec<org::imm::ImmAdapter>)
NB_MAKE_OPAQUE(std::vector<org::imm::ImmAdapter>)
NB_MAKE_OPAQUE(hstd::UnorderedSet<std::pair<org::sem::OrgSemKind, org::imm::ImmReflFieldId>>)
NB_MAKE_OPAQUE(hstd::UnorderedMap<org::sem::HashTagFlat, org::AstTrackingPath>)
NB_MAKE_OPAQUE(std::unordered_map<org::sem::HashTagFlat, org::AstTrackingPath>)
NB_MAKE_OPAQUE(hstd::UnorderedMap<hstd::Str, org::AstTrackingAlternatives>)
NB_MAKE_OPAQUE(std::unordered_map<hstd::Str, org::AstTrackingAlternatives>)
NB_MAKE_OPAQUE(hstd::UnorderedMap<org::sem::HashTagFlat, org::AstTrackingAlternatives>)
NB_MAKE_OPAQUE(std::unordered_map<org::sem::HashTagFlat, org::AstTrackingAlternatives>)
NB_MAKE_OPAQUE(hstd::Vec<hstd::SequenceSegment>)
NB_MAKE_OPAQUE(std::vector<hstd::SequenceSegment>)
NB_MAKE_OPAQUE(hstd::Vec<hstd::SequenceAnnotationTag>)
NB_MAKE_OPAQUE(std::vector<hstd::SequenceAnnotationTag>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::SemId<org::sem::ErrorItem>>)
NB_MAKE_OPAQUE(std::vector<org::sem::SemId<org::sem::ErrorItem>>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::Time::Repeat>)
NB_MAKE_OPAQUE(std::vector<org::sem::Time::Repeat>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::Symbol::Param>)
NB_MAKE_OPAQUE(std::vector<org::sem::Symbol::Param>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::SemId<org::sem::ErrorSkipToken>>)
NB_MAKE_OPAQUE(std::vector<org::sem::SemId<org::sem::ErrorSkipToken>>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::SubtreePeriod>)
NB_MAKE_OPAQUE(std::vector<org::sem::SubtreePeriod>)
NB_MAKE_OPAQUE(hstd::IntSet<org::sem::SubtreePeriod::Kind>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::NamedProperty>)
NB_MAKE_OPAQUE(std::vector<org::sem::NamedProperty>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::SemId<org::sem::HashTag>>)
NB_MAKE_OPAQUE(std::vector<org::sem::SemId<org::sem::HashTag>>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::SemId<org::sem::SubtreeLog>>)
NB_MAKE_OPAQUE(std::vector<org::sem::SemId<org::sem::SubtreeLog>>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::TodoKeyword>)
NB_MAKE_OPAQUE(std::vector<org::sem::TodoKeyword>)
NB_MAKE_OPAQUE(hstd::ext::ImmVec<org::imm::ImmIdT<org::imm::ImmErrorItem>>)
NB_MAKE_OPAQUE(hstd::ext::ImmVec<org::imm::ImmIdT<org::imm::ImmOrg>>)
NB_MAKE_OPAQUE(hstd::ext::ImmBox<hstd::Str>)
NB_MAKE_OPAQUE(hstd::ext::ImmVec<org::imm::ImmTime::Repeat>)
NB_MAKE_OPAQUE(hstd::ext::ImmBox<hstd::Opt<org::imm::ImmTime::Repeat>>)
NB_MAKE_OPAQUE(hstd::ext::ImmVec<org::imm::ImmSymbol::Param>)
NB_MAKE_OPAQUE(hstd::ext::ImmBox<hstd::Opt<hstd::Str>>)
NB_MAKE_OPAQUE(hstd::ext::ImmVec<org::imm::ImmIdT<org::imm::ImmErrorSkipToken>>)
NB_MAKE_OPAQUE(hstd::ext::ImmVec<hstd::Str>)
NB_MAKE_OPAQUE(hstd::ext::ImmBox<hstd::Opt<org::imm::ImmIdT<org::imm::ImmStmtList>>>)
NB_MAKE_OPAQUE(hstd::ext::ImmBox<hstd::Opt<org::sem::SubtreeCompletion>>)
NB_MAKE_OPAQUE(hstd::ext::ImmBox<hstd::Opt<org::imm::ImmIdT<org::imm::ImmParagraph>>>)
NB_MAKE_OPAQUE(hstd::ext::ImmVec<org::imm::ImmIdT<org::imm::ImmHashTag>>)
NB_MAKE_OPAQUE(hstd::ext::ImmVec<org::imm::ImmIdT<org::imm::ImmSubtreeLog>>)
NB_MAKE_OPAQUE(hstd::ext::ImmVec<org::sem::NamedProperty>)
NB_MAKE_OPAQUE(hstd::ext::ImmBox<hstd::Opt<org::imm::ImmIdT<org::imm::ImmTime>>>)
NB_MAKE_OPAQUE(hstd::ext::ImmBox<hstd::Opt<bool>>)
NB_MAKE_OPAQUE(hstd::ext::ImmBox<hstd::Opt<org::sem::LinkVisibility>>)
NB_MAKE_OPAQUE(hstd::ext::ImmBox<hstd::Opt<org::sem::BlockVisibility>>)
NB_MAKE_OPAQUE(hstd::ext::ImmBox<hstd::Opt<int>>)
NB_MAKE_OPAQUE(hstd::ext::ImmBox<hstd::Opt<org::sem::ColumnView>>)
NB_MAKE_OPAQUE(hstd::ext::ImmVec<org::sem::TodoKeyword>)
NB_MAKE_OPAQUE(hstd::ext::ImmBox<hstd::Opt<org::imm::ImmIdT<org::imm::ImmRawText>>>)
NB_MAKE_OPAQUE(hstd::ext::ImmBox<hstd::Opt<org::sem::SubtreePath>>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::SemId<org::sem::BigIdent>>)
NB_MAKE_OPAQUE(std::vector<org::sem::SemId<org::sem::BigIdent>>)
NB_MAKE_OPAQUE(hstd::Vec<hstd::UserTime>)
NB_MAKE_OPAQUE(std::vector<hstd::UserTime>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::SemId<org::sem::Time>>)
NB_MAKE_OPAQUE(std::vector<org::sem::SemId<org::sem::Time>>)
NB_MAKE_OPAQUE(hstd::ext::ImmBox<hstd::Opt<org::imm::ImmIdT<org::imm::ImmOrg>>>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::SemId<org::sem::Cell>>)
NB_MAKE_OPAQUE(std::vector<org::sem::SemId<org::sem::Cell>>)
NB_MAKE_OPAQUE(hstd::ext::ImmVec<org::imm::ImmIdT<org::imm::ImmCell>>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::OrgCodeEvalOutput>)
NB_MAKE_OPAQUE(std::vector<org::sem::OrgCodeEvalOutput>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::SemId<org::sem::BlockCodeEvalResult>>)
NB_MAKE_OPAQUE(std::vector<org::sem::SemId<org::sem::BlockCodeEvalResult>>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::BlockCodeLine>)
NB_MAKE_OPAQUE(std::vector<org::sem::BlockCodeLine>)
NB_MAKE_OPAQUE(hstd::Vec<org::sem::SemId<org::sem::Row>>)
NB_MAKE_OPAQUE(std::vector<org::sem::SemId<org::sem::Row>>)
NB_MAKE_OPAQUE(hstd::ext::ImmVec<org::sem::OrgCodeEvalOutput>)
NB_MAKE_OPAQUE(hstd::ext::ImmVec<org::imm::ImmIdT<org::imm::ImmBlockCodeEvalResult>>)
NB_MAKE_OPAQUE(hstd::ext::ImmVec<org::sem::BlockCodeLine>)
NB_MAKE_OPAQUE(hstd::ext::ImmVec<org::imm::ImmIdT<org::imm::ImmRow>>)
NB_MAKE_OPAQUE(hstd::Vec<org::AstTrackingGroup>)
NB_MAKE_OPAQUE(std::vector<org::AstTrackingGroup>)
NB_MAKE_OPAQUE(hstd::Vec<hstd::SequenceAnnotation>)
NB_MAKE_OPAQUE(std::vector<hstd::SequenceAnnotation>)
NB_MAKE_OPAQUE(hstd::Vec<hstd::SequenceSegmentGroup>)
NB_MAKE_OPAQUE(std::vector<hstd::SequenceSegmentGroup>)
NB_MODULE(haxorg_cpp_py_wrap, m) {
  org::bind::python::PyTypeRegistryGuard type_registry_guard{};
  org::bind::python::bind_hstdVec<org::sem::LispCode>(m, "HstdVecOfLispCode", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::LispCode>(m, "StdVecOfLispCode", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::Tblfm::Assign>(m, "HstdVecOfTblfmAssign", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::Tblfm::Assign>(m, "StdVecOfTblfmAssign", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::Tblfm::Expr>(m, "HstdVecOfTblfmExpr", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::Tblfm::Expr>(m, "StdVecOfTblfmExpr", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::Tblfm::Assign::Flag>(m, "HstdVecOfTblfmAssignFlag", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::Tblfm::Assign::Flag>(m, "StdVecOfTblfmAssignFlag", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::AttrValue::DimensionSpan>(m, "HstdVecOfAttrValueDimensionSpan", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::AttrValue::DimensionSpan>(m, "StdVecOfAttrValueDimensionSpan", type_registry_guard);
  org::bind::python::bind_hstdVec<hstd::Str>(m, "HstdVecOfStr", type_registry_guard);
  org::bind::python::bind_stdvector<hstd::Str>(m, "StdVecOfStr", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::HashTagFlat>(m, "HstdVecOfHashTagFlat", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::HashTagFlat>(m, "StdVecOfHashTagFlat", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::HashTagText>(m, "HstdVecOfHashTagText", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::HashTagText>(m, "StdVecOfHashTagText", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::AttrValue>(m, "HstdVecOfAttrValue", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::AttrValue>(m, "StdVecOfAttrValue", type_registry_guard);
  org::bind::python::bind_hstdUnorderedMap<hstd::Str, org::sem::AttrList>(m, "HstdMapOfStrAttrList", type_registry_guard);
  org::bind::python::bind_stdunordered_map<hstd::Str, org::sem::AttrList>(m, "StdMapOfStrAttrList", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::OrgCodeEvalInput::Var>(m, "HstdVecOfOrgCodeEvalInputVar", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::OrgCodeEvalInput::Var>(m, "StdVecOfOrgCodeEvalInputVar", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::ColumnView::Column>(m, "HstdVecOfColumnViewColumn", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::ColumnView::Column>(m, "StdVecOfColumnViewColumn", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::BlockCodeLine::Part>(m, "HstdVecOfBlockCodeLinePart", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::BlockCodeLine::Part>(m, "StdVecOfBlockCodeLinePart", type_registry_guard);
  org::bind::python::bind_hstdUnorderedMap<hstd::Str, hstd::Str>(m, "HstdMapOfStrStr", type_registry_guard);
  org::bind::python::bind_stdunordered_map<hstd::Str, hstd::Str>(m, "StdMapOfStrStr", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::SemId<org::sem::Org>>(m, "HstdVecOfSemIdOfOrg", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::SemId<org::sem::Org>>(m, "StdVecOfSemIdOfOrg", type_registry_guard);
  org::bind::python::bind_hstdStrCommon<hstd::Str>(m, "StrCommonOfStr", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::OrgJson>(m, "HstdVecOfOrgJson", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::OrgJson>(m, "StdVecOfOrgJson", type_registry_guard);
  org::bind::python::bind_hstdVec<hstd::ext::Report>(m, "HstdVecOfReport", type_registry_guard);
  org::bind::python::bind_stdvector<hstd::ext::Report>(m, "StdVecOfReport", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::SemId<org::sem::ErrorGroup>>(m, "HstdVecOfSemIdOfErrorGroup", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::SemId<org::sem::ErrorGroup>>(m, "StdVecOfSemIdOfErrorGroup", type_registry_guard);
  org::bind::python::bind_immerflex_vector<org::imm::ImmSubnodeAccessStep>(m, "ImmVecOfImmSubnodeAccessStep", type_registry_guard);
  org::bind::python::bind_hstdVec<int>(m, "HstdVecOfInt", type_registry_guard);
  org::bind::python::bind_stdvector<int>(m, "StdVecOfInt", type_registry_guard);
  org::bind::python::bind_hstdVec<org::imm::ImmAdapter>(m, "HstdVecOfImmAdapter", type_registry_guard);
  org::bind::python::bind_stdvector<org::imm::ImmAdapter>(m, "StdVecOfImmAdapter", type_registry_guard);
  org::bind::python::bind_hstdUnorderedSet<std::pair<org::sem::OrgSemKind, org::imm::ImmReflFieldId>>(m, "HstdSetOfStdPairOfOrgSemKindImmReflFieldId", type_registry_guard);
  org::bind::python::bind_hstdUnorderedMap<org::sem::HashTagFlat, org::AstTrackingPath>(m, "HstdMapOfHashTagFlatAstTrackingPath", type_registry_guard);
  org::bind::python::bind_stdunordered_map<org::sem::HashTagFlat, org::AstTrackingPath>(m, "StdMapOfHashTagFlatAstTrackingPath", type_registry_guard);
  org::bind::python::bind_hstdUnorderedMap<hstd::Str, org::AstTrackingAlternatives>(m, "HstdMapOfStrAstTrackingAlternatives", type_registry_guard);
  org::bind::python::bind_stdunordered_map<hstd::Str, org::AstTrackingAlternatives>(m, "StdMapOfStrAstTrackingAlternatives", type_registry_guard);
  org::bind::python::bind_hstdUnorderedMap<org::sem::HashTagFlat, org::AstTrackingAlternatives>(m, "HstdMapOfHashTagFlatAstTrackingAlternatives", type_registry_guard);
  org::bind::python::bind_stdunordered_map<org::sem::HashTagFlat, org::AstTrackingAlternatives>(m, "StdMapOfHashTagFlatAstTrackingAlternatives", type_registry_guard);
  org::bind::python::bind_hstdVec<hstd::SequenceSegment>(m, "HstdVecOfSequenceSegment", type_registry_guard);
  org::bind::python::bind_stdvector<hstd::SequenceSegment>(m, "StdVecOfSequenceSegment", type_registry_guard);
  org::bind::python::bind_hstdVec<hstd::SequenceAnnotationTag>(m, "HstdVecOfSequenceAnnotationTag", type_registry_guard);
  org::bind::python::bind_stdvector<hstd::SequenceAnnotationTag>(m, "StdVecOfSequenceAnnotationTag", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::SemId<org::sem::ErrorItem>>(m, "HstdVecOfSemIdOfErrorItem", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::SemId<org::sem::ErrorItem>>(m, "StdVecOfSemIdOfErrorItem", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::Time::Repeat>(m, "HstdVecOfTimeRepeat", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::Time::Repeat>(m, "StdVecOfTimeRepeat", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::Symbol::Param>(m, "HstdVecOfSymbolParam", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::Symbol::Param>(m, "StdVecOfSymbolParam", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::SemId<org::sem::ErrorSkipToken>>(m, "HstdVecOfSemIdOfErrorSkipToken", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::SemId<org::sem::ErrorSkipToken>>(m, "StdVecOfSemIdOfErrorSkipToken", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::SubtreePeriod>(m, "HstdVecOfSubtreePeriod", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::SubtreePeriod>(m, "StdVecOfSubtreePeriod", type_registry_guard);
  org::bind::python::bind_hstdIntSet<org::sem::SubtreePeriod::Kind>(m, "IntSetOfSubtreePeriodKind", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::NamedProperty>(m, "HstdVecOfNamedProperty", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::NamedProperty>(m, "StdVecOfNamedProperty", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::SemId<org::sem::HashTag>>(m, "HstdVecOfSemIdOfHashTag", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::SemId<org::sem::HashTag>>(m, "StdVecOfSemIdOfHashTag", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::SemId<org::sem::SubtreeLog>>(m, "HstdVecOfSemIdOfSubtreeLog", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::SemId<org::sem::SubtreeLog>>(m, "StdVecOfSemIdOfSubtreeLog", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::TodoKeyword>(m, "HstdVecOfTodoKeyword", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::TodoKeyword>(m, "StdVecOfTodoKeyword", type_registry_guard);
  org::bind::python::bind_hstdextImmVec<org::imm::ImmIdT<org::imm::ImmErrorItem>>(m, "ImmVecOfImmIdTErrorItemOfImmErrorItem", type_registry_guard);
  org::bind::python::bind_hstdextImmVec<org::imm::ImmIdT<org::imm::ImmOrg>>(m, "ImmVecOfImmIdTOfImmOrg", type_registry_guard);
  org::bind::python::bind_hstdextImmBox<hstd::Str>(m, "ImmBoxOfStr", type_registry_guard);
  org::bind::python::bind_hstdextImmVec<org::imm::ImmTime::Repeat>(m, "ImmVecOfImmTimeRepeat", type_registry_guard);
  org::bind::python::bind_hstdextImmBox<hstd::Opt<org::imm::ImmTime::Repeat>>(m, "ImmBoxOfOptOfImmTimeRepeat", type_registry_guard);
  org::bind::python::bind_hstdextImmVec<org::imm::ImmSymbol::Param>(m, "ImmVecOfImmSymbolParam", type_registry_guard);
  org::bind::python::bind_hstdextImmBox<hstd::Opt<hstd::Str>>(m, "ImmBoxOfOptOfStr", type_registry_guard);
  org::bind::python::bind_hstdextImmVec<org::imm::ImmIdT<org::imm::ImmErrorSkipToken>>(m, "ImmVecOfImmIdTErrorSkipTokenOfImmErrorSkipToken", type_registry_guard);
  org::bind::python::bind_hstdextImmVec<hstd::Str>(m, "ImmVecOfStr", type_registry_guard);
  org::bind::python::bind_hstdextImmBox<hstd::Opt<org::imm::ImmIdT<org::imm::ImmStmtList>>>(m, "ImmBoxOfOptOfImmIdTStmtListOfImmStmtList", type_registry_guard);
  org::bind::python::bind_hstdextImmBox<hstd::Opt<org::sem::SubtreeCompletion>>(m, "ImmBoxOfOptOfSubtreeCompletion", type_registry_guard);
  org::bind::python::bind_hstdextImmBox<hstd::Opt<org::imm::ImmIdT<org::imm::ImmParagraph>>>(m, "ImmBoxOfOptOfImmIdTParagraphOfImmParagraph", type_registry_guard);
  org::bind::python::bind_hstdextImmVec<org::imm::ImmIdT<org::imm::ImmHashTag>>(m, "ImmVecOfImmIdTHashTagOfImmHashTag", type_registry_guard);
  org::bind::python::bind_hstdextImmVec<org::imm::ImmIdT<org::imm::ImmSubtreeLog>>(m, "ImmVecOfImmIdTSubtreeLogOfImmSubtreeLog", type_registry_guard);
  org::bind::python::bind_hstdextImmVec<org::sem::NamedProperty>(m, "ImmVecOfNamedProperty", type_registry_guard);
  org::bind::python::bind_hstdextImmBox<hstd::Opt<org::imm::ImmIdT<org::imm::ImmTime>>>(m, "ImmBoxOfOptOfImmIdTTimeOfImmTime", type_registry_guard);
  org::bind::python::bind_hstdextImmBox<hstd::Opt<bool>>(m, "ImmBoxOfOptOfBool", type_registry_guard);
  org::bind::python::bind_hstdextImmBox<hstd::Opt<org::sem::LinkVisibility>>(m, "ImmBoxOfOptOfLinkVisibility", type_registry_guard);
  org::bind::python::bind_hstdextImmBox<hstd::Opt<org::sem::BlockVisibility>>(m, "ImmBoxOfOptOfBlockVisibility", type_registry_guard);
  org::bind::python::bind_hstdextImmBox<hstd::Opt<int>>(m, "ImmBoxOfOptOfInt", type_registry_guard);
  org::bind::python::bind_hstdextImmBox<hstd::Opt<org::sem::ColumnView>>(m, "ImmBoxOfOptOfColumnView", type_registry_guard);
  org::bind::python::bind_hstdextImmVec<org::sem::TodoKeyword>(m, "ImmVecOfTodoKeyword", type_registry_guard);
  org::bind::python::bind_hstdextImmBox<hstd::Opt<org::imm::ImmIdT<org::imm::ImmRawText>>>(m, "ImmBoxOfOptOfImmIdTRawTextOfImmRawText", type_registry_guard);
  org::bind::python::bind_hstdextImmBox<hstd::Opt<org::sem::SubtreePath>>(m, "ImmBoxOfOptOfSubtreePath", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::SemId<org::sem::BigIdent>>(m, "HstdVecOfSemIdOfBigIdent", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::SemId<org::sem::BigIdent>>(m, "StdVecOfSemIdOfBigIdent", type_registry_guard);
  org::bind::python::bind_hstdVec<hstd::UserTime>(m, "HstdVecOfUserTime", type_registry_guard);
  org::bind::python::bind_stdvector<hstd::UserTime>(m, "StdVecOfUserTime", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::SemId<org::sem::Time>>(m, "HstdVecOfSemIdOfTime", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::SemId<org::sem::Time>>(m, "StdVecOfSemIdOfTime", type_registry_guard);
  org::bind::python::bind_hstdextImmBox<hstd::Opt<org::imm::ImmIdT<org::imm::ImmOrg>>>(m, "ImmBoxOfOptOfImmIdTOfImmOrg", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::SemId<org::sem::Cell>>(m, "HstdVecOfSemIdOfCell", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::SemId<org::sem::Cell>>(m, "StdVecOfSemIdOfCell", type_registry_guard);
  org::bind::python::bind_hstdextImmVec<org::imm::ImmIdT<org::imm::ImmCell>>(m, "ImmVecOfImmIdTCellOfImmCell", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::OrgCodeEvalOutput>(m, "HstdVecOfOrgCodeEvalOutput", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::OrgCodeEvalOutput>(m, "StdVecOfOrgCodeEvalOutput", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::SemId<org::sem::BlockCodeEvalResult>>(m, "HstdVecOfSemIdOfBlockCodeEvalResult", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::SemId<org::sem::BlockCodeEvalResult>>(m, "StdVecOfSemIdOfBlockCodeEvalResult", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::BlockCodeLine>(m, "HstdVecOfBlockCodeLine", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::BlockCodeLine>(m, "StdVecOfBlockCodeLine", type_registry_guard);
  org::bind::python::bind_hstdVec<org::sem::SemId<org::sem::Row>>(m, "HstdVecOfSemIdOfRow", type_registry_guard);
  org::bind::python::bind_stdvector<org::sem::SemId<org::sem::Row>>(m, "StdVecOfSemIdOfRow", type_registry_guard);
  org::bind::python::bind_hstdextImmVec<org::sem::OrgCodeEvalOutput>(m, "ImmVecOfOrgCodeEvalOutput", type_registry_guard);
  org::bind::python::bind_hstdextImmVec<org::imm::ImmIdT<org::imm::ImmBlockCodeEvalResult>>(m, "ImmVecOfImmIdTBlockCodeEvalResultOfImmBlockCodeEvalResult", type_registry_guard);
  org::bind::python::bind_hstdextImmVec<org::sem::BlockCodeLine>(m, "ImmVecOfBlockCodeLine", type_registry_guard);
  org::bind::python::bind_hstdextImmVec<org::imm::ImmIdT<org::imm::ImmRow>>(m, "ImmVecOfImmIdTRowOfImmRow", type_registry_guard);
  org::bind::python::bind_hstdVec<org::AstTrackingGroup>(m, "HstdVecOfAstTrackingGroup", type_registry_guard);
  org::bind::python::bind_stdvector<org::AstTrackingGroup>(m, "StdVecOfAstTrackingGroup", type_registry_guard);
  org::bind::python::bind_hstdVec<hstd::SequenceAnnotation>(m, "HstdVecOfSequenceAnnotation", type_registry_guard);
  org::bind::python::bind_stdvector<hstd::SequenceAnnotation>(m, "StdVecOfSequenceAnnotation", type_registry_guard);
  org::bind::python::bind_hstdVec<hstd::SequenceSegmentGroup>(m, "HstdVecOfSequenceSegmentGroup", type_registry_guard);
  org::bind::python::bind_stdvector<hstd::SequenceSegmentGroup>(m, "StdVecOfSequenceSegmentGroup", type_registry_guard);
  bind_enum_iterator<org::sem::OrgSpecName>(m, "OrgSpecName", type_registry_guard);
  nanobind::enum_<org::sem::OrgSpecName>(m, "OrgSpecName")
    .value("Unnamed", org::sem::OrgSpecName::Unnamed)
    .value("Result", org::sem::OrgSpecName::Result)
    .value("Year", org::sem::OrgSpecName::Year)
    .value("Day", org::sem::OrgSpecName::Day)
    .value("Clock", org::sem::OrgSpecName::Clock)
    .value("Repeater", org::sem::OrgSpecName::Repeater)
    .value("Warn", org::sem::OrgSpecName::Warn)
    .value("Zone", org::sem::OrgSpecName::Zone)
    .value("Link", org::sem::OrgSpecName::Link)
    .value("Tags", org::sem::OrgSpecName::Tags)
    .value("Tag", org::sem::OrgSpecName::Tag)
    .value("State", org::sem::OrgSpecName::State)
    .value("Protocol", org::sem::OrgSpecName::Protocol)
    .value("Desc", org::sem::OrgSpecName::Desc)
    .value("Times", org::sem::OrgSpecName::Times)
    .value("Drawer", org::sem::OrgSpecName::Drawer)
    .value("Args", org::sem::OrgSpecName::Args)
    .value("Name", org::sem::OrgSpecName::Name)
    .value("Definition", org::sem::OrgSpecName::Definition)
    .value("Body", org::sem::OrgSpecName::Body)
    .value("HeaderArgs", org::sem::OrgSpecName::HeaderArgs)
    .value("File", org::sem::OrgSpecName::File)
    .value("Kind", org::sem::OrgSpecName::Kind)
    .value("Lang", org::sem::OrgSpecName::Lang)
    .value("Prefix", org::sem::OrgSpecName::Prefix)
    .value("Text", org::sem::OrgSpecName::Text)
    .value("Todo", org::sem::OrgSpecName::Todo)
    .value("Importance", org::sem::OrgSpecName::Importance)
    .value("Title", org::sem::OrgSpecName::Title)
    .value("Completion", org::sem::OrgSpecName::Completion)
    .value("Head", org::sem::OrgSpecName::Head)
    .value("Subnodes", org::sem::OrgSpecName::Subnodes)
    .value("Properties", org::sem::OrgSpecName::Properties)
    .value("Logbook", org::sem::OrgSpecName::Logbook)
    .value("Description", org::sem::OrgSpecName::Description)
    .value("Logs", org::sem::OrgSpecName::Logs)
    .value("Newstate", org::sem::OrgSpecName::Newstate)
    .value("Oldstate", org::sem::OrgSpecName::Oldstate)
    .value("Time", org::sem::OrgSpecName::Time)
    .value("From", org::sem::OrgSpecName::From)
    .value("EndArgs", org::sem::OrgSpecName::EndArgs)
    .value("Flags", org::sem::OrgSpecName::Flags)
    .value("Value", org::sem::OrgSpecName::Value)
    .value("Assoc", org::sem::OrgSpecName::Assoc)
    .value("Main", org::sem::OrgSpecName::Main)
    .value("Hash", org::sem::OrgSpecName::Hash)
    .value("Bullet", org::sem::OrgSpecName::Bullet)
    .value("Counter", org::sem::OrgSpecName::Counter)
    .value("Checkbox", org::sem::OrgSpecName::Checkbox)
    .value("Header", org::sem::OrgSpecName::Header)
    .value("To", org::sem::OrgSpecName::To)
    .value("Diff", org::sem::OrgSpecName::Diff)
    .value("Property", org::sem::OrgSpecName::Property)
    .value("Subname", org::sem::OrgSpecName::Subname)
    .value("Values", org::sem::OrgSpecName::Values)
    .value("Cells", org::sem::OrgSpecName::Cells)
    .value("Rows", org::sem::OrgSpecName::Rows)
    .value("Lines", org::sem::OrgSpecName::Lines)
    .value("Chunks", org::sem::OrgSpecName::Chunks)
    .def("__iter__", [](org::sem::OrgSpecName const& _self) -> org::bind::python::PyEnumIterator<org::sem::OrgSpecName> {
                       return org::bind::python::PyEnumIterator<org::sem::OrgSpecName>();
                     })
    .def("__int__", [](org::sem::OrgSpecName const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::OrgSpecName const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::OrgSpecName lhs, org::sem::OrgSpecName rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::OrgSpecName it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::sem::OrgNodeKind>(m, "OrgNodeKind", type_registry_guard);
  nanobind::enum_<org::sem::OrgNodeKind>(m, "OrgNodeKind")
    .value("None", org::sem::OrgNodeKind::None, R"RAW(Default valye for node - invalid state)RAW")
    .value("Document", org::sem::OrgNodeKind::Document, R"RAW(Toplevel part of the ast, not created by parser, and only used in `semorg` stage)RAW")
    .value("Empty", org::sem::OrgNodeKind::Empty, R"RAW(Empty node - valid state that does not contain any value)RAW")
    .value("InlineStmtList", org::sem::OrgNodeKind::InlineStmtList)
    .value("StmtList", org::sem::OrgNodeKind::StmtList, R"RAW(List of statements, possibly recursive. Used as toplevel part of the document, in recursive parsing of subtrees, or as regular list, in cases where multiple subnodes have to be grouped together.)RAW")
    .value("Checkbox", org::sem::OrgNodeKind::Checkbox, R"RAW(Single checkbox item like `[X]` or `[-]`)RAW")
    .value("List", org::sem::OrgNodeKind::List)
    .value("Bullet", org::sem::OrgNodeKind::Bullet, R"RAW(List item prefix)RAW")
    .value("ListItem", org::sem::OrgNodeKind::ListItem)
    .value("ListTag", org::sem::OrgNodeKind::ListTag, R"RAW(Auxilliary wrapper for the paragraph placed at the start of the description list.)RAW")
    .value("Counter", org::sem::OrgNodeKind::Counter)
    .value("File", org::sem::OrgNodeKind::File)
    .value("ColonExample", org::sem::OrgNodeKind::ColonExample, R"RAW(Colon example block)RAW")
    .value("TextSeparator", org::sem::OrgNodeKind::TextSeparator, R"RAW(Long horizontal line `----`)RAW")
    .value("Paragraph", org::sem::OrgNodeKind::Paragraph, R"RAW(Single 'paragraph' of text. Used as generic container for any place in AST where unordered sentence might be encountered (e.g. caption, link description) - not limited to actual paragraph)RAW")
    .value("TableRow", org::sem::OrgNodeKind::TableRow, R"RAW(Horizontal table row)RAW")
    .value("TableCell", org::sem::OrgNodeKind::TableCell, R"RAW(Single cell in row. Might contain anyting, including other tables, simple text paragraph etc.)RAW")
    .value("Table", org::sem::OrgNodeKind::Table, R"RAW(Org-mode table)RAW")
    .value("InlineFootnote", org::sem::OrgNodeKind::InlineFootnote, R"RAW(Inline footnote with text placed directly in the node body.)RAW")
    .value("Footnote", org::sem::OrgNodeKind::Footnote, R"RAW(Footnote entry. Just as regular links - internal content is not parsed, and instead just cut out verbatim into target AST node.)RAW")
    .value("Cmd", org::sem::OrgNodeKind::Cmd, R"RAW(Undefined single-line command -- most likely custom user-provided oe)RAW")
    .value("Attrs", org::sem::OrgNodeKind::Attrs, R"RAW(Arguments for the command block)RAW")
    .value("AttrValue", org::sem::OrgNodeKind::AttrValue, R"RAW(:key name=value syntax)RAW")
    .value("LispExpr", org::sem::OrgNodeKind::LispExpr, R"RAW(S-expression as an attribute value value)RAW")
    .value("LispList", org::sem::OrgNodeKind::LispList, R"RAW(`(a b c)` without quoting)RAW")
    .value("LispVector", org::sem::OrgNodeKind::LispVector, R"RAW([1 2 3 4]` without quoting)RAW")
    .value("LispQuoted", org::sem::OrgNodeKind::LispQuoted, R"RAW(Extra wrapping node for quoted elements)RAW")
    .value("CmdTitle", org::sem::OrgNodeKind::CmdTitle, R"RAW(`#+title:` - full document title)RAW")
    .value("CmdAuthor", org::sem::OrgNodeKind::CmdAuthor, R"RAW(`#+author:` Document author)RAW")
    .value("CmdCreator", org::sem::OrgNodeKind::CmdCreator, R"RAW(`#+creator:` Document creator)RAW")
    .value("CmdInclude", org::sem::OrgNodeKind::CmdInclude, R"RAW(`#+include:` - include other org-mode document (or subsection of it), source code or backend-specific chunk.)RAW")
    .value("CmdLanguage", org::sem::OrgNodeKind::CmdLanguage, R"RAW(`#+language:`)RAW")
    .value("CmdEmail", org::sem::OrgNodeKind::CmdEmail, R"RAW(`#+email:`)RAW")
    .value("CmdAttr", org::sem::OrgNodeKind::CmdAttr, R"RAW(`#+attr_html:`, `#+attr_image` etc.)RAW")
    .value("CmdStartup", org::sem::OrgNodeKind::CmdStartup, R"RAW(`#+startup:`)RAW")
    .value("CmdName", org::sem::OrgNodeKind::CmdName, R"RAW(`#+name:` - name of the associated entry)RAW")
    .value("CmdCustomTextCommand", org::sem::OrgNodeKind::CmdCustomTextCommand, R"RAW(Line command with parsed text value)RAW")
    .value("CmdCustomArgsCommand", org::sem::OrgNodeKind::CmdCustomArgsCommand, R"RAW(Line command with parsed argument list)RAW")
    .value("CmdCustomRawCommand", org::sem::OrgNodeKind::CmdCustomRawCommand, R"RAW(Line command with raw text argument)RAW")
    .value("CmdResults", org::sem::OrgNodeKind::CmdResults, R"RAW(`#+results:` - source code block evaluation results)RAW")
    .value("CmdHeader", org::sem::OrgNodeKind::CmdHeader, R"RAW(`#+header:` - extended list of parameters passed to associated block)RAW")
    .value("CmdOptions", org::sem::OrgNodeKind::CmdOptions, R"RAW(`#+options:` - document-wide formatting options)RAW")
    .value("CmdTblfm", org::sem::OrgNodeKind::CmdTblfm)
    .value("CmdCaption", org::sem::OrgNodeKind::CmdCaption, R"RAW(`#+caption:` command)RAW")
    .value("CmdResult", org::sem::OrgNodeKind::CmdResult, R"RAW(Command evaluation result)RAW")
    .value("CmdCallCode", org::sem::OrgNodeKind::CmdCallCode, R"RAW(Call to named source code block.)RAW")
    .value("CmdFlag", org::sem::OrgNodeKind::CmdFlag, R"RAW(Flag for source code block. For example `-n`, which is used to to make source code block export with lines)RAW")
    .value("CmdLatexClass", org::sem::OrgNodeKind::CmdLatexClass)
    .value("CmdLatexHeader", org::sem::OrgNodeKind::CmdLatexHeader)
    .value("CmdLatexCompiler", org::sem::OrgNodeKind::CmdLatexCompiler)
    .value("CmdLatexClassOptions", org::sem::OrgNodeKind::CmdLatexClassOptions)
    .value("CmdHtmlHead", org::sem::OrgNodeKind::CmdHtmlHead)
    .value("CmdColumns", org::sem::OrgNodeKind::CmdColumns, R"RAW(`#+columns:` line command for specifying formatting of the org-mode clock table visualization on per-file basis.)RAW")
    .value("CmdPropertyArgs", org::sem::OrgNodeKind::CmdPropertyArgs, R"RAW(`#+property:` command)RAW")
    .value("CmdPropertyText", org::sem::OrgNodeKind::CmdPropertyText, R"RAW(`#+property:` command)RAW")
    .value("CmdPropertyRaw", org::sem::OrgNodeKind::CmdPropertyRaw, R"RAW(`#+property:` command)RAW")
    .value("CmdFiletags", org::sem::OrgNodeKind::CmdFiletags, R"RAW(`#+filetags:` line command)RAW")
    .value("CmdKeywords", org::sem::OrgNodeKind::CmdKeywords)
    .value("BlockVerbatimMultiline", org::sem::OrgNodeKind::BlockVerbatimMultiline, R"RAW(Verbatim mulitiline block that *might* be a part of `orgMultilineCommand` (in case of `#+begin-src`), but not necessarily. Can also be a part of =quote= and =example= multiline blocks.)RAW")
    .value("CodeLine", org::sem::OrgNodeKind::CodeLine, R"RAW(Single line of source code)RAW")
    .value("CodeText", org::sem::OrgNodeKind::CodeText, R"RAW(Block of source code text)RAW")
    .value("CodeTangle", org::sem::OrgNodeKind::CodeTangle, R"RAW(Single tangle target in the code block)RAW")
    .value("CodeCallout", org::sem::OrgNodeKind::CodeCallout, R"RAW(`(refs:` callout in the source code)RAW")
    .value("BlockCode", org::sem::OrgNodeKind::BlockCode)
    .value("BlockQuote", org::sem::OrgNodeKind::BlockQuote, R"RAW(`#+begin_quote:` block in code)RAW")
    .value("BlockComment", org::sem::OrgNodeKind::BlockComment, R"RAW(`#+begin_comment:` block in code)RAW")
    .value("BlockCenter", org::sem::OrgNodeKind::BlockCenter)
    .value("BlockVerse", org::sem::OrgNodeKind::BlockVerse)
    .value("BlockExample", org::sem::OrgNodeKind::BlockExample, R"RAW(Verbatim example text block)RAW")
    .value("BlockExport", org::sem::OrgNodeKind::BlockExport)
    .value("BlockDetails", org::sem::OrgNodeKind::BlockDetails, R"RAW(`#+begin_details`  section)RAW")
    .value("BlockSummary", org::sem::OrgNodeKind::BlockSummary, R"RAW(`#+begin_summary` section)RAW")
    .value("BlockDynamicFallback", org::sem::OrgNodeKind::BlockDynamicFallback, R"RAW(#+begin: <name> section)RAW")
    .value("BlockCustomText", org::sem::OrgNodeKind::BlockCustomText, R"RAW(#+begin_<any> section for text blocks)RAW")
    .value("BlockCustomRaw", org::sem::OrgNodeKind::BlockCustomRaw, R"RAW(#+begin_<any> section for raw content blocks)RAW")
    .value("BigIdent", org::sem::OrgNodeKind::BigIdent, R"RAW(full-uppsercase identifier such as `MUST` or `TODO`)RAW")
    .value("Bold", org::sem::OrgNodeKind::Bold, R"RAW(Region of text with formatting, which contains standalone words -
     can itself contain subnodes, which allows to represent nested
     formatting regions, such as `*bold /italic/*` text. Particular type
     of identifier is stored in string form in `str` field for `OrgNode`
     -- bold is represented as `"*"`, italic as `/` and so on. In case
     of explicit open/close pairs only opening one is stored.

     NOTE: when structured sentences are enabled, regular punctuation
     elements like `some text (notes)` are also represented as `Word,
     Word, Markup(str: "(", [Word])` - e.g. structure is not fully flat.)RAW")
    .value("ErrorInfoToken", org::sem::OrgNodeKind::ErrorInfoToken, R"RAW(Error leaf node inserted into the parse tree on failure)RAW")
    .value("ErrorSkipGroup", org::sem::OrgNodeKind::ErrorSkipGroup, R"RAW(Parent node for one or more tokens skipped during error recovery)RAW")
    .value("ErrorSkipToken", org::sem::OrgNodeKind::ErrorSkipToken, R"RAW(Single token node skipped while the parser searched for recovery point)RAW")
    .value("Italic", org::sem::OrgNodeKind::Italic)
    .value("Verbatim", org::sem::OrgNodeKind::Verbatim)
    .value("Backtick", org::sem::OrgNodeKind::Backtick)
    .value("Underline", org::sem::OrgNodeKind::Underline)
    .value("Strike", org::sem::OrgNodeKind::Strike)
    .value("Quote", org::sem::OrgNodeKind::Quote)
    .value("Angle", org::sem::OrgNodeKind::Angle)
    .value("Monospace", org::sem::OrgNodeKind::Monospace)
    .value("Par", org::sem::OrgNodeKind::Par)
    .value("CriticMarkStructure", org::sem::OrgNodeKind::CriticMarkStructure)
    .value("InlineMath", org::sem::OrgNodeKind::InlineMath, R"RAW(Inline latex math. Contains latex math body - either from `$dollar-wrapped$` or `\(paren-wrapped\)` inline text.)RAW")
    .value("DisplayMath", org::sem::OrgNodeKind::DisplayMath, R"RAW(Inline display latex math from `$$double-dollar$$` or `\[bracket-wrapped\]` code.)RAW")
    .value("Space", org::sem::OrgNodeKind::Space, R"RAW(Space or tab character in regular text)RAW")
    .value("Punctuation", org::sem::OrgNodeKind::Punctuation)
    .value("Colon", org::sem::OrgNodeKind::Colon)
    .value("Word", org::sem::OrgNodeKind::Word, R"RAW(Regular word - technically not different from `orgIdent`, but defined separately to disiguish between places where special syntax is required and free-form text.)RAW")
    .value("Escaped", org::sem::OrgNodeKind::Escaped, R"RAW(Escaped formatting character in the text)RAW")
    .value("Newline", org::sem::OrgNodeKind::Newline)
    .value("RawLink", org::sem::OrgNodeKind::RawLink, R"RAW(Raw unwrapped link that was pasted in text)RAW")
    .value("Link", org::sem::OrgNodeKind::Link, R"RAW(External or internal link. Consists of one or two elements - target
     (url, file location etc.) and description (`orgParagraph` of text).
     Description might be empty, and represented as empty node in this
     case. For external links particular formatting of the address is
     not handled by parser and instead contains raw string from input
     text.)RAW")
    .value("Macro", org::sem::OrgNodeKind::Macro, R"RAW(Org-mode macro replacement - during export each macro is expanded
     and evaluated according to it's environment. Body of the macro is
     not parsed fully during org-mode evaluation, but is checked for
     correct parenthesis balance (as macro might contain elisp code))RAW")
    .value("Symbol", org::sem::OrgNodeKind::Symbol, R"RAW(Special symbol that should be exported differently to various backends - greek letters (`lpha`), mathematical notations and so on.)RAW")
    .value("StaticActiveTime", org::sem::OrgNodeKind::StaticActiveTime)
    .value("StaticInactiveTime", org::sem::OrgNodeKind::StaticInactiveTime)
    .value("DynamicActiveTime", org::sem::OrgNodeKind::DynamicActiveTime)
    .value("DiaryTime", org::sem::OrgNodeKind::DiaryTime)
    .value("DynamicInactiveTime", org::sem::OrgNodeKind::DynamicInactiveTime, R"RAW(Single date and time entry (active or inactive),, possibly with repeater interval. Is not parsed directly, and instead contains `orgRawText` that can be parsed later)RAW")
    .value("TimeRange", org::sem::OrgNodeKind::TimeRange, R"RAW(Date and time range format - two `orgDateTime` entries)RAW")
    .value("SimpleTime", org::sem::OrgNodeKind::SimpleTime, R"RAW(Result of the time range evaluation or trailing annotation a subtree)RAW")
    .value("HashTag", org::sem::OrgNodeKind::HashTag)
    .value("MetaSymbol", org::sem::OrgNodeKind::MetaSymbol, R"RAW(`\sym{}` with explicit arguments)RAW")
    .value("AtMention", org::sem::OrgNodeKind::AtMention, R"RAW(`@user`)RAW")
    .value("Placeholder", org::sem::OrgNodeKind::Placeholder, R"RAW(Placeholder entry in text, usually writte like `<text to replace>`)RAW")
    .value("RadioTarget", org::sem::OrgNodeKind::RadioTarget, R"RAW(`<<<RADIO>>>`)RAW")
    .value("Target", org::sem::OrgNodeKind::Target, R"RAW(`<<TARGET>>`)RAW")
    .value("SrcInlineCode", org::sem::OrgNodeKind::SrcInlineCode, R"RAW(inline piece of code (such as `src_nim`),. Latter is different from regular monospaced text inside of `~~` pair as it contains additional internal structure, optional parameter for code evaluation etc.)RAW")
    .value("InlineCallCode", org::sem::OrgNodeKind::InlineCallCode, R"RAW(Call to named source code block.)RAW")
    .value("InlineExport", org::sem::OrgNodeKind::InlineExport, R"RAW(Passthrough block. Inline, multiline, or single-line. Syntax is `@@<backend-name>:<any-body>@@`. Has line and block syntax respectively)RAW")
    .value("InlineComment", org::sem::OrgNodeKind::InlineComment)
    .value("RawText", org::sem::OrgNodeKind::RawText, R"RAW(Raw string of text from input buffer. Things like particular syntax details of every single command, link formats are not handled in parser, deferring formatting to future processing layers )RAW")
    .value("SubtreeDescription", org::sem::OrgNodeKind::SubtreeDescription, R"RAW(`:description:` entry)RAW")
    .value("SubtreeUrgency", org::sem::OrgNodeKind::SubtreeUrgency)
    .value("DrawerLogbook", org::sem::OrgNodeKind::DrawerLogbook, R"RAW(`:logbook:` entry storing note information)RAW")
    .value("Drawer", org::sem::OrgNodeKind::Drawer, R"RAW(Single enclosed drawer like `:properties: ... :end:` or `:logbook: ... :end:`)RAW")
    .value("DrawerPropertyList", org::sem::OrgNodeKind::DrawerPropertyList)
    .value("DrawerProperty", org::sem::OrgNodeKind::DrawerProperty, R"RAW(`:property:` drawer)RAW")
    .value("Subtree", org::sem::OrgNodeKind::Subtree, R"RAW(Section subtree)RAW")
    .value("SubtreeTimes", org::sem::OrgNodeKind::SubtreeTimes, R"RAW(Time? associated with subtree entry)RAW")
    .value("SubtreeStars", org::sem::OrgNodeKind::SubtreeStars)
    .value("SubtreeCompletion", org::sem::OrgNodeKind::SubtreeCompletion, R"RAW(Task compleation cookie, indicated either in percents of completion, or as `<done>/<todo>` ratio.)RAW")
    .value("SubtreeImportance", org::sem::OrgNodeKind::SubtreeImportance, R"RAW(Subtree importance level, such as `[#A]` or `[#B]`. Default org-mode only allows single character for contents inside of `[]`, but this parser makes it possible to use any regular identifier, such as `[#urgent]`.)RAW")
    .def("__iter__", [](org::sem::OrgNodeKind const& _self) -> org::bind::python::PyEnumIterator<org::sem::OrgNodeKind> {
                       return org::bind::python::PyEnumIterator<org::sem::OrgNodeKind>();
                     })
    .def("__int__", [](org::sem::OrgNodeKind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::OrgNodeKind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::OrgNodeKind lhs, org::sem::OrgNodeKind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::OrgNodeKind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::sem::OrgTokenKind>(m, "OrgTokenKind", type_registry_guard);
  nanobind::enum_<org::sem::OrgTokenKind>(m, "OrgTokenKind")
    .value("Ampersand", org::sem::OrgTokenKind::Ampersand)
    .value("AngleBegin", org::sem::OrgTokenKind::AngleBegin)
    .value("AngleEnd", org::sem::OrgTokenKind::AngleEnd)
    .value("AnyPunct", org::sem::OrgTokenKind::AnyPunct)
    .value("Asterisk", org::sem::OrgTokenKind::Asterisk)
    .value("At", org::sem::OrgTokenKind::At)
    .value("Backtick", org::sem::OrgTokenKind::Backtick)
    .value("BigIdent", org::sem::OrgTokenKind::BigIdent)
    .value("BoldBegin", org::sem::OrgTokenKind::BoldBegin)
    .value("BoldEnd", org::sem::OrgTokenKind::BoldEnd)
    .value("BoldUnknown", org::sem::OrgTokenKind::BoldUnknown)
    .value("BraceBegin", org::sem::OrgTokenKind::BraceBegin)
    .value("BraceEnd", org::sem::OrgTokenKind::BraceEnd)
    .value("Checkbox", org::sem::OrgTokenKind::Checkbox)
    .value("Circumflex", org::sem::OrgTokenKind::Circumflex)
    .value("CmdAdmonitionEnd", org::sem::OrgTokenKind::CmdAdmonitionEnd)
    .value("CmdAttr", org::sem::OrgTokenKind::CmdAttr)
    .value("CmdAuthor", org::sem::OrgTokenKind::CmdAuthor)
    .value("CmdBindRaw", org::sem::OrgTokenKind::CmdBindRaw)
    .value("CmdCall", org::sem::OrgTokenKind::CmdCall)
    .value("CmdCaption", org::sem::OrgTokenKind::CmdCaption)
    .value("CmdCategoryRaw", org::sem::OrgTokenKind::CmdCategoryRaw)
    .value("CmdCell", org::sem::OrgTokenKind::CmdCell)
    .value("CmdCellBegin", org::sem::OrgTokenKind::CmdCellBegin)
    .value("CmdCellEnd", org::sem::OrgTokenKind::CmdCellEnd)
    .value("CmdCenterBegin", org::sem::OrgTokenKind::CmdCenterBegin)
    .value("CmdCenterEnd", org::sem::OrgTokenKind::CmdCenterEnd)
    .value("CmdColonIdent", org::sem::OrgTokenKind::CmdColonIdent)
    .value("CmdColumns", org::sem::OrgTokenKind::CmdColumns)
    .value("CmdCommentBegin", org::sem::OrgTokenKind::CmdCommentBegin)
    .value("CmdCommentEnd", org::sem::OrgTokenKind::CmdCommentEnd)
    .value("CmdConstants", org::sem::OrgTokenKind::CmdConstants)
    .value("CmdContentBegin", org::sem::OrgTokenKind::CmdContentBegin)
    .value("CmdContentEnd", org::sem::OrgTokenKind::CmdContentEnd)
    .value("CmdCreator", org::sem::OrgTokenKind::CmdCreator)
    .value("CmdCustomRaw", org::sem::OrgTokenKind::CmdCustomRaw)
    .value("CmdDateRaw", org::sem::OrgTokenKind::CmdDateRaw)
    .value("CmdDescription", org::sem::OrgTokenKind::CmdDescription)
    .value("CmdDrawersRaw", org::sem::OrgTokenKind::CmdDrawersRaw)
    .value("CmdDynamicBlockBegin", org::sem::OrgTokenKind::CmdDynamicBlockBegin, R"RAW(`#+begin:` with the unspecified name)RAW")
    .value("CmdDynamicBlockEnd", org::sem::OrgTokenKind::CmdDynamicBlockEnd, R"RAW(`#+end:` matching with `#+begin:`)RAW")
    .value("CmdCustomTextBlockBegin", org::sem::OrgTokenKind::CmdCustomTextBlockBegin, R"RAW(`#+begin_` with the text content inside)RAW")
    .value("CmdCustomTextBlockEnd", org::sem::OrgTokenKind::CmdCustomTextBlockEnd)
    .value("CmdCustomRawBlockBegin", org::sem::OrgTokenKind::CmdCustomRawBlockBegin, R"RAW(`#+begin_` block with the raw string)RAW")
    .value("CmdCustomRawBlockLine", org::sem::OrgTokenKind::CmdCustomRawBlockLine)
    .value("CmdCustomRawBlockEnd", org::sem::OrgTokenKind::CmdCustomRawBlockEnd)
    .value("CmdEmailRaw", org::sem::OrgTokenKind::CmdEmailRaw)
    .value("CmdExampleBegin", org::sem::OrgTokenKind::CmdExampleBegin)
    .value("CmdExampleEnd", org::sem::OrgTokenKind::CmdExampleEnd)
    .value("CmdExampleLine", org::sem::OrgTokenKind::CmdExampleLine)
    .value("CmdExcludeTagsRaw", org::sem::OrgTokenKind::CmdExcludeTagsRaw)
    .value("CmdExportBegin", org::sem::OrgTokenKind::CmdExportBegin)
    .value("CmdExportEnd", org::sem::OrgTokenKind::CmdExportEnd)
    .value("CmdExportLine", org::sem::OrgTokenKind::CmdExportLine)
    .value("CmdFiletags", org::sem::OrgTokenKind::CmdFiletags)
    .value("CmdFlag", org::sem::OrgTokenKind::CmdFlag)
    .value("CmdHeader", org::sem::OrgTokenKind::CmdHeader)
    .value("CmdHtmlHeadRaw", org::sem::OrgTokenKind::CmdHtmlHeadRaw)
    .value("CmdInclude", org::sem::OrgTokenKind::CmdInclude)
    .value("CmdLanguage", org::sem::OrgTokenKind::CmdLanguage)
    .value("CmdLatexClass", org::sem::OrgTokenKind::CmdLatexClass)
    .value("CmdLatexClassOptions", org::sem::OrgTokenKind::CmdLatexClassOptions)
    .value("CmdLatexCompiler", org::sem::OrgTokenKind::CmdLatexCompiler)
    .value("CmdLatexHeader", org::sem::OrgTokenKind::CmdLatexHeader)
    .value("CmdLatexHeaderExtraRaw", org::sem::OrgTokenKind::CmdLatexHeaderExtraRaw)
    .value("CmdLinkRaw", org::sem::OrgTokenKind::CmdLinkRaw)
    .value("CmdMacroRaw", org::sem::OrgTokenKind::CmdMacroRaw)
    .value("CmdName", org::sem::OrgTokenKind::CmdName)
    .value("CmdOptions", org::sem::OrgTokenKind::CmdOptions)
    .value("CmdPrefix", org::sem::OrgTokenKind::CmdPrefix)
    .value("CmdPrioritiesRaw", org::sem::OrgTokenKind::CmdPrioritiesRaw)
    .value("CmdPropertyArgs", org::sem::OrgTokenKind::CmdPropertyArgs)
    .value("CmdPropertyRaw", org::sem::OrgTokenKind::CmdPropertyRaw)
    .value("CmdPropertyText", org::sem::OrgTokenKind::CmdPropertyText)
    .value("CmdQuoteBegin", org::sem::OrgTokenKind::CmdQuoteBegin)
    .value("CmdQuoteEnd", org::sem::OrgTokenKind::CmdQuoteEnd)
    .value("CmdRawArg", org::sem::OrgTokenKind::CmdRawArg)
    .value("CmdResults", org::sem::OrgTokenKind::CmdResults)
    .value("CmdRow", org::sem::OrgTokenKind::CmdRow)
    .value("CmdRowBegin", org::sem::OrgTokenKind::CmdRowBegin)
    .value("CmdRowEnd", org::sem::OrgTokenKind::CmdRowEnd)
    .value("CmdSelectTagsRaw", org::sem::OrgTokenKind::CmdSelectTagsRaw)
    .value("CmdSeqTodoRaw", org::sem::OrgTokenKind::CmdSeqTodoRaw)
    .value("CmdKeywordsRaw", org::sem::OrgTokenKind::CmdKeywordsRaw)
    .value("CmdSetupfileRaw", org::sem::OrgTokenKind::CmdSetupfileRaw)
    .value("CmdSrcBegin", org::sem::OrgTokenKind::CmdSrcBegin)
    .value("CmdSrcEnd", org::sem::OrgTokenKind::CmdSrcEnd)
    .value("CmdStartup", org::sem::OrgTokenKind::CmdStartup)
    .value("CmdTableBegin", org::sem::OrgTokenKind::CmdTableBegin)
    .value("CmdTableEnd", org::sem::OrgTokenKind::CmdTableEnd)
    .value("CmdTagsRaw", org::sem::OrgTokenKind::CmdTagsRaw)
    .value("CmdTblfm", org::sem::OrgTokenKind::CmdTblfm)
    .value("CmdTitle", org::sem::OrgTokenKind::CmdTitle)
    .value("CmdVerseBegin", org::sem::OrgTokenKind::CmdVerseBegin)
    .value("CmdVerseEnd", org::sem::OrgTokenKind::CmdVerseEnd)
    .value("Colon", org::sem::OrgTokenKind::Colon)
    .value("ColonArgumentsProperty", org::sem::OrgTokenKind::ColonArgumentsProperty)
    .value("ColonEnd", org::sem::OrgTokenKind::ColonEnd)
    .value("ColonExampleLine", org::sem::OrgTokenKind::ColonExampleLine)
    .value("ColonLiteralProperty", org::sem::OrgTokenKind::ColonLiteralProperty)
    .value("ColonLogbook", org::sem::OrgTokenKind::ColonLogbook)
    .value("ColonProperties", org::sem::OrgTokenKind::ColonProperties)
    .value("ColonPropertyText", org::sem::OrgTokenKind::ColonPropertyText)
    .value("Comma", org::sem::OrgTokenKind::Comma)
    .value("Comment", org::sem::OrgTokenKind::Comment)
    .value("CriticAddBegin", org::sem::OrgTokenKind::CriticAddBegin)
    .value("CriticAddEnd", org::sem::OrgTokenKind::CriticAddEnd)
    .value("CriticCommentBegin", org::sem::OrgTokenKind::CriticCommentBegin)
    .value("CriticCommentEnd", org::sem::OrgTokenKind::CriticCommentEnd)
    .value("CriticDeleteBegin", org::sem::OrgTokenKind::CriticDeleteBegin)
    .value("CriticDeleteEnd", org::sem::OrgTokenKind::CriticDeleteEnd)
    .value("CriticHighlightBegin", org::sem::OrgTokenKind::CriticHighlightBegin)
    .value("CriticHighlightEnd", org::sem::OrgTokenKind::CriticHighlightEnd)
    .value("CriticReplaceBegin", org::sem::OrgTokenKind::CriticReplaceBegin)
    .value("CriticReplaceEnd", org::sem::OrgTokenKind::CriticReplaceEnd)
    .value("CriticReplaceMiddle", org::sem::OrgTokenKind::CriticReplaceMiddle)
    .value("CurlyBegin", org::sem::OrgTokenKind::CurlyBegin)
    .value("CurlyEnd", org::sem::OrgTokenKind::CurlyEnd)
    .value("Date", org::sem::OrgTokenKind::Date)
    .value("Dedent", org::sem::OrgTokenKind::Dedent)
    .value("Dollar", org::sem::OrgTokenKind::Dollar)
    .value("DoubleAngleBegin", org::sem::OrgTokenKind::DoubleAngleBegin)
    .value("DoubleAngleEnd", org::sem::OrgTokenKind::DoubleAngleEnd)
    .value("DoubleColon", org::sem::OrgTokenKind::DoubleColon)
    .value("DoubleDash", org::sem::OrgTokenKind::DoubleDash)
    .value("DoubleHash", org::sem::OrgTokenKind::DoubleHash)
    .value("DoubleQuote", org::sem::OrgTokenKind::DoubleQuote)
    .value("DoubleSlash", org::sem::OrgTokenKind::DoubleSlash)
    .value("ActiveDynamicTimeContent", org::sem::OrgTokenKind::ActiveDynamicTimeContent)
    .value("InactiveDynamicTimeContent", org::sem::OrgTokenKind::InactiveDynamicTimeContent)
    .value("AgendaDiaryTimeContent", org::sem::OrgTokenKind::AgendaDiaryTimeContent, R"RAW(`%%(` at the start of the line in the subtree, denoting the start of the dynamic agenda.)RAW")
    .value("EndOfFile", org::sem::OrgTokenKind::EndOfFile)
    .value("Equals", org::sem::OrgTokenKind::Equals)
    .value("Escaped", org::sem::OrgTokenKind::Escaped)
    .value("Exclamation", org::sem::OrgTokenKind::Exclamation)
    .value("FootnoteInlineBegin", org::sem::OrgTokenKind::FootnoteInlineBegin, R"RAW(`[fn::` with the inline definition)RAW")
    .value("FootnoteLinked", org::sem::OrgTokenKind::FootnoteLinked)
    .value("ForwardSlash", org::sem::OrgTokenKind::ForwardSlash)
    .value("HashIdent", org::sem::OrgTokenKind::HashIdent)
    .value("HashTagBegin", org::sem::OrgTokenKind::HashTagBegin)
    .value("Indent", org::sem::OrgTokenKind::Indent)
    .value("InlineExportBackend", org::sem::OrgTokenKind::InlineExportBackend)
    .value("InlineExportContent", org::sem::OrgTokenKind::InlineExportContent)
    .value("ItalicBegin", org::sem::OrgTokenKind::ItalicBegin)
    .value("ItalicEnd", org::sem::OrgTokenKind::ItalicEnd)
    .value("ItalicUnknown", org::sem::OrgTokenKind::ItalicUnknown)
    .value("LatexInlineRaw", org::sem::OrgTokenKind::LatexInlineRaw)
    .value("LatexParBegin", org::sem::OrgTokenKind::LatexParBegin)
    .value("LatexParEnd", org::sem::OrgTokenKind::LatexParEnd)
    .value("LatexBraceBegin", org::sem::OrgTokenKind::LatexBraceBegin)
    .value("LatexBraceEnd", org::sem::OrgTokenKind::LatexBraceEnd)
    .value("LatexDollar1Begin", org::sem::OrgTokenKind::LatexDollar1Begin)
    .value("LatexDollar1End", org::sem::OrgTokenKind::LatexDollar1End)
    .value("LatexDollar2Begin", org::sem::OrgTokenKind::LatexDollar2Begin)
    .value("LatexDollar2End", org::sem::OrgTokenKind::LatexDollar2End)
    .value("LeadingMinus", org::sem::OrgTokenKind::LeadingMinus)
    .value("LeadingNumber", org::sem::OrgTokenKind::LeadingNumber)
    .value("LeadingPipe", org::sem::OrgTokenKind::LeadingPipe)
    .value("LeadingPlus", org::sem::OrgTokenKind::LeadingPlus)
    .value("LeadingSpace", org::sem::OrgTokenKind::LeadingSpace)
    .value("LeadingCharacter", org::sem::OrgTokenKind::LeadingCharacter, R"RAW(a))RAW")
    .value("LineCommand", org::sem::OrgTokenKind::LineCommand)
    .value("LinkBegin", org::sem::OrgTokenKind::LinkBegin)
    .value("LinkDescriptionBegin", org::sem::OrgTokenKind::LinkDescriptionBegin)
    .value("LinkDescriptionEnd", org::sem::OrgTokenKind::LinkDescriptionEnd)
    .value("LinkEnd", org::sem::OrgTokenKind::LinkEnd)
    .value("LinkFull", org::sem::OrgTokenKind::LinkFull)
    .value("LinkProtocol", org::sem::OrgTokenKind::LinkProtocol)
    .value("LinkProtocolAttachment", org::sem::OrgTokenKind::LinkProtocolAttachment)
    .value("LinkProtocolCustomId", org::sem::OrgTokenKind::LinkProtocolCustomId)
    .value("LinkProtocolFile", org::sem::OrgTokenKind::LinkProtocolFile)
    .value("LinkProtocolHttp", org::sem::OrgTokenKind::LinkProtocolHttp)
    .value("LinkProtocolId", org::sem::OrgTokenKind::LinkProtocolId)
    .value("LinkProtocolInternal", org::sem::OrgTokenKind::LinkProtocolInternal)
    .value("LinkProtocolTitle", org::sem::OrgTokenKind::LinkProtocolTitle)
    .value("LinkSplit", org::sem::OrgTokenKind::LinkSplit)
    .value("LinkTarget", org::sem::OrgTokenKind::LinkTarget)
    .value("LinkTargetBegin", org::sem::OrgTokenKind::LinkTargetBegin)
    .value("LinkTargetEnd", org::sem::OrgTokenKind::LinkTargetEnd)
    .value("LinkTargetFile", org::sem::OrgTokenKind::LinkTargetFile)
    .value("ListBegin", org::sem::OrgTokenKind::ListBegin)
    .value("ListEnd", org::sem::OrgTokenKind::ListEnd)
    .value("ListItemBegin", org::sem::OrgTokenKind::ListItemBegin)
    .value("ListItemEnd", org::sem::OrgTokenKind::ListItemEnd)
    .value("LongNewline", org::sem::OrgTokenKind::LongNewline)
    .value("MediumNewline", org::sem::OrgTokenKind::MediumNewline)
    .value("Minus", org::sem::OrgTokenKind::Minus)
    .value("MiscUnicode", org::sem::OrgTokenKind::MiscUnicode)
    .value("MonospaceBegin", org::sem::OrgTokenKind::MonospaceBegin)
    .value("MonospaceEnd", org::sem::OrgTokenKind::MonospaceEnd)
    .value("MonospaceUnknown", org::sem::OrgTokenKind::MonospaceUnknown)
    .value("Newline", org::sem::OrgTokenKind::Newline)
    .value("Number", org::sem::OrgTokenKind::Number)
    .value("ParBegin", org::sem::OrgTokenKind::ParBegin)
    .value("ParEnd", org::sem::OrgTokenKind::ParEnd)
    .value("Percent", org::sem::OrgTokenKind::Percent)
    .value("Pipe", org::sem::OrgTokenKind::Pipe)
    .value("Placeholder", org::sem::OrgTokenKind::Placeholder)
    .value("Plus", org::sem::OrgTokenKind::Plus)
    .value("Punctuation", org::sem::OrgTokenKind::Punctuation)
    .value("RawText", org::sem::OrgTokenKind::RawText)
    .value("SameIndent", org::sem::OrgTokenKind::SameIndent)
    .value("Semicolon", org::sem::OrgTokenKind::Semicolon)
    .value("SingleQuote", org::sem::OrgTokenKind::SingleQuote)
    .value("SrcContent", org::sem::OrgTokenKind::SrcContent)
    .value("StmtListBegin", org::sem::OrgTokenKind::StmtListBegin)
    .value("StmtListEnd", org::sem::OrgTokenKind::StmtListEnd)
    .value("StrikeBegin", org::sem::OrgTokenKind::StrikeBegin)
    .value("StrikeEnd", org::sem::OrgTokenKind::StrikeEnd)
    .value("StrikeUnknown", org::sem::OrgTokenKind::StrikeUnknown)
    .value("SubtreeCompletion", org::sem::OrgTokenKind::SubtreeCompletion)
    .value("SubtreePriority", org::sem::OrgTokenKind::SubtreePriority)
    .value("SubtreeStars", org::sem::OrgTokenKind::SubtreeStars)
    .value("Symbol", org::sem::OrgTokenKind::Symbol)
    .value("TableSeparator", org::sem::OrgTokenKind::TableSeparator)
    .value("TextSeparator", org::sem::OrgTokenKind::TextSeparator)
    .value("TextSrcBegin", org::sem::OrgTokenKind::TextSrcBegin)
    .value("Tilda", org::sem::OrgTokenKind::Tilda)
    .value("Time", org::sem::OrgTokenKind::Time)
    .value("TimeArrow", org::sem::OrgTokenKind::TimeArrow)
    .value("TimeRepeaterDuration", org::sem::OrgTokenKind::TimeRepeaterDuration)
    .value("TimeRepeaterSpec", org::sem::OrgTokenKind::TimeRepeaterSpec)
    .value("TimeWarnPeriod", org::sem::OrgTokenKind::TimeWarnPeriod)
    .value("TrailingPipe", org::sem::OrgTokenKind::TrailingPipe)
    .value("TreeClock", org::sem::OrgTokenKind::TreeClock)
    .value("TreeTime", org::sem::OrgTokenKind::TreeTime)
    .value("TripleAngleBegin", org::sem::OrgTokenKind::TripleAngleBegin)
    .value("TripleAngleEnd", org::sem::OrgTokenKind::TripleAngleEnd)
    .value("Underline", org::sem::OrgTokenKind::Underline)
    .value("UnderlineBegin", org::sem::OrgTokenKind::UnderlineBegin)
    .value("UnderlineEnd", org::sem::OrgTokenKind::UnderlineEnd)
    .value("UnderlineUnknown", org::sem::OrgTokenKind::UnderlineUnknown)
    .value("Unknown", org::sem::OrgTokenKind::Unknown)
    .value("VerbatimBegin", org::sem::OrgTokenKind::VerbatimBegin)
    .value("VerbatimEnd", org::sem::OrgTokenKind::VerbatimEnd)
    .value("VerbatimUnknown", org::sem::OrgTokenKind::VerbatimUnknown)
    .value("Whitespace", org::sem::OrgTokenKind::Whitespace)
    .value("Word", org::sem::OrgTokenKind::Word)
    .def("__iter__", [](org::sem::OrgTokenKind const& _self) -> org::bind::python::PyEnumIterator<org::sem::OrgTokenKind> {
                       return org::bind::python::PyEnumIterator<org::sem::OrgTokenKind>();
                     })
    .def("__int__", [](org::sem::OrgTokenKind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::OrgTokenKind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::OrgTokenKind lhs, org::sem::OrgTokenKind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::OrgTokenKind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::sem::OrgJsonKind>(m, "OrgJsonKind", type_registry_guard);
  nanobind::enum_<org::sem::OrgJsonKind>(m, "OrgJsonKind")
    .value("Null", org::sem::OrgJsonKind::Null)
    .value("Object", org::sem::OrgJsonKind::Object)
    .value("Array", org::sem::OrgJsonKind::Array)
    .value("String", org::sem::OrgJsonKind::String)
    .value("Boolean", org::sem::OrgJsonKind::Boolean)
    .value("Int", org::sem::OrgJsonKind::Int)
    .value("Float", org::sem::OrgJsonKind::Float)
    .def("__iter__", [](org::sem::OrgJsonKind const& _self) -> org::bind::python::PyEnumIterator<org::sem::OrgJsonKind> {
                       return org::bind::python::PyEnumIterator<org::sem::OrgJsonKind>();
                     })
    .def("__int__", [](org::sem::OrgJsonKind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::OrgJsonKind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::OrgJsonKind lhs, org::sem::OrgJsonKind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::OrgJsonKind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::sem::CheckboxState>(m, "CheckboxState", type_registry_guard);
  nanobind::enum_<org::sem::CheckboxState>(m, "CheckboxState")
    .value("None", org::sem::CheckboxState::None)
    .value("Done", org::sem::CheckboxState::Done)
    .value("Empty", org::sem::CheckboxState::Empty)
    .value("Partial", org::sem::CheckboxState::Partial)
    .def("__iter__", [](org::sem::CheckboxState const& _self) -> org::bind::python::PyEnumIterator<org::sem::CheckboxState> {
                       return org::bind::python::PyEnumIterator<org::sem::CheckboxState>();
                     })
    .def("__int__", [](org::sem::CheckboxState const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::CheckboxState const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::CheckboxState lhs, org::sem::CheckboxState rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::CheckboxState it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::sem::LinkVisibility>(m, "LinkVisibility", type_registry_guard);
  nanobind::enum_<org::sem::LinkVisibility>(m, "LinkVisibility")
    .value("LiteralLinks", org::sem::LinkVisibility::LiteralLinks)
    .value("DescriptiveLinks", org::sem::LinkVisibility::DescriptiveLinks)
    .def("__iter__", [](org::sem::LinkVisibility const& _self) -> org::bind::python::PyEnumIterator<org::sem::LinkVisibility> {
                       return org::bind::python::PyEnumIterator<org::sem::LinkVisibility>();
                     })
    .def("__int__", [](org::sem::LinkVisibility const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::LinkVisibility const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::LinkVisibility lhs, org::sem::LinkVisibility rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::LinkVisibility it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::sem::BlockVisibility>(m, "BlockVisibility", type_registry_guard);
  nanobind::enum_<org::sem::BlockVisibility>(m, "BlockVisibility")
    .value("HideBlocks", org::sem::BlockVisibility::HideBlocks)
    .value("NoHideBlocks", org::sem::BlockVisibility::NoHideBlocks)
    .def("__iter__", [](org::sem::BlockVisibility const& _self) -> org::bind::python::PyEnumIterator<org::sem::BlockVisibility> {
                       return org::bind::python::PyEnumIterator<org::sem::BlockVisibility>();
                     })
    .def("__int__", [](org::sem::BlockVisibility const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::BlockVisibility const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::BlockVisibility lhs, org::sem::BlockVisibility rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::BlockVisibility it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::sem::SubtreeTodoSource>(m, "SubtreeTodoSource", type_registry_guard);
  nanobind::enum_<org::sem::SubtreeTodoSource>(m, "SubtreeTodoSource")
    .value("Checkbox", org::sem::SubtreeTodoSource::Checkbox, R"RAW(Only count checkbox subnodes as a progress completion)RAW")
    .value("Todo", org::sem::SubtreeTodoSource::Todo, R"RAW(Use subtrees with todo keywords)RAW")
    .value("Both", org::sem::SubtreeTodoSource::Both, R"RAW(Use both subtrees and todo keywords)RAW")
    .def("__iter__", [](org::sem::SubtreeTodoSource const& _self) -> org::bind::python::PyEnumIterator<org::sem::SubtreeTodoSource> {
                       return org::bind::python::PyEnumIterator<org::sem::SubtreeTodoSource>();
                     })
    .def("__int__", [](org::sem::SubtreeTodoSource const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::SubtreeTodoSource const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::SubtreeTodoSource lhs, org::sem::SubtreeTodoSource rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::SubtreeTodoSource it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::sem::ListFormattingMode>(m, "ListFormattingMode", type_registry_guard);
  nanobind::enum_<org::sem::ListFormattingMode>(m, "ListFormattingMode")
    .value("None", org::sem::ListFormattingMode::None, R"RAW(Default, no custom formatting)RAW")
    .value("Table1D1Col", org::sem::ListFormattingMode::Table1D1Col, R"RAW(one column, each table item is an individual row)RAW")
    .value("Table1D2Col", org::sem::ListFormattingMode::Table1D2Col, R"RAW(for description lists, treat header row as an individual column)RAW")
    .value("Table2DColFirst", org::sem::ListFormattingMode::Table2DColFirst, R"RAW(for tables tables with arbitrary column count, treat the first level of items as column names, treat all nested elements in these columns as row values)RAW")
    .value("Table2DRowFirst", org::sem::ListFormattingMode::Table2DRowFirst, R"RAW(for tables with arbitrary column count, each top-level list item is an individual row, then each item in the nested list is a cell on this row.)RAW")
    .def("__iter__", [](org::sem::ListFormattingMode const& _self) -> org::bind::python::PyEnumIterator<org::sem::ListFormattingMode> {
                       return org::bind::python::PyEnumIterator<org::sem::ListFormattingMode>();
                     })
    .def("__int__", [](org::sem::ListFormattingMode const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::ListFormattingMode const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::ListFormattingMode lhs, org::sem::ListFormattingMode rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::ListFormattingMode it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::sem::InitialSubtreeVisibility>(m, "InitialSubtreeVisibility", type_registry_guard);
  nanobind::enum_<org::sem::InitialSubtreeVisibility>(m, "InitialSubtreeVisibility")
    .value("Overview", org::sem::InitialSubtreeVisibility::Overview)
    .value("Content", org::sem::InitialSubtreeVisibility::Content)
    .value("ShowAll", org::sem::InitialSubtreeVisibility::ShowAll)
    .value("Show2Levels", org::sem::InitialSubtreeVisibility::Show2Levels)
    .value("Show3Levels", org::sem::InitialSubtreeVisibility::Show3Levels)
    .value("Show4Levels", org::sem::InitialSubtreeVisibility::Show4Levels)
    .value("Show5Levels", org::sem::InitialSubtreeVisibility::Show5Levels)
    .value("ShowEverything", org::sem::InitialSubtreeVisibility::ShowEverything)
    .def("__iter__", [](org::sem::InitialSubtreeVisibility const& _self) -> org::bind::python::PyEnumIterator<org::sem::InitialSubtreeVisibility> {
                       return org::bind::python::PyEnumIterator<org::sem::InitialSubtreeVisibility>();
                     })
    .def("__int__", [](org::sem::InitialSubtreeVisibility const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::InitialSubtreeVisibility const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::InitialSubtreeVisibility lhs, org::sem::InitialSubtreeVisibility rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::InitialSubtreeVisibility it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::sem::OrgSemKind>(m, "OrgSemKind", type_registry_guard);
  nanobind::enum_<org::sem::OrgSemKind>(m, "OrgSemKind")
    .value("NoNode", org::sem::OrgSemKind::NoNode)
    .value("ErrorItem", org::sem::OrgSemKind::ErrorItem)
    .value("ErrorGroup", org::sem::OrgSemKind::ErrorGroup)
    .value("StmtList", org::sem::OrgSemKind::StmtList)
    .value("Empty", org::sem::OrgSemKind::Empty)
    .value("CmdCaption", org::sem::OrgSemKind::CmdCaption)
    .value("CmdCreator", org::sem::OrgSemKind::CmdCreator)
    .value("CmdAuthor", org::sem::OrgSemKind::CmdAuthor)
    .value("CmdEmail", org::sem::OrgSemKind::CmdEmail)
    .value("CmdLanguage", org::sem::OrgSemKind::CmdLanguage)
    .value("CmdColumns", org::sem::OrgSemKind::CmdColumns)
    .value("CmdName", org::sem::OrgSemKind::CmdName)
    .value("CmdCustomArgs", org::sem::OrgSemKind::CmdCustomArgs)
    .value("CmdCustomRaw", org::sem::OrgSemKind::CmdCustomRaw)
    .value("CmdCustomText", org::sem::OrgSemKind::CmdCustomText)
    .value("CmdCall", org::sem::OrgSemKind::CmdCall)
    .value("CmdTblfm", org::sem::OrgSemKind::CmdTblfm)
    .value("BlockCenter", org::sem::OrgSemKind::BlockCenter)
    .value("BlockQuote", org::sem::OrgSemKind::BlockQuote)
    .value("BlockComment", org::sem::OrgSemKind::BlockComment)
    .value("BlockVerse", org::sem::OrgSemKind::BlockVerse)
    .value("BlockDynamicFallback", org::sem::OrgSemKind::BlockDynamicFallback)
    .value("BlockExample", org::sem::OrgSemKind::BlockExample)
    .value("BlockExport", org::sem::OrgSemKind::BlockExport)
    .value("BlockAdmonition", org::sem::OrgSemKind::BlockAdmonition)
    .value("BlockCodeEvalResult", org::sem::OrgSemKind::BlockCodeEvalResult)
    .value("BlockCode", org::sem::OrgSemKind::BlockCode)
    .value("HashTag", org::sem::OrgSemKind::HashTag)
    .value("InlineFootnote", org::sem::OrgSemKind::InlineFootnote)
    .value("InlineExport", org::sem::OrgSemKind::InlineExport)
    .value("Time", org::sem::OrgSemKind::Time)
    .value("TimeRange", org::sem::OrgSemKind::TimeRange)
    .value("Macro", org::sem::OrgSemKind::Macro)
    .value("Symbol", org::sem::OrgSemKind::Symbol)
    .value("Escaped", org::sem::OrgSemKind::Escaped)
    .value("Newline", org::sem::OrgSemKind::Newline)
    .value("Space", org::sem::OrgSemKind::Space)
    .value("Word", org::sem::OrgSemKind::Word)
    .value("AtMention", org::sem::OrgSemKind::AtMention)
    .value("RawText", org::sem::OrgSemKind::RawText)
    .value("Punctuation", org::sem::OrgSemKind::Punctuation)
    .value("Placeholder", org::sem::OrgSemKind::Placeholder)
    .value("BigIdent", org::sem::OrgSemKind::BigIdent)
    .value("TextTarget", org::sem::OrgSemKind::TextTarget)
    .value("ErrorSkipToken", org::sem::OrgSemKind::ErrorSkipToken)
    .value("ErrorSkipGroup", org::sem::OrgSemKind::ErrorSkipGroup)
    .value("Bold", org::sem::OrgSemKind::Bold)
    .value("Underline", org::sem::OrgSemKind::Underline)
    .value("Monospace", org::sem::OrgSemKind::Monospace)
    .value("MarkQuote", org::sem::OrgSemKind::MarkQuote)
    .value("Verbatim", org::sem::OrgSemKind::Verbatim)
    .value("Italic", org::sem::OrgSemKind::Italic)
    .value("Strike", org::sem::OrgSemKind::Strike)
    .value("Par", org::sem::OrgSemKind::Par)
    .value("RadioTarget", org::sem::OrgSemKind::RadioTarget)
    .value("Latex", org::sem::OrgSemKind::Latex)
    .value("Link", org::sem::OrgSemKind::Link)
    .value("SubtreeLog", org::sem::OrgSemKind::SubtreeLog)
    .value("Subtree", org::sem::OrgSemKind::Subtree)
    .value("Cell", org::sem::OrgSemKind::Cell)
    .value("Row", org::sem::OrgSemKind::Row)
    .value("Table", org::sem::OrgSemKind::Table)
    .value("Paragraph", org::sem::OrgSemKind::Paragraph)
    .value("ColonExample", org::sem::OrgSemKind::ColonExample)
    .value("CmdAttr", org::sem::OrgSemKind::CmdAttr)
    .value("CmdExport", org::sem::OrgSemKind::CmdExport)
    .value("Call", org::sem::OrgSemKind::Call)
    .value("List", org::sem::OrgSemKind::List)
    .value("ListItem", org::sem::OrgSemKind::ListItem)
    .value("DocumentOptions", org::sem::OrgSemKind::DocumentOptions)
    .value("DocumentFragment", org::sem::OrgSemKind::DocumentFragment)
    .value("CriticMarkup", org::sem::OrgSemKind::CriticMarkup)
    .value("Document", org::sem::OrgSemKind::Document)
    .value("FileTarget", org::sem::OrgSemKind::FileTarget)
    .value("TextSeparator", org::sem::OrgSemKind::TextSeparator)
    .value("DocumentGroup", org::sem::OrgSemKind::DocumentGroup)
    .value("File", org::sem::OrgSemKind::File)
    .value("Directory", org::sem::OrgSemKind::Directory)
    .value("Symlink", org::sem::OrgSemKind::Symlink)
    .value("CmdInclude", org::sem::OrgSemKind::CmdInclude)
    .def("__iter__", [](org::sem::OrgSemKind const& _self) -> org::bind::python::PyEnumIterator<org::sem::OrgSemKind> {
                       return org::bind::python::PyEnumIterator<org::sem::OrgSemKind>();
                     })
    .def("__int__", [](org::sem::OrgSemKind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::OrgSemKind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::OrgSemKind lhs, org::sem::OrgSemKind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::OrgSemKind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::AstTrackingGroup::Kind>(m, "AstTrackingGroupKind", type_registry_guard);
  nanobind::enum_<org::AstTrackingGroup::Kind>(m, "AstTrackingGroupKind")
    .value("RadioTarget", org::AstTrackingGroup::Kind::RadioTarget)
    .value("Single", org::AstTrackingGroup::Kind::Single)
    .value("TrackedHashtag", org::AstTrackingGroup::Kind::TrackedHashtag)
    .def("__iter__", [](org::AstTrackingGroup::Kind const& _self) -> org::bind::python::PyEnumIterator<org::AstTrackingGroup::Kind> {
                       return org::bind::python::PyEnumIterator<org::AstTrackingGroup::Kind>();
                     })
    .def("__int__", [](org::AstTrackingGroup::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::AstTrackingGroup::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::AstTrackingGroup::Kind lhs, org::AstTrackingGroup::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::AstTrackingGroup::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::graph::MapLink::Kind>(m, "GraphMapLinkKind", type_registry_guard);
  nanobind::enum_<org::graph::MapLink::Kind>(m, "GraphMapLinkKind")
    .value("Radio", org::graph::MapLink::Kind::Radio)
    .value("Link", org::graph::MapLink::Kind::Link)
    .def("__iter__", [](org::graph::MapLink::Kind const& _self) -> org::bind::python::PyEnumIterator<org::graph::MapLink::Kind> {
                       return org::bind::python::PyEnumIterator<org::graph::MapLink::Kind>();
                     })
    .def("__int__", [](org::graph::MapLink::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::graph::MapLink::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::graph::MapLink::Kind lhs, org::graph::MapLink::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::graph::MapLink::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::bind::python::LeafFieldType>(m, "LeafFieldType", type_registry_guard);
  nanobind::enum_<org::bind::python::LeafFieldType>(m, "LeafFieldType")
    .value("Int", org::bind::python::LeafFieldType::Int)
    .value("UserTimeKind", org::bind::python::LeafFieldType::UserTimeKind)
    .value("QDate", org::bind::python::LeafFieldType::QDate)
    .value("Bool", org::bind::python::LeafFieldType::Bool)
    .value("FixedIdVec", org::bind::python::LeafFieldType::FixedIdVec)
    .value("TopIdVec", org::bind::python::LeafFieldType::TopIdVec)
    .value("QDateTime", org::bind::python::LeafFieldType::QDateTime)
    .value("Str", org::bind::python::LeafFieldType::Str)
    .value("Any", org::bind::python::LeafFieldType::Any)
    .def("__iter__", [](org::bind::python::LeafFieldType const& _self) -> org::bind::python::PyEnumIterator<org::bind::python::LeafFieldType> {
                       return org::bind::python::PyEnumIterator<org::bind::python::LeafFieldType>();
                     })
    .def("__int__", [](org::bind::python::LeafFieldType const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::bind::python::LeafFieldType const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::bind::python::LeafFieldType lhs, org::bind::python::LeafFieldType rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::bind::python::LeafFieldType it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::LispCode::Call>(m, "LispCodeCall")
    .def(
      nanobind::init<hstd::Str const&, hstd::Vec<org::sem::LispCode> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::LispCode::Call* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LispCode::Call>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LispCode::Call::unidata_id)
    .def_rw("name", &org::sem::LispCode::Call::name)
    .def_rw("args", &org::sem::LispCode::Call::args)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LispCode::Call::*)(org::sem::LispCode::Call const&) const>(&org::sem::LispCode::Call::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LispCode::Call const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LispCode::Call const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LispCode::Quoted>(m, "LispCodeQuoted")
    .def(
      nanobind::init<hstd::Vec<org::sem::LispCode> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::LispCode::Quoted* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LispCode::Quoted>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LispCode::Quoted::unidata_id)
    .def_rw("items", &org::sem::LispCode::Quoted::items)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LispCode::Quoted::*)(org::sem::LispCode::Quoted const&) const>(&org::sem::LispCode::Quoted::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LispCode::Quoted const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LispCode::Quoted const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LispCode::List>(m, "LispCodeList")
    .def(
      nanobind::init<hstd::Vec<org::sem::LispCode> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::LispCode::List* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LispCode::List>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LispCode::List::unidata_id)
    .def_rw("items", &org::sem::LispCode::List::items)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LispCode::List::*)(org::sem::LispCode::List const&) const>(&org::sem::LispCode::List::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LispCode::List const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LispCode::List const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LispCode::Vector>(m, "LispCodeVector")
    .def(
      nanobind::init<hstd::Vec<org::sem::LispCode> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::LispCode::Vector* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LispCode::Vector>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LispCode::Vector::unidata_id)
    .def_rw("items", &org::sem::LispCode::Vector::items)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LispCode::Vector::*)(org::sem::LispCode::Vector const&) const>(&org::sem::LispCode::Vector::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LispCode::Vector const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LispCode::Vector const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LispCode::KeyValue>(m, "LispCodeKeyValue")
    .def(
      nanobind::init<hstd::Str const&, hstd::Vec<org::sem::LispCode> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::LispCode::KeyValue* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LispCode::KeyValue>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LispCode::KeyValue::unidata_id)
    .def_rw("name", &org::sem::LispCode::KeyValue::name)
    .def_rw("value", &org::sem::LispCode::KeyValue::value)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LispCode::KeyValue::*)(org::sem::LispCode::KeyValue const&) const>(&org::sem::LispCode::KeyValue::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LispCode::KeyValue const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LispCode::KeyValue const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LispCode::Number>(m, "LispCodeNumber")
    .def(
      nanobind::init<int const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::LispCode::Number* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LispCode::Number>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LispCode::Number::unidata_id)
    .def_rw("value", &org::sem::LispCode::Number::value)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LispCode::Number::*)(org::sem::LispCode::Number const&) const>(&org::sem::LispCode::Number::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LispCode::Number const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LispCode::Number const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LispCode::Text>(m, "LispCodeText")
    .def(
      nanobind::init<hstd::Str const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::LispCode::Text* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LispCode::Text>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LispCode::Text::unidata_id)
    .def_rw("value", &org::sem::LispCode::Text::value)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LispCode::Text::*)(org::sem::LispCode::Text const&) const>(&org::sem::LispCode::Text::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LispCode::Text const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LispCode::Text const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LispCode::Ident>(m, "LispCodeIdent")
    .def(
      nanobind::init<hstd::Str const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::LispCode::Ident* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LispCode::Ident>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LispCode::Ident::unidata_id)
    .def_rw("name", &org::sem::LispCode::Ident::name)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LispCode::Ident::*)(org::sem::LispCode::Ident const&) const>(&org::sem::LispCode::Ident::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LispCode::Ident const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LispCode::Ident const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LispCode::Boolean>(m, "LispCodeBoolean")
    .def(
      nanobind::init<bool const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::LispCode::Boolean* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LispCode::Boolean>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LispCode::Boolean::unidata_id)
    .def_rw("value", &org::sem::LispCode::Boolean::value)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LispCode::Boolean::*)(org::sem::LispCode::Boolean const&) const>(&org::sem::LispCode::Boolean::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LispCode::Boolean const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LispCode::Boolean const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LispCode::Real>(m, "LispCodeReal")
    .def(
      nanobind::init<float const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::LispCode::Real* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LispCode::Real>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LispCode::Real::unidata_id)
    .def_rw("value", &org::sem::LispCode::Real::value)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LispCode::Real::*)(org::sem::LispCode::Real const&) const>(&org::sem::LispCode::Real::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LispCode::Real const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LispCode::Real const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::LispCode::Kind>(m, "LispCodeKind", type_registry_guard);
  nanobind::enum_<org::sem::LispCode::Kind>(m, "LispCodeKind")
    .value("Call", org::sem::LispCode::Kind::Call)
    .value("Quoted", org::sem::LispCode::Kind::Quoted)
    .value("List", org::sem::LispCode::Kind::List)
    .value("Vector", org::sem::LispCode::Kind::Vector)
    .value("KeyValue", org::sem::LispCode::Kind::KeyValue)
    .value("Number", org::sem::LispCode::Kind::Number)
    .value("Text", org::sem::LispCode::Kind::Text)
    .value("Ident", org::sem::LispCode::Kind::Ident)
    .value("Boolean", org::sem::LispCode::Kind::Boolean)
    .value("Real", org::sem::LispCode::Kind::Real)
    .def("__iter__", [](org::sem::LispCode::Kind const& _self) -> org::bind::python::PyEnumIterator<org::sem::LispCode::Kind> {
                       return org::bind::python::PyEnumIterator<org::sem::LispCode::Kind>();
                     })
    .def("__int__", [](org::sem::LispCode::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::LispCode::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::LispCode::Kind lhs, org::sem::LispCode::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::LispCode::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::LispCode>(m, "LispCode")
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::LispCode* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LispCode>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LispCode::unidata_id)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LispCode::*)(org::sem::LispCode const&) const>(&org::sem::LispCode::operator==),
      nanobind::arg("other")
    )
    .def("isCall", static_cast<bool(org::sem::LispCode::*)() const>(&org::sem::LispCode::isCall))
    .def("getCall", static_cast<org::sem::LispCode::Call&(org::sem::LispCode::*)()>(&org::sem::LispCode::getCall))
    .def("isQuoted", static_cast<bool(org::sem::LispCode::*)() const>(&org::sem::LispCode::isQuoted))
    .def("getQuoted", static_cast<org::sem::LispCode::Quoted&(org::sem::LispCode::*)()>(&org::sem::LispCode::getQuoted))
    .def("isList", static_cast<bool(org::sem::LispCode::*)() const>(&org::sem::LispCode::isList))
    .def("getList", static_cast<org::sem::LispCode::List&(org::sem::LispCode::*)()>(&org::sem::LispCode::getList))
    .def("isVector", static_cast<bool(org::sem::LispCode::*)() const>(&org::sem::LispCode::isVector))
    .def("getVector", static_cast<org::sem::LispCode::Vector&(org::sem::LispCode::*)()>(&org::sem::LispCode::getVector))
    .def("isKeyValue", static_cast<bool(org::sem::LispCode::*)() const>(&org::sem::LispCode::isKeyValue))
    .def("getKeyValue", static_cast<org::sem::LispCode::KeyValue&(org::sem::LispCode::*)()>(&org::sem::LispCode::getKeyValue))
    .def("isNumber", static_cast<bool(org::sem::LispCode::*)() const>(&org::sem::LispCode::isNumber))
    .def("getNumber", static_cast<org::sem::LispCode::Number&(org::sem::LispCode::*)()>(&org::sem::LispCode::getNumber))
    .def("isText", static_cast<bool(org::sem::LispCode::*)() const>(&org::sem::LispCode::isText))
    .def("getText", static_cast<org::sem::LispCode::Text&(org::sem::LispCode::*)()>(&org::sem::LispCode::getText))
    .def("isIdent", static_cast<bool(org::sem::LispCode::*)() const>(&org::sem::LispCode::isIdent))
    .def("getIdent", static_cast<org::sem::LispCode::Ident&(org::sem::LispCode::*)()>(&org::sem::LispCode::getIdent))
    .def("isBoolean", static_cast<bool(org::sem::LispCode::*)() const>(&org::sem::LispCode::isBoolean))
    .def("getBoolean", static_cast<org::sem::LispCode::Boolean&(org::sem::LispCode::*)()>(&org::sem::LispCode::getBoolean))
    .def("isReal", static_cast<bool(org::sem::LispCode::*)() const>(&org::sem::LispCode::isReal))
    .def("getReal", static_cast<org::sem::LispCode::Real&(org::sem::LispCode::*)()>(&org::sem::LispCode::getReal))
    .def("getKind", static_cast<org::sem::LispCode::Kind(org::sem::LispCode::*)() const>(&org::sem::LispCode::getKind))
    .def("__repr__", [](org::sem::LispCode const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LispCode const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::TimeValue::FixedTime>(m, "TimeValueFixedTime")
    .def(
      nanobind::init<hstd::UserTime const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::TimeValue::FixedTime* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::TimeValue::FixedTime>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::TimeValue::FixedTime::unidata_id)
    .def_rw("time", &org::sem::TimeValue::FixedTime::time)
    .def(
      "__eq__",
      static_cast<bool(org::sem::TimeValue::FixedTime::*)(org::sem::TimeValue::FixedTime const&) const>(&org::sem::TimeValue::FixedTime::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::TimeValue::FixedTime const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::TimeValue::FixedTime const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::TimeValue::DynamicTime>(m, "TimeValueDynamicTime")
    .def(
      nanobind::init<org::sem::LispCode const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::TimeValue::DynamicTime* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::TimeValue::DynamicTime>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::TimeValue::DynamicTime::unidata_id)
    .def_rw("time", &org::sem::TimeValue::DynamicTime::time)
    .def(
      "__eq__",
      static_cast<bool(org::sem::TimeValue::DynamicTime::*)(org::sem::TimeValue::DynamicTime const&) const>(&org::sem::TimeValue::DynamicTime::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::TimeValue::DynamicTime const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::TimeValue::DynamicTime const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::TimeValue::Kind>(m, "TimeValueKind", type_registry_guard);
  nanobind::enum_<org::sem::TimeValue::Kind>(m, "TimeValueKind")
    .value("FixedTime", org::sem::TimeValue::Kind::FixedTime)
    .value("DynamicTime", org::sem::TimeValue::Kind::DynamicTime)
    .def("__iter__", [](org::sem::TimeValue::Kind const& _self) -> org::bind::python::PyEnumIterator<org::sem::TimeValue::Kind> {
                       return org::bind::python::PyEnumIterator<org::sem::TimeValue::Kind>();
                     })
    .def("__int__", [](org::sem::TimeValue::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::TimeValue::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::TimeValue::Kind lhs, org::sem::TimeValue::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::TimeValue::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::TimeValue>(m, "TimeValue")
    .def(
      "__init__",
      [](org::sem::TimeValue* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::TimeValue>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::TimeValue::unidata_id)
    .def_rw("isActive", &org::sem::TimeValue::isActive)
    .def(
      "__eq__",
      static_cast<bool(org::sem::TimeValue::*)(org::sem::TimeValue const&) const>(&org::sem::TimeValue::operator==),
      nanobind::arg("other")
    )
    .def("isFixedTime", static_cast<bool(org::sem::TimeValue::*)() const>(&org::sem::TimeValue::isFixedTime))
    .def("getFixedTime", static_cast<org::sem::TimeValue::FixedTime&(org::sem::TimeValue::*)()>(&org::sem::TimeValue::getFixedTime))
    .def("isDynamicTime", static_cast<bool(org::sem::TimeValue::*)() const>(&org::sem::TimeValue::isDynamicTime))
    .def("getDynamicTime", static_cast<org::sem::TimeValue::DynamicTime&(org::sem::TimeValue::*)()>(&org::sem::TimeValue::getDynamicTime))
    .def("getKind", static_cast<org::sem::TimeValue::Kind(org::sem::TimeValue::*)() const>(&org::sem::TimeValue::getKind))
    .def("__repr__", [](org::sem::TimeValue const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::TimeValue const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Tblfm::Expr::AxisRef::Position::Index>(m, "TblfmExprAxisRefPositionIndex")
    .def(
      nanobind::init<int const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::Tblfm::Expr::AxisRef::Position::Index* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::Tblfm::Expr::AxisRef::Position::Index>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::Tblfm::Expr::AxisRef::Position::Index::unidata_id)
    .def_rw("index", &org::sem::Tblfm::Expr::AxisRef::Position::Index::index)
    .def(
      "__eq__",
      static_cast<bool(org::sem::Tblfm::Expr::AxisRef::Position::Index::*)(org::sem::Tblfm::Expr::AxisRef::Position::Index const&) const>(&org::sem::Tblfm::Expr::AxisRef::Position::Index::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::Tblfm::Expr::AxisRef::Position::Index const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Tblfm::Expr::AxisRef::Position::Index const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Tblfm::Expr::AxisRef::Position::Name>(m, "TblfmExprAxisRefPositionName")
    .def(
      nanobind::init<hstd::Str const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::Tblfm::Expr::AxisRef::Position::Name* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::Tblfm::Expr::AxisRef::Position::Name>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::Tblfm::Expr::AxisRef::Position::Name::unidata_id)
    .def_rw("name", &org::sem::Tblfm::Expr::AxisRef::Position::Name::name)
    .def(
      "__eq__",
      static_cast<bool(org::sem::Tblfm::Expr::AxisRef::Position::Name::*)(org::sem::Tblfm::Expr::AxisRef::Position::Name const&) const>(&org::sem::Tblfm::Expr::AxisRef::Position::Name::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::Tblfm::Expr::AxisRef::Position::Name const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Tblfm::Expr::AxisRef::Position::Name const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::Tblfm::Expr::AxisRef::Position::Kind>(m, "TblfmExprAxisRefPositionKind", type_registry_guard);
  nanobind::enum_<org::sem::Tblfm::Expr::AxisRef::Position::Kind>(m, "TblfmExprAxisRefPositionKind")
    .value("Index", org::sem::Tblfm::Expr::AxisRef::Position::Kind::Index)
    .value("Name", org::sem::Tblfm::Expr::AxisRef::Position::Kind::Name)
    .def("__iter__", [](org::sem::Tblfm::Expr::AxisRef::Position::Kind const& _self) -> org::bind::python::PyEnumIterator<org::sem::Tblfm::Expr::AxisRef::Position::Kind> {
                       return org::bind::python::PyEnumIterator<org::sem::Tblfm::Expr::AxisRef::Position::Kind>();
                     })
    .def("__int__", [](org::sem::Tblfm::Expr::AxisRef::Position::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::Tblfm::Expr::AxisRef::Position::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::Tblfm::Expr::AxisRef::Position::Kind lhs, org::sem::Tblfm::Expr::AxisRef::Position::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::Tblfm::Expr::AxisRef::Position::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::Tblfm::Expr::AxisRef::Position>(m, "TblfmExprAxisRefPosition")
    .def(
      nanobind::init<org::sem::Tblfm::Expr::AxisRef::Position::Data const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::Tblfm::Expr::AxisRef::Position* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::Tblfm::Expr::AxisRef::Position>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::Tblfm::Expr::AxisRef::Position::unidata_id)
    .def(
      "__eq__",
      static_cast<bool(org::sem::Tblfm::Expr::AxisRef::Position::*)(org::sem::Tblfm::Expr::AxisRef::Position const&) const>(&org::sem::Tblfm::Expr::AxisRef::Position::operator==),
      nanobind::arg("other")
    )
    .def("isIndex", static_cast<bool(org::sem::Tblfm::Expr::AxisRef::Position::*)() const>(&org::sem::Tblfm::Expr::AxisRef::Position::isIndex))
    .def("getIndex", static_cast<org::sem::Tblfm::Expr::AxisRef::Position::Index&(org::sem::Tblfm::Expr::AxisRef::Position::*)()>(&org::sem::Tblfm::Expr::AxisRef::Position::getIndex))
    .def("isName", static_cast<bool(org::sem::Tblfm::Expr::AxisRef::Position::*)() const>(&org::sem::Tblfm::Expr::AxisRef::Position::isName))
    .def("getName", static_cast<org::sem::Tblfm::Expr::AxisRef::Position::Name&(org::sem::Tblfm::Expr::AxisRef::Position::*)()>(&org::sem::Tblfm::Expr::AxisRef::Position::getName))
    .def("getKind", static_cast<org::sem::Tblfm::Expr::AxisRef::Position::Kind(org::sem::Tblfm::Expr::AxisRef::Position::*)() const>(&org::sem::Tblfm::Expr::AxisRef::Position::getKind))
    .def("__repr__", [](org::sem::Tblfm::Expr::AxisRef::Position const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Tblfm::Expr::AxisRef::Position const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Tblfm::Expr::AxisRef>(m, "TblfmExprAxisRef")
    .def(
      nanobind::init<org::sem::Tblfm::Expr::AxisRef::Position const&, hstd::Opt<org::sem::Tblfm::Expr::AxisRef::Position> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::Tblfm::Expr::AxisRef* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::Tblfm::Expr::AxisRef>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::Tblfm::Expr::AxisRef::unidata_id)
    .def_rw("col", &org::sem::Tblfm::Expr::AxisRef::col)
    .def_rw("row", &org::sem::Tblfm::Expr::AxisRef::row)
    .def(
      "__eq__",
      static_cast<bool(org::sem::Tblfm::Expr::AxisRef::*)(org::sem::Tblfm::Expr::AxisRef const&) const>(&org::sem::Tblfm::Expr::AxisRef::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::Tblfm::Expr::AxisRef const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Tblfm::Expr::AxisRef const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Tblfm::Expr::AxisName>(m, "TblfmExprAxisName")
    .def(
      nanobind::init<hstd::Str const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::Tblfm::Expr::AxisName* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::Tblfm::Expr::AxisName>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::Tblfm::Expr::AxisName::unidata_id)
    .def_rw("name", &org::sem::Tblfm::Expr::AxisName::name)
    .def(
      "__eq__",
      static_cast<bool(org::sem::Tblfm::Expr::AxisName::*)(org::sem::Tblfm::Expr::AxisName const&) const>(&org::sem::Tblfm::Expr::AxisName::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::Tblfm::Expr::AxisName const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Tblfm::Expr::AxisName const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Tblfm::Expr::IntLiteral>(m, "TblfmExprIntLiteral")
    .def(
      nanobind::init<int const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::Tblfm::Expr::IntLiteral* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::Tblfm::Expr::IntLiteral>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::Tblfm::Expr::IntLiteral::unidata_id)
    .def_rw("value", &org::sem::Tblfm::Expr::IntLiteral::value)
    .def(
      "__eq__",
      static_cast<bool(org::sem::Tblfm::Expr::IntLiteral::*)(org::sem::Tblfm::Expr::IntLiteral const&) const>(&org::sem::Tblfm::Expr::IntLiteral::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::Tblfm::Expr::IntLiteral const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Tblfm::Expr::IntLiteral const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Tblfm::Expr::FloatLiteral>(m, "TblfmExprFloatLiteral")
    .def(
      nanobind::init<float const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::Tblfm::Expr::FloatLiteral* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::Tblfm::Expr::FloatLiteral>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::Tblfm::Expr::FloatLiteral::unidata_id)
    .def_rw("value", &org::sem::Tblfm::Expr::FloatLiteral::value)
    .def(
      "__eq__",
      static_cast<bool(org::sem::Tblfm::Expr::FloatLiteral::*)(org::sem::Tblfm::Expr::FloatLiteral const&) const>(&org::sem::Tblfm::Expr::FloatLiteral::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::Tblfm::Expr::FloatLiteral const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Tblfm::Expr::FloatLiteral const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Tblfm::Expr::RangeRef>(m, "TblfmExprRangeRef")
    .def(
      nanobind::init<hstd::Opt<org::sem::Tblfm::Expr::AxisRef> const&, hstd::Opt<org::sem::Tblfm::Expr::AxisRef> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::Tblfm::Expr::RangeRef* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::Tblfm::Expr::RangeRef>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::Tblfm::Expr::RangeRef::unidata_id)
    .def_rw("first", &org::sem::Tblfm::Expr::RangeRef::first)
    .def_rw("last", &org::sem::Tblfm::Expr::RangeRef::last)
    .def(
      "__eq__",
      static_cast<bool(org::sem::Tblfm::Expr::RangeRef::*)(org::sem::Tblfm::Expr::RangeRef const&) const>(&org::sem::Tblfm::Expr::RangeRef::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::Tblfm::Expr::RangeRef const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Tblfm::Expr::RangeRef const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Tblfm::Expr::Call>(m, "TblfmExprCall")
    .def(
      nanobind::init<hstd::Str const&, hstd::Vec<org::sem::Tblfm::Expr> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::Tblfm::Expr::Call* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::Tblfm::Expr::Call>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::Tblfm::Expr::Call::unidata_id)
    .def_rw("name", &org::sem::Tblfm::Expr::Call::name)
    .def_rw("args", &org::sem::Tblfm::Expr::Call::args)
    .def(
      "__eq__",
      static_cast<bool(org::sem::Tblfm::Expr::Call::*)(org::sem::Tblfm::Expr::Call const&) const>(&org::sem::Tblfm::Expr::Call::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::Tblfm::Expr::Call const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Tblfm::Expr::Call const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Tblfm::Expr::Elisp>(m, "TblfmExprElisp")
    .def(
      nanobind::init<hstd::Str const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::Tblfm::Expr::Elisp* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::Tblfm::Expr::Elisp>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::Tblfm::Expr::Elisp::unidata_id)
    .def_rw("value", &org::sem::Tblfm::Expr::Elisp::value)
    .def(
      "__eq__",
      static_cast<bool(org::sem::Tblfm::Expr::Elisp::*)(org::sem::Tblfm::Expr::Elisp const&) const>(&org::sem::Tblfm::Expr::Elisp::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::Tblfm::Expr::Elisp const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Tblfm::Expr::Elisp const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::Tblfm::Expr::Kind>(m, "TblfmExprKind", type_registry_guard);
  nanobind::enum_<org::sem::Tblfm::Expr::Kind>(m, "TblfmExprKind")
    .value("AxisRef", org::sem::Tblfm::Expr::Kind::AxisRef)
    .value("AxisName", org::sem::Tblfm::Expr::Kind::AxisName)
    .value("IntLiteral", org::sem::Tblfm::Expr::Kind::IntLiteral)
    .value("FloatLiteral", org::sem::Tblfm::Expr::Kind::FloatLiteral)
    .value("RangeRef", org::sem::Tblfm::Expr::Kind::RangeRef)
    .value("Call", org::sem::Tblfm::Expr::Kind::Call)
    .value("Elisp", org::sem::Tblfm::Expr::Kind::Elisp)
    .def("__iter__", [](org::sem::Tblfm::Expr::Kind const& _self) -> org::bind::python::PyEnumIterator<org::sem::Tblfm::Expr::Kind> {
                       return org::bind::python::PyEnumIterator<org::sem::Tblfm::Expr::Kind>();
                     })
    .def("__int__", [](org::sem::Tblfm::Expr::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::Tblfm::Expr::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::Tblfm::Expr::Kind lhs, org::sem::Tblfm::Expr::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::Tblfm::Expr::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::Tblfm::Expr>(m, "TblfmExpr")
    .def(
      nanobind::init<org::sem::Tblfm::Expr::Data const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::Tblfm::Expr* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::Tblfm::Expr>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::Tblfm::Expr::unidata_id)
    .def(
      "__eq__",
      static_cast<bool(org::sem::Tblfm::Expr::*)(org::sem::Tblfm::Expr const&) const>(&org::sem::Tblfm::Expr::operator==),
      nanobind::arg("other")
    )
    .def("isAxisRef", static_cast<bool(org::sem::Tblfm::Expr::*)() const>(&org::sem::Tblfm::Expr::isAxisRef))
    .def("getAxisRef", static_cast<org::sem::Tblfm::Expr::AxisRef&(org::sem::Tblfm::Expr::*)()>(&org::sem::Tblfm::Expr::getAxisRef))
    .def("isAxisName", static_cast<bool(org::sem::Tblfm::Expr::*)() const>(&org::sem::Tblfm::Expr::isAxisName))
    .def("getAxisName", static_cast<org::sem::Tblfm::Expr::AxisName&(org::sem::Tblfm::Expr::*)()>(&org::sem::Tblfm::Expr::getAxisName))
    .def("isIntLiteral", static_cast<bool(org::sem::Tblfm::Expr::*)() const>(&org::sem::Tblfm::Expr::isIntLiteral))
    .def("getIntLiteral", static_cast<org::sem::Tblfm::Expr::IntLiteral&(org::sem::Tblfm::Expr::*)()>(&org::sem::Tblfm::Expr::getIntLiteral))
    .def("isFloatLiteral", static_cast<bool(org::sem::Tblfm::Expr::*)() const>(&org::sem::Tblfm::Expr::isFloatLiteral))
    .def("getFloatLiteral", static_cast<org::sem::Tblfm::Expr::FloatLiteral&(org::sem::Tblfm::Expr::*)()>(&org::sem::Tblfm::Expr::getFloatLiteral))
    .def("isRangeRef", static_cast<bool(org::sem::Tblfm::Expr::*)() const>(&org::sem::Tblfm::Expr::isRangeRef))
    .def("getRangeRef", static_cast<org::sem::Tblfm::Expr::RangeRef&(org::sem::Tblfm::Expr::*)()>(&org::sem::Tblfm::Expr::getRangeRef))
    .def("isCall", static_cast<bool(org::sem::Tblfm::Expr::*)() const>(&org::sem::Tblfm::Expr::isCall))
    .def("getCall", static_cast<org::sem::Tblfm::Expr::Call&(org::sem::Tblfm::Expr::*)()>(&org::sem::Tblfm::Expr::getCall))
    .def("isElisp", static_cast<bool(org::sem::Tblfm::Expr::*)() const>(&org::sem::Tblfm::Expr::isElisp))
    .def("getElisp", static_cast<org::sem::Tblfm::Expr::Elisp&(org::sem::Tblfm::Expr::*)()>(&org::sem::Tblfm::Expr::getElisp))
    .def("getKind", static_cast<org::sem::Tblfm::Expr::Kind(org::sem::Tblfm::Expr::*)() const>(&org::sem::Tblfm::Expr::getKind))
    .def("__repr__", [](org::sem::Tblfm::Expr const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Tblfm::Expr const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::Tblfm::Assign::Flag>(m, "TblfmAssignFlag", type_registry_guard);
  nanobind::enum_<org::sem::Tblfm::Assign::Flag>(m, "TblfmAssignFlag")
    .value("CellLeftAlign", org::sem::Tblfm::Assign::Flag::CellLeftAlign, R"RAW(Left-align the result)RAW")
    .value("CellRightAlign", org::sem::Tblfm::Assign::Flag::CellRightAlign, R"RAW(Right-align the result)RAW")
    .value("CellCenterAlign", org::sem::Tblfm::Assign::Flag::CellCenterAlign, R"RAW(Center-align the result)RAW")
    .value("CellNumber", org::sem::Tblfm::Assign::Flag::CellNumber, R"RAW(Convert result to number/currency format)RAW")
    .value("CellExponential", org::sem::Tblfm::Assign::Flag::CellExponential, R"RAW(Use exponential notation for numbers)RAW")
    .value("CellFloating", org::sem::Tblfm::Assign::Flag::CellFloating, R"RAW(Use floating point format)RAW")
    .value("CellUnformat", org::sem::Tblfm::Assign::Flag::CellUnformat, R"RAW(Unformat values before calculating)RAW")
    .value("CellText", org::sem::Tblfm::Assign::Flag::CellText, R"RAW(Convert result to text)RAW")
    .value("CellBool", org::sem::Tblfm::Assign::Flag::CellBool, R"RAW(Display boolean values as t/nil)RAW")
    .value("CellDecimal", org::sem::Tblfm::Assign::Flag::CellDecimal, R"RAW(Fixed format with specified decimal places (e.g., ;D2))RAW")
    .value("CellPercentage", org::sem::Tblfm::Assign::Flag::CellPercentage, R"RAW(Percentage format)RAW")
    .value("CellHours", org::sem::Tblfm::Assign::Flag::CellHours, R"RAW(Convert to hours/minutes (HH:MM))RAW")
    .value("CellZero", org::sem::Tblfm::Assign::Flag::CellZero, R"RAW(Display zero as empty cell)RAW")
    .value("CellMarkInvalid", org::sem::Tblfm::Assign::Flag::CellMarkInvalid, R"RAW(Mark field as invalid if conversion fails)RAW")
    .value("CellQuote", org::sem::Tblfm::Assign::Flag::CellQuote, R"RAW(Quote field contents)RAW")
    .def("__iter__", [](org::sem::Tblfm::Assign::Flag const& _self) -> org::bind::python::PyEnumIterator<org::sem::Tblfm::Assign::Flag> {
                       return org::bind::python::PyEnumIterator<org::sem::Tblfm::Assign::Flag>();
                     })
    .def("__int__", [](org::sem::Tblfm::Assign::Flag const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::Tblfm::Assign::Flag const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::Tblfm::Assign::Flag lhs, org::sem::Tblfm::Assign::Flag rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::Tblfm::Assign::Flag it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::Tblfm::Assign>(m, "TblfmAssign")
    .def(
      nanobind::init<org::sem::Tblfm::Expr::AxisRef const&, hstd::Vec<org::sem::Tblfm::Expr> const&, hstd::Vec<org::sem::Tblfm::Assign::Flag> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::Tblfm::Assign* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::Tblfm::Assign>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::Tblfm::Assign::unidata_id)
    .def_rw("target", &org::sem::Tblfm::Assign::target)
    .def_rw("expr", &org::sem::Tblfm::Assign::expr)
    .def_rw("flags", &org::sem::Tblfm::Assign::flags)
    .def(
      "__eq__",
      static_cast<bool(org::sem::Tblfm::Assign::*)(org::sem::Tblfm::Assign const&) const>(&org::sem::Tblfm::Assign::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::Tblfm::Assign const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Tblfm::Assign const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Tblfm>(m, "Tblfm")
    .def(
      "__init__",
      [](org::sem::Tblfm* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::Tblfm>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::Tblfm::unidata_id)
    .def_rw("exprs", &org::sem::Tblfm::exprs)
    .def(
      "__eq__",
      static_cast<bool(org::sem::Tblfm::*)(org::sem::Tblfm const&) const>(&org::sem::Tblfm::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::Tblfm const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Tblfm const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::AttrValue::DimensionSpan>(m, "AttrValueDimensionSpan")
    .def(
      "__init__",
      [](org::sem::AttrValue::DimensionSpan* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::AttrValue::DimensionSpan>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::AttrValue::DimensionSpan::unidata_id)
    .def_rw("first", &org::sem::AttrValue::DimensionSpan::first)
    .def_rw("last", &org::sem::AttrValue::DimensionSpan::last)
    .def(
      "__eq__",
      static_cast<bool(org::sem::AttrValue::DimensionSpan::*)(org::sem::AttrValue::DimensionSpan const&) const>(&org::sem::AttrValue::DimensionSpan::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::AttrValue::DimensionSpan const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::AttrValue::DimensionSpan const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::AttrValue::TextValue>(m, "AttrValueTextValue")
    .def(
      "__init__",
      [](org::sem::AttrValue::TextValue* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::AttrValue::TextValue>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::AttrValue::TextValue::unidata_id)
    .def_rw("value", &org::sem::AttrValue::TextValue::value)
    .def(
      "__eq__",
      static_cast<bool(org::sem::AttrValue::TextValue::*)(org::sem::AttrValue::TextValue const&) const>(&org::sem::AttrValue::TextValue::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::AttrValue::TextValue const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::AttrValue::TextValue const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::AttrValue::FileReference>(m, "AttrValueFileReference")
    .def(
      "__init__",
      [](org::sem::AttrValue::FileReference* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::AttrValue::FileReference>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::AttrValue::FileReference::unidata_id)
    .def_rw("file", &org::sem::AttrValue::FileReference::file)
    .def_rw("reference", &org::sem::AttrValue::FileReference::reference)
    .def(
      "__eq__",
      static_cast<bool(org::sem::AttrValue::FileReference::*)(org::sem::AttrValue::FileReference const&) const>(&org::sem::AttrValue::FileReference::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::AttrValue::FileReference const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::AttrValue::FileReference const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::AttrValue::LispValue>(m, "AttrValueLispValue")
    .def(
      "__init__",
      [](org::sem::AttrValue::LispValue* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::AttrValue::LispValue>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::AttrValue::LispValue::unidata_id)
    .def_rw("code", &org::sem::AttrValue::LispValue::code)
    .def(
      "__eq__",
      static_cast<bool(org::sem::AttrValue::LispValue::*)(org::sem::AttrValue::LispValue const&) const>(&org::sem::AttrValue::LispValue::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::AttrValue::LispValue const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::AttrValue::LispValue const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::AttrValue::Kind>(m, "AttrValueKind", type_registry_guard);
  nanobind::enum_<org::sem::AttrValue::Kind>(m, "AttrValueKind")
    .value("TextValue", org::sem::AttrValue::Kind::TextValue)
    .value("FileReference", org::sem::AttrValue::Kind::FileReference)
    .value("LispValue", org::sem::AttrValue::Kind::LispValue)
    .def("__iter__", [](org::sem::AttrValue::Kind const& _self) -> org::bind::python::PyEnumIterator<org::sem::AttrValue::Kind> {
                       return org::bind::python::PyEnumIterator<org::sem::AttrValue::Kind>();
                     })
    .def("__int__", [](org::sem::AttrValue::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::AttrValue::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::AttrValue::Kind lhs, org::sem::AttrValue::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::AttrValue::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::AttrValue>(m, "AttrValue")
    .def(
      "__init__",
      [](org::sem::AttrValue* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::AttrValue>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::AttrValue::unidata_id)
    .def_rw("name", &org::sem::AttrValue::name)
    .def_rw("varname", &org::sem::AttrValue::varname)
    .def_rw("span", &org::sem::AttrValue::span)
    .def_rw("isQuoted", &org::sem::AttrValue::isQuoted, R"RAW(If the original value was explicitly quoted in the org-mode code)RAW")
    .def("getBool", static_cast<hstd::Opt<bool>(org::sem::AttrValue::*)() const>(&org::sem::AttrValue::getBool))
    .def("getInt", static_cast<hstd::Opt<int>(org::sem::AttrValue::*)() const>(&org::sem::AttrValue::getInt))
    .def("getString", static_cast<hstd::Str(org::sem::AttrValue::*)() const>(&org::sem::AttrValue::getString))
    .def("getDouble", static_cast<hstd::Opt<double>(org::sem::AttrValue::*)() const>(&org::sem::AttrValue::getDouble))
    .def(
      "__eq__",
      static_cast<bool(org::sem::AttrValue::*)(org::sem::AttrValue const&) const>(&org::sem::AttrValue::operator==),
      nanobind::arg("other")
    )
    .def("isTextValue", static_cast<bool(org::sem::AttrValue::*)() const>(&org::sem::AttrValue::isTextValue))
    .def("getTextValue", static_cast<org::sem::AttrValue::TextValue&(org::sem::AttrValue::*)()>(&org::sem::AttrValue::getTextValue))
    .def("isFileReference", static_cast<bool(org::sem::AttrValue::*)() const>(&org::sem::AttrValue::isFileReference))
    .def("getFileReference", static_cast<org::sem::AttrValue::FileReference&(org::sem::AttrValue::*)()>(&org::sem::AttrValue::getFileReference))
    .def("isLispValue", static_cast<bool(org::sem::AttrValue::*)() const>(&org::sem::AttrValue::isLispValue))
    .def("getLispValue", static_cast<org::sem::AttrValue::LispValue&(org::sem::AttrValue::*)()>(&org::sem::AttrValue::getLispValue))
    .def("getKind", static_cast<org::sem::AttrValue::Kind(org::sem::AttrValue::*)() const>(&org::sem::AttrValue::getKind))
    .def("__repr__", [](org::sem::AttrValue const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::AttrValue const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::HashTagFlat>(m, "HashTagFlat")
    .def(
      "__init__",
      [](org::sem::HashTagFlat* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::HashTagFlat>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::HashTagFlat::unidata_id)
    .def_rw("tags", &org::sem::HashTagFlat::tags)
    .def(
      "__lt__",
      static_cast<bool(org::sem::HashTagFlat::*)(org::sem::HashTagFlat const&) const>(&org::sem::HashTagFlat::operator<),
      nanobind::arg("other")
    )
    .def(
      "__eq__",
      static_cast<bool(org::sem::HashTagFlat::*)(org::sem::HashTagFlat const&) const>(&org::sem::HashTagFlat::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::HashTagFlat const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::HashTagFlat const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::TodoKeyword::Transition>(m, "TodoKeywordTransition", type_registry_guard);
  nanobind::enum_<org::sem::TodoKeyword::Transition>(m, "TodoKeywordTransition")
    .value("None", org::sem::TodoKeyword::Transition::None)
    .value("NoteWithTimestamp", org::sem::TodoKeyword::Transition::NoteWithTimestamp)
    .value("Timestamp", org::sem::TodoKeyword::Transition::Timestamp)
    .def("__iter__", [](org::sem::TodoKeyword::Transition const& _self) -> org::bind::python::PyEnumIterator<org::sem::TodoKeyword::Transition> {
                       return org::bind::python::PyEnumIterator<org::sem::TodoKeyword::Transition>();
                     })
    .def("__int__", [](org::sem::TodoKeyword::Transition const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::TodoKeyword::Transition const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::TodoKeyword::Transition lhs, org::sem::TodoKeyword::Transition rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::TodoKeyword::Transition it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::TodoKeyword>(m, "TodoKeyword")
    .def(
      "__init__",
      [](org::sem::TodoKeyword* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::TodoKeyword>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::TodoKeyword::unidata_id)
    .def_rw("name", &org::sem::TodoKeyword::name)
    .def_rw("shortcut", &org::sem::TodoKeyword::shortcut)
    .def_rw("onEnter", &org::sem::TodoKeyword::onEnter)
    .def_rw("onLeave", &org::sem::TodoKeyword::onLeave)
    .def(
      "__eq__",
      static_cast<bool(org::sem::TodoKeyword::*)(org::sem::TodoKeyword const&) const>(&org::sem::TodoKeyword::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::TodoKeyword const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::TodoKeyword const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::HashTagText>(m, "HashTagText")
    .def(
      "__init__",
      [](org::sem::HashTagText* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::HashTagText>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::HashTagText::unidata_id)
    .def_rw("head", &org::sem::HashTagText::head, R"RAW(Main part of the tag)RAW")
    .def_rw("subtags", &org::sem::HashTagText::subtags, R"RAW(List of nested tags)RAW")
    .def(
      "prefixMatch",
      static_cast<bool(org::sem::HashTagText::*)(hstd::Vec<hstd::Str> const&) const>(&org::sem::HashTagText::prefixMatch),
      nanobind::arg("prefix"),
      R"RAW(Check if list of tag names is a prefix for either of the nested hash tags in this one)RAW"
    )
    .def(
      "getFlatHashes",
      static_cast<hstd::Vec<org::sem::HashTagFlat>(org::sem::HashTagText::*)(bool) const>(&org::sem::HashTagText::getFlatHashes),
      nanobind::arg("withIntermediate") = true,
      R"RAW(Get flat list of expanded hashtags)RAW"
    )
    .def(
      "__eq__",
      static_cast<bool(org::sem::HashTagText::*)(org::sem::HashTagText const&) const>(&org::sem::HashTagText::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::HashTagText const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::HashTagText const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::SubtreePath>(m, "SubtreePath")
    .def(
      "__init__",
      [](org::sem::SubtreePath* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::SubtreePath>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::SubtreePath::unidata_id)
    .def_rw("path", &org::sem::SubtreePath::path)
    .def(
      "__eq__",
      static_cast<bool(org::sem::SubtreePath::*)(org::sem::SubtreePath const&) const>(&org::sem::SubtreePath::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::SubtreePath const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::SubtreePath const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LinkTarget::Raw>(m, "LinkTargetRaw")
    .def(
      "__init__",
      [](org::sem::LinkTarget::Raw* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LinkTarget::Raw>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LinkTarget::Raw::unidata_id)
    .def_rw("text", &org::sem::LinkTarget::Raw::text)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LinkTarget::Raw::*)(org::sem::LinkTarget::Raw const&) const>(&org::sem::LinkTarget::Raw::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LinkTarget::Raw const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LinkTarget::Raw const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LinkTarget::Id>(m, "LinkTargetId")
    .def(
      "__init__",
      [](org::sem::LinkTarget::Id* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LinkTarget::Id>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LinkTarget::Id::unidata_id)
    .def_rw("text", &org::sem::LinkTarget::Id::text)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LinkTarget::Id::*)(org::sem::LinkTarget::Id const&) const>(&org::sem::LinkTarget::Id::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LinkTarget::Id const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LinkTarget::Id const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LinkTarget::CustomId>(m, "LinkTargetCustomId")
    .def(
      "__init__",
      [](org::sem::LinkTarget::CustomId* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LinkTarget::CustomId>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LinkTarget::CustomId::unidata_id)
    .def_rw("text", &org::sem::LinkTarget::CustomId::text)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LinkTarget::CustomId::*)(org::sem::LinkTarget::CustomId const&) const>(&org::sem::LinkTarget::CustomId::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LinkTarget::CustomId const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LinkTarget::CustomId const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LinkTarget::SubtreeTitle>(m, "LinkTargetSubtreeTitle")
    .def(
      "__init__",
      [](org::sem::LinkTarget::SubtreeTitle* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LinkTarget::SubtreeTitle>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LinkTarget::SubtreeTitle::unidata_id)
    .def_rw("title", &org::sem::LinkTarget::SubtreeTitle::title)
    .def_rw("level", &org::sem::LinkTarget::SubtreeTitle::level)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LinkTarget::SubtreeTitle::*)(org::sem::LinkTarget::SubtreeTitle const&) const>(&org::sem::LinkTarget::SubtreeTitle::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LinkTarget::SubtreeTitle const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LinkTarget::SubtreeTitle const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LinkTarget::Person>(m, "LinkTargetPerson")
    .def(
      "__init__",
      [](org::sem::LinkTarget::Person* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LinkTarget::Person>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LinkTarget::Person::unidata_id)
    .def_rw("name", &org::sem::LinkTarget::Person::name)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LinkTarget::Person::*)(org::sem::LinkTarget::Person const&) const>(&org::sem::LinkTarget::Person::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LinkTarget::Person const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LinkTarget::Person const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LinkTarget::UserProtocol>(m, "LinkTargetUserProtocol")
    .def(
      "__init__",
      [](org::sem::LinkTarget::UserProtocol* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LinkTarget::UserProtocol>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LinkTarget::UserProtocol::unidata_id)
    .def_rw("protocol", &org::sem::LinkTarget::UserProtocol::protocol)
    .def_rw("target", &org::sem::LinkTarget::UserProtocol::target)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LinkTarget::UserProtocol::*)(org::sem::LinkTarget::UserProtocol const&) const>(&org::sem::LinkTarget::UserProtocol::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LinkTarget::UserProtocol const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LinkTarget::UserProtocol const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LinkTarget::Internal>(m, "LinkTargetInternal")
    .def(
      "__init__",
      [](org::sem::LinkTarget::Internal* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LinkTarget::Internal>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LinkTarget::Internal::unidata_id)
    .def_rw("target", &org::sem::LinkTarget::Internal::target)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LinkTarget::Internal::*)(org::sem::LinkTarget::Internal const&) const>(&org::sem::LinkTarget::Internal::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LinkTarget::Internal const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LinkTarget::Internal const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LinkTarget::Footnote>(m, "LinkTargetFootnote")
    .def(
      "__init__",
      [](org::sem::LinkTarget::Footnote* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LinkTarget::Footnote>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LinkTarget::Footnote::unidata_id)
    .def_rw("target", &org::sem::LinkTarget::Footnote::target)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LinkTarget::Footnote::*)(org::sem::LinkTarget::Footnote const&) const>(&org::sem::LinkTarget::Footnote::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LinkTarget::Footnote const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LinkTarget::Footnote const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LinkTarget::File>(m, "LinkTargetFile")
    .def(
      "__init__",
      [](org::sem::LinkTarget::File* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LinkTarget::File>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LinkTarget::File::unidata_id)
    .def_rw("file", &org::sem::LinkTarget::File::file)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LinkTarget::File::*)(org::sem::LinkTarget::File const&) const>(&org::sem::LinkTarget::File::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LinkTarget::File const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LinkTarget::File const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::LinkTarget::Attachment>(m, "LinkTargetAttachment")
    .def(
      "__init__",
      [](org::sem::LinkTarget::Attachment* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LinkTarget::Attachment>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LinkTarget::Attachment::unidata_id)
    .def_rw("file", &org::sem::LinkTarget::Attachment::file)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LinkTarget::Attachment::*)(org::sem::LinkTarget::Attachment const&) const>(&org::sem::LinkTarget::Attachment::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::LinkTarget::Attachment const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LinkTarget::Attachment const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::LinkTarget::Kind>(m, "LinkTargetKind", type_registry_guard);
  nanobind::enum_<org::sem::LinkTarget::Kind>(m, "LinkTargetKind")
    .value("Raw", org::sem::LinkTarget::Kind::Raw)
    .value("Id", org::sem::LinkTarget::Kind::Id)
    .value("CustomId", org::sem::LinkTarget::Kind::CustomId)
    .value("SubtreeTitle", org::sem::LinkTarget::Kind::SubtreeTitle)
    .value("Person", org::sem::LinkTarget::Kind::Person)
    .value("UserProtocol", org::sem::LinkTarget::Kind::UserProtocol)
    .value("Internal", org::sem::LinkTarget::Kind::Internal)
    .value("Footnote", org::sem::LinkTarget::Kind::Footnote)
    .value("File", org::sem::LinkTarget::Kind::File)
    .value("Attachment", org::sem::LinkTarget::Kind::Attachment)
    .def("__iter__", [](org::sem::LinkTarget::Kind const& _self) -> org::bind::python::PyEnumIterator<org::sem::LinkTarget::Kind> {
                       return org::bind::python::PyEnumIterator<org::sem::LinkTarget::Kind>();
                     })
    .def("__int__", [](org::sem::LinkTarget::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::LinkTarget::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::LinkTarget::Kind lhs, org::sem::LinkTarget::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::LinkTarget::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::LinkTarget>(m, "LinkTarget")
    .def(
      "__init__",
      [](org::sem::LinkTarget* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::LinkTarget>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::LinkTarget::unidata_id)
    .def(
      "__eq__",
      static_cast<bool(org::sem::LinkTarget::*)(org::sem::LinkTarget const&) const>(&org::sem::LinkTarget::operator==),
      nanobind::arg("other")
    )
    .def("isRaw", static_cast<bool(org::sem::LinkTarget::*)() const>(&org::sem::LinkTarget::isRaw))
    .def("getRaw", static_cast<org::sem::LinkTarget::Raw&(org::sem::LinkTarget::*)()>(&org::sem::LinkTarget::getRaw))
    .def("isId", static_cast<bool(org::sem::LinkTarget::*)() const>(&org::sem::LinkTarget::isId))
    .def("getId", static_cast<org::sem::LinkTarget::Id&(org::sem::LinkTarget::*)()>(&org::sem::LinkTarget::getId))
    .def("isCustomId", static_cast<bool(org::sem::LinkTarget::*)() const>(&org::sem::LinkTarget::isCustomId))
    .def("getCustomId", static_cast<org::sem::LinkTarget::CustomId&(org::sem::LinkTarget::*)()>(&org::sem::LinkTarget::getCustomId))
    .def("isSubtreeTitle", static_cast<bool(org::sem::LinkTarget::*)() const>(&org::sem::LinkTarget::isSubtreeTitle))
    .def("getSubtreeTitle", static_cast<org::sem::LinkTarget::SubtreeTitle&(org::sem::LinkTarget::*)()>(&org::sem::LinkTarget::getSubtreeTitle))
    .def("isPerson", static_cast<bool(org::sem::LinkTarget::*)() const>(&org::sem::LinkTarget::isPerson))
    .def("getPerson", static_cast<org::sem::LinkTarget::Person&(org::sem::LinkTarget::*)()>(&org::sem::LinkTarget::getPerson))
    .def("isUserProtocol", static_cast<bool(org::sem::LinkTarget::*)() const>(&org::sem::LinkTarget::isUserProtocol))
    .def("getUserProtocol", static_cast<org::sem::LinkTarget::UserProtocol&(org::sem::LinkTarget::*)()>(&org::sem::LinkTarget::getUserProtocol))
    .def("isInternal", static_cast<bool(org::sem::LinkTarget::*)() const>(&org::sem::LinkTarget::isInternal))
    .def("getInternal", static_cast<org::sem::LinkTarget::Internal&(org::sem::LinkTarget::*)()>(&org::sem::LinkTarget::getInternal))
    .def("isFootnote", static_cast<bool(org::sem::LinkTarget::*)() const>(&org::sem::LinkTarget::isFootnote))
    .def("getFootnote", static_cast<org::sem::LinkTarget::Footnote&(org::sem::LinkTarget::*)()>(&org::sem::LinkTarget::getFootnote))
    .def("isFile", static_cast<bool(org::sem::LinkTarget::*)() const>(&org::sem::LinkTarget::isFile))
    .def("getFile", static_cast<org::sem::LinkTarget::File&(org::sem::LinkTarget::*)()>(&org::sem::LinkTarget::getFile))
    .def("isAttachment", static_cast<bool(org::sem::LinkTarget::*)() const>(&org::sem::LinkTarget::isAttachment))
    .def("getAttachment", static_cast<org::sem::LinkTarget::Attachment&(org::sem::LinkTarget::*)()>(&org::sem::LinkTarget::getAttachment))
    .def("getKind", static_cast<org::sem::LinkTarget::Kind(org::sem::LinkTarget::*)() const>(&org::sem::LinkTarget::getKind))
    .def("__repr__", [](org::sem::LinkTarget const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::LinkTarget const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::SubtreeLogHead::Priority::Action>(m, "SubtreeLogHeadPriorityAction", type_registry_guard);
  nanobind::enum_<org::sem::SubtreeLogHead::Priority::Action>(m, "SubtreeLogHeadPriorityAction")
    .value("Added", org::sem::SubtreeLogHead::Priority::Action::Added, R"RAW(`Priority B added on [timestamp]`)RAW")
    .value("Removed", org::sem::SubtreeLogHead::Priority::Action::Removed, R"RAW(`Priority C removed on [timestamp]`)RAW")
    .value("Changed", org::sem::SubtreeLogHead::Priority::Action::Changed, R"RAW(`Priority B changed from C on [timestamp]`)RAW")
    .def("__iter__", [](org::sem::SubtreeLogHead::Priority::Action const& _self) -> org::bind::python::PyEnumIterator<org::sem::SubtreeLogHead::Priority::Action> {
                       return org::bind::python::PyEnumIterator<org::sem::SubtreeLogHead::Priority::Action>();
                     })
    .def("__int__", [](org::sem::SubtreeLogHead::Priority::Action const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::SubtreeLogHead::Priority::Action const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::SubtreeLogHead::Priority::Action lhs, org::sem::SubtreeLogHead::Priority::Action rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::SubtreeLogHead::Priority::Action it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::SubtreeLogHead::Priority>(m, "SubtreeLogHeadPriority")
    .def(
      "__init__",
      [](org::sem::SubtreeLogHead::Priority* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::SubtreeLogHead::Priority>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::SubtreeLogHead::Priority::unidata_id)
    .def_rw("oldPriority", &org::sem::SubtreeLogHead::Priority::oldPriority, R"RAW(Previous priority for change and removal)RAW")
    .def_rw("newPriority", &org::sem::SubtreeLogHead::Priority::newPriority, R"RAW(New priority for change and addition)RAW")
    .def_rw("on", &org::sem::SubtreeLogHead::Priority::on, R"RAW(When priority was changed)RAW")
    .def_rw("action", &org::sem::SubtreeLogHead::Priority::action, R"RAW(Which action taken)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::sem::SubtreeLogHead::Priority::*)(org::sem::SubtreeLogHead::Priority const&) const>(&org::sem::SubtreeLogHead::Priority::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::SubtreeLogHead::Priority const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::SubtreeLogHead::Priority const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::SubtreeLogHead::Note>(m, "SubtreeLogHeadNote")
    .def(
      "__init__",
      [](org::sem::SubtreeLogHead::Note* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::SubtreeLogHead::Note>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::SubtreeLogHead::Note::unidata_id)
    .def_rw("on", &org::sem::SubtreeLogHead::Note::on, R"RAW(Where log was taken)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::sem::SubtreeLogHead::Note::*)(org::sem::SubtreeLogHead::Note const&) const>(&org::sem::SubtreeLogHead::Note::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::SubtreeLogHead::Note const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::SubtreeLogHead::Note const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::SubtreeLogHead::Refile>(m, "SubtreeLogHeadRefile")
    .def(
      "__init__",
      [](org::sem::SubtreeLogHead::Refile* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::SubtreeLogHead::Refile>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::SubtreeLogHead::Refile::unidata_id)
    .def_rw("on", &org::sem::SubtreeLogHead::Refile::on, R"RAW(When the refiling happened)RAW")
    .def_rw("from_", &org::sem::SubtreeLogHead::Refile::from, R"RAW(Link to the original subtree)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::sem::SubtreeLogHead::Refile::*)(org::sem::SubtreeLogHead::Refile const&) const>(&org::sem::SubtreeLogHead::Refile::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::SubtreeLogHead::Refile const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::SubtreeLogHead::Refile const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::SubtreeLogHead::Clock>(m, "SubtreeLogHeadClock")
    .def(
      "__init__",
      [](org::sem::SubtreeLogHead::Clock* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::SubtreeLogHead::Clock>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::SubtreeLogHead::Clock::unidata_id)
    .def_rw("from_", &org::sem::SubtreeLogHead::Clock::from, R"RAW(Clock start time)RAW")
    .def_rw("to", &org::sem::SubtreeLogHead::Clock::to, R"RAW(Optional end of the clock)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::sem::SubtreeLogHead::Clock::*)(org::sem::SubtreeLogHead::Clock const&) const>(&org::sem::SubtreeLogHead::Clock::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::SubtreeLogHead::Clock const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::SubtreeLogHead::Clock const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::SubtreeLogHead::State>(m, "SubtreeLogHeadState")
    .def(
      "__init__",
      [](org::sem::SubtreeLogHead::State* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::SubtreeLogHead::State>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::SubtreeLogHead::State::unidata_id)
    .def_rw("from_", &org::sem::SubtreeLogHead::State::from)
    .def_rw("to", &org::sem::SubtreeLogHead::State::to)
    .def_rw("on", &org::sem::SubtreeLogHead::State::on)
    .def(
      "__eq__",
      static_cast<bool(org::sem::SubtreeLogHead::State::*)(org::sem::SubtreeLogHead::State const&) const>(&org::sem::SubtreeLogHead::State::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::SubtreeLogHead::State const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::SubtreeLogHead::State const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::SubtreeLogHead::Deadline>(m, "SubtreeLogHeadDeadline")
    .def(
      "__init__",
      [](org::sem::SubtreeLogHead::Deadline* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::SubtreeLogHead::Deadline>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::SubtreeLogHead::Deadline::unidata_id)
    .def_rw("from_", &org::sem::SubtreeLogHead::Deadline::from)
    .def_rw("to", &org::sem::SubtreeLogHead::Deadline::to)
    .def_rw("on", &org::sem::SubtreeLogHead::Deadline::on)
    .def(
      "__eq__",
      static_cast<bool(org::sem::SubtreeLogHead::Deadline::*)(org::sem::SubtreeLogHead::Deadline const&) const>(&org::sem::SubtreeLogHead::Deadline::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::SubtreeLogHead::Deadline const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::SubtreeLogHead::Deadline const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::SubtreeLogHead::Schedule>(m, "SubtreeLogHeadSchedule")
    .def(
      "__init__",
      [](org::sem::SubtreeLogHead::Schedule* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::SubtreeLogHead::Schedule>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::SubtreeLogHead::Schedule::unidata_id)
    .def_rw("from_", &org::sem::SubtreeLogHead::Schedule::from)
    .def_rw("to", &org::sem::SubtreeLogHead::Schedule::to)
    .def_rw("on", &org::sem::SubtreeLogHead::Schedule::on)
    .def(
      "__eq__",
      static_cast<bool(org::sem::SubtreeLogHead::Schedule::*)(org::sem::SubtreeLogHead::Schedule const&) const>(&org::sem::SubtreeLogHead::Schedule::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::SubtreeLogHead::Schedule const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::SubtreeLogHead::Schedule const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::SubtreeLogHead::Tag>(m, "SubtreeLogHeadTag")
    .def(
      "__init__",
      [](org::sem::SubtreeLogHead::Tag* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::SubtreeLogHead::Tag>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::SubtreeLogHead::Tag::unidata_id)
    .def_rw("on", &org::sem::SubtreeLogHead::Tag::on, R"RAW(When the log was assigned)RAW")
    .def_rw("tag", &org::sem::SubtreeLogHead::Tag::tag, R"RAW(Tag in question)RAW")
    .def_rw("added", &org::sem::SubtreeLogHead::Tag::added, R"RAW(Added/removed?)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::sem::SubtreeLogHead::Tag::*)(org::sem::SubtreeLogHead::Tag const&) const>(&org::sem::SubtreeLogHead::Tag::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::SubtreeLogHead::Tag const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::SubtreeLogHead::Tag const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::SubtreeLogHead::Unknown>(m, "SubtreeLogHeadUnknown")
    .def(
      "__init__",
      [](org::sem::SubtreeLogHead::Unknown* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::SubtreeLogHead::Unknown>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::SubtreeLogHead::Unknown::unidata_id)
    .def(
      "__eq__",
      static_cast<bool(org::sem::SubtreeLogHead::Unknown::*)(org::sem::SubtreeLogHead::Unknown const&) const>(&org::sem::SubtreeLogHead::Unknown::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::SubtreeLogHead::Unknown const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::SubtreeLogHead::Unknown const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::SubtreeLogHead::Kind>(m, "SubtreeLogHeadKind", type_registry_guard);
  nanobind::enum_<org::sem::SubtreeLogHead::Kind>(m, "SubtreeLogHeadKind")
    .value("Priority", org::sem::SubtreeLogHead::Kind::Priority)
    .value("Note", org::sem::SubtreeLogHead::Kind::Note)
    .value("Refile", org::sem::SubtreeLogHead::Kind::Refile)
    .value("Clock", org::sem::SubtreeLogHead::Kind::Clock)
    .value("State", org::sem::SubtreeLogHead::Kind::State)
    .value("Deadline", org::sem::SubtreeLogHead::Kind::Deadline)
    .value("Schedule", org::sem::SubtreeLogHead::Kind::Schedule)
    .value("Tag", org::sem::SubtreeLogHead::Kind::Tag)
    .value("Unknown", org::sem::SubtreeLogHead::Kind::Unknown)
    .def("__iter__", [](org::sem::SubtreeLogHead::Kind const& _self) -> org::bind::python::PyEnumIterator<org::sem::SubtreeLogHead::Kind> {
                       return org::bind::python::PyEnumIterator<org::sem::SubtreeLogHead::Kind>();
                     })
    .def("__int__", [](org::sem::SubtreeLogHead::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::SubtreeLogHead::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::SubtreeLogHead::Kind lhs, org::sem::SubtreeLogHead::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::SubtreeLogHead::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::SubtreeLogHead>(m, "SubtreeLogHead")
    .def(
      nanobind::init<org::sem::SubtreeLogHead::LogEntry const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::SubtreeLogHead* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::SubtreeLogHead>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::SubtreeLogHead::unidata_id)
    .def(
      "__eq__",
      static_cast<bool(org::sem::SubtreeLogHead::*)(org::sem::SubtreeLogHead const&) const>(&org::sem::SubtreeLogHead::operator==),
      nanobind::arg("other")
    )
    .def("isPriority", static_cast<bool(org::sem::SubtreeLogHead::*)() const>(&org::sem::SubtreeLogHead::isPriority))
    .def("getPriority", static_cast<org::sem::SubtreeLogHead::Priority&(org::sem::SubtreeLogHead::*)()>(&org::sem::SubtreeLogHead::getPriority))
    .def("isNote", static_cast<bool(org::sem::SubtreeLogHead::*)() const>(&org::sem::SubtreeLogHead::isNote))
    .def("getNote", static_cast<org::sem::SubtreeLogHead::Note&(org::sem::SubtreeLogHead::*)()>(&org::sem::SubtreeLogHead::getNote))
    .def("isRefile", static_cast<bool(org::sem::SubtreeLogHead::*)() const>(&org::sem::SubtreeLogHead::isRefile))
    .def("getRefile", static_cast<org::sem::SubtreeLogHead::Refile&(org::sem::SubtreeLogHead::*)()>(&org::sem::SubtreeLogHead::getRefile))
    .def("isClock", static_cast<bool(org::sem::SubtreeLogHead::*)() const>(&org::sem::SubtreeLogHead::isClock))
    .def("getClock", static_cast<org::sem::SubtreeLogHead::Clock&(org::sem::SubtreeLogHead::*)()>(&org::sem::SubtreeLogHead::getClock))
    .def("isState", static_cast<bool(org::sem::SubtreeLogHead::*)() const>(&org::sem::SubtreeLogHead::isState))
    .def("getState", static_cast<org::sem::SubtreeLogHead::State&(org::sem::SubtreeLogHead::*)()>(&org::sem::SubtreeLogHead::getState))
    .def("isDeadline", static_cast<bool(org::sem::SubtreeLogHead::*)() const>(&org::sem::SubtreeLogHead::isDeadline))
    .def("getDeadline", static_cast<org::sem::SubtreeLogHead::Deadline&(org::sem::SubtreeLogHead::*)()>(&org::sem::SubtreeLogHead::getDeadline))
    .def("isSchedule", static_cast<bool(org::sem::SubtreeLogHead::*)() const>(&org::sem::SubtreeLogHead::isSchedule))
    .def("getSchedule", static_cast<org::sem::SubtreeLogHead::Schedule&(org::sem::SubtreeLogHead::*)()>(&org::sem::SubtreeLogHead::getSchedule))
    .def("isTag", static_cast<bool(org::sem::SubtreeLogHead::*)() const>(&org::sem::SubtreeLogHead::isTag))
    .def("getTag", static_cast<org::sem::SubtreeLogHead::Tag&(org::sem::SubtreeLogHead::*)()>(&org::sem::SubtreeLogHead::getTag))
    .def("isUnknown", static_cast<bool(org::sem::SubtreeLogHead::*)() const>(&org::sem::SubtreeLogHead::isUnknown))
    .def("getUnknown", static_cast<org::sem::SubtreeLogHead::Unknown&(org::sem::SubtreeLogHead::*)()>(&org::sem::SubtreeLogHead::getUnknown))
    .def("getLogKind", static_cast<org::sem::SubtreeLogHead::Kind(org::sem::SubtreeLogHead::*)() const>(&org::sem::SubtreeLogHead::getLogKind))
    .def("__repr__", [](org::sem::SubtreeLogHead const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::SubtreeLogHead const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::SubtreeCompletion>(m, "SubtreeCompletion")
    .def(
      "__init__",
      [](org::sem::SubtreeCompletion* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::SubtreeCompletion>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::SubtreeCompletion::unidata_id)
    .def_rw("done", &org::sem::SubtreeCompletion::done, R"RAW(Number of completed tasks)RAW")
    .def_rw("full", &org::sem::SubtreeCompletion::full, R"RAW(Full number of tasks)RAW")
    .def_rw("isPercent", &org::sem::SubtreeCompletion::isPercent, R"RAW(Use fraction or percent to display completion)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::sem::SubtreeCompletion::*)(org::sem::SubtreeCompletion const&) const>(&org::sem::SubtreeCompletion::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::SubtreeCompletion const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::SubtreeCompletion const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::AttrList>(m, "AttrList")
    .def(
      "__init__",
      [](org::sem::AttrList* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::AttrList>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::AttrList::unidata_id)
    .def_rw("items", &org::sem::AttrList::items)
    .def(
      "__eq__",
      static_cast<bool(org::sem::AttrList::*)(org::sem::AttrList const&) const>(&org::sem::AttrList::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::AttrList const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::AttrList const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::AttrGroup>(m, "AttrGroup")
    .def(
      "__init__",
      [](org::sem::AttrGroup* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::AttrGroup>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::AttrGroup::unidata_id)
    .def_rw("positional", &org::sem::AttrGroup::positional, R"RAW(Positional arguments with no keys)RAW")
    .def_rw("named", &org::sem::AttrGroup::named, R"RAW(Stored key-value mapping)RAW")
    .def("getFlatArgs", static_cast<hstd::Vec<org::sem::AttrValue>(org::sem::AttrGroup::*)() const>(&org::sem::AttrGroup::getFlatArgs))
    .def(
      "getAttrs",
      static_cast<hstd::Vec<org::sem::AttrValue>(org::sem::AttrGroup::*)(hstd::Opt<hstd::Str> const&) const>(&org::sem::AttrGroup::getAttrs),
      nanobind::arg("key") = std::nullopt
    )
    .def(
      "setNamedAttr",
      static_cast<void(org::sem::AttrGroup::*)(hstd::Str const&, hstd::Vec<org::sem::AttrValue> const&)>(&org::sem::AttrGroup::setNamedAttr),
      nanobind::arg("key"),
      nanobind::arg("attrs")
    )
    .def(
      "setPositionalAttr",
      static_cast<void(org::sem::AttrGroup::*)(hstd::Vec<org::sem::AttrValue> const&)>(&org::sem::AttrGroup::setPositionalAttr),
      nanobind::arg("items")
    )
    .def("getPositionalSize", static_cast<int(org::sem::AttrGroup::*)() const>(&org::sem::AttrGroup::getPositionalSize))
    .def("getNamedSize", static_cast<int(org::sem::AttrGroup::*)() const>(&org::sem::AttrGroup::getNamedSize))
    .def("isEmpty", static_cast<bool(org::sem::AttrGroup::*)() const>(&org::sem::AttrGroup::isEmpty))
    .def("getAll", static_cast<org::sem::AttrList(org::sem::AttrGroup::*)() const>(&org::sem::AttrGroup::getAll))
    .def(
      "atPositional",
      static_cast<org::sem::AttrValue const&(org::sem::AttrGroup::*)(int) const>(&org::sem::AttrGroup::atPositional),
      nanobind::arg("index")
    )
    .def(
      "getPositional",
      static_cast<hstd::Opt<org::sem::AttrValue>(org::sem::AttrGroup::*)(int) const>(&org::sem::AttrGroup::getPositional),
      nanobind::arg("index")
    )
    .def(
      "atNamed",
      static_cast<org::sem::AttrList const&(org::sem::AttrGroup::*)(hstd::Str const&) const>(&org::sem::AttrGroup::atNamed),
      nanobind::arg("index")
    )
    .def(
      "getNamed",
      static_cast<hstd::Opt<org::sem::AttrList>(org::sem::AttrGroup::*)(hstd::Str const&) const>(&org::sem::AttrGroup::getNamed),
      nanobind::arg("index")
    )
    .def(
      "atVarNamed",
      static_cast<org::sem::AttrList(org::sem::AttrGroup::*)(hstd::Str const&) const>(&org::sem::AttrGroup::atVarNamed),
      nanobind::arg("index")
    )
    .def(
      "getVarNamed",
      static_cast<hstd::Opt<org::sem::AttrList>(org::sem::AttrGroup::*)(hstd::Str const&) const>(&org::sem::AttrGroup::getVarNamed),
      nanobind::arg("index")
    )
    .def(
      "atFirstVarNamed",
      static_cast<org::sem::AttrValue(org::sem::AttrGroup::*)(hstd::Str const&) const>(&org::sem::AttrGroup::atFirstVarNamed),
      nanobind::arg("index")
    )
    .def(
      "getFirstVarNamed",
      static_cast<hstd::Opt<org::sem::AttrValue>(org::sem::AttrGroup::*)(hstd::Str const&) const>(&org::sem::AttrGroup::getFirstVarNamed),
      nanobind::arg("index")
    )
    .def(
      "atFirstNamed",
      static_cast<org::sem::AttrValue const&(org::sem::AttrGroup::*)(hstd::Str const&) const>(&org::sem::AttrGroup::atFirstNamed),
      nanobind::arg("index")
    )
    .def(
      "getFirstNamed",
      static_cast<hstd::Opt<org::sem::AttrValue>(org::sem::AttrGroup::*)(hstd::Str const&) const>(&org::sem::AttrGroup::getFirstNamed),
      nanobind::arg("index")
    )
    .def(
      "__eq__",
      static_cast<bool(org::sem::AttrGroup::*)(org::sem::AttrGroup const&) const>(&org::sem::AttrGroup::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::AttrGroup const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::AttrGroup const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::OrgCodeEvalInput::Var>(m, "OrgCodeEvalInputVar")
    .def(
      nanobind::init<hstd::Str const&, org::sem::OrgJson const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::OrgCodeEvalInput::Var* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::OrgCodeEvalInput::Var>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::OrgCodeEvalInput::Var::unidata_id)
    .def_rw("name", &org::sem::OrgCodeEvalInput::Var::name)
    .def_rw("value", &org::sem::OrgCodeEvalInput::Var::value)
    .def(
      "__eq__",
      static_cast<bool(org::sem::OrgCodeEvalInput::Var::*)(org::sem::OrgCodeEvalInput::Var const&) const>(&org::sem::OrgCodeEvalInput::Var::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::OrgCodeEvalInput::Var const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::OrgCodeEvalInput::Var const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::OrgCodeEvalInput::ResultType>(m, "OrgCodeEvalInputResultType", type_registry_guard);
  nanobind::enum_<org::sem::OrgCodeEvalInput::ResultType>(m, "OrgCodeEvalInputResultType")
    .value("None", org::sem::OrgCodeEvalInput::ResultType::None)
    .value("Table", org::sem::OrgCodeEvalInput::ResultType::Table, R"RAW(Interpret the results as an Org table. If the result is a single value, create a table with one row and one column.)RAW")
    .value("List", org::sem::OrgCodeEvalInput::ResultType::List, R"RAW(Interpret the results as an Org list. If the result is a single value, create a list of one element.)RAW")
    .value("Scalar", org::sem::OrgCodeEvalInput::ResultType::Scalar, R"RAW(Interpret literally and insert as quoted text. Do not create a table.)RAW")
    .value("SaveFile", org::sem::OrgCodeEvalInput::ResultType::SaveFile, R"RAW(Interpret as a filename. Save the results of execution of the code block to that file, then insert a link to it.)RAW")
    .def("__iter__", [](org::sem::OrgCodeEvalInput::ResultType const& _self) -> org::bind::python::PyEnumIterator<org::sem::OrgCodeEvalInput::ResultType> {
                       return org::bind::python::PyEnumIterator<org::sem::OrgCodeEvalInput::ResultType>();
                     })
    .def("__int__", [](org::sem::OrgCodeEvalInput::ResultType const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::OrgCodeEvalInput::ResultType const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::OrgCodeEvalInput::ResultType lhs, org::sem::OrgCodeEvalInput::ResultType rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::OrgCodeEvalInput::ResultType it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::sem::OrgCodeEvalInput::ResultFormat>(m, "OrgCodeEvalInputResultFormat", type_registry_guard);
  nanobind::enum_<org::sem::OrgCodeEvalInput::ResultFormat>(m, "OrgCodeEvalInputResultFormat")
    .value("None", org::sem::OrgCodeEvalInput::ResultFormat::None)
    .value("Raw", org::sem::OrgCodeEvalInput::ResultFormat::Raw, R"RAW(Interpreted as raw Org mode. Inserted directly into the buffer.)RAW")
    .value("Code", org::sem::OrgCodeEvalInput::ResultFormat::Code, R"RAW(Result enclosed in a code block.)RAW")
    .value("Drawer", org::sem::OrgCodeEvalInput::ResultFormat::Drawer, R"RAW(Results are added directly to the Org file as with ‘raw’, but are wrapped in a ‘RESULTS’ drawer or results macro (for inline code blocks), for later scripting and automated processing.)RAW")
    .value("ExportType", org::sem::OrgCodeEvalInput::ResultFormat::ExportType, R"RAW(Results enclosed in a ‘BEGIN_EXPORT’ block.)RAW")
    .value("Link", org::sem::OrgCodeEvalInput::ResultFormat::Link)
    .def("__iter__", [](org::sem::OrgCodeEvalInput::ResultFormat const& _self) -> org::bind::python::PyEnumIterator<org::sem::OrgCodeEvalInput::ResultFormat> {
                       return org::bind::python::PyEnumIterator<org::sem::OrgCodeEvalInput::ResultFormat>();
                     })
    .def("__int__", [](org::sem::OrgCodeEvalInput::ResultFormat const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::OrgCodeEvalInput::ResultFormat const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::OrgCodeEvalInput::ResultFormat lhs, org::sem::OrgCodeEvalInput::ResultFormat rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::OrgCodeEvalInput::ResultFormat it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::sem::OrgCodeEvalInput::ResultHandling>(m, "OrgCodeEvalInputResultHandling", type_registry_guard);
  nanobind::enum_<org::sem::OrgCodeEvalInput::ResultHandling>(m, "OrgCodeEvalInputResultHandling")
    .value("None", org::sem::OrgCodeEvalInput::ResultHandling::None)
    .value("Replace", org::sem::OrgCodeEvalInput::ResultHandling::Replace)
    .value("Silent", org::sem::OrgCodeEvalInput::ResultHandling::Silent)
    .value("Discard", org::sem::OrgCodeEvalInput::ResultHandling::Discard)
    .value("Append", org::sem::OrgCodeEvalInput::ResultHandling::Append)
    .value("Prepend", org::sem::OrgCodeEvalInput::ResultHandling::Prepend)
    .def("__iter__", [](org::sem::OrgCodeEvalInput::ResultHandling const& _self) -> org::bind::python::PyEnumIterator<org::sem::OrgCodeEvalInput::ResultHandling> {
                       return org::bind::python::PyEnumIterator<org::sem::OrgCodeEvalInput::ResultHandling>();
                     })
    .def("__int__", [](org::sem::OrgCodeEvalInput::ResultHandling const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::OrgCodeEvalInput::ResultHandling const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::OrgCodeEvalInput::ResultHandling lhs, org::sem::OrgCodeEvalInput::ResultHandling rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::OrgCodeEvalInput::ResultHandling it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::OrgCodeEvalInput>(m, "OrgCodeEvalInput")
    .def(
      "__init__",
      [](org::sem::OrgCodeEvalInput* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::OrgCodeEvalInput>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::OrgCodeEvalInput::unidata_id)
    .def_rw("blockAttrs", &org::sem::OrgCodeEvalInput::blockAttrs)
    .def_rw("tangledCode", &org::sem::OrgCodeEvalInput::tangledCode)
    .def_rw("exportType", &org::sem::OrgCodeEvalInput::exportType)
    .def_rw("resultType", &org::sem::OrgCodeEvalInput::resultType)
    .def_rw("resultFormat", &org::sem::OrgCodeEvalInput::resultFormat)
    .def_rw("resultHandling", &org::sem::OrgCodeEvalInput::resultHandling)
    .def_rw("language", &org::sem::OrgCodeEvalInput::language)
    .def_rw("argList", &org::sem::OrgCodeEvalInput::argList)
    .def(
      "getVariable",
      static_cast<hstd::Opt<org::sem::OrgCodeEvalInput::Var>(org::sem::OrgCodeEvalInput::*)(hstd::Str const&) const>(&org::sem::OrgCodeEvalInput::getVariable),
      nanobind::arg("name")
    )
    .def(
      "__eq__",
      static_cast<bool(org::sem::OrgCodeEvalInput::*)(org::sem::OrgCodeEvalInput const&) const>(&org::sem::OrgCodeEvalInput::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::OrgCodeEvalInput const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::OrgCodeEvalInput const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::OrgCodeEvalOutput>(m, "OrgCodeEvalOutput")
    .def(
      "__init__",
      [](org::sem::OrgCodeEvalOutput* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::OrgCodeEvalOutput>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::OrgCodeEvalOutput::unidata_id)
    .def_rw("stdoutText", &org::sem::OrgCodeEvalOutput::stdoutText)
    .def_rw("stderrText", &org::sem::OrgCodeEvalOutput::stderrText)
    .def_rw("code", &org::sem::OrgCodeEvalOutput::code)
    .def_rw("cmd", &org::sem::OrgCodeEvalOutput::cmd, R"RAW(Command evaluated, if none then eval output did not run CLI subprocess)RAW")
    .def_rw("args", &org::sem::OrgCodeEvalOutput::args, R"RAW(Command line arguments provided for execution)RAW")
    .def_rw("cwd", &org::sem::OrgCodeEvalOutput::cwd, R"RAW(Working directory where command was executed)RAW")
    .def_rw("appliedHeaderArg", &org::sem::OrgCodeEvalOutput::appliedHeaderArg, R"RAW(Final set of header arguments applied during evaluation)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::sem::OrgCodeEvalOutput::*)(org::sem::OrgCodeEvalOutput const&) const>(&org::sem::OrgCodeEvalOutput::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::OrgCodeEvalOutput const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::OrgCodeEvalOutput const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::ColumnView::Summary::CheckboxAggregate::Kind>(m, "ColumnViewSummaryCheckboxAggregateKind", type_registry_guard);
  nanobind::enum_<org::sem::ColumnView::Summary::CheckboxAggregate::Kind>(m, "ColumnViewSummaryCheckboxAggregateKind")
    .value("IfAllNested", org::sem::ColumnView::Summary::CheckboxAggregate::Kind::IfAllNested)
    .value("AggregateFractionRec", org::sem::ColumnView::Summary::CheckboxAggregate::Kind::AggregateFractionRec)
    .value("AggregatePercentRec", org::sem::ColumnView::Summary::CheckboxAggregate::Kind::AggregatePercentRec)
    .def("__iter__", [](org::sem::ColumnView::Summary::CheckboxAggregate::Kind const& _self) -> org::bind::python::PyEnumIterator<org::sem::ColumnView::Summary::CheckboxAggregate::Kind> {
                       return org::bind::python::PyEnumIterator<org::sem::ColumnView::Summary::CheckboxAggregate::Kind>();
                     })
    .def("__int__", [](org::sem::ColumnView::Summary::CheckboxAggregate::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::ColumnView::Summary::CheckboxAggregate::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::ColumnView::Summary::CheckboxAggregate::Kind lhs, org::sem::ColumnView::Summary::CheckboxAggregate::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::ColumnView::Summary::CheckboxAggregate::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::ColumnView::Summary::CheckboxAggregate>(m, "ColumnViewSummaryCheckboxAggregate")
    .def(
      "__init__",
      [](org::sem::ColumnView::Summary::CheckboxAggregate* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::ColumnView::Summary::CheckboxAggregate>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::ColumnView::Summary::CheckboxAggregate::unidata_id)
    .def_rw("kind", &org::sem::ColumnView::Summary::CheckboxAggregate::kind)
    .def(
      "__eq__",
      static_cast<bool(org::sem::ColumnView::Summary::CheckboxAggregate::*)(org::sem::ColumnView::Summary::CheckboxAggregate const&) const>(&org::sem::ColumnView::Summary::CheckboxAggregate::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::ColumnView::Summary::CheckboxAggregate const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::ColumnView::Summary::CheckboxAggregate const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::ColumnView::Summary::MathAggregate::Kind>(m, "ColumnViewSummaryMathAggregateKind", type_registry_guard);
  nanobind::enum_<org::sem::ColumnView::Summary::MathAggregate::Kind>(m, "ColumnViewSummaryMathAggregateKind")
    .value("Min", org::sem::ColumnView::Summary::MathAggregate::Kind::Min)
    .value("Max", org::sem::ColumnView::Summary::MathAggregate::Kind::Max)
    .value("Mean", org::sem::ColumnView::Summary::MathAggregate::Kind::Mean)
    .value("Sum", org::sem::ColumnView::Summary::MathAggregate::Kind::Sum)
    .value("LowHighEst", org::sem::ColumnView::Summary::MathAggregate::Kind::LowHighEst)
    .def("__iter__", [](org::sem::ColumnView::Summary::MathAggregate::Kind const& _self) -> org::bind::python::PyEnumIterator<org::sem::ColumnView::Summary::MathAggregate::Kind> {
                       return org::bind::python::PyEnumIterator<org::sem::ColumnView::Summary::MathAggregate::Kind>();
                     })
    .def("__int__", [](org::sem::ColumnView::Summary::MathAggregate::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::ColumnView::Summary::MathAggregate::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::ColumnView::Summary::MathAggregate::Kind lhs, org::sem::ColumnView::Summary::MathAggregate::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::ColumnView::Summary::MathAggregate::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::ColumnView::Summary::MathAggregate>(m, "ColumnViewSummaryMathAggregate")
    .def(
      "__init__",
      [](org::sem::ColumnView::Summary::MathAggregate* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::ColumnView::Summary::MathAggregate>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::ColumnView::Summary::MathAggregate::unidata_id)
    .def_rw("kind", &org::sem::ColumnView::Summary::MathAggregate::kind)
    .def_rw("formatDigits", &org::sem::ColumnView::Summary::MathAggregate::formatDigits)
    .def_rw("formatPrecision", &org::sem::ColumnView::Summary::MathAggregate::formatPrecision)
    .def(
      "__eq__",
      static_cast<bool(org::sem::ColumnView::Summary::MathAggregate::*)(org::sem::ColumnView::Summary::MathAggregate const&) const>(&org::sem::ColumnView::Summary::MathAggregate::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::ColumnView::Summary::MathAggregate const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::ColumnView::Summary::MathAggregate const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::ColumnView::Summary::Kind>(m, "ColumnViewSummaryKind", type_registry_guard);
  nanobind::enum_<org::sem::ColumnView::Summary::Kind>(m, "ColumnViewSummaryKind")
    .value("CheckboxAggregate", org::sem::ColumnView::Summary::Kind::CheckboxAggregate)
    .value("MathAggregate", org::sem::ColumnView::Summary::Kind::MathAggregate)
    .def("__iter__", [](org::sem::ColumnView::Summary::Kind const& _self) -> org::bind::python::PyEnumIterator<org::sem::ColumnView::Summary::Kind> {
                       return org::bind::python::PyEnumIterator<org::sem::ColumnView::Summary::Kind>();
                     })
    .def("__int__", [](org::sem::ColumnView::Summary::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::ColumnView::Summary::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::ColumnView::Summary::Kind lhs, org::sem::ColumnView::Summary::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::ColumnView::Summary::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::ColumnView::Summary>(m, "ColumnViewSummary")
    .def(
      "__init__",
      [](org::sem::ColumnView::Summary* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::ColumnView::Summary>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::ColumnView::Summary::unidata_id)
    .def(
      "__eq__",
      static_cast<bool(org::sem::ColumnView::Summary::*)(org::sem::ColumnView::Summary const&) const>(&org::sem::ColumnView::Summary::operator==),
      nanobind::arg("other")
    )
    .def("isCheckboxAggregate", static_cast<bool(org::sem::ColumnView::Summary::*)() const>(&org::sem::ColumnView::Summary::isCheckboxAggregate))
    .def("getCheckboxAggregate", static_cast<org::sem::ColumnView::Summary::CheckboxAggregate&(org::sem::ColumnView::Summary::*)()>(&org::sem::ColumnView::Summary::getCheckboxAggregate))
    .def("isMathAggregate", static_cast<bool(org::sem::ColumnView::Summary::*)() const>(&org::sem::ColumnView::Summary::isMathAggregate))
    .def("getMathAggregate", static_cast<org::sem::ColumnView::Summary::MathAggregate&(org::sem::ColumnView::Summary::*)()>(&org::sem::ColumnView::Summary::getMathAggregate))
    .def("getKind", static_cast<org::sem::ColumnView::Summary::Kind(org::sem::ColumnView::Summary::*)() const>(&org::sem::ColumnView::Summary::getKind))
    .def("__repr__", [](org::sem::ColumnView::Summary const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::ColumnView::Summary const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::ColumnView::Column>(m, "ColumnViewColumn")
    .def(
      "__init__",
      [](org::sem::ColumnView::Column* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::ColumnView::Column>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::ColumnView::Column::unidata_id)
    .def_rw("summary", &org::sem::ColumnView::Column::summary)
    .def_rw("width", &org::sem::ColumnView::Column::width)
    .def_rw("property", &org::sem::ColumnView::Column::property)
    .def_rw("propertyTitle", &org::sem::ColumnView::Column::propertyTitle)
    .def(
      "__eq__",
      static_cast<bool(org::sem::ColumnView::Column::*)(org::sem::ColumnView::Column const&) const>(&org::sem::ColumnView::Column::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::ColumnView::Column const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::ColumnView::Column const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::ColumnView>(m, "ColumnView")
    .def(
      "__init__",
      [](org::sem::ColumnView* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::ColumnView>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::ColumnView::unidata_id)
    .def_rw("columns", &org::sem::ColumnView::columns)
    .def(
      "__eq__",
      static_cast<bool(org::sem::ColumnView::*)(org::sem::ColumnView const&) const>(&org::sem::ColumnView::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::ColumnView const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::ColumnView const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::BlockCodeLine::Part::Raw>(m, "BlockCodeLinePartRaw")
    .def(
      "__init__",
      [](org::sem::BlockCodeLine::Part::Raw* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::BlockCodeLine::Part::Raw>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::BlockCodeLine::Part::Raw::unidata_id)
    .def_rw("code", &org::sem::BlockCodeLine::Part::Raw::code)
    .def(
      "__eq__",
      static_cast<bool(org::sem::BlockCodeLine::Part::Raw::*)(org::sem::BlockCodeLine::Part::Raw const&) const>(&org::sem::BlockCodeLine::Part::Raw::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::BlockCodeLine::Part::Raw const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::BlockCodeLine::Part::Raw const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::BlockCodeLine::Part::Callout>(m, "BlockCodeLinePartCallout")
    .def(
      "__init__",
      [](org::sem::BlockCodeLine::Part::Callout* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::BlockCodeLine::Part::Callout>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::BlockCodeLine::Part::Callout::unidata_id)
    .def_rw("name", &org::sem::BlockCodeLine::Part::Callout::name)
    .def(
      "__eq__",
      static_cast<bool(org::sem::BlockCodeLine::Part::Callout::*)(org::sem::BlockCodeLine::Part::Callout const&) const>(&org::sem::BlockCodeLine::Part::Callout::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::BlockCodeLine::Part::Callout const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::BlockCodeLine::Part::Callout const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::BlockCodeLine::Part::Tangle>(m, "BlockCodeLinePartTangle")
    .def(
      "__init__",
      [](org::sem::BlockCodeLine::Part::Tangle* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::BlockCodeLine::Part::Tangle>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::BlockCodeLine::Part::Tangle::unidata_id)
    .def_rw("target", &org::sem::BlockCodeLine::Part::Tangle::target)
    .def(
      "__eq__",
      static_cast<bool(org::sem::BlockCodeLine::Part::Tangle::*)(org::sem::BlockCodeLine::Part::Tangle const&) const>(&org::sem::BlockCodeLine::Part::Tangle::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::BlockCodeLine::Part::Tangle const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::BlockCodeLine::Part::Tangle const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::BlockCodeLine::Part::Kind>(m, "BlockCodeLinePartKind", type_registry_guard);
  nanobind::enum_<org::sem::BlockCodeLine::Part::Kind>(m, "BlockCodeLinePartKind")
    .value("Raw", org::sem::BlockCodeLine::Part::Kind::Raw)
    .value("Callout", org::sem::BlockCodeLine::Part::Kind::Callout)
    .value("Tangle", org::sem::BlockCodeLine::Part::Kind::Tangle)
    .def("__iter__", [](org::sem::BlockCodeLine::Part::Kind const& _self) -> org::bind::python::PyEnumIterator<org::sem::BlockCodeLine::Part::Kind> {
                       return org::bind::python::PyEnumIterator<org::sem::BlockCodeLine::Part::Kind>();
                     })
    .def("__int__", [](org::sem::BlockCodeLine::Part::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::BlockCodeLine::Part::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::BlockCodeLine::Part::Kind lhs, org::sem::BlockCodeLine::Part::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::BlockCodeLine::Part::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::BlockCodeLine::Part>(m, "BlockCodeLinePart")
    .def(
      "__init__",
      [](org::sem::BlockCodeLine::Part* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::BlockCodeLine::Part>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::BlockCodeLine::Part::unidata_id)
    .def(
      "__eq__",
      static_cast<bool(org::sem::BlockCodeLine::Part::*)(org::sem::BlockCodeLine::Part const&) const>(&org::sem::BlockCodeLine::Part::operator==),
      nanobind::arg("other")
    )
    .def("isRaw", static_cast<bool(org::sem::BlockCodeLine::Part::*)() const>(&org::sem::BlockCodeLine::Part::isRaw))
    .def("getRaw", static_cast<org::sem::BlockCodeLine::Part::Raw&(org::sem::BlockCodeLine::Part::*)()>(&org::sem::BlockCodeLine::Part::getRaw))
    .def("isCallout", static_cast<bool(org::sem::BlockCodeLine::Part::*)() const>(&org::sem::BlockCodeLine::Part::isCallout))
    .def("getCallout", static_cast<org::sem::BlockCodeLine::Part::Callout&(org::sem::BlockCodeLine::Part::*)()>(&org::sem::BlockCodeLine::Part::getCallout))
    .def("isTangle", static_cast<bool(org::sem::BlockCodeLine::Part::*)() const>(&org::sem::BlockCodeLine::Part::isTangle))
    .def("getTangle", static_cast<org::sem::BlockCodeLine::Part::Tangle&(org::sem::BlockCodeLine::Part::*)()>(&org::sem::BlockCodeLine::Part::getTangle))
    .def("getKind", static_cast<org::sem::BlockCodeLine::Part::Kind(org::sem::BlockCodeLine::Part::*)() const>(&org::sem::BlockCodeLine::Part::getKind))
    .def("__repr__", [](org::sem::BlockCodeLine::Part const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::BlockCodeLine::Part const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::BlockCodeLine>(m, "BlockCodeLine")
    .def(
      "__init__",
      [](org::sem::BlockCodeLine* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::BlockCodeLine>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::BlockCodeLine::unidata_id)
    .def_rw("parts", &org::sem::BlockCodeLine::parts, R"RAW(parts of the single line)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::sem::BlockCodeLine::*)(org::sem::BlockCodeLine const&) const>(&org::sem::BlockCodeLine::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::BlockCodeLine const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::BlockCodeLine const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::DocumentExportConfig::TaskExport>(m, "DocumentExportConfigTaskExport")
    .def(
      nanobind::init<hstd::Vec<hstd::Str> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::DocumentExportConfig::TaskExport* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::DocumentExportConfig::TaskExport>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::DocumentExportConfig::TaskExport::unidata_id)
    .def_rw("taskWhitelist", &org::sem::DocumentExportConfig::TaskExport::taskWhitelist)
    .def(
      "__eq__",
      static_cast<bool(org::sem::DocumentExportConfig::TaskExport::*)(org::sem::DocumentExportConfig::TaskExport const&) const>(&org::sem::DocumentExportConfig::TaskExport::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::DocumentExportConfig::TaskExport const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::DocumentExportConfig::TaskExport const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::DocumentExportConfig::DoExport>(m, "DocumentExportConfigDoExport")
    .def(
      "__init__",
      [](org::sem::DocumentExportConfig::DoExport* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::DocumentExportConfig::DoExport>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::DocumentExportConfig::DoExport::unidata_id)
    .def_rw("exportToc", &org::sem::DocumentExportConfig::DoExport::exportToc)
    .def(
      "__eq__",
      static_cast<bool(org::sem::DocumentExportConfig::DoExport::*)(org::sem::DocumentExportConfig::DoExport const&) const>(&org::sem::DocumentExportConfig::DoExport::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::DocumentExportConfig::DoExport const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::DocumentExportConfig::DoExport const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::DocumentExportConfig::ExportFixed>(m, "DocumentExportConfigExportFixed")
    .def(
      "__init__",
      [](org::sem::DocumentExportConfig::ExportFixed* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::DocumentExportConfig::ExportFixed>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::DocumentExportConfig::ExportFixed::unidata_id)
    .def_rw("exportLevels", &org::sem::DocumentExportConfig::ExportFixed::exportLevels)
    .def(
      "__eq__",
      static_cast<bool(org::sem::DocumentExportConfig::ExportFixed::*)(org::sem::DocumentExportConfig::ExportFixed const&) const>(&org::sem::DocumentExportConfig::ExportFixed::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::DocumentExportConfig::ExportFixed const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::DocumentExportConfig::ExportFixed const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::DocumentExportConfig::TagExport>(m, "DocumentExportConfigTagExport", type_registry_guard);
  nanobind::enum_<org::sem::DocumentExportConfig::TagExport>(m, "DocumentExportConfigTagExport")
    .value("None", org::sem::DocumentExportConfig::TagExport::None)
    .value("All", org::sem::DocumentExportConfig::TagExport::All)
    .value("NotInToc", org::sem::DocumentExportConfig::TagExport::NotInToc, R"RAW(Export tags in subtree titles but not in the table of content)RAW")
    .def("__iter__", [](org::sem::DocumentExportConfig::TagExport const& _self) -> org::bind::python::PyEnumIterator<org::sem::DocumentExportConfig::TagExport> {
                       return org::bind::python::PyEnumIterator<org::sem::DocumentExportConfig::TagExport>();
                     })
    .def("__int__", [](org::sem::DocumentExportConfig::TagExport const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::DocumentExportConfig::TagExport const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::DocumentExportConfig::TagExport lhs, org::sem::DocumentExportConfig::TagExport rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::DocumentExportConfig::TagExport it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::sem::DocumentExportConfig::TaskFiltering>(m, "DocumentExportConfigTaskFiltering", type_registry_guard);
  nanobind::enum_<org::sem::DocumentExportConfig::TaskFiltering>(m, "DocumentExportConfigTaskFiltering")
    .value("Whitelist", org::sem::DocumentExportConfig::TaskFiltering::Whitelist, R"RAW(Include tasks from the whitelist)RAW")
    .value("Done", org::sem::DocumentExportConfig::TaskFiltering::Done, R"RAW(Include tasks marked as done)RAW")
    .value("None", org::sem::DocumentExportConfig::TaskFiltering::None, R"RAW(Exclude all task subtrees from export)RAW")
    .value("All", org::sem::DocumentExportConfig::TaskFiltering::All, R"RAW(Add all task subtrees to export)RAW")
    .def("__iter__", [](org::sem::DocumentExportConfig::TaskFiltering const& _self) -> org::bind::python::PyEnumIterator<org::sem::DocumentExportConfig::TaskFiltering> {
                       return org::bind::python::PyEnumIterator<org::sem::DocumentExportConfig::TaskFiltering>();
                     })
    .def("__int__", [](org::sem::DocumentExportConfig::TaskFiltering const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::DocumentExportConfig::TaskFiltering const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::DocumentExportConfig::TaskFiltering lhs, org::sem::DocumentExportConfig::TaskFiltering rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::DocumentExportConfig::TaskFiltering it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::sem::DocumentExportConfig::BrokenLinks>(m, "DocumentExportConfigBrokenLinks", type_registry_guard);
  nanobind::enum_<org::sem::DocumentExportConfig::BrokenLinks>(m, "DocumentExportConfigBrokenLinks")
    .value("None", org::sem::DocumentExportConfig::BrokenLinks::None)
    .value("Mark", org::sem::DocumentExportConfig::BrokenLinks::Mark)
    .value("Raise", org::sem::DocumentExportConfig::BrokenLinks::Raise)
    .value("Ignore", org::sem::DocumentExportConfig::BrokenLinks::Ignore)
    .def("__iter__", [](org::sem::DocumentExportConfig::BrokenLinks const& _self) -> org::bind::python::PyEnumIterator<org::sem::DocumentExportConfig::BrokenLinks> {
                       return org::bind::python::PyEnumIterator<org::sem::DocumentExportConfig::BrokenLinks>();
                     })
    .def("__int__", [](org::sem::DocumentExportConfig::BrokenLinks const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::DocumentExportConfig::BrokenLinks const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::DocumentExportConfig::BrokenLinks lhs, org::sem::DocumentExportConfig::BrokenLinks rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::DocumentExportConfig::BrokenLinks it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::sem::DocumentExportConfig::ArchivedTrees>(m, "DocumentExportConfigArchivedTrees", type_registry_guard);
  nanobind::enum_<org::sem::DocumentExportConfig::ArchivedTrees>(m, "DocumentExportConfigArchivedTrees")
    .value("Skip", org::sem::DocumentExportConfig::ArchivedTrees::Skip, R"RAW(Skip archived trees entirely)RAW")
    .value("Headline", org::sem::DocumentExportConfig::ArchivedTrees::Headline, R"RAW(Export only headlines of archived trees)RAW")
    .value("All", org::sem::DocumentExportConfig::ArchivedTrees::All, R"RAW(Export archived trees with full content)RAW")
    .def("__iter__", [](org::sem::DocumentExportConfig::ArchivedTrees const& _self) -> org::bind::python::PyEnumIterator<org::sem::DocumentExportConfig::ArchivedTrees> {
                       return org::bind::python::PyEnumIterator<org::sem::DocumentExportConfig::ArchivedTrees>();
                     })
    .def("__int__", [](org::sem::DocumentExportConfig::ArchivedTrees const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::DocumentExportConfig::ArchivedTrees const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::DocumentExportConfig::ArchivedTrees lhs, org::sem::DocumentExportConfig::ArchivedTrees rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::DocumentExportConfig::ArchivedTrees it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::sem::DocumentExportConfig::TocExportKind>(m, "DocumentExportConfigTocExportKind", type_registry_guard);
  nanobind::enum_<org::sem::DocumentExportConfig::TocExportKind>(m, "DocumentExportConfigTocExportKind")
    .value("DoExport", org::sem::DocumentExportConfig::TocExportKind::DoExport)
    .value("ExportFixed", org::sem::DocumentExportConfig::TocExportKind::ExportFixed)
    .def("__iter__", [](org::sem::DocumentExportConfig::TocExportKind const& _self) -> org::bind::python::PyEnumIterator<org::sem::DocumentExportConfig::TocExportKind> {
                       return org::bind::python::PyEnumIterator<org::sem::DocumentExportConfig::TocExportKind>();
                     })
    .def("__int__", [](org::sem::DocumentExportConfig::TocExportKind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::DocumentExportConfig::TocExportKind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::DocumentExportConfig::TocExportKind lhs, org::sem::DocumentExportConfig::TocExportKind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::DocumentExportConfig::TocExportKind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::DocumentExportConfig>(m, "DocumentExportConfig")
    .def(
      nanobind::init<hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<bool> const&, hstd::Opt<int> const&, org::sem::DocumentExportConfig::BrokenLinks const&, org::sem::DocumentExportConfig::TagExport const&, org::sem::DocumentExportConfig::TaskFiltering const&, org::sem::DocumentExportConfig::ArchivedTrees const&, org::sem::DocumentExportConfig::TocExport const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::DocumentExportConfig* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::DocumentExportConfig>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::DocumentExportConfig::unidata_id)
    .def_rw("inlinetasks", &org::sem::DocumentExportConfig::inlinetasks, R"RAW(Toggle inclusion of inlinetasks)RAW")
    .def_rw("footnotes", &org::sem::DocumentExportConfig::footnotes, R"RAW(Toggle the inclusion of footnotes)RAW")
    .def_rw("clock", &org::sem::DocumentExportConfig::clock, R"RAW(Toggle inclusion of 'CLOCK' keywords)RAW")
    .def_rw("author", &org::sem::DocumentExportConfig::author, R"RAW(Toggle inclusion of author name into exported file)RAW")
    .def_rw("emphasis", &org::sem::DocumentExportConfig::emphasis, R"RAW(Toggle emphasized text)RAW")
    .def_rw("specialStrings", &org::sem::DocumentExportConfig::specialStrings, R"RAW(Toggle conversion of special strings)RAW")
    .def_rw("propertyDrawers", &org::sem::DocumentExportConfig::propertyDrawers, R"RAW(Toggle inclusion of property drawers)RAW")
    .def_rw("statisticsCookies", &org::sem::DocumentExportConfig::statisticsCookies, R"RAW(Toggle inclusion of statistics cookies)RAW")
    .def_rw("todoText", &org::sem::DocumentExportConfig::todoText, R"RAW(Toggle inclusion of TODO keywords into exported text)RAW")
    .def_rw("smartQuotes", &org::sem::DocumentExportConfig::smartQuotes, R"RAW(Toggle smart quotes)RAW")
    .def_rw("fixedWidth", &org::sem::DocumentExportConfig::fixedWidth, R"RAW(Toggle fixed-width sections)RAW")
    .def_rw("timestamps", &org::sem::DocumentExportConfig::timestamps, R"RAW(Toggle inclusion of time/date active/inactive stamps)RAW")
    .def_rw("preserveBreaks", &org::sem::DocumentExportConfig::preserveBreaks, R"RAW(Toggles whether to preserve line breaks)RAW")
    .def_rw("subSuperscripts", &org::sem::DocumentExportConfig::subSuperscripts, R"RAW(Toggle TeX-like syntax for sub- and superscripts)RAW")
    .def_rw("expandLinks", &org::sem::DocumentExportConfig::expandLinks, R"RAW(Toggle expansion of environment variables in file paths)RAW")
    .def_rw("creator", &org::sem::DocumentExportConfig::creator, R"RAW(Toggle inclusion of creator information in the exported file)RAW")
    .def_rw("drawers", &org::sem::DocumentExportConfig::drawers, R"RAW(Toggle inclusion of drawers)RAW")
    .def_rw("date", &org::sem::DocumentExportConfig::date, R"RAW(Toggle inclusion of a date into exported file)RAW")
    .def_rw("entities", &org::sem::DocumentExportConfig::entities, R"RAW(Toggle inclusion of entities)RAW")
    .def_rw("email", &org::sem::DocumentExportConfig::email, R"RAW(Toggle inclusion of the author's e-mail into exported file)RAW")
    .def_rw("sectionNumbers", &org::sem::DocumentExportConfig::sectionNumbers, R"RAW(Toggle section-numbers)RAW")
    .def_rw("planning", &org::sem::DocumentExportConfig::planning, R"RAW(Toggle export of planning information)RAW")
    .def_rw("priority", &org::sem::DocumentExportConfig::priority, R"RAW(Toggle inclusion of priority cookies)RAW")
    .def_rw("latex", &org::sem::DocumentExportConfig::latex, R"RAW(Toggle LaTeX export)RAW")
    .def_rw("timestamp", &org::sem::DocumentExportConfig::timestamp, R"RAW(Toggle inclusion of the creation time in the exported file)RAW")
    .def_rw("title", &org::sem::DocumentExportConfig::title, R"RAW(Toggle inclusion of title)RAW")
    .def_rw("tables", &org::sem::DocumentExportConfig::tables, R"RAW(Toggle inclusion of tables)RAW")
    .def_rw("headlineLevels", &org::sem::DocumentExportConfig::headlineLevels, R"RAW(Set the number of headline levels for export)RAW")
    .def_rw("brokenLinks", &org::sem::DocumentExportConfig::brokenLinks)
    .def_rw("tagExport", &org::sem::DocumentExportConfig::tagExport)
    .def_rw("taskFiltering", &org::sem::DocumentExportConfig::taskFiltering)
    .def_rw("archivedTrees", &org::sem::DocumentExportConfig::archivedTrees)
    .def(
      "__eq__",
      static_cast<bool(org::sem::DocumentExportConfig::*)(org::sem::DocumentExportConfig const&) const>(&org::sem::DocumentExportConfig::operator==),
      nanobind::arg("other")
    )
    .def("isDoExport", static_cast<bool(org::sem::DocumentExportConfig::*)() const>(&org::sem::DocumentExportConfig::isDoExport))
    .def("getDoExport", static_cast<org::sem::DocumentExportConfig::DoExport&(org::sem::DocumentExportConfig::*)()>(&org::sem::DocumentExportConfig::getDoExport))
    .def("isExportFixed", static_cast<bool(org::sem::DocumentExportConfig::*)() const>(&org::sem::DocumentExportConfig::isExportFixed))
    .def("getExportFixed", static_cast<org::sem::DocumentExportConfig::ExportFixed&(org::sem::DocumentExportConfig::*)()>(&org::sem::DocumentExportConfig::getExportFixed))
    .def("getTocExportKind", static_cast<org::sem::DocumentExportConfig::TocExportKind(org::sem::DocumentExportConfig::*)() const>(&org::sem::DocumentExportConfig::getTocExportKind))
    .def("__repr__", [](org::sem::DocumentExportConfig const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::DocumentExportConfig const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::SubtreePeriod::Kind>(m, "SubtreePeriodKind", type_registry_guard);
  nanobind::enum_<org::sem::SubtreePeriod::Kind>(m, "SubtreePeriodKind")
    .value("Clocked", org::sem::SubtreePeriod::Kind::Clocked, R"RAW(Time period of the task execution.)RAW")
    .value("Closed", org::sem::SubtreePeriod::Kind::Closed, R"RAW(Task marked as closed)RAW")
    .value("Scheduled", org::sem::SubtreePeriod::Kind::Scheduled, R"RAW(Date of task execution start plus it's estimated effort duration. If the latter one is missing then only a single time point is returned)RAW")
    .value("Titled", org::sem::SubtreePeriod::Kind::Titled, R"RAW(Single point or time range used in title. Single point can also be a simple time, such as `12:20`)RAW")
    .value("Deadline", org::sem::SubtreePeriod::Kind::Deadline, R"RAW(Date of task completion. Must be a single time point)RAW")
    .value("Created", org::sem::SubtreePeriod::Kind::Created, R"RAW(When the subtree was created)RAW")
    .value("Repeated", org::sem::SubtreePeriod::Kind::Repeated, R"RAW(Last repeat time of the recurring tasks)RAW")
    .def("__iter__", [](org::sem::SubtreePeriod::Kind const& _self) -> org::bind::python::PyEnumIterator<org::sem::SubtreePeriod::Kind> {
                       return org::bind::python::PyEnumIterator<org::sem::SubtreePeriod::Kind>();
                     })
    .def("__int__", [](org::sem::SubtreePeriod::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::SubtreePeriod::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::SubtreePeriod::Kind lhs, org::sem::SubtreePeriod::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::SubtreePeriod::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::SubtreePeriod>(m, "SubtreePeriod")
    .def(
      nanobind::init<org::sem::SubtreePeriod::Kind const&, hstd::UserTime const&, hstd::Opt<hstd::UserTime> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::SubtreePeriod* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::SubtreePeriod>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::SubtreePeriod::unidata_id)
    .def_rw("kind", &org::sem::SubtreePeriod::kind, R"RAW(Time period kind -- not associated with point/range distinction)RAW")
    .def_rw("from_", &org::sem::SubtreePeriod::from, R"RAW(Clock start time)RAW")
    .def_rw("to", &org::sem::SubtreePeriod::to, R"RAW(Optional end of the clock)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::sem::SubtreePeriod::*)(org::sem::SubtreePeriod const&) const>(&org::sem::SubtreePeriod::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::SubtreePeriod const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::SubtreePeriod const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::Nonblocking>(m, "NamedPropertyNonblocking")
    .def(
      nanobind::init<bool const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty::Nonblocking* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::Nonblocking>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::Nonblocking::unidata_id)
    .def_rw("isBlocking", &org::sem::NamedProperty::Nonblocking::isBlocking)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::Nonblocking::*)(org::sem::NamedProperty::Nonblocking const&) const>(&org::sem::NamedProperty::Nonblocking::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::Nonblocking const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::Nonblocking const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::ArchiveTime>(m, "NamedPropertyArchiveTime")
    .def(
      nanobind::init<hstd::UserTime const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty::ArchiveTime* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::ArchiveTime>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::ArchiveTime::unidata_id)
    .def_rw("time", &org::sem::NamedProperty::ArchiveTime::time)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::ArchiveTime::*)(org::sem::NamedProperty::ArchiveTime const&) const>(&org::sem::NamedProperty::ArchiveTime::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::ArchiveTime const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::ArchiveTime const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::ArchiveFile>(m, "NamedPropertyArchiveFile")
    .def(
      "__init__",
      [](org::sem::NamedProperty::ArchiveFile* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::ArchiveFile>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::ArchiveFile::unidata_id)
    .def_rw("file", &org::sem::NamedProperty::ArchiveFile::file)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::ArchiveFile::*)(org::sem::NamedProperty::ArchiveFile const&) const>(&org::sem::NamedProperty::ArchiveFile::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::ArchiveFile const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::ArchiveFile const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::ArchiveOlpath>(m, "NamedPropertyArchiveOlpath")
    .def(
      "__init__",
      [](org::sem::NamedProperty::ArchiveOlpath* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::ArchiveOlpath>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::ArchiveOlpath::unidata_id)
    .def_rw("path", &org::sem::NamedProperty::ArchiveOlpath::path)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::ArchiveOlpath::*)(org::sem::NamedProperty::ArchiveOlpath const&) const>(&org::sem::NamedProperty::ArchiveOlpath::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::ArchiveOlpath const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::ArchiveOlpath const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::ArchiveTarget>(m, "NamedPropertyArchiveTarget")
    .def(
      "__init__",
      [](org::sem::NamedProperty::ArchiveTarget* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::ArchiveTarget>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::ArchiveTarget::unidata_id)
    .def_rw("path", &org::sem::NamedProperty::ArchiveTarget::path)
    .def_rw("pattern", &org::sem::NamedProperty::ArchiveTarget::pattern)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::ArchiveTarget::*)(org::sem::NamedProperty::ArchiveTarget const&) const>(&org::sem::NamedProperty::ArchiveTarget::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::ArchiveTarget const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::ArchiveTarget const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::ArchiveCategory>(m, "NamedPropertyArchiveCategory")
    .def(
      "__init__",
      [](org::sem::NamedProperty::ArchiveCategory* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::ArchiveCategory>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::ArchiveCategory::unidata_id)
    .def_rw("category", &org::sem::NamedProperty::ArchiveCategory::category)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::ArchiveCategory::*)(org::sem::NamedProperty::ArchiveCategory const&) const>(&org::sem::NamedProperty::ArchiveCategory::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::ArchiveCategory const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::ArchiveCategory const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::ArchiveTodo>(m, "NamedPropertyArchiveTodo")
    .def(
      "__init__",
      [](org::sem::NamedProperty::ArchiveTodo* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::ArchiveTodo>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::ArchiveTodo::unidata_id)
    .def_rw("todo", &org::sem::NamedProperty::ArchiveTodo::todo)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::ArchiveTodo::*)(org::sem::NamedProperty::ArchiveTodo const&) const>(&org::sem::NamedProperty::ArchiveTodo::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::ArchiveTodo const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::ArchiveTodo const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::Trigger>(m, "NamedPropertyTrigger")
    .def(
      "__init__",
      [](org::sem::NamedProperty::Trigger* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::Trigger>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::Trigger::unidata_id)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::Trigger::*)(org::sem::NamedProperty::Trigger const&) const>(&org::sem::NamedProperty::Trigger::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::Trigger const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::Trigger const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::ExportLatexClass>(m, "NamedPropertyExportLatexClass")
    .def(
      "__init__",
      [](org::sem::NamedProperty::ExportLatexClass* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::ExportLatexClass>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::ExportLatexClass::unidata_id)
    .def_rw("latexClass", &org::sem::NamedProperty::ExportLatexClass::latexClass)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::ExportLatexClass::*)(org::sem::NamedProperty::ExportLatexClass const&) const>(&org::sem::NamedProperty::ExportLatexClass::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::ExportLatexClass const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::ExportLatexClass const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::CookieData>(m, "NamedPropertyCookieData")
    .def(
      "__init__",
      [](org::sem::NamedProperty::CookieData* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::CookieData>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::CookieData::unidata_id)
    .def_rw("isRecursive", &org::sem::NamedProperty::CookieData::isRecursive)
    .def_rw("source", &org::sem::NamedProperty::CookieData::source)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::CookieData::*)(org::sem::NamedProperty::CookieData const&) const>(&org::sem::NamedProperty::CookieData::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::CookieData const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::CookieData const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::ExportLatexClassOptions>(m, "NamedPropertyExportLatexClassOptions")
    .def(
      nanobind::init<hstd::Vec<hstd::Str> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty::ExportLatexClassOptions* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::ExportLatexClassOptions>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::ExportLatexClassOptions::unidata_id)
    .def_rw("options", &org::sem::NamedProperty::ExportLatexClassOptions::options)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::ExportLatexClassOptions::*)(org::sem::NamedProperty::ExportLatexClassOptions const&) const>(&org::sem::NamedProperty::ExportLatexClassOptions::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::ExportLatexClassOptions const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::ExportLatexClassOptions const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::ExportLatexHeader>(m, "NamedPropertyExportLatexHeader")
    .def(
      nanobind::init<hstd::Str const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty::ExportLatexHeader* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::ExportLatexHeader>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::ExportLatexHeader::unidata_id)
    .def_rw("header", &org::sem::NamedProperty::ExportLatexHeader::header)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::ExportLatexHeader::*)(org::sem::NamedProperty::ExportLatexHeader const&) const>(&org::sem::NamedProperty::ExportLatexHeader::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::ExportLatexHeader const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::ExportLatexHeader const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::ExportLatexCompiler>(m, "NamedPropertyExportLatexCompiler")
    .def(
      nanobind::init<hstd::Str const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty::ExportLatexCompiler* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::ExportLatexCompiler>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::ExportLatexCompiler::unidata_id)
    .def_rw("compiler", &org::sem::NamedProperty::ExportLatexCompiler::compiler)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::ExportLatexCompiler::*)(org::sem::NamedProperty::ExportLatexCompiler const&) const>(&org::sem::NamedProperty::ExportLatexCompiler::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::ExportLatexCompiler const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::ExportLatexCompiler const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::Ordered>(m, "NamedPropertyOrdered")
    .def(
      nanobind::init<bool const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty::Ordered* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::Ordered>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::Ordered::unidata_id)
    .def_rw("isOrdered", &org::sem::NamedProperty::Ordered::isOrdered)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::Ordered::*)(org::sem::NamedProperty::Ordered const&) const>(&org::sem::NamedProperty::Ordered::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::Ordered const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::Ordered const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::Effort>(m, "NamedPropertyEffort")
    .def(
      nanobind::init<int const&, int const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty::Effort* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::Effort>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::Effort::unidata_id)
    .def_rw("hours", &org::sem::NamedProperty::Effort::hours)
    .def_rw("minutes", &org::sem::NamedProperty::Effort::minutes)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::Effort::*)(org::sem::NamedProperty::Effort const&) const>(&org::sem::NamedProperty::Effort::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::Effort const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::Effort const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::NamedProperty::Visibility::Level>(m, "NamedPropertyVisibilityLevel", type_registry_guard);
  nanobind::enum_<org::sem::NamedProperty::Visibility::Level>(m, "NamedPropertyVisibilityLevel")
    .value("Folded", org::sem::NamedProperty::Visibility::Level::Folded)
    .value("Children", org::sem::NamedProperty::Visibility::Level::Children)
    .value("Content", org::sem::NamedProperty::Visibility::Level::Content)
    .value("All", org::sem::NamedProperty::Visibility::Level::All)
    .def("__iter__", [](org::sem::NamedProperty::Visibility::Level const& _self) -> org::bind::python::PyEnumIterator<org::sem::NamedProperty::Visibility::Level> {
                       return org::bind::python::PyEnumIterator<org::sem::NamedProperty::Visibility::Level>();
                     })
    .def("__int__", [](org::sem::NamedProperty::Visibility::Level const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::NamedProperty::Visibility::Level const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::NamedProperty::Visibility::Level lhs, org::sem::NamedProperty::Visibility::Level rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::NamedProperty::Visibility::Level it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::NamedProperty::Visibility>(m, "NamedPropertyVisibility")
    .def(
      "__init__",
      [](org::sem::NamedProperty::Visibility* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::Visibility>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::Visibility::unidata_id)
    .def_rw("level", &org::sem::NamedProperty::Visibility::level)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::Visibility::*)(org::sem::NamedProperty::Visibility const&) const>(&org::sem::NamedProperty::Visibility::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::Visibility const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::Visibility const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::ExportOptions>(m, "NamedPropertyExportOptions")
    .def(
      nanobind::init<hstd::Str const&, hstd::UnorderedMap<hstd::Str, hstd::Str> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty::ExportOptions* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::ExportOptions>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::ExportOptions::unidata_id)
    .def_rw("backend", &org::sem::NamedProperty::ExportOptions::backend)
    .def_rw("values", &org::sem::NamedProperty::ExportOptions::values)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::ExportOptions::*)(org::sem::NamedProperty::ExportOptions const&) const>(&org::sem::NamedProperty::ExportOptions::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::ExportOptions const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::ExportOptions const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::Blocker>(m, "NamedPropertyBlocker")
    .def(
      nanobind::init<hstd::Vec<hstd::Str> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty::Blocker* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::Blocker>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::Blocker::unidata_id)
    .def_rw("blockers", &org::sem::NamedProperty::Blocker::blockers)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::Blocker::*)(org::sem::NamedProperty::Blocker const&) const>(&org::sem::NamedProperty::Blocker::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::Blocker const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::Blocker const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::Unnumbered>(m, "NamedPropertyUnnumbered")
    .def(
      "__init__",
      [](org::sem::NamedProperty::Unnumbered* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::Unnumbered>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::Unnumbered::unidata_id)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::Unnumbered::*)(org::sem::NamedProperty::Unnumbered const&) const>(&org::sem::NamedProperty::Unnumbered::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::Unnumbered const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::Unnumbered const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::Created>(m, "NamedPropertyCreated")
    .def(
      nanobind::init<org::sem::TimeValue const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty::Created* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::Created>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::Created::unidata_id)
    .def_rw("time", &org::sem::NamedProperty::Created::time)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::Created::*)(org::sem::NamedProperty::Created const&) const>(&org::sem::NamedProperty::Created::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::Created const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::Created const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::RadioId>(m, "NamedPropertyRadioId")
    .def(
      nanobind::init<hstd::Vec<hstd::Str> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty::RadioId* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::RadioId>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::RadioId::unidata_id)
    .def_rw("words", &org::sem::NamedProperty::RadioId::words)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::RadioId::*)(org::sem::NamedProperty::RadioId const&) const>(&org::sem::NamedProperty::RadioId::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::RadioId const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::RadioId const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::HashtagDef>(m, "NamedPropertyHashtagDef")
    .def(
      nanobind::init<org::sem::HashTagText const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty::HashtagDef* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::HashtagDef>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::HashtagDef::unidata_id)
    .def_rw("hashtag", &org::sem::NamedProperty::HashtagDef::hashtag)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::HashtagDef::*)(org::sem::NamedProperty::HashtagDef const&) const>(&org::sem::NamedProperty::HashtagDef::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::HashtagDef const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::HashtagDef const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::CustomArgs>(m, "NamedPropertyCustomArgs")
    .def(
      nanobind::init<hstd::Str const&, hstd::Opt<hstd::Str> const&, org::sem::AttrGroup const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty::CustomArgs* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::CustomArgs>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::CustomArgs::unidata_id)
    .def_rw("name", &org::sem::NamedProperty::CustomArgs::name, R"RAW(Original name of the property)RAW")
    .def_rw("sub", &org::sem::NamedProperty::CustomArgs::sub, R"RAW(Property target specialization)RAW")
    .def_rw("attrs", &org::sem::NamedProperty::CustomArgs::attrs, R"RAW(Property parameters)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::CustomArgs::*)(org::sem::NamedProperty::CustomArgs const&) const>(&org::sem::NamedProperty::CustomArgs::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::CustomArgs const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::CustomArgs const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::CustomRaw>(m, "NamedPropertyCustomRaw")
    .def(
      nanobind::init<hstd::Str const&, hstd::Str const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty::CustomRaw* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::CustomRaw>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::CustomRaw::unidata_id)
    .def_rw("name", &org::sem::NamedProperty::CustomRaw::name, R"RAW(Original name of the property)RAW")
    .def_rw("value", &org::sem::NamedProperty::CustomRaw::value, R"RAW(Property value)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::CustomRaw::*)(org::sem::NamedProperty::CustomRaw const&) const>(&org::sem::NamedProperty::CustomRaw::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::CustomRaw const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::CustomRaw const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::CustomId>(m, "NamedPropertyCustomId")
    .def(
      nanobind::init<hstd::Str const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty::CustomId* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::CustomId>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::CustomId::unidata_id)
    .def_rw("value", &org::sem::NamedProperty::CustomId::value, R"RAW(Property value)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::CustomId::*)(org::sem::NamedProperty::CustomId const&) const>(&org::sem::NamedProperty::CustomId::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::CustomId const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::CustomId const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::CustomSubtreeJson>(m, "NamedPropertyCustomSubtreeJson")
    .def(
      nanobind::init<hstd::Str const&, org::sem::OrgJson const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty::CustomSubtreeJson* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::CustomSubtreeJson>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::CustomSubtreeJson::unidata_id)
    .def_rw("name", &org::sem::NamedProperty::CustomSubtreeJson::name)
    .def_rw("value", &org::sem::NamedProperty::CustomSubtreeJson::value)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::CustomSubtreeJson::*)(org::sem::NamedProperty::CustomSubtreeJson const&) const>(&org::sem::NamedProperty::CustomSubtreeJson::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::CustomSubtreeJson const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::CustomSubtreeJson const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NamedProperty::CustomSubtreeFlags>(m, "NamedPropertyCustomSubtreeFlags")
    .def(
      nanobind::init<hstd::Str const&, org::sem::AttrGroup const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty::CustomSubtreeFlags* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty::CustomSubtreeFlags>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::CustomSubtreeFlags::unidata_id)
    .def_rw("name", &org::sem::NamedProperty::CustomSubtreeFlags::name)
    .def_rw("value", &org::sem::NamedProperty::CustomSubtreeFlags::value)
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::CustomSubtreeFlags::*)(org::sem::NamedProperty::CustomSubtreeFlags const&) const>(&org::sem::NamedProperty::CustomSubtreeFlags::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::NamedProperty::CustomSubtreeFlags const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty::CustomSubtreeFlags const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::NamedProperty::Kind>(m, "NamedPropertyKind", type_registry_guard);
  nanobind::enum_<org::sem::NamedProperty::Kind>(m, "NamedPropertyKind")
    .value("Nonblocking", org::sem::NamedProperty::Kind::Nonblocking)
    .value("ArchiveTime", org::sem::NamedProperty::Kind::ArchiveTime)
    .value("ArchiveFile", org::sem::NamedProperty::Kind::ArchiveFile)
    .value("ArchiveOlpath", org::sem::NamedProperty::Kind::ArchiveOlpath)
    .value("ArchiveTarget", org::sem::NamedProperty::Kind::ArchiveTarget)
    .value("ArchiveCategory", org::sem::NamedProperty::Kind::ArchiveCategory)
    .value("ArchiveTodo", org::sem::NamedProperty::Kind::ArchiveTodo)
    .value("Trigger", org::sem::NamedProperty::Kind::Trigger)
    .value("ExportLatexClass", org::sem::NamedProperty::Kind::ExportLatexClass)
    .value("CookieData", org::sem::NamedProperty::Kind::CookieData)
    .value("ExportLatexClassOptions", org::sem::NamedProperty::Kind::ExportLatexClassOptions)
    .value("ExportLatexHeader", org::sem::NamedProperty::Kind::ExportLatexHeader)
    .value("ExportLatexCompiler", org::sem::NamedProperty::Kind::ExportLatexCompiler)
    .value("Ordered", org::sem::NamedProperty::Kind::Ordered)
    .value("Effort", org::sem::NamedProperty::Kind::Effort)
    .value("Visibility", org::sem::NamedProperty::Kind::Visibility)
    .value("ExportOptions", org::sem::NamedProperty::Kind::ExportOptions)
    .value("Blocker", org::sem::NamedProperty::Kind::Blocker)
    .value("Unnumbered", org::sem::NamedProperty::Kind::Unnumbered)
    .value("Created", org::sem::NamedProperty::Kind::Created)
    .value("RadioId", org::sem::NamedProperty::Kind::RadioId)
    .value("HashtagDef", org::sem::NamedProperty::Kind::HashtagDef)
    .value("CustomArgs", org::sem::NamedProperty::Kind::CustomArgs)
    .value("CustomRaw", org::sem::NamedProperty::Kind::CustomRaw)
    .value("CustomId", org::sem::NamedProperty::Kind::CustomId)
    .value("CustomSubtreeJson", org::sem::NamedProperty::Kind::CustomSubtreeJson)
    .value("CustomSubtreeFlags", org::sem::NamedProperty::Kind::CustomSubtreeFlags)
    .def("__iter__", [](org::sem::NamedProperty::Kind const& _self) -> org::bind::python::PyEnumIterator<org::sem::NamedProperty::Kind> {
                       return org::bind::python::PyEnumIterator<org::sem::NamedProperty::Kind>();
                     })
    .def("__int__", [](org::sem::NamedProperty::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::NamedProperty::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::NamedProperty::Kind lhs, org::sem::NamedProperty::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::NamedProperty::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::NamedProperty>(m, "NamedProperty")
    .def(
      nanobind::init<org::sem::NamedProperty::Data const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::NamedProperty* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::NamedProperty>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::NamedProperty::unidata_id)
    .def(
      "isMatching",
      static_cast<bool(org::sem::NamedProperty::*)(hstd::Str const&, hstd::Opt<hstd::Str> const&) const>(&org::sem::NamedProperty::isMatching),
      nanobind::arg("kind"),
      nanobind::arg("subKind") = std::nullopt,
      R"RAW(Check if property matches specified kind and optional subkind. Built-in property checking is also done with this function -- 'created' etc.)RAW"
    )
    .def("getName", static_cast<hstd::Str(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::getName), R"RAW(Get non-normalized name of the property (for built-in and user))RAW")
    .def("getSubKind", static_cast<hstd::Opt<hstd::Str>(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::getSubKind), R"RAW(Get non-normalized sub-kind for the property.)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::sem::NamedProperty::*)(org::sem::NamedProperty const&) const>(&org::sem::NamedProperty::operator==),
      nanobind::arg("other")
    )
    .def("isNonblocking", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isNonblocking))
    .def("getNonblocking", static_cast<org::sem::NamedProperty::Nonblocking&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getNonblocking))
    .def("isArchiveTime", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isArchiveTime))
    .def("getArchiveTime", static_cast<org::sem::NamedProperty::ArchiveTime&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getArchiveTime))
    .def("isArchiveFile", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isArchiveFile))
    .def("getArchiveFile", static_cast<org::sem::NamedProperty::ArchiveFile&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getArchiveFile))
    .def("isArchiveOlpath", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isArchiveOlpath))
    .def("getArchiveOlpath", static_cast<org::sem::NamedProperty::ArchiveOlpath&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getArchiveOlpath))
    .def("isArchiveTarget", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isArchiveTarget))
    .def("getArchiveTarget", static_cast<org::sem::NamedProperty::ArchiveTarget&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getArchiveTarget))
    .def("isArchiveCategory", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isArchiveCategory))
    .def("getArchiveCategory", static_cast<org::sem::NamedProperty::ArchiveCategory&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getArchiveCategory))
    .def("isArchiveTodo", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isArchiveTodo))
    .def("getArchiveTodo", static_cast<org::sem::NamedProperty::ArchiveTodo&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getArchiveTodo))
    .def("isTrigger", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isTrigger))
    .def("getTrigger", static_cast<org::sem::NamedProperty::Trigger&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getTrigger))
    .def("isExportLatexClass", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isExportLatexClass))
    .def("getExportLatexClass", static_cast<org::sem::NamedProperty::ExportLatexClass&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getExportLatexClass))
    .def("isCookieData", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isCookieData))
    .def("getCookieData", static_cast<org::sem::NamedProperty::CookieData&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getCookieData))
    .def("isExportLatexClassOptions", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isExportLatexClassOptions))
    .def("getExportLatexClassOptions", static_cast<org::sem::NamedProperty::ExportLatexClassOptions&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getExportLatexClassOptions))
    .def("isExportLatexHeader", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isExportLatexHeader))
    .def("getExportLatexHeader", static_cast<org::sem::NamedProperty::ExportLatexHeader&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getExportLatexHeader))
    .def("isExportLatexCompiler", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isExportLatexCompiler))
    .def("getExportLatexCompiler", static_cast<org::sem::NamedProperty::ExportLatexCompiler&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getExportLatexCompiler))
    .def("isOrdered", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isOrdered))
    .def("getOrdered", static_cast<org::sem::NamedProperty::Ordered&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getOrdered))
    .def("isEffort", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isEffort))
    .def("getEffort", static_cast<org::sem::NamedProperty::Effort&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getEffort))
    .def("isVisibility", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isVisibility))
    .def("getVisibility", static_cast<org::sem::NamedProperty::Visibility&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getVisibility))
    .def("isExportOptions", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isExportOptions))
    .def("getExportOptions", static_cast<org::sem::NamedProperty::ExportOptions&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getExportOptions))
    .def("isBlocker", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isBlocker))
    .def("getBlocker", static_cast<org::sem::NamedProperty::Blocker&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getBlocker))
    .def("isUnnumbered", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isUnnumbered))
    .def("getUnnumbered", static_cast<org::sem::NamedProperty::Unnumbered&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getUnnumbered))
    .def("isCreated", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isCreated))
    .def("getCreated", static_cast<org::sem::NamedProperty::Created&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getCreated))
    .def("isRadioId", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isRadioId))
    .def("getRadioId", static_cast<org::sem::NamedProperty::RadioId&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getRadioId))
    .def("isHashtagDef", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isHashtagDef))
    .def("getHashtagDef", static_cast<org::sem::NamedProperty::HashtagDef&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getHashtagDef))
    .def("isCustomArgs", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isCustomArgs))
    .def("getCustomArgs", static_cast<org::sem::NamedProperty::CustomArgs&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getCustomArgs))
    .def("isCustomRaw", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isCustomRaw))
    .def("getCustomRaw", static_cast<org::sem::NamedProperty::CustomRaw&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getCustomRaw))
    .def("isCustomId", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isCustomId))
    .def("getCustomId", static_cast<org::sem::NamedProperty::CustomId&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getCustomId))
    .def("isCustomSubtreeJson", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isCustomSubtreeJson))
    .def("getCustomSubtreeJson", static_cast<org::sem::NamedProperty::CustomSubtreeJson&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getCustomSubtreeJson))
    .def("isCustomSubtreeFlags", static_cast<bool(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::isCustomSubtreeFlags))
    .def("getCustomSubtreeFlags", static_cast<org::sem::NamedProperty::CustomSubtreeFlags&(org::sem::NamedProperty::*)()>(&org::sem::NamedProperty::getCustomSubtreeFlags))
    .def("getKind", static_cast<org::sem::NamedProperty::Kind(org::sem::NamedProperty::*)() const>(&org::sem::NamedProperty::getKind))
    .def("__repr__", [](org::sem::NamedProperty const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NamedProperty const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::OrgDiagnostics::ParseTokenError>(m, "OrgDiagnosticsParseTokenError")
    .def(
      nanobind::init<hstd::Str const&, hstd::Str const&, hstd::Str const&, int const&, org::sem::OrgTokenKind const&, hstd::Str const&, hstd::Opt<org::parse::SourceLoc> const&, hstd::Str const&, hstd::Str const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::OrgDiagnostics::ParseTokenError* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::OrgDiagnostics::ParseTokenError>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::OrgDiagnostics::ParseTokenError::unidata_id)
    .def_rw("brief", &org::sem::OrgDiagnostics::ParseTokenError::brief)
    .def_rw("detail", &org::sem::OrgDiagnostics::ParseTokenError::detail)
    .def_rw("parserFunction", &org::sem::OrgDiagnostics::ParseTokenError::parserFunction)
    .def_rw("parserLine", &org::sem::OrgDiagnostics::ParseTokenError::parserLine)
    .def_rw("tokenKind", &org::sem::OrgDiagnostics::ParseTokenError::tokenKind)
    .def_rw("tokenText", &org::sem::OrgDiagnostics::ParseTokenError::tokenText)
    .def_rw("loc", &org::sem::OrgDiagnostics::ParseTokenError::loc)
    .def_rw("errName", &org::sem::OrgDiagnostics::ParseTokenError::errName)
    .def_rw("errCode", &org::sem::OrgDiagnostics::ParseTokenError::errCode)
    .def(
      "__eq__",
      static_cast<bool(org::sem::OrgDiagnostics::ParseTokenError::*)(org::sem::OrgDiagnostics::ParseTokenError const&) const>(&org::sem::OrgDiagnostics::ParseTokenError::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::OrgDiagnostics::ParseTokenError const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::OrgDiagnostics::ParseTokenError const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::OrgDiagnostics::ParseError>(m, "OrgDiagnosticsParseError")
    .def(
      nanobind::init<hstd::Str const&, hstd::Str const&, hstd::Str const&, int const&, hstd::Str const&, hstd::Str const&, hstd::Opt<org::parse::SourceLoc> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::OrgDiagnostics::ParseError* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::OrgDiagnostics::ParseError>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::OrgDiagnostics::ParseError::unidata_id)
    .def_rw("brief", &org::sem::OrgDiagnostics::ParseError::brief)
    .def_rw("detail", &org::sem::OrgDiagnostics::ParseError::detail)
    .def_rw("parserFunction", &org::sem::OrgDiagnostics::ParseError::parserFunction)
    .def_rw("parserLine", &org::sem::OrgDiagnostics::ParseError::parserLine)
    .def_rw("errName", &org::sem::OrgDiagnostics::ParseError::errName)
    .def_rw("errCode", &org::sem::OrgDiagnostics::ParseError::errCode)
    .def_rw("loc", &org::sem::OrgDiagnostics::ParseError::loc)
    .def(
      "__eq__",
      static_cast<bool(org::sem::OrgDiagnostics::ParseError::*)(org::sem::OrgDiagnostics::ParseError const&) const>(&org::sem::OrgDiagnostics::ParseError::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::OrgDiagnostics::ParseError const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::OrgDiagnostics::ParseError const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::OrgDiagnostics::IncludeError>(m, "OrgDiagnosticsIncludeError")
    .def(
      nanobind::init<hstd::Str const&, hstd::Str const&, hstd::Str const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::OrgDiagnostics::IncludeError* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::OrgDiagnostics::IncludeError>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::OrgDiagnostics::IncludeError::unidata_id)
    .def_rw("brief", &org::sem::OrgDiagnostics::IncludeError::brief)
    .def_rw("targetPath", &org::sem::OrgDiagnostics::IncludeError::targetPath)
    .def_rw("workingFile", &org::sem::OrgDiagnostics::IncludeError::workingFile)
    .def(
      "__eq__",
      static_cast<bool(org::sem::OrgDiagnostics::IncludeError::*)(org::sem::OrgDiagnostics::IncludeError const&) const>(&org::sem::OrgDiagnostics::IncludeError::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::OrgDiagnostics::IncludeError const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::OrgDiagnostics::IncludeError const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::OrgDiagnostics::ConvertError>(m, "OrgDiagnosticsConvertError")
    .def(
      nanobind::init<hstd::Str const&, hstd::Str const&, hstd::Str const&, int const&, hstd::Str const&, hstd::Str const&, hstd::Str const&, hstd::Opt<org::parse::SourceLoc> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::OrgDiagnostics::ConvertError* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::OrgDiagnostics::ConvertError>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::OrgDiagnostics::ConvertError::unidata_id)
    .def_rw("brief", &org::sem::OrgDiagnostics::ConvertError::brief)
    .def_rw("detail", &org::sem::OrgDiagnostics::ConvertError::detail)
    .def_rw("convertFunction", &org::sem::OrgDiagnostics::ConvertError::convertFunction)
    .def_rw("convertLine", &org::sem::OrgDiagnostics::ConvertError::convertLine)
    .def_rw("convertFile", &org::sem::OrgDiagnostics::ConvertError::convertFile)
    .def_rw("errName", &org::sem::OrgDiagnostics::ConvertError::errName)
    .def_rw("errCode", &org::sem::OrgDiagnostics::ConvertError::errCode)
    .def_rw("loc", &org::sem::OrgDiagnostics::ConvertError::loc)
    .def(
      "__eq__",
      static_cast<bool(org::sem::OrgDiagnostics::ConvertError::*)(org::sem::OrgDiagnostics::ConvertError const&) const>(&org::sem::OrgDiagnostics::ConvertError::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::OrgDiagnostics::ConvertError const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::OrgDiagnostics::ConvertError const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::OrgDiagnostics::InternalError>(m, "OrgDiagnosticsInternalError")
    .def(
      nanobind::init<hstd::Str const&, hstd::Str const&, int const&, hstd::Str const&, hstd::Opt<org::parse::SourceLoc> const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::OrgDiagnostics::InternalError* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::OrgDiagnostics::InternalError>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::OrgDiagnostics::InternalError::unidata_id)
    .def_rw("message", &org::sem::OrgDiagnostics::InternalError::message)
    .def_rw("function", &org::sem::OrgDiagnostics::InternalError::function)
    .def_rw("line", &org::sem::OrgDiagnostics::InternalError::line)
    .def_rw("file", &org::sem::OrgDiagnostics::InternalError::file)
    .def_rw("loc", &org::sem::OrgDiagnostics::InternalError::loc)
    .def(
      "__eq__",
      static_cast<bool(org::sem::OrgDiagnostics::InternalError::*)(org::sem::OrgDiagnostics::InternalError const&) const>(&org::sem::OrgDiagnostics::InternalError::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::sem::OrgDiagnostics::InternalError const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::OrgDiagnostics::InternalError const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::OrgDiagnostics::Kind>(m, "OrgDiagnosticsKind", type_registry_guard);
  nanobind::enum_<org::sem::OrgDiagnostics::Kind>(m, "OrgDiagnosticsKind")
    .value("ParseTokenError", org::sem::OrgDiagnostics::Kind::ParseTokenError)
    .value("ParseError", org::sem::OrgDiagnostics::Kind::ParseError)
    .value("IncludeError", org::sem::OrgDiagnostics::Kind::IncludeError)
    .value("ConvertError", org::sem::OrgDiagnostics::Kind::ConvertError)
    .value("InternalError", org::sem::OrgDiagnostics::Kind::InternalError)
    .def("__iter__", [](org::sem::OrgDiagnostics::Kind const& _self) -> org::bind::python::PyEnumIterator<org::sem::OrgDiagnostics::Kind> {
                       return org::bind::python::PyEnumIterator<org::sem::OrgDiagnostics::Kind>();
                     })
    .def("__int__", [](org::sem::OrgDiagnostics::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::OrgDiagnostics::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::OrgDiagnostics::Kind lhs, org::sem::OrgDiagnostics::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::OrgDiagnostics::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::OrgDiagnostics>(m, "OrgDiagnostics")
    .def(
      nanobind::init<org::sem::OrgDiagnostics::Data const&>()
    )
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::OrgDiagnostics* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::OrgDiagnostics>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::OrgDiagnostics::unidata_id)
    .def(
      "__eq__",
      static_cast<bool(org::sem::OrgDiagnostics::*)(org::sem::OrgDiagnostics const&) const>(&org::sem::OrgDiagnostics::operator==),
      nanobind::arg("other")
    )
    .def("isParseTokenError", static_cast<bool(org::sem::OrgDiagnostics::*)() const>(&org::sem::OrgDiagnostics::isParseTokenError))
    .def("getParseTokenError", static_cast<org::sem::OrgDiagnostics::ParseTokenError&(org::sem::OrgDiagnostics::*)()>(&org::sem::OrgDiagnostics::getParseTokenError))
    .def("isParseError", static_cast<bool(org::sem::OrgDiagnostics::*)() const>(&org::sem::OrgDiagnostics::isParseError))
    .def("getParseError", static_cast<org::sem::OrgDiagnostics::ParseError&(org::sem::OrgDiagnostics::*)()>(&org::sem::OrgDiagnostics::getParseError))
    .def("isIncludeError", static_cast<bool(org::sem::OrgDiagnostics::*)() const>(&org::sem::OrgDiagnostics::isIncludeError))
    .def("getIncludeError", static_cast<org::sem::OrgDiagnostics::IncludeError&(org::sem::OrgDiagnostics::*)()>(&org::sem::OrgDiagnostics::getIncludeError))
    .def("isConvertError", static_cast<bool(org::sem::OrgDiagnostics::*)() const>(&org::sem::OrgDiagnostics::isConvertError))
    .def("getConvertError", static_cast<org::sem::OrgDiagnostics::ConvertError&(org::sem::OrgDiagnostics::*)()>(&org::sem::OrgDiagnostics::getConvertError))
    .def("isInternalError", static_cast<bool(org::sem::OrgDiagnostics::*)() const>(&org::sem::OrgDiagnostics::isInternalError))
    .def("getInternalError", static_cast<org::sem::OrgDiagnostics::InternalError&(org::sem::OrgDiagnostics::*)()>(&org::sem::OrgDiagnostics::getInternalError))
    .def("getKind", static_cast<org::sem::OrgDiagnostics::Kind(org::sem::OrgDiagnostics::*)() const>(&org::sem::OrgDiagnostics::getKind))
    .def("__repr__", [](org::sem::OrgDiagnostics const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::OrgDiagnostics const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Org>(m, "Org")
    .def_rw("loc", &org::sem::Org::loc)
    .def_rw("subnodes", &org::sem::Org::subnodes)
    .def("getKind", static_cast<org::sem::OrgSemKind(org::sem::Org::*)() const>(&org::sem::Org::getKind))
    .def(
      "push_back",
      static_cast<void(org::sem::Org::*)(org::sem::SemId<org::sem::Org>)>(&org::sem::Org::push_back),
      nanobind::arg("sub")
    )
    .def("size", static_cast<int(org::sem::Org::*)() const>(&org::sem::Org::size))
    .def(
      "insert",
      static_cast<void(org::sem::Org::*)(int, org::sem::SemId<org::sem::Org>)>(&org::sem::Org::insert),
      nanobind::arg("pos"),
      nanobind::arg("node")
    )
    .def(
      "at",
      static_cast<org::sem::SemId<org::sem::Org>(org::sem::Org::*)(int) const>(&org::sem::Org::at),
      nanobind::arg("idx")
    )
    .def(
      "is_",
      static_cast<bool(org::sem::Org::*)(org::sem::OrgSemKind) const>(&org::sem::Org::is),
      nanobind::arg("kind")
    )
    .def(
      "__getitem__",
      static_cast<org::sem::SemId<org::sem::Org>(org::sem::Org::*)(int) const>(&org::sem::Org::at),
      nanobind::arg("idx")
    )
    .def(
      "__iter__",
      [](org::sem::Org const& node) -> auto {
        return nanobind::make_iterator(nanobind::type<org::sem::Org>(), "Org__iter__", node.begin(), node.end());
      },
      nanobind::keep_alive<0, 1>()
    )
    ;
  nanobind::class_<org::imm::ImmOrg>(m, "ImmOrg")
    ;
  nanobind::class_<org::imm::ImmId>(m, "ImmId")
    .def(
      "__init__",
      [](org::imm::ImmId* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmId>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def("getKind", static_cast<org::sem::OrgSemKind(org::imm::ImmId::*)() const>(&org::imm::ImmId::getKind))
    .def(
      "is_",
      static_cast<bool(org::imm::ImmId::*)(org::sem::OrgSemKind) const>(&org::imm::ImmId::is),
      nanobind::arg("kind")
    )
    .def("getNodeIndex", static_cast<org::imm::ImmId::NodeIdxT(org::imm::ImmId::*)() const>(&org::imm::ImmId::getNodeIndex))
    .def("getReadableId", static_cast<std::string(org::imm::ImmId::*)() const>(&org::imm::ImmId::getReadableId))
    .def("__repr__", [](org::imm::ImmId const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmId const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmNoNode>>(m, "ImmAdapterNoNodeBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmErrorItem>>(m, "ImmAdapterErrorItemBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmErrorGroup>>(m, "ImmAdapterErrorGroupBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmStmt>>(m, "ImmAdapterStmtBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmInline>>(m, "ImmAdapterInlineBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmStmtList>>(m, "ImmAdapterStmtListBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmEmpty>>(m, "ImmAdapterEmptyBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCmd>>(m, "ImmAdapterCmdBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmBlock>>(m, "ImmAdapterBlockBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmLineCommand>>(m, "ImmAdapterLineCommandBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmAttached>>(m, "ImmAdapterAttachedBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmLeaf>>(m, "ImmAdapterLeafBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCmdCaption>>(m, "ImmAdapterCmdCaptionBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCmdCreator>>(m, "ImmAdapterCmdCreatorBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCmdAuthor>>(m, "ImmAdapterCmdAuthorBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCmdEmail>>(m, "ImmAdapterCmdEmailBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCmdLanguage>>(m, "ImmAdapterCmdLanguageBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCmdColumns>>(m, "ImmAdapterCmdColumnsBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCmdName>>(m, "ImmAdapterCmdNameBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCmdCustomArgs>>(m, "ImmAdapterCmdCustomArgsBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCmdCustomRaw>>(m, "ImmAdapterCmdCustomRawBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCmdCustomText>>(m, "ImmAdapterCmdCustomTextBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCmdCall>>(m, "ImmAdapterCmdCallBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCmdTblfm>>(m, "ImmAdapterCmdTblfmBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmBlockCenter>>(m, "ImmAdapterBlockCenterBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmBlockQuote>>(m, "ImmAdapterBlockQuoteBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmBlockComment>>(m, "ImmAdapterBlockCommentBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmBlockVerse>>(m, "ImmAdapterBlockVerseBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmBlockDynamicFallback>>(m, "ImmAdapterBlockDynamicFallbackBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmBlockExample>>(m, "ImmAdapterBlockExampleBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmBlockExport>>(m, "ImmAdapterBlockExportBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmBlockAdmonition>>(m, "ImmAdapterBlockAdmonitionBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmBlockCodeEvalResult>>(m, "ImmAdapterBlockCodeEvalResultBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmBlockCode>>(m, "ImmAdapterBlockCodeBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmHashTag>>(m, "ImmAdapterHashTagBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmInlineFootnote>>(m, "ImmAdapterInlineFootnoteBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmInlineExport>>(m, "ImmAdapterInlineExportBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmTime>>(m, "ImmAdapterTimeBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmTimeRange>>(m, "ImmAdapterTimeRangeBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmMacro>>(m, "ImmAdapterMacroBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmSymbol>>(m, "ImmAdapterSymbolBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmEscaped>>(m, "ImmAdapterEscapedBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmNewline>>(m, "ImmAdapterNewlineBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmSpace>>(m, "ImmAdapterSpaceBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmWord>>(m, "ImmAdapterWordBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmAtMention>>(m, "ImmAdapterAtMentionBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmRawText>>(m, "ImmAdapterRawTextBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmPunctuation>>(m, "ImmAdapterPunctuationBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmPlaceholder>>(m, "ImmAdapterPlaceholderBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmBigIdent>>(m, "ImmAdapterBigIdentBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmTextTarget>>(m, "ImmAdapterTextTargetBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmErrorSkipToken>>(m, "ImmAdapterErrorSkipTokenBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmErrorSkipGroup>>(m, "ImmAdapterErrorSkipGroupBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmMarkup>>(m, "ImmAdapterMarkupBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmBold>>(m, "ImmAdapterBoldBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmUnderline>>(m, "ImmAdapterUnderlineBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmMonospace>>(m, "ImmAdapterMonospaceBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmMarkQuote>>(m, "ImmAdapterMarkQuoteBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmVerbatim>>(m, "ImmAdapterVerbatimBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmItalic>>(m, "ImmAdapterItalicBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmStrike>>(m, "ImmAdapterStrikeBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmPar>>(m, "ImmAdapterParBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmRadioTarget>>(m, "ImmAdapterRadioTargetBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmLatex>>(m, "ImmAdapterLatexBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmLink>>(m, "ImmAdapterLinkBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmSubtreeLog>>(m, "ImmAdapterSubtreeLogBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmSubtree>>(m, "ImmAdapterSubtreeBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCell>>(m, "ImmAdapterCellBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmRow>>(m, "ImmAdapterRowBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmTable>>(m, "ImmAdapterTableBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmParagraph>>(m, "ImmAdapterParagraphBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmColonExample>>(m, "ImmAdapterColonExampleBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCmdAttr>>(m, "ImmAdapterCmdAttrBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCmdExport>>(m, "ImmAdapterCmdExportBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCall>>(m, "ImmAdapterCallBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmList>>(m, "ImmAdapterListBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmListItem>>(m, "ImmAdapterListItemBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmDocumentOptions>>(m, "ImmAdapterDocumentOptionsBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmDocumentFragment>>(m, "ImmAdapterDocumentFragmentBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCriticMarkup>>(m, "ImmAdapterCriticMarkupBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmDocument>>(m, "ImmAdapterDocumentBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmFileTarget>>(m, "ImmAdapterFileTargetBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmTextSeparator>>(m, "ImmAdapterTextSeparatorBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmDocumentGroup>>(m, "ImmAdapterDocumentGroupBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmFile>>(m, "ImmAdapterFileBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmDirectory>>(m, "ImmAdapterDirectoryBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmSymlink>>(m, "ImmAdapterSymlinkBase")
    ;
  nanobind::class_<org::imm::ImmAdapterTBase<org::imm::ImmCmdInclude>>(m, "ImmAdapterCmdIncludeBase")
    ;
  nanobind::class_<hstd::BackwardsIndex>(m, "BackwardsIndex")
    .def_rw("value", &hstd::BackwardsIndex::value)
    ;
  nanobind::class_<hstd::UserTimeBreakdown>(m, "UserTimeBreakdown")
    .def(
      "__init__",
      [](hstd::UserTimeBreakdown* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<hstd::UserTimeBreakdown>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("year", &hstd::UserTimeBreakdown::year)
    .def_rw("month", &hstd::UserTimeBreakdown::month)
    .def_rw("day", &hstd::UserTimeBreakdown::day)
    .def_rw("hour", &hstd::UserTimeBreakdown::hour)
    .def_rw("minute", &hstd::UserTimeBreakdown::minute)
    .def_rw("second", &hstd::UserTimeBreakdown::second)
    .def_rw("zone", &hstd::UserTimeBreakdown::zone)
    .def("__repr__", [](hstd::UserTimeBreakdown const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](hstd::UserTimeBreakdown const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<hstd::UserTime>(m, "UserTime")
    .def(
      "__init__",
      [](hstd::UserTime* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<hstd::UserTime>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def("getBreakdown", static_cast<hstd::UserTimeBreakdown(hstd::UserTime::*)() const>(&hstd::UserTime::getBreakdown))
    .def("format", static_cast<std::string(hstd::UserTime::*)() const>(&hstd::UserTime::format))
    .def(
      "getTimeDeltaSeconds",
      static_cast<int64_t(hstd::UserTime::*)(hstd::UserTime const&) const>(&hstd::UserTime::getTimeDeltaSeconds),
      nanobind::arg("other")
    )
    .def("toUnixTimestamp", static_cast<int64_t(hstd::UserTime::*)() const>(&hstd::UserTime::toUnixTimestamp))
    .def("__repr__", [](hstd::UserTime const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](hstd::UserTime const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::parse::SourceFileId>(m, "ParseSourceFileId")
    .def("__repr__", [](org::parse::SourceFileId const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::parse::SourceFileId const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::parse::SourceManager>(m, "ParseSourceManager")
    .def(
      "getPath",
      static_cast<std::string(org::parse::SourceManager::*)(org::parse::SourceFileId const&) const>(&org::parse::SourceManager::getPath),
      nanobind::arg("id")
    )
    .def(
      "getId",
      static_cast<org::parse::SourceFileId(org::parse::SourceManager::*)(std::string const&) const>(&org::parse::SourceManager::getId),
      nanobind::arg("path")
    )
    .def(
      "getSourceContent",
      static_cast<std::string const&(org::parse::SourceManager::*)(org::parse::SourceFileId const&) const>(&org::parse::SourceManager::getSourceContent),
      nanobind::arg("id")
    )
    .def(
      "getContentTextForPath",
      static_cast<std::string const&(org::parse::SourceManager::*)(std::string const&) const>(&org::parse::SourceManager::getContentTextForPath),
      nanobind::arg("path")
    )
    .def(
      "addSource",
      static_cast<org::parse::SourceFileId(org::parse::SourceManager::*)(std::string const&, std::string const&)>(&org::parse::SourceManager::addSource),
      nanobind::arg("path"),
      nanobind::arg("content")
    )
    ;
  nanobind::class_<org::parse::SourceLoc>(m, "ParseSourceLoc")
    .def(
      "__init__",
      [](org::parse::SourceLoc* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::parse::SourceLoc>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("line", &org::parse::SourceLoc::line)
    .def_rw("column", &org::parse::SourceLoc::column)
    .def_rw("file_id", &org::parse::SourceLoc::file_id)
    .def_rw("pos", &org::parse::SourceLoc::pos)
    .def("__repr__", [](org::parse::SourceLoc const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::parse::SourceLoc const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::OrgJson>(m, "OrgJson")
    .def(
      "__init__",
      [](org::sem::OrgJson* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::OrgJson>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def("getKind", static_cast<org::sem::OrgJsonKind(org::sem::OrgJson::*)() const>(&org::sem::OrgJson::getKind))
    .def("getJsonString", static_cast<std::string(org::sem::OrgJson::*)() const>(&org::sem::OrgJson::getJsonString))
    .def(
      "at",
      static_cast<org::sem::OrgJson(org::sem::OrgJson::*)(int) const>(&org::sem::OrgJson::at),
      nanobind::arg("idx")
    )
    .def(
      "at",
      static_cast<org::sem::OrgJson(org::sem::OrgJson::*)(std::string const&) const>(&org::sem::OrgJson::at),
      nanobind::arg("name")
    )
    .def("getString", static_cast<std::string(org::sem::OrgJson::*)() const>(&org::sem::OrgJson::getString))
    .def(
      "getField",
      static_cast<org::sem::OrgJson(org::sem::OrgJson::*)(std::string const&) const>(&org::sem::OrgJson::getField),
      nanobind::arg("name")
    )
    .def(
      "getItem",
      static_cast<org::sem::OrgJson(org::sem::OrgJson::*)(int) const>(&org::sem::OrgJson::getItem),
      nanobind::arg("index")
    )
    .def("getInt", static_cast<int(org::sem::OrgJson::*)() const>(&org::sem::OrgJson::getInt))
    .def("getBool", static_cast<bool(org::sem::OrgJson::*)() const>(&org::sem::OrgJson::getBool))
    .def("getArray", static_cast<hstd::Vec<org::sem::OrgJson>(org::sem::OrgJson::*)() const>(&org::sem::OrgJson::getArray))
    .def(
      "dump",
      static_cast<std::string(org::sem::OrgJson::*)(int) const>(&org::sem::OrgJson::dump),
      nanobind::arg("indent")
    )
    .def("__repr__", [](org::sem::OrgJson const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::OrgJson const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<hstd::OperationsTracer>(m, "OperationsTracer")
    .def(
      "__init__",
      [](hstd::OperationsTracer* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<hstd::OperationsTracer>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("traceToFile", &hstd::OperationsTracer::traceToFile)
    .def_rw("traceToBuffer", &hstd::OperationsTracer::traceToBuffer)
    .def_rw("traceStructured", &hstd::OperationsTracer::traceStructured)
    .def_rw("traceColored", &hstd::OperationsTracer::traceColored)
    .def_rw("traceBuffer", &hstd::OperationsTracer::traceBuffer)
    .def(
      "setTraceFileStr",
      static_cast<void(hstd::OperationsTracer::*)(std::string const&, bool)>(&hstd::OperationsTracer::setTraceFileStr),
      nanobind::arg("outfile"),
      nanobind::arg("overwrite") = true
    )
    .def(
      "sendMessage",
      static_cast<void(hstd::OperationsTracer::*)(std::string const&, std::string const&, int, std::string const&) const>(&hstd::OperationsTracer::sendMessage),
      nanobind::arg("value"),
      nanobind::arg("function"),
      nanobind::arg("line"),
      nanobind::arg("file")
    )
    .def("__repr__", [](hstd::OperationsTracer const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](hstd::OperationsTracer const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<hstd::ext::ReportSourceCache>(m, "ReportSourceCache")
    ;
  nanobind::class_<hstd::ext::Report>(m, "Report")
    .def("__repr__", [](hstd::ext::Report const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](hstd::ext::Report const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::parse::OrgParseFragment>(m, "ParseOrgParseFragment")
    .def(
      "__init__",
      [](org::parse::OrgParseFragment* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::parse::OrgParseFragment>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("baseLine", &org::parse::OrgParseFragment::baseLine)
    .def_rw("baseCol", &org::parse::OrgParseFragment::baseCol)
    .def_rw("text", &org::parse::OrgParseFragment::text)
    .def("__repr__", [](org::parse::OrgParseFragment const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::parse::OrgParseFragment const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::parse::OrgParseParameters>(m, "OrgParseParameters")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::parse::OrgParseParameters> {
                       std::shared_ptr<org::parse::OrgParseParameters> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::parse::OrgParseParameters>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_rw("baseTokenTracePath", &org::parse::OrgParseParameters::baseTokenTracePath)
    .def_rw("tokenTracePath", &org::parse::OrgParseParameters::tokenTracePath)
    .def_rw("parseTracePath", &org::parse::OrgParseParameters::parseTracePath)
    .def_rw("semTracePath", &org::parse::OrgParseParameters::semTracePath)
    .def("__repr__", [](org::parse::OrgParseParameters const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::parse::OrgParseParameters const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::parse::OrgDirectoryParseParameters>(m, "OrgDirectoryParseParameters")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::parse::OrgDirectoryParseParameters> {
                       std::shared_ptr<org::parse::OrgDirectoryParseParameters> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::parse::OrgDirectoryParseParameters>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def("__repr__", [](org::parse::OrgDirectoryParseParameters const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::parse::OrgDirectoryParseParameters const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::parse::ParseContext>(m, "ParseContext")
    .def(nanobind::init<>())
    .def(
      nanobind::init<std::shared_ptr<org::parse::SourceManager> const&>()
    )
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::parse::ParseContext> {
                       std::shared_ptr<org::parse::ParseContext> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::parse::ParseContext>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def("getDiagnosticStrings", static_cast<std::shared_ptr<hstd::ext::ReportSourceCache>(org::parse::ParseContext::*)()>(&org::parse::ParseContext::getDiagnosticStrings))
    .def(
      "addSource",
      static_cast<org::parse::SourceFileId(org::parse::ParseContext::*)(std::string const&, std::string const&) const>(&org::parse::ParseContext::addSource),
      nanobind::arg("path"),
      nanobind::arg("content")
    )
    .def(
      "parseFileOpts",
      static_cast<org::sem::SemId<org::sem::Org>(org::parse::ParseContext::*)(std::string const&, std::shared_ptr<org::parse::OrgParseParameters> const&)>(&org::parse::ParseContext::parseFileOpts),
      nanobind::arg("file"),
      nanobind::arg("opts")
    )
    .def(
      "parseFile",
      static_cast<org::sem::SemId<org::sem::Org>(org::parse::ParseContext::*)(std::string const&)>(&org::parse::ParseContext::parseFile),
      nanobind::arg("file")
    )
    .def(
      "parseString",
      static_cast<org::sem::SemId<org::sem::Org>(org::parse::ParseContext::*)(std::string const&, std::string const&)>(&org::parse::ParseContext::parseString),
      nanobind::arg("text"),
      nanobind::arg("file_name")
    )
    .def(
      "parseStringOpts",
      static_cast<org::sem::SemId<org::sem::Org>(org::parse::ParseContext::*)(std::string const, std::string const&, std::shared_ptr<org::parse::OrgParseParameters> const&)>(&org::parse::ParseContext::parseStringOpts),
      nanobind::arg("text"),
      nanobind::arg("file_name"),
      nanobind::arg("opts")
    )
    .def(
      "parseDirectory",
      static_cast<std::optional<org::sem::SemId<org::sem::Org>>(org::parse::ParseContext::*)(std::string const&)>(&org::parse::ParseContext::parseDirectory),
      nanobind::arg("path")
    )
    .def(
      "parseDirectoryOpts",
      static_cast<std::optional<org::sem::SemId<org::sem::Org>>(org::parse::ParseContext::*)(std::string const&, std::shared_ptr<org::parse::OrgDirectoryParseParameters> const&)>(&org::parse::ParseContext::parseDirectoryOpts),
      nanobind::arg("path"),
      nanobind::arg("opts")
    )
    .def(
      "parseFileWithIncludes",
      static_cast<org::sem::SemId<org::sem::File>(org::parse::ParseContext::*)(std::string const&, std::shared_ptr<org::parse::OrgDirectoryParseParameters> const&)>(&org::parse::ParseContext::parseFileWithIncludes),
      nanobind::arg("file"),
      nanobind::arg("opts")
    )
    .def(
      "collectDiagnostics",
      static_cast<hstd::Vec<hstd::ext::Report>(org::parse::ParseContext::*)(org::sem::SemId<org::sem::Org> const&, std::shared_ptr<hstd::ext::ReportSourceCache> const&)>(&org::parse::ParseContext::collectDiagnostics),
      nanobind::arg("tree"),
      nanobind::arg("cache")
    )
    .def(
      "collectErrorNodes",
      static_cast<hstd::Vec<org::sem::SemId<org::sem::ErrorGroup>>(org::parse::ParseContext::*)(org::sem::SemId<org::sem::Org> const&)>(&org::parse::ParseContext::collectErrorNodes),
      nanobind::arg("tree")
    )
    .def("__repr__", [](org::parse::ParseContext const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::parse::ParseContext const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmReflFieldId>(m, "ImmReflFieldId")
    .def("getName", static_cast<hstd::Str(org::imm::ImmReflFieldId::*)() const>(&org::imm::ImmReflFieldId::getName))
    ;
  nanobind::class_<org::imm::ImmSubnodeAccessStep>(m, "ImmSubnodeAccessStep")
    .def(
      "__init__",
      [](org::imm::ImmSubnodeAccessStep* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmSubnodeAccessStep>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def("__repr__", [](org::imm::ImmSubnodeAccessStep const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmSubnodeAccessStep const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmTreeAccessPath>(m, "ImmTreeAccessPath")
    .def(
      "__init__",
      [](org::imm::ImmTreeAccessPath* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmTreeAccessPath>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("root", &org::imm::ImmTreeAccessPath::root)
    .def_rw("path", &org::imm::ImmTreeAccessPath::path)
    .def("empty", static_cast<bool(org::imm::ImmTreeAccessPath::*)() const>(&org::imm::ImmTreeAccessPath::empty))
    .def("__repr__", [](org::imm::ImmTreeAccessPath const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmTreeAccessPath const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmUniqId>(m, "ImmUniqId")
    .def(
      "__init__",
      [](org::imm::ImmUniqId* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmUniqId>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def("__repr__", [](org::imm::ImmUniqId const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmUniqId const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmSemSerdeConfig>(m, "ImmSemSerdeConfig")
    ;
  nanobind::class_<org::imm::ImmAstReplaceEpoch>(m, "ImmAstReplaceEpoch")
    .def("__repr__", [](org::imm::ImmAstReplaceEpoch const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmAstReplaceEpoch const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmAstContext>(m, "ImmAstContext")
    .def(
      "addRoot",
      static_cast<org::imm::ImmAstVersion(org::imm::ImmAstContext::*)(org::sem::SemId<org::sem::Org>)>(&org::imm::ImmAstContext::addRoot),
      nanobind::arg("data")
    )
    .def("getEmptyVersion", static_cast<org::imm::ImmAstVersion(org::imm::ImmAstContext::*)()>(&org::imm::ImmAstContext::getEmptyVersion))
    .def(
      "get",
      static_cast<org::sem::SemId<org::sem::Org>(org::imm::ImmAstContext::*)(org::imm::ImmId, org::imm::ImmSemSerdeConfig const&)>(&org::imm::ImmAstContext::get),
      nanobind::arg("id"),
      nanobind::arg("config")
    )
    .def("__repr__", [](org::imm::ImmAstContext const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmAstContext const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmAstVersion>(m, "ImmAstVersion")
    .def(
      "__init__",
      [](org::imm::ImmAstVersion* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmAstVersion>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def("getRoot", static_cast<org::imm::ImmId(org::imm::ImmAstVersion::*)() const>(&org::imm::ImmAstVersion::getRoot))
    .def("getRootAdapter", static_cast<org::imm::ImmAdapter(org::imm::ImmAstVersion::*)() const>(&org::imm::ImmAstVersion::getRootAdapter))
    .def("getContext", static_cast<std::shared_ptr<org::imm::ImmAstContext>(org::imm::ImmAstVersion::*)() const>(&org::imm::ImmAstVersion::getContext))
    .def("getEpoch", static_cast<std::shared_ptr<org::imm::ImmAstReplaceEpoch>(org::imm::ImmAstVersion::*)() const>(&org::imm::ImmAstVersion::getEpoch))
    .def("__repr__", [](org::imm::ImmAstVersion const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmAstVersion const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmAdapter::TreeReprConf>(m, "ImmAdapterTreeReprConf")
    .def(
      "__init__",
      [](org::imm::ImmAdapter::TreeReprConf* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmAdapter::TreeReprConf>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("maxDepth", &org::imm::ImmAdapter::TreeReprConf::maxDepth)
    .def_rw("withAuxFields", &org::imm::ImmAdapter::TreeReprConf::withAuxFields)
    .def_rw("withReflFields", &org::imm::ImmAdapter::TreeReprConf::withReflFields)
    .def_rw("withFieldSubset", &org::imm::ImmAdapter::TreeReprConf::withFieldSubset)
    .def("__repr__", [](org::imm::ImmAdapter::TreeReprConf const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmAdapter::TreeReprConf const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmAdapter>(m, "ImmAdapter")
    .def("size", static_cast<int(org::imm::ImmAdapter::*)() const>(&org::imm::ImmAdapter::size))
    .def("isNil", static_cast<bool(org::imm::ImmAdapter::*)() const>(&org::imm::ImmAdapter::isNil))
    .def("isRoot", static_cast<bool(org::imm::ImmAdapter::*)() const>(&org::imm::ImmAdapter::isRoot))
    .def("getKind", static_cast<org::sem::OrgSemKind(org::imm::ImmAdapter::*)() const>(&org::imm::ImmAdapter::getKind))
    .def("uniq", static_cast<org::imm::ImmUniqId(org::imm::ImmAdapter::*)() const>(&org::imm::ImmAdapter::uniq))
    .def("treeReprString", static_cast<std::string(org::imm::ImmAdapter::*)() const>(&org::imm::ImmAdapter::treeReprString))
    .def(
      "treeReprStringOpts",
      static_cast<std::string(org::imm::ImmAdapter::*)(org::imm::ImmAdapter::TreeReprConf const&) const>(&org::imm::ImmAdapter::treeReprStringOpts),
      nanobind::arg("conf")
    )
    .def(
      "isDirectParentOf",
      static_cast<bool(org::imm::ImmAdapter::*)(org::imm::ImmAdapter const&) const>(&org::imm::ImmAdapter::isDirectParentOf),
      nanobind::arg("other")
    )
    .def(
      "isIndirectParentOf",
      static_cast<bool(org::imm::ImmAdapter::*)(org::imm::ImmAdapter const&) const>(&org::imm::ImmAdapter::isIndirectParentOf),
      nanobind::arg("other")
    )
    .def(
      "isSubnodeOf",
      static_cast<bool(org::imm::ImmAdapter::*)(org::imm::ImmAdapter const&) const>(&org::imm::ImmAdapter::isSubnodeOf),
      nanobind::arg("other")
    )
    .def("getParent", static_cast<std::optional<org::imm::ImmAdapter>(org::imm::ImmAdapter::*)() const>(&org::imm::ImmAdapter::getParent))
    .def("getSelfIndex", static_cast<int(org::imm::ImmAdapter::*)() const>(&org::imm::ImmAdapter::getSelfIndex))
    .def(
      "at",
      static_cast<org::imm::ImmAdapter(org::imm::ImmAdapter::*)(org::imm::ImmId, org::imm::ImmSubnodeAccessStep) const>(&org::imm::ImmAdapter::at),
      nanobind::arg("id"),
      nanobind::arg("idx")
    )
    .def(
      "at",
      static_cast<org::imm::ImmAdapter(org::imm::ImmAdapter::*)(org::imm::ImmReflFieldId const&) const>(&org::imm::ImmAdapter::at),
      nanobind::arg("field")
    )
    .def(
      "at",
      static_cast<org::imm::ImmAdapter(org::imm::ImmAdapter::*)(int, bool) const>(&org::imm::ImmAdapter::at),
      nanobind::arg("idx"),
      nanobind::arg("withPath") = true
    )
    .def(
      "at",
      static_cast<org::imm::ImmAdapter(org::imm::ImmAdapter::*)(hstd::Vec<int> const&, bool) const>(&org::imm::ImmAdapter::at),
      nanobind::arg("path"),
      nanobind::arg("withPath") = true
    )
    .def(
      "is_",
      static_cast<bool(org::imm::ImmAdapter::*)(org::sem::OrgSemKind) const>(&org::imm::ImmAdapter::is),
      nanobind::arg("kind")
    )
    .def(
      "sub",
      static_cast<hstd::Vec<org::imm::ImmAdapter>(org::imm::ImmAdapter::*)(bool) const>(&org::imm::ImmAdapter::sub),
      nanobind::arg("withPath") = true
    )
    .def("__repr__", [](org::imm::ImmAdapter const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmAdapter const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmAdapterVirtualBase>(m, "ImmAdapterVirtualBase")
    ;
  nanobind::class_<org::OrgYamlExportOpts>(m, "OrgYamlExportOpts")
    .def(
      "__init__",
      [](org::OrgYamlExportOpts* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::OrgYamlExportOpts>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("skipNullFields", &org::OrgYamlExportOpts::skipNullFields)
    .def_rw("skipFalseFields", &org::OrgYamlExportOpts::skipFalseFields)
    .def_rw("skipZeroFields", &org::OrgYamlExportOpts::skipZeroFields)
    .def_rw("skipLocation", &org::OrgYamlExportOpts::skipLocation)
    .def_rw("skipId", &org::OrgYamlExportOpts::skipId)
    .def("__repr__", [](org::OrgYamlExportOpts const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::OrgYamlExportOpts const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::OrgTreeExportOpts>(m, "OrgTreeExportOpts")
    .def(
      "__init__",
      [](org::OrgTreeExportOpts* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::OrgTreeExportOpts>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("withLineCol", &org::OrgTreeExportOpts::withLineCol)
    .def_rw("withOriginalId", &org::OrgTreeExportOpts::withOriginalId)
    .def_rw("withSubnodeIdx", &org::OrgTreeExportOpts::withSubnodeIdx)
    .def_rw("skipEmptyFields", &org::OrgTreeExportOpts::skipEmptyFields)
    .def_rw("startLevel", &org::OrgTreeExportOpts::startLevel)
    .def_rw("withColor", &org::OrgTreeExportOpts::withColor)
    .def_rw("maxDepth", &org::OrgTreeExportOpts::maxDepth)
    .def("__repr__", [](org::OrgTreeExportOpts const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::OrgTreeExportOpts const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::AstTrackingPath>(m, "AstTrackingPath")
    .def(
      "__init__",
      [](org::AstTrackingPath* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::AstTrackingPath>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("path", &org::AstTrackingPath::path)
    .def(
      "getParent",
      static_cast<org::sem::SemId<org::sem::Org>(org::AstTrackingPath::*)(int) const>(&org::AstTrackingPath::getParent),
      nanobind::arg("offset") = 0
    )
    .def("getNode", static_cast<org::sem::SemId<org::sem::Org>(org::AstTrackingPath::*)() const>(&org::AstTrackingPath::getNode))
    .def("__repr__", [](org::AstTrackingPath const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::AstTrackingPath const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::AstTrackingAlternatives>(m, "AstTrackingAlternatives")
    .def(
      "__init__",
      [](org::AstTrackingAlternatives* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::AstTrackingAlternatives>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def("getAllNodes", static_cast<hstd::Vec<org::sem::SemId<org::sem::Org>>(org::AstTrackingAlternatives::*)() const>(&org::AstTrackingAlternatives::getAllNodes))
    .def("getNode", static_cast<org::sem::SemId<org::sem::Org>(org::AstTrackingAlternatives::*)() const>(&org::AstTrackingAlternatives::getNode))
    .def("__repr__", [](org::AstTrackingAlternatives const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::AstTrackingAlternatives const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::AstTrackingGroup::RadioTarget>(m, "AstTrackingGroupRadioTarget")
    .def(
      "__init__",
      [](org::AstTrackingGroup::RadioTarget* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::AstTrackingGroup::RadioTarget>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("target", &org::AstTrackingGroup::RadioTarget::target)
    .def_rw("nodes", &org::AstTrackingGroup::RadioTarget::nodes)
    .def("__repr__", [](org::AstTrackingGroup::RadioTarget const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::AstTrackingGroup::RadioTarget const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::AstTrackingGroup::Single>(m, "AstTrackingGroupSingle")
    .def(
      "__init__",
      [](org::AstTrackingGroup::Single* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::AstTrackingGroup::Single>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("node", &org::AstTrackingGroup::Single::node)
    .def("__repr__", [](org::AstTrackingGroup::Single const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::AstTrackingGroup::Single const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::AstTrackingGroup::TrackedHashtag>(m, "AstTrackingGroupTrackedHashtag")
    .def(
      "__init__",
      [](org::AstTrackingGroup::TrackedHashtag* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::AstTrackingGroup::TrackedHashtag>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("tag", &org::AstTrackingGroup::TrackedHashtag::tag)
    .def_rw("targets", &org::AstTrackingGroup::TrackedHashtag::targets)
    .def("__repr__", [](org::AstTrackingGroup::TrackedHashtag const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::AstTrackingGroup::TrackedHashtag const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::AstTrackingGroup>(m, "AstTrackingGroup")
    .def(
      "__init__",
      [](org::AstTrackingGroup* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::AstTrackingGroup>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def("getRadioTarget", static_cast<org::AstTrackingGroup::RadioTarget const&(org::AstTrackingGroup::*)() const>(&org::AstTrackingGroup::getRadioTarget))
    .def("getTrackedHashtag", static_cast<org::AstTrackingGroup::TrackedHashtag&(org::AstTrackingGroup::*)()>(&org::AstTrackingGroup::getTrackedHashtag))
    .def("getSingle", static_cast<org::AstTrackingGroup::Single const&(org::AstTrackingGroup::*)() const>(&org::AstTrackingGroup::getSingle))
    .def("getRadioTarget", static_cast<org::AstTrackingGroup::RadioTarget&(org::AstTrackingGroup::*)()>(&org::AstTrackingGroup::getRadioTarget))
    .def("getSingle", static_cast<org::AstTrackingGroup::Single&(org::AstTrackingGroup::*)()>(&org::AstTrackingGroup::getSingle))
    .def("isSingle", static_cast<bool(org::AstTrackingGroup::*)() const>(&org::AstTrackingGroup::isSingle))
    .def("isTrackedHashtag", static_cast<bool(org::AstTrackingGroup::*)() const>(&org::AstTrackingGroup::isTrackedHashtag))
    .def("isRadioTarget", static_cast<bool(org::AstTrackingGroup::*)() const>(&org::AstTrackingGroup::isRadioTarget))
    .def("__repr__", [](org::AstTrackingGroup const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::AstTrackingGroup const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::AstTrackingMap>(m, "AstTrackingMap")
    .def(
      "__init__",
      [](org::AstTrackingMap* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::AstTrackingMap>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("footnotes", &org::AstTrackingMap::footnotes)
    .def_rw("subtrees", &org::AstTrackingMap::subtrees)
    .def_rw("names", &org::AstTrackingMap::names)
    .def_rw("anchorTargets", &org::AstTrackingMap::anchorTargets)
    .def_rw("radioTargets", &org::AstTrackingMap::radioTargets)
    .def_rw("hashtagDefinitions", &org::AstTrackingMap::hashtagDefinitions)
    .def(
      "getIdPath",
      static_cast<std::optional<org::AstTrackingAlternatives>(org::AstTrackingMap::*)(hstd::Str const&) const>(&org::AstTrackingMap::getIdPath),
      nanobind::arg("id")
    )
    .def(
      "getNamePath",
      static_cast<std::optional<org::AstTrackingAlternatives>(org::AstTrackingMap::*)(hstd::Str const&) const>(&org::AstTrackingMap::getNamePath),
      nanobind::arg("id")
    )
    .def(
      "getAnchorTarget",
      static_cast<std::optional<org::AstTrackingAlternatives>(org::AstTrackingMap::*)(hstd::Str const&) const>(&org::AstTrackingMap::getAnchorTarget),
      nanobind::arg("id")
    )
    .def(
      "getFootnotePath",
      static_cast<std::optional<org::AstTrackingAlternatives>(org::AstTrackingMap::*)(hstd::Str const&) const>(&org::AstTrackingMap::getFootnotePath),
      nanobind::arg("id")
    )
    .def("__repr__", [](org::AstTrackingMap const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::AstTrackingMap const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<hstd::SequenceSegment>(m, "SequenceSegment")
    .def(
      "__init__",
      [](hstd::SequenceSegment* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<hstd::SequenceSegment>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("kind", &hstd::SequenceSegment::kind)
    .def_rw("first", &hstd::SequenceSegment::first)
    .def_rw("last", &hstd::SequenceSegment::last)
    .def("__repr__", [](hstd::SequenceSegment const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](hstd::SequenceSegment const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<hstd::SequenceSegmentGroup>(m, "SequenceSegmentGroup")
    .def(
      "__init__",
      [](hstd::SequenceSegmentGroup* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<hstd::SequenceSegmentGroup>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("kind", &hstd::SequenceSegmentGroup::kind)
    .def_rw("segments", &hstd::SequenceSegmentGroup::segments)
    .def("__repr__", [](hstd::SequenceSegmentGroup const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](hstd::SequenceSegmentGroup const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<hstd::SequenceAnnotationTag>(m, "SequenceAnnotationTag")
    .def(
      "__init__",
      [](hstd::SequenceAnnotationTag* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<hstd::SequenceAnnotationTag>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("groupKind", &hstd::SequenceAnnotationTag::groupKind)
    .def_rw("segmentKinds", &hstd::SequenceAnnotationTag::segmentKinds)
    .def("__repr__", [](hstd::SequenceAnnotationTag const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](hstd::SequenceAnnotationTag const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<hstd::SequenceAnnotation>(m, "SequenceAnnotation")
    .def(
      "__init__",
      [](hstd::SequenceAnnotation* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<hstd::SequenceAnnotation>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("first", &hstd::SequenceAnnotation::first)
    .def_rw("last", &hstd::SequenceAnnotation::last)
    .def_rw("annotations", &hstd::SequenceAnnotation::annotations)
    .def(
      "isAnnotatedWith",
      static_cast<bool(hstd::SequenceAnnotation::*)(int, int) const>(&hstd::SequenceAnnotation::isAnnotatedWith),
      nanobind::arg("groupKind"),
      nanobind::arg("segmentKind")
    )
    .def("__repr__", [](hstd::SequenceAnnotation const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](hstd::SequenceAnnotation const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::bind::python::PyCodeEvalParameters>(m, "PyCodeEvalParameters")
    .def(
      "__init__",
      [](org::bind::python::PyCodeEvalParameters* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::bind::python::PyCodeEvalParameters>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_rw("evalBlock", &org::bind::python::PyCodeEvalParameters::evalBlock)
    .def(
      "setTraceFile",
      static_cast<void(org::bind::python::PyCodeEvalParameters::*)(std::string const&)>(&org::bind::python::PyCodeEvalParameters::setTraceFile),
      nanobind::arg("path")
    )
    .def("__repr__", [](org::bind::python::PyCodeEvalParameters const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::bind::python::PyCodeEvalParameters const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::bind::python::ExporterPython>(m, "ExporterPython")
    .def(
      "__init__",
      [](org::bind::python::ExporterPython* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::bind::python::ExporterPython>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def("enableBufferTrace", static_cast<void(org::bind::python::ExporterPython::*)()>(&org::bind::python::ExporterPython::enableBufferTrace))
    .def("getTraceBuffer", static_cast<std::string(org::bind::python::ExporterPython::*)() const>(&org::bind::python::ExporterPython::getTraceBuffer))
    .def(
      "enableFileTrace",
      static_cast<void(org::bind::python::ExporterPython::*)(std::string const&, bool)>(&org::bind::python::ExporterPython::enableFileTrace),
      nanobind::arg("path"),
      nanobind::arg("colored")
    )
    .def(
      "setVisitAnyIdAround",
      static_cast<void(org::bind::python::ExporterPython::*)(org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setVisitAnyIdAround),
      nanobind::arg("cb")
    )
    .def(
      "setVisitAnyIdIn",
      static_cast<void(org::bind::python::ExporterPython::*)(org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setVisitAnyIdIn),
      nanobind::arg("cb")
    )
    .def(
      "setVisitAnyField",
      static_cast<void(org::bind::python::ExporterPython::*)(org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setVisitAnyField),
      nanobind::arg("cb")
    )
    .def(
      "setEvalTopCb",
      static_cast<void(org::bind::python::ExporterPython::*)(org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setEvalTopCb),
      nanobind::arg("cb")
    )
    .def(
      "setVisitIdAround",
      static_cast<void(org::bind::python::ExporterPython::*)(org::sem::OrgSemKind, org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setVisitIdAround),
      nanobind::arg("kind"),
      nanobind::arg("cb")
    )
    .def(
      "setEvalIdAround",
      static_cast<void(org::bind::python::ExporterPython::*)(org::sem::OrgSemKind, org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setEvalIdAround),
      nanobind::arg("kind"),
      nanobind::arg("cb")
    )
    .def(
      "setVisitIdInCb",
      static_cast<void(org::bind::python::ExporterPython::*)(org::sem::OrgSemKind, org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setVisitIdInCb),
      nanobind::arg("kind"),
      nanobind::arg("cb")
    )
    .def(
      "setEvalIdIn",
      static_cast<void(org::bind::python::ExporterPython::*)(org::sem::OrgSemKind, org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setEvalIdIn),
      nanobind::arg("kind"),
      nanobind::arg("cb")
    )
    .def(
      "setVisitLeafField",
      static_cast<void(org::bind::python::ExporterPython::*)(org::bind::python::LeafFieldType, org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setVisitLeafField),
      nanobind::arg("kind"),
      nanobind::arg("cb")
    )
    .def(
      "setEvalLeafField",
      static_cast<void(org::bind::python::ExporterPython::*)(org::bind::python::LeafFieldType, org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setEvalLeafField),
      nanobind::arg("kind"),
      nanobind::arg("cb")
    )
    .def(
      "setVisitOrgField",
      static_cast<void(org::bind::python::ExporterPython::*)(org::sem::OrgSemKind, org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setVisitOrgField),
      nanobind::arg("kind"),
      nanobind::arg("cb")
    )
    .def(
      "setEvalOrgField",
      static_cast<void(org::bind::python::ExporterPython::*)(org::sem::OrgSemKind, org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setEvalOrgField),
      nanobind::arg("kind"),
      nanobind::arg("cb")
    )
    .def(
      "setSelf",
      static_cast<void(org::bind::python::ExporterPython::*)(nanobind::object)>(&org::bind::python::ExporterPython::setSelf),
      nanobind::arg("val")
    )
    .def(
      "setNewOrgRes",
      static_cast<void(org::bind::python::ExporterPython::*)(org::sem::OrgSemKind, org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setNewOrgRes),
      nanobind::arg("kind"),
      nanobind::arg("cb")
    )
    .def(
      "setNewAnyOrgRes",
      static_cast<void(org::bind::python::ExporterPython::*)(org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setNewAnyOrgRes),
      nanobind::arg("cb")
    )
    .def(
      "setNewLeafRes",
      static_cast<void(org::bind::python::ExporterPython::*)(org::bind::python::LeafFieldType, org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setNewLeafRes),
      nanobind::arg("kind"),
      nanobind::arg("cb")
    )
    .def(
      "setNewAnyLeafRes",
      static_cast<void(org::bind::python::ExporterPython::*)(org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setNewAnyLeafRes),
      nanobind::arg("cb")
    )
    .def(
      "setPushVisitAnyId",
      static_cast<void(org::bind::python::ExporterPython::*)(org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setPushVisitAnyId),
      nanobind::arg("cb")
    )
    .def(
      "setPopVisitAnyId",
      static_cast<void(org::bind::python::ExporterPython::*)(org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setPopVisitAnyId),
      nanobind::arg("cb")
    )
    .def(
      "setPushVisitId",
      static_cast<void(org::bind::python::ExporterPython::*)(org::sem::OrgSemKind, org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setPushVisitId),
      nanobind::arg("kind"),
      nanobind::arg("cb")
    )
    .def(
      "setPopVisitIdCb",
      static_cast<void(org::bind::python::ExporterPython::*)(org::sem::OrgSemKind, org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setPopVisitIdCb),
      nanobind::arg("kind"),
      nanobind::arg("cb")
    )
    .def(
      "setVisitAnyHookCb",
      static_cast<void(org::bind::python::ExporterPython::*)(org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setVisitAnyHookCb),
      nanobind::arg("cb")
    )
    .def(
      "setVisitIdHook",
      static_cast<void(org::bind::python::ExporterPython::*)(org::sem::OrgSemKind, org::bind::python::ExporterPython::PyFunc)>(&org::bind::python::ExporterPython::setVisitIdHook),
      nanobind::arg("kind"),
      nanobind::arg("cb")
    )
    .def(
      "print_trace",
      static_cast<void(org::bind::python::ExporterPython::*)(std::string const&, std::string const&, std::string const&, int)>(&org::bind::python::ExporterPython::print_trace),
      nanobind::arg("trace"),
      nanobind::arg("file"),
      nanobind::arg("function"),
      nanobind::arg("line")
    )
    .def(
      "evalTop",
      static_cast<org::bind::python::ExporterPython::Res(org::bind::python::ExporterPython::*)(org::sem::SemId<org::sem::Org> const&)>(&org::bind::python::ExporterPython::evalTop),
      nanobind::arg("org")
    )
    .def(
      "eval",
      static_cast<org::bind::python::ExporterPython::Res(org::bind::python::ExporterPython::*)(org::sem::SemId<org::sem::Org> const&)>(&org::bind::python::ExporterPython::eval),
      nanobind::arg("org")
    )
    .def("__repr__", [](org::bind::python::ExporterPython const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::bind::python::ExporterPython const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::NoNode, org::sem::Org>(m, "NoNode")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::NoNode> {
                       std::shared_ptr<org::sem::NoNode> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::NoNode>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::NoNode::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::NoNode::*)() const>(&org::sem::NoNode::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::NoNode const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::NoNode const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::ErrorItem, org::sem::Org>(m, "ErrorItem")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::ErrorItem> {
                       std::shared_ptr<org::sem::ErrorItem> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::ErrorItem>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::ErrorItem::unidata_id)
    .def_rw("diag", &org::sem::ErrorItem::diag)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::ErrorItem::*)() const>(&org::sem::ErrorItem::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::ErrorItem const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::ErrorItem const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::ErrorGroup, org::sem::Org>(m, "ErrorGroup")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::ErrorGroup> {
                       std::shared_ptr<org::sem::ErrorGroup> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::ErrorGroup>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::ErrorGroup::unidata_id)
    .def_rw("diagnostics", &org::sem::ErrorGroup::diagnostics)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::ErrorGroup::*)() const>(&org::sem::ErrorGroup::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::ErrorGroup const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::ErrorGroup const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Stmt, org::sem::Org>(m, "Stmt")
    .def_ro_static("unidata_id", &org::sem::Stmt::unidata_id)
    .def_rw("attached", &org::sem::Stmt::attached)
    .def(
      "getAttached",
      static_cast<hstd::Vec<org::sem::SemId<org::sem::Org>>(org::sem::Stmt::*)(hstd::Opt<hstd::Str> const&) const>(&org::sem::Stmt::getAttached),
      nanobind::arg("kind") = std::nullopt,
      R"RAW(Return attached nodes of a specific kinds or all attached (if kind is nullopt))RAW"
    )
    .def("getCaption", static_cast<hstd::Vec<org::sem::SemId<org::sem::Org>>(org::sem::Stmt::*)() const>(&org::sem::Stmt::getCaption))
    .def("getName", static_cast<hstd::Vec<hstd::Str>(org::sem::Stmt::*)() const>(&org::sem::Stmt::getName))
    .def(
      "getAttrs",
      static_cast<hstd::Vec<org::sem::AttrValue>(org::sem::Stmt::*)(hstd::Opt<hstd::Str> const&) const>(&org::sem::Stmt::getAttrs),
      nanobind::arg("kind") = std::nullopt,
      R"RAW(Get all named arguments for the command, across all attached properties. If kind is nullopt returns all attached arguments for all properties.)RAW"
    )
    .def(
      "getFirstAttr",
      static_cast<hstd::Opt<org::sem::AttrValue>(org::sem::Stmt::*)(hstd::Str const&) const>(&org::sem::Stmt::getFirstAttr),
      nanobind::arg("kind"),
      R"RAW(Get the first parameter for the statement. In case there is a longer list of values matching a given kind, different node kinds can implement different priorities.)RAW"
    )
    .def(
      "getFirstAttrString",
      static_cast<hstd::Opt<hstd::Str>(org::sem::Stmt::*)(hstd::Str const&) const>(&org::sem::Stmt::getFirstAttrString),
      nanobind::arg("kind")
    )
    .def(
      "getFirstAttrInt",
      static_cast<hstd::Opt<int>(org::sem::Stmt::*)(hstd::Str const&) const>(&org::sem::Stmt::getFirstAttrInt),
      nanobind::arg("kind")
    )
    .def(
      "getFirstAttrBool",
      static_cast<hstd::Opt<bool>(org::sem::Stmt::*)(hstd::Str const&) const>(&org::sem::Stmt::getFirstAttrBool),
      nanobind::arg("kind")
    )
    .def(
      "getFirstAttrDouble",
      static_cast<hstd::Opt<double>(org::sem::Stmt::*)(hstd::Str const&) const>(&org::sem::Stmt::getFirstAttrDouble),
      nanobind::arg("kind")
    )
    .def(
      "getFirstAttrLisp",
      static_cast<hstd::Opt<org::sem::AttrValue::LispValue>(org::sem::Stmt::*)(hstd::Str const&) const>(&org::sem::Stmt::getFirstAttrLisp),
      nanobind::arg("kind")
    )
    .def(
      "getFirstAttrKind",
      static_cast<hstd::Opt<org::sem::AttrValue::Kind>(org::sem::Stmt::*)(hstd::Str const&) const>(&org::sem::Stmt::getFirstAttrKind),
      nanobind::arg("kind")
    )
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Stmt::*)() const>(&org::sem::Stmt::get_unidata_runtime_type))
    ;
  nanobind::class_<org::sem::Inline, org::sem::Org>(m, "Inline")
    .def_ro_static("unidata_id", &org::sem::Inline::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Inline::*)() const>(&org::sem::Inline::get_unidata_runtime_type))
    ;
  nanobind::class_<org::sem::StmtList, org::sem::Org>(m, "StmtList")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::StmtList> {
                       std::shared_ptr<org::sem::StmtList> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::StmtList>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::StmtList::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::StmtList::*)() const>(&org::sem::StmtList::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::StmtList const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::StmtList const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Empty, org::sem::Org>(m, "Empty")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Empty> {
                       std::shared_ptr<org::sem::Empty> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Empty>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Empty::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Empty::*)() const>(&org::sem::Empty::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Empty const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Empty const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Leaf, org::sem::Org>(m, "Leaf")
    .def_ro_static("unidata_id", &org::sem::Leaf::unidata_id)
    .def_rw("text", &org::sem::Leaf::text, R"RAW(Final leaf value)RAW")
    .def("getText", static_cast<hstd::Str(org::sem::Leaf::*)() const>(&org::sem::Leaf::getText))
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Leaf::*)() const>(&org::sem::Leaf::get_unidata_runtime_type))
    ;
  bind_enum_iterator<org::sem::Time::Repeat::Mode>(m, "TimeRepeatMode", type_registry_guard);
  nanobind::enum_<org::sem::Time::Repeat::Mode>(m, "TimeRepeatMode")
    .value("None", org::sem::Time::Repeat::Mode::None, R"RAW(Do not repeat task on completion)RAW")
    .value("Exact", org::sem::Time::Repeat::Mode::Exact, R"RAW(?)RAW")
    .value("FirstMatch", org::sem::Time::Repeat::Mode::FirstMatch, R"RAW(Repeat on the first matching day in the future)RAW")
    .value("SameDay", org::sem::Time::Repeat::Mode::SameDay, R"RAW(Repeat task on the same day next week/month/year)RAW")
    .def("__iter__", [](org::sem::Time::Repeat::Mode const& _self) -> org::bind::python::PyEnumIterator<org::sem::Time::Repeat::Mode> {
                       return org::bind::python::PyEnumIterator<org::sem::Time::Repeat::Mode>();
                     })
    .def("__int__", [](org::sem::Time::Repeat::Mode const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::Time::Repeat::Mode const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::Time::Repeat::Mode lhs, org::sem::Time::Repeat::Mode rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::Time::Repeat::Mode it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  bind_enum_iterator<org::sem::Time::Repeat::Period>(m, "TimeRepeatPeriod", type_registry_guard);
  nanobind::enum_<org::sem::Time::Repeat::Period>(m, "TimeRepeatPeriod")
    .value("Year", org::sem::Time::Repeat::Period::Year)
    .value("Month", org::sem::Time::Repeat::Period::Month)
    .value("Week", org::sem::Time::Repeat::Period::Week)
    .value("Day", org::sem::Time::Repeat::Period::Day)
    .value("Hour", org::sem::Time::Repeat::Period::Hour)
    .value("Minute", org::sem::Time::Repeat::Period::Minute)
    .def("__iter__", [](org::sem::Time::Repeat::Period const& _self) -> org::bind::python::PyEnumIterator<org::sem::Time::Repeat::Period> {
                       return org::bind::python::PyEnumIterator<org::sem::Time::Repeat::Period>();
                     })
    .def("__int__", [](org::sem::Time::Repeat::Period const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::Time::Repeat::Period const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::Time::Repeat::Period lhs, org::sem::Time::Repeat::Period rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::Time::Repeat::Period it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::Time::Repeat>(m, "TimeRepeat")
    .def(
      "__init__",
      [](org::sem::Time::Repeat* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::Time::Repeat>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::Time::Repeat::unidata_id)
    .def_rw("mode", &org::sem::Time::Repeat::mode, R"RAW(mode)RAW")
    .def_rw("period", &org::sem::Time::Repeat::period, R"RAW(period)RAW")
    .def_rw("count", &org::sem::Time::Repeat::count, R"RAW(count)RAW")
    .def("__repr__", [](org::sem::Time::Repeat const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Time::Repeat const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Time::Static>(m, "TimeStatic")
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::Time::Static* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::Time::Static>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::Time::Static::unidata_id)
    .def_rw("repeat", &org::sem::Time::Static::repeat)
    .def_rw("warn", &org::sem::Time::Static::warn)
    .def_rw("time", &org::sem::Time::Static::time)
    .def("__repr__", [](org::sem::Time::Static const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Time::Static const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Time::Dynamic>(m, "TimeDynamic")
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::sem::Time::Dynamic* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::Time::Dynamic>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::Time::Dynamic::unidata_id)
    .def_rw("expr", &org::sem::Time::Dynamic::expr)
    .def("__repr__", [](org::sem::Time::Dynamic const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Time::Dynamic const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::Time::TimeKind>(m, "TimeTimeKind", type_registry_guard);
  nanobind::enum_<org::sem::Time::TimeKind>(m, "TimeTimeKind")
    .value("Static", org::sem::Time::TimeKind::Static)
    .value("Dynamic", org::sem::Time::TimeKind::Dynamic)
    .def("__iter__", [](org::sem::Time::TimeKind const& _self) -> org::bind::python::PyEnumIterator<org::sem::Time::TimeKind> {
                       return org::bind::python::PyEnumIterator<org::sem::Time::TimeKind>();
                     })
    .def("__int__", [](org::sem::Time::TimeKind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::Time::TimeKind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::Time::TimeKind lhs, org::sem::Time::TimeKind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::Time::TimeKind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::Time, org::sem::Org>(m, "Time")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Time> {
                       std::shared_ptr<org::sem::Time> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Time>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Time::unidata_id)
    .def_rw("isActive", &org::sem::Time::isActive, R"RAW(<active> vs [inactive])RAW")
    .def("getYear", static_cast<hstd::Opt<int>(org::sem::Time::*)() const>(&org::sem::Time::getYear))
    .def("getMonth", static_cast<hstd::Opt<int>(org::sem::Time::*)() const>(&org::sem::Time::getMonth))
    .def("getDay", static_cast<hstd::Opt<int>(org::sem::Time::*)() const>(&org::sem::Time::getDay))
    .def("getHour", static_cast<hstd::Opt<int>(org::sem::Time::*)() const>(&org::sem::Time::getHour))
    .def("getMinute", static_cast<hstd::Opt<int>(org::sem::Time::*)() const>(&org::sem::Time::getMinute))
    .def("getSecond", static_cast<hstd::Opt<int>(org::sem::Time::*)() const>(&org::sem::Time::getSecond))
    .def("getStaticTime", static_cast<hstd::UserTime(org::sem::Time::*)() const>(&org::sem::Time::getStaticTime))
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Time::*)() const>(&org::sem::Time::get_unidata_runtime_type))
    .def("isStatic", static_cast<bool(org::sem::Time::*)() const>(&org::sem::Time::isStatic))
    .def("getStatic", static_cast<org::sem::Time::Static&(org::sem::Time::*)()>(&org::sem::Time::getStatic))
    .def("isDynamic", static_cast<bool(org::sem::Time::*)() const>(&org::sem::Time::isDynamic))
    .def("getDynamic", static_cast<org::sem::Time::Dynamic&(org::sem::Time::*)()>(&org::sem::Time::getDynamic))
    .def("getTimeKind", static_cast<org::sem::Time::TimeKind(org::sem::Time::*)() const>(&org::sem::Time::getTimeKind))
    .def("__repr__", [](org::sem::Time const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Time const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::TimeRange, org::sem::Org>(m, "TimeRange")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::TimeRange> {
                       std::shared_ptr<org::sem::TimeRange> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::TimeRange>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::TimeRange::unidata_id)
    .def_rw("from_", &org::sem::TimeRange::from, R"RAW(Starting time)RAW")
    .def_rw("to", &org::sem::TimeRange::to, R"RAW(Finishing time)RAW")
    .def("getClockedTimeSeconds", static_cast<hstd::Opt<int64_t>(org::sem::TimeRange::*)() const>(&org::sem::TimeRange::getClockedTimeSeconds))
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::TimeRange::*)() const>(&org::sem::TimeRange::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::TimeRange const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::TimeRange const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Macro, org::sem::Org>(m, "Macro")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Macro> {
                       std::shared_ptr<org::sem::Macro> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Macro>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Macro::unidata_id)
    .def_rw("name", &org::sem::Macro::name, R"RAW(Macro name)RAW")
    .def_rw("attrs", &org::sem::Macro::attrs, R"RAW(Additional parameters aside from 'exporter',)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Macro::*)() const>(&org::sem::Macro::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Macro const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Macro const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Symbol::Param>(m, "SymbolParam")
    .def(
      "__init__",
      [](org::sem::Symbol::Param* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::Symbol::Param>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::Symbol::Param::unidata_id)
    .def_rw("key", &org::sem::Symbol::Param::key, R"RAW(Key -- for non-positional)RAW")
    .def_rw("value", &org::sem::Symbol::Param::value, R"RAW(Uninterpreted value)RAW")
    .def("__repr__", [](org::sem::Symbol::Param const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Symbol::Param const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Symbol, org::sem::Org>(m, "Symbol")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Symbol> {
                       std::shared_ptr<org::sem::Symbol> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Symbol>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Symbol::unidata_id)
    .def_rw("name", &org::sem::Symbol::name, R"RAW(Name of the symbol)RAW")
    .def_rw("parameters", &org::sem::Symbol::parameters, R"RAW(Optional list of parameters)RAW")
    .def_rw("positional", &org::sem::Symbol::positional, R"RAW(Positional parameters)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Symbol::*)() const>(&org::sem::Symbol::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Symbol const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Symbol const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::ErrorSkipGroup, org::sem::Org>(m, "ErrorSkipGroup")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::ErrorSkipGroup> {
                       std::shared_ptr<org::sem::ErrorSkipGroup> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::ErrorSkipGroup>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::ErrorSkipGroup::unidata_id)
    .def_rw("skipped", &org::sem::ErrorSkipGroup::skipped)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::ErrorSkipGroup::*)() const>(&org::sem::ErrorSkipGroup::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::ErrorSkipGroup const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::ErrorSkipGroup const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Markup, org::sem::Org>(m, "Markup")
    .def_ro_static("unidata_id", &org::sem::Markup::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Markup::*)() const>(&org::sem::Markup::get_unidata_runtime_type))
    ;
  nanobind::class_<org::sem::RadioTarget, org::sem::Org>(m, "RadioTarget")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::RadioTarget> {
                       std::shared_ptr<org::sem::RadioTarget> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::RadioTarget>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::RadioTarget::unidata_id)
    .def_rw("words", &org::sem::RadioTarget::words)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::RadioTarget::*)() const>(&org::sem::RadioTarget::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::RadioTarget const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::RadioTarget const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Latex, org::sem::Org>(m, "Latex")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Latex> {
                       std::shared_ptr<org::sem::Latex> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Latex>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Latex::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Latex::*)() const>(&org::sem::Latex::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Latex const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Latex const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::SubtreeLog, org::sem::Org>(m, "SubtreeLog")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::SubtreeLog> {
                       std::shared_ptr<org::sem::SubtreeLog> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::SubtreeLog>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::SubtreeLog::unidata_id)
    .def_rw("head", &org::sem::SubtreeLog::head)
    .def_rw("desc", &org::sem::SubtreeLog::desc, R"RAW(Optional description of the log entry)RAW")
    .def(
      "setDescription",
      static_cast<void(org::sem::SubtreeLog::*)(org::sem::SemId<org::sem::StmtList>)>(&org::sem::SubtreeLog::setDescription),
      nanobind::arg("desc")
    )
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::SubtreeLog::*)() const>(&org::sem::SubtreeLog::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::SubtreeLog const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::SubtreeLog const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Subtree, org::sem::Org>(m, "Subtree")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Subtree> {
                       std::shared_ptr<org::sem::Subtree> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Subtree>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Subtree::unidata_id)
    .def_rw("level", &org::sem::Subtree::level, R"RAW(Subtree level)RAW")
    .def_rw("treeId", &org::sem::Subtree::treeId, R"RAW(:ID: property)RAW")
    .def_rw("todo", &org::sem::Subtree::todo, R"RAW(Todo state of the tree)RAW")
    .def_rw("completion", &org::sem::Subtree::completion, R"RAW(Task completion state)RAW")
    .def_rw("description", &org::sem::Subtree::description)
    .def_rw("tags", &org::sem::Subtree::tags, R"RAW(Trailing tags)RAW")
    .def_rw("title", &org::sem::Subtree::title, R"RAW(Main title)RAW")
    .def_rw("logbook", &org::sem::Subtree::logbook, R"RAW(Associated subtree log)RAW")
    .def_rw("properties", &org::sem::Subtree::properties, R"RAW(Immediate properties)RAW")
    .def_rw("closed", &org::sem::Subtree::closed, R"RAW(When subtree was marked as closed)RAW")
    .def_rw("deadline", &org::sem::Subtree::deadline, R"RAW(When is the deadline)RAW")
    .def_rw("scheduled", &org::sem::Subtree::scheduled, R"RAW(When the event is scheduled)RAW")
    .def_rw("isComment", &org::sem::Subtree::isComment, R"RAW(Subtree is annotated with the COMMENT keyword)RAW")
    .def_rw("isArchived", &org::sem::Subtree::isArchived, R"RAW(Subtree is tagged with `:ARCHIVE:` tag)RAW")
    .def_rw("priority", &org::sem::Subtree::priority)
    .def(
      "getTimePeriods",
      static_cast<hstd::Vec<org::sem::SubtreePeriod>(org::sem::Subtree::*)(hstd::IntSet<org::sem::SubtreePeriod::Kind>) const>(&org::sem::Subtree::getTimePeriods),
      nanobind::arg("kinds")
    )
    .def(
      "getProperties",
      static_cast<hstd::Vec<org::sem::NamedProperty>(org::sem::Subtree::*)(hstd::Str const&, hstd::Opt<hstd::Str> const&) const>(&org::sem::Subtree::getProperties),
      nanobind::arg("kind"),
      nanobind::arg("subkind") = std::nullopt
    )
    .def(
      "getProperty",
      static_cast<hstd::Opt<org::sem::NamedProperty>(org::sem::Subtree::*)(hstd::Str const&, hstd::Opt<hstd::Str> const&) const>(&org::sem::Subtree::getProperty),
      nanobind::arg("kind"),
      nanobind::arg("subkind") = std::nullopt
    )
    .def(
      "removeProperty",
      static_cast<void(org::sem::Subtree::*)(hstd::Str const&, hstd::Opt<hstd::Str> const&)>(&org::sem::Subtree::removeProperty),
      nanobind::arg("kind"),
      nanobind::arg("subkind") = std::nullopt,
      R"RAW(Remove all instances of the property with matching kind/subkind from the property list)RAW"
    )
    .def(
      "setProperty",
      static_cast<void(org::sem::Subtree::*)(org::sem::NamedProperty const&)>(&org::sem::Subtree::setProperty),
      nanobind::arg("value"),
      R"RAW(Create or override existing property value in the subtree property list)RAW"
    )
    .def(
      "setPropertyStrValue",
      static_cast<void(org::sem::Subtree::*)(hstd::Str const&, hstd::Str const&, hstd::Opt<hstd::Str> const&)>(&org::sem::Subtree::setPropertyStrValue),
      nanobind::arg("value"),
      nanobind::arg("kind"),
      nanobind::arg("subkind") = std::nullopt,
      R"RAW(Assign a raw string literal to a property.

This function will not do the conversion or parsing of the assigned value, so if it is a 'created' or some other property with a typed value, it will still remain as string until the file is written and then parsed back from scratch.)RAW"
    )
    .def("getCleanTitle", static_cast<hstd::Str(org::sem::Subtree::*)() const>(&org::sem::Subtree::getCleanTitle), R"RAW(Get subtree title as a flat string, without markup nodes, but with all left strings)RAW")
    .def("getTodoKeyword", static_cast<hstd::Opt<hstd::Str>(org::sem::Subtree::*)() const>(&org::sem::Subtree::getTodoKeyword))
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Subtree::*)() const>(&org::sem::Subtree::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Subtree const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Subtree const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::ColonExample, org::sem::Org>(m, "ColonExample")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::ColonExample> {
                       std::shared_ptr<org::sem::ColonExample> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::ColonExample>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::ColonExample::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::ColonExample::*)() const>(&org::sem::ColonExample::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::ColonExample const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::ColonExample const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Call, org::sem::Org>(m, "Call")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Call> {
                       std::shared_ptr<org::sem::Call> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Call>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Call::unidata_id)
    .def_rw("name", &org::sem::Call::name, R"RAW(Call target name)RAW")
    .def_rw("attrs", &org::sem::Call::attrs, R"RAW(Additional parameters aside from 'exporter')RAW")
    .def_rw("isCommand", &org::sem::Call::isCommand)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Call::*)() const>(&org::sem::Call::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Call const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Call const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::ListItem, org::sem::Org>(m, "ListItem")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::ListItem> {
                       std::shared_ptr<org::sem::ListItem> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::ListItem>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::ListItem::unidata_id)
    .def_rw("checkbox", &org::sem::ListItem::checkbox)
    .def_rw("header", &org::sem::ListItem::header, R"RAW(Description list item header)RAW")
    .def_rw("bullet", &org::sem::ListItem::bullet, R"RAW(Full text of the numbered list item, e.g. `a)`, `a.`)RAW")
    .def("isDescriptionItem", static_cast<bool(org::sem::ListItem::*)() const>(&org::sem::ListItem::isDescriptionItem))
    .def("getCleanHeader", static_cast<hstd::Opt<hstd::Str>(org::sem::ListItem::*)() const>(&org::sem::ListItem::getCleanHeader), R"RAW(Return flat text for the description list header)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::ListItem::*)() const>(&org::sem::ListItem::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::ListItem const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::ListItem const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::DocumentOptions, org::sem::Org>(m, "DocumentOptions")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::DocumentOptions> {
                       std::shared_ptr<org::sem::DocumentOptions> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::DocumentOptions>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::DocumentOptions::unidata_id)
    .def_rw("initialVisibility", &org::sem::DocumentOptions::initialVisibility)
    .def_rw("properties", &org::sem::DocumentOptions::properties)
    .def_rw("exportConfig", &org::sem::DocumentOptions::exportConfig)
    .def_rw("fixedWidthSections", &org::sem::DocumentOptions::fixedWidthSections)
    .def_rw("linkVisibility", &org::sem::DocumentOptions::linkVisibility)
    .def_rw("blockVisibility", &org::sem::DocumentOptions::blockVisibility)
    .def_rw("startupIndented", &org::sem::DocumentOptions::startupIndented)
    .def_rw("category", &org::sem::DocumentOptions::category)
    .def_rw("setupfile", &org::sem::DocumentOptions::setupfile)
    .def_rw("maxSubtreeLevelExport", &org::sem::DocumentOptions::maxSubtreeLevelExport)
    .def_rw("columns", &org::sem::DocumentOptions::columns)
    .def_rw("todoKeywords", &org::sem::DocumentOptions::todoKeywords)
    .def_rw("doneKeywords", &org::sem::DocumentOptions::doneKeywords)
    .def(
      "getProperties",
      static_cast<hstd::Vec<org::sem::NamedProperty>(org::sem::DocumentOptions::*)(hstd::Str const&, hstd::Opt<hstd::Str> const&) const>(&org::sem::DocumentOptions::getProperties),
      nanobind::arg("kind"),
      nanobind::arg("subKind") = std::nullopt
    )
    .def(
      "getProperty",
      static_cast<hstd::Opt<org::sem::NamedProperty>(org::sem::DocumentOptions::*)(hstd::Str const&, hstd::Opt<hstd::Str> const&) const>(&org::sem::DocumentOptions::getProperty),
      nanobind::arg("kind"),
      nanobind::arg("subKind") = std::nullopt
    )
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::DocumentOptions::*)() const>(&org::sem::DocumentOptions::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::DocumentOptions const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::DocumentOptions const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::DocumentFragment, org::sem::Org>(m, "DocumentFragment")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::DocumentFragment> {
                       std::shared_ptr<org::sem::DocumentFragment> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::DocumentFragment>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::DocumentFragment::unidata_id)
    .def_rw("baseLine", &org::sem::DocumentFragment::baseLine)
    .def_rw("baseCol", &org::sem::DocumentFragment::baseCol)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::DocumentFragment::*)() const>(&org::sem::DocumentFragment::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::DocumentFragment const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::DocumentFragment const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::CriticMarkup::Kind>(m, "CriticMarkupKind", type_registry_guard);
  nanobind::enum_<org::sem::CriticMarkup::Kind>(m, "CriticMarkupKind")
    .value("Deletion", org::sem::CriticMarkup::Kind::Deletion)
    .value("Addition", org::sem::CriticMarkup::Kind::Addition)
    .value("Substitution", org::sem::CriticMarkup::Kind::Substitution)
    .value("Highlighting", org::sem::CriticMarkup::Kind::Highlighting)
    .value("Comment", org::sem::CriticMarkup::Kind::Comment)
    .def("__iter__", [](org::sem::CriticMarkup::Kind const& _self) -> org::bind::python::PyEnumIterator<org::sem::CriticMarkup::Kind> {
                       return org::bind::python::PyEnumIterator<org::sem::CriticMarkup::Kind>();
                     })
    .def("__int__", [](org::sem::CriticMarkup::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::CriticMarkup::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::CriticMarkup::Kind lhs, org::sem::CriticMarkup::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::CriticMarkup::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::CriticMarkup, org::sem::Org>(m, "CriticMarkup")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::CriticMarkup> {
                       std::shared_ptr<org::sem::CriticMarkup> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::CriticMarkup>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::CriticMarkup::unidata_id)
    .def_rw("kind", &org::sem::CriticMarkup::kind)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::CriticMarkup::*)() const>(&org::sem::CriticMarkup::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::CriticMarkup const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CriticMarkup const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Document, org::sem::Org>(m, "Document")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Document> {
                       std::shared_ptr<org::sem::Document> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Document>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Document::unidata_id)
    .def_rw("title", &org::sem::Document::title)
    .def_rw("author", &org::sem::Document::author)
    .def_rw("creator", &org::sem::Document::creator)
    .def_rw("filetags", &org::sem::Document::filetags)
    .def_rw("email", &org::sem::Document::email)
    .def_rw("language", &org::sem::Document::language)
    .def_rw("options", &org::sem::Document::options)
    .def_rw("exportFileName", &org::sem::Document::exportFileName)
    .def(
      "getProperties",
      static_cast<hstd::Vec<org::sem::NamedProperty>(org::sem::Document::*)(hstd::Str const&, hstd::Opt<hstd::Str> const&) const>(&org::sem::Document::getProperties),
      nanobind::arg("kind"),
      nanobind::arg("subKind") = std::nullopt
    )
    .def(
      "getProperty",
      static_cast<hstd::Opt<org::sem::NamedProperty>(org::sem::Document::*)(hstd::Str const&, hstd::Opt<hstd::Str> const&) const>(&org::sem::Document::getProperty),
      nanobind::arg("kind"),
      nanobind::arg("subKind") = std::nullopt
    )
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Document::*)() const>(&org::sem::Document::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Document const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Document const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::FileTarget, org::sem::Org>(m, "FileTarget")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::FileTarget> {
                       std::shared_ptr<org::sem::FileTarget> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::FileTarget>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::FileTarget::unidata_id)
    .def_rw("path", &org::sem::FileTarget::path)
    .def_rw("line", &org::sem::FileTarget::line)
    .def_rw("searchTarget", &org::sem::FileTarget::searchTarget)
    .def_rw("restrictToHeadlines", &org::sem::FileTarget::restrictToHeadlines)
    .def_rw("targetId", &org::sem::FileTarget::targetId)
    .def_rw("regexp", &org::sem::FileTarget::regexp)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::FileTarget::*)() const>(&org::sem::FileTarget::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::FileTarget const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::FileTarget const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::TextSeparator, org::sem::Org>(m, "TextSeparator")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::TextSeparator> {
                       std::shared_ptr<org::sem::TextSeparator> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::TextSeparator>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::TextSeparator::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::TextSeparator::*)() const>(&org::sem::TextSeparator::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::TextSeparator const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::TextSeparator const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::DocumentGroup, org::sem::Org>(m, "DocumentGroup")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::DocumentGroup> {
                       std::shared_ptr<org::sem::DocumentGroup> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::DocumentGroup>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::DocumentGroup::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::DocumentGroup::*)() const>(&org::sem::DocumentGroup::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::DocumentGroup const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::DocumentGroup const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::File::Document>(m, "FileDocument")
    .def(
      "__init__",
      [](org::sem::File::Document* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::File::Document>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::File::Document::unidata_id)
    .def("__repr__", [](org::sem::File::Document const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::File::Document const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::File::Attachment>(m, "FileAttachment")
    .def(
      "__init__",
      [](org::sem::File::Attachment* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::File::Attachment>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::File::Attachment::unidata_id)
    .def("__repr__", [](org::sem::File::Attachment const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::File::Attachment const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::File::Source>(m, "FileSource")
    .def(
      "__init__",
      [](org::sem::File::Source* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::File::Source>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::File::Source::unidata_id)
    .def("__repr__", [](org::sem::File::Source const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::File::Source const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::File::Kind>(m, "FileKind", type_registry_guard);
  nanobind::enum_<org::sem::File::Kind>(m, "FileKind")
    .value("Document", org::sem::File::Kind::Document)
    .value("Attachment", org::sem::File::Kind::Attachment)
    .value("Source", org::sem::File::Kind::Source)
    .def("__iter__", [](org::sem::File::Kind const& _self) -> org::bind::python::PyEnumIterator<org::sem::File::Kind> {
                       return org::bind::python::PyEnumIterator<org::sem::File::Kind>();
                     })
    .def("__int__", [](org::sem::File::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::File::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::File::Kind lhs, org::sem::File::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::File::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::File, org::sem::Org>(m, "File")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::File> {
                       std::shared_ptr<org::sem::File> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::File>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::File::unidata_id)
    .def_rw("relPath", &org::sem::File::relPath, R"RAW(Relative path from the root directory)RAW")
    .def_rw("absPath", &org::sem::File::absPath, R"RAW(Absolute resolved path to physical file)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::File::*)() const>(&org::sem::File::get_unidata_runtime_type))
    .def("isDocument", static_cast<bool(org::sem::File::*)() const>(&org::sem::File::isDocument))
    .def("getDocument", static_cast<org::sem::File::Document&(org::sem::File::*)()>(&org::sem::File::getDocument))
    .def("isAttachment", static_cast<bool(org::sem::File::*)() const>(&org::sem::File::isAttachment))
    .def("getAttachment", static_cast<org::sem::File::Attachment&(org::sem::File::*)()>(&org::sem::File::getAttachment))
    .def("isSource", static_cast<bool(org::sem::File::*)() const>(&org::sem::File::isSource))
    .def("getSource", static_cast<org::sem::File::Source&(org::sem::File::*)()>(&org::sem::File::getSource))
    .def("getFileKind", static_cast<org::sem::File::Kind(org::sem::File::*)() const>(&org::sem::File::getFileKind))
    .def("__repr__", [](org::sem::File const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::File const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Directory, org::sem::Org>(m, "Directory")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Directory> {
                       std::shared_ptr<org::sem::Directory> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Directory>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Directory::unidata_id)
    .def_rw("relPath", &org::sem::Directory::relPath, R"RAW(Relative path from the root directory, empty if this is the root directory)RAW")
    .def_rw("absPath", &org::sem::Directory::absPath, R"RAW(Absolute resolved path to physical directory)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Directory::*)() const>(&org::sem::Directory::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Directory const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Directory const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Symlink, org::sem::Org>(m, "Symlink")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Symlink> {
                       std::shared_ptr<org::sem::Symlink> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Symlink>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Symlink::unidata_id)
    .def_rw("isDirectory", &org::sem::Symlink::isDirectory)
    .def_rw("absPath", &org::sem::Symlink::absPath, R"RAW(Absolute path to the symlinked target directory. All relative paths under symlink node use its absolute path as a root.)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Symlink::*)() const>(&org::sem::Symlink::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Symlink const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Symlink const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::CmdInclude::IncludeBase>(m, "CmdIncludeIncludeBase")
    .def(
      "__init__",
      [](org::sem::CmdInclude::IncludeBase* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::CmdInclude::IncludeBase>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::CmdInclude::IncludeBase::unidata_id)
    .def("__repr__", [](org::sem::CmdInclude::IncludeBase const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdInclude::IncludeBase const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::CmdInclude::Example, org::sem::CmdInclude::IncludeBase>(m, "CmdIncludeExample")
    .def(
      "__init__",
      [](org::sem::CmdInclude::Example* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::CmdInclude::Example>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::CmdInclude::Example::unidata_id)
    .def("__repr__", [](org::sem::CmdInclude::Example const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdInclude::Example const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::CmdInclude::Export, org::sem::CmdInclude::IncludeBase>(m, "CmdIncludeExport")
    .def(
      "__init__",
      [](org::sem::CmdInclude::Export* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::CmdInclude::Export>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::CmdInclude::Export::unidata_id)
    .def_rw("language", &org::sem::CmdInclude::Export::language, R"RAW(Source code language for export)RAW")
    .def("__repr__", [](org::sem::CmdInclude::Export const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdInclude::Export const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::CmdInclude::Custom, org::sem::CmdInclude::IncludeBase>(m, "CmdIncludeCustom")
    .def(
      "__init__",
      [](org::sem::CmdInclude::Custom* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::CmdInclude::Custom>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::CmdInclude::Custom::unidata_id)
    .def_rw("blockName", &org::sem::CmdInclude::Custom::blockName, R"RAW(Block name not covered by the default values)RAW")
    .def("__repr__", [](org::sem::CmdInclude::Custom const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdInclude::Custom const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::CmdInclude::Src, org::sem::CmdInclude::IncludeBase>(m, "CmdIncludeSrc")
    .def(
      "__init__",
      [](org::sem::CmdInclude::Src* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::CmdInclude::Src>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::CmdInclude::Src::unidata_id)
    .def_rw("language", &org::sem::CmdInclude::Src::language, R"RAW(Source code language for code block)RAW")
    .def("__repr__", [](org::sem::CmdInclude::Src const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdInclude::Src const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::CmdInclude::OrgDocument, org::sem::CmdInclude::IncludeBase>(m, "CmdIncludeOrgDocument")
    .def(
      "__init__",
      [](org::sem::CmdInclude::OrgDocument* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::sem::CmdInclude::OrgDocument>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::sem::CmdInclude::OrgDocument::unidata_id)
    .def_rw("onlyContent", &org::sem::CmdInclude::OrgDocument::onlyContent, R"RAW(omits any planning lines or property drawers)RAW")
    .def_rw("subtreePath", &org::sem::CmdInclude::OrgDocument::subtreePath, R"RAW(Include first subtree matching path with `file.org::* tree`)RAW")
    .def_rw("minLevel", &org::sem::CmdInclude::OrgDocument::minLevel, R"RAW(The minimum level of headlines to include. Headlines with a level smaller than this value will be demoted to this level.)RAW")
    .def_rw("customIdTarget", &org::sem::CmdInclude::OrgDocument::customIdTarget, R"RAW(Include target subtree content with `file.org::#custom`)RAW")
    .def("__repr__", [](org::sem::CmdInclude::OrgDocument const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdInclude::OrgDocument const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  bind_enum_iterator<org::sem::CmdInclude::Kind>(m, "CmdIncludeKind", type_registry_guard);
  nanobind::enum_<org::sem::CmdInclude::Kind>(m, "CmdIncludeKind")
    .value("Example", org::sem::CmdInclude::Kind::Example)
    .value("Export", org::sem::CmdInclude::Kind::Export)
    .value("Custom", org::sem::CmdInclude::Kind::Custom)
    .value("Src", org::sem::CmdInclude::Kind::Src)
    .value("OrgDocument", org::sem::CmdInclude::Kind::OrgDocument)
    .def("__iter__", [](org::sem::CmdInclude::Kind const& _self) -> org::bind::python::PyEnumIterator<org::sem::CmdInclude::Kind> {
                       return org::bind::python::PyEnumIterator<org::sem::CmdInclude::Kind>();
                     })
    .def("__int__", [](org::sem::CmdInclude::Kind const& _self) -> int {
                      return static_cast<int>(_self);
                    })
    .def("__index__", [](org::sem::CmdInclude::Kind const& _self) -> int {
                        return static_cast<int>(_self);
                      })
    .def(
      "__eq__",
      [](org::sem::CmdInclude::Kind lhs, org::sem::CmdInclude::Kind rhs) -> bool {
        return lhs == rhs;
      },
      nanobind::arg("rhs")
    )
    .def(
      "__hash__",
      [](org::sem::CmdInclude::Kind it) -> int {
        return static_cast<int>(it);
      }
    )
    ;
  nanobind::class_<org::sem::CmdInclude, org::sem::Org>(m, "CmdInclude")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::CmdInclude> {
                       std::shared_ptr<org::sem::CmdInclude> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::CmdInclude>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::CmdInclude::unidata_id)
    .def_rw("path", &org::sem::CmdInclude::path, R"RAW(Path to include)RAW")
    .def_rw("firstLine", &org::sem::CmdInclude::firstLine, R"RAW(0-based index of the first line to include. NOTE: Org-mode syntax uses 1-based half-open range in the text)RAW")
    .def_rw("lastLine", &org::sem::CmdInclude::lastLine, R"RAW(0-based index of the last line to include)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::CmdInclude::*)() const>(&org::sem::CmdInclude::get_unidata_runtime_type))
    .def("isExample", static_cast<bool(org::sem::CmdInclude::*)() const>(&org::sem::CmdInclude::isExample))
    .def("getExample", static_cast<org::sem::CmdInclude::Example&(org::sem::CmdInclude::*)()>(&org::sem::CmdInclude::getExample))
    .def("isExport", static_cast<bool(org::sem::CmdInclude::*)() const>(&org::sem::CmdInclude::isExport))
    .def("getExport", static_cast<org::sem::CmdInclude::Export&(org::sem::CmdInclude::*)()>(&org::sem::CmdInclude::getExport))
    .def("isCustom", static_cast<bool(org::sem::CmdInclude::*)() const>(&org::sem::CmdInclude::isCustom))
    .def("getCustom", static_cast<org::sem::CmdInclude::Custom&(org::sem::CmdInclude::*)()>(&org::sem::CmdInclude::getCustom))
    .def("isSrc", static_cast<bool(org::sem::CmdInclude::*)() const>(&org::sem::CmdInclude::isSrc))
    .def("getSrc", static_cast<org::sem::CmdInclude::Src&(org::sem::CmdInclude::*)()>(&org::sem::CmdInclude::getSrc))
    .def("isOrgDocument", static_cast<bool(org::sem::CmdInclude::*)() const>(&org::sem::CmdInclude::isOrgDocument))
    .def("getOrgDocument", static_cast<org::sem::CmdInclude::OrgDocument&(org::sem::CmdInclude::*)()>(&org::sem::CmdInclude::getOrgDocument))
    .def("getIncludeKind", static_cast<org::sem::CmdInclude::Kind(org::sem::CmdInclude::*)() const>(&org::sem::CmdInclude::getIncludeKind))
    .def("__repr__", [](org::sem::CmdInclude const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdInclude const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmTime::Repeat>(m, "ImmTimeRepeat")
    .def(
      "__init__",
      [](org::imm::ImmTime::Repeat* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmTime::Repeat>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::imm::ImmTime::Repeat::unidata_id)
    .def_rw("mode", &org::imm::ImmTime::Repeat::mode, R"RAW(mode)RAW")
    .def_rw("period", &org::imm::ImmTime::Repeat::period, R"RAW(period)RAW")
    .def_rw("count", &org::imm::ImmTime::Repeat::count, R"RAW(count)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::imm::ImmTime::Repeat::*)(org::imm::ImmTime::Repeat const&) const>(&org::imm::ImmTime::Repeat::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::imm::ImmTime::Repeat const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmTime::Repeat const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmTime::Static>(m, "ImmTimeStatic")
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::imm::ImmTime::Static* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmTime::Static>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::imm::ImmTime::Static::unidata_id)
    .def_rw("repeat", &org::imm::ImmTime::Static::repeat)
    .def_rw("warn", &org::imm::ImmTime::Static::warn)
    .def_rw("time", &org::imm::ImmTime::Static::time)
    .def(
      "__eq__",
      static_cast<bool(org::imm::ImmTime::Static::*)(org::imm::ImmTime::Static const&) const>(&org::imm::ImmTime::Static::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::imm::ImmTime::Static const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmTime::Static const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmTime::Dynamic>(m, "ImmTimeDynamic")
    .def(nanobind::init<>())
    .def(
      "__init__",
      [](org::imm::ImmTime::Dynamic* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmTime::Dynamic>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::imm::ImmTime::Dynamic::unidata_id)
    .def_rw("expr", &org::imm::ImmTime::Dynamic::expr)
    .def(
      "__eq__",
      static_cast<bool(org::imm::ImmTime::Dynamic::*)(org::imm::ImmTime::Dynamic const&) const>(&org::imm::ImmTime::Dynamic::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::imm::ImmTime::Dynamic const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmTime::Dynamic const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmSymbol::Param>(m, "ImmSymbolParam")
    .def(
      "__init__",
      [](org::imm::ImmSymbol::Param* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmSymbol::Param>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::imm::ImmSymbol::Param::unidata_id)
    .def_rw("key", &org::imm::ImmSymbol::Param::key, R"RAW(Key -- for non-positional)RAW")
    .def_rw("value", &org::imm::ImmSymbol::Param::value, R"RAW(Uninterpreted value)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::imm::ImmSymbol::Param::*)(org::imm::ImmSymbol::Param const&) const>(&org::imm::ImmSymbol::Param::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::imm::ImmSymbol::Param const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmSymbol::Param const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmFile::Document>(m, "ImmFileDocument")
    .def(
      "__init__",
      [](org::imm::ImmFile::Document* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmFile::Document>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::imm::ImmFile::Document::unidata_id)
    .def(
      "__eq__",
      static_cast<bool(org::imm::ImmFile::Document::*)(org::imm::ImmFile::Document const&) const>(&org::imm::ImmFile::Document::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::imm::ImmFile::Document const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmFile::Document const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmFile::Attachment>(m, "ImmFileAttachment")
    .def(
      "__init__",
      [](org::imm::ImmFile::Attachment* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmFile::Attachment>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::imm::ImmFile::Attachment::unidata_id)
    .def(
      "__eq__",
      static_cast<bool(org::imm::ImmFile::Attachment::*)(org::imm::ImmFile::Attachment const&) const>(&org::imm::ImmFile::Attachment::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::imm::ImmFile::Attachment const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmFile::Attachment const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmFile::Source>(m, "ImmFileSource")
    .def(
      "__init__",
      [](org::imm::ImmFile::Source* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmFile::Source>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::imm::ImmFile::Source::unidata_id)
    .def(
      "__eq__",
      static_cast<bool(org::imm::ImmFile::Source::*)(org::imm::ImmFile::Source const&) const>(&org::imm::ImmFile::Source::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::imm::ImmFile::Source const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmFile::Source const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmCmdInclude::IncludeBase>(m, "ImmCmdIncludeIncludeBase")
    .def(
      "__init__",
      [](org::imm::ImmCmdInclude::IncludeBase* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmCmdInclude::IncludeBase>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::imm::ImmCmdInclude::IncludeBase::unidata_id)
    .def(
      "__eq__",
      static_cast<bool(org::imm::ImmCmdInclude::IncludeBase::*)(org::imm::ImmCmdInclude::IncludeBase const&) const>(&org::imm::ImmCmdInclude::IncludeBase::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::imm::ImmCmdInclude::IncludeBase const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmCmdInclude::IncludeBase const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmCmdInclude::Example, org::imm::ImmCmdInclude::IncludeBase>(m, "ImmCmdIncludeExample")
    .def(
      "__init__",
      [](org::imm::ImmCmdInclude::Example* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmCmdInclude::Example>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::imm::ImmCmdInclude::Example::unidata_id)
    .def(
      "__eq__",
      static_cast<bool(org::imm::ImmCmdInclude::Example::*)(org::imm::ImmCmdInclude::Example const&) const>(&org::imm::ImmCmdInclude::Example::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::imm::ImmCmdInclude::Example const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmCmdInclude::Example const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmCmdInclude::Export, org::imm::ImmCmdInclude::IncludeBase>(m, "ImmCmdIncludeExport")
    .def(
      "__init__",
      [](org::imm::ImmCmdInclude::Export* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmCmdInclude::Export>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::imm::ImmCmdInclude::Export::unidata_id)
    .def_rw("language", &org::imm::ImmCmdInclude::Export::language, R"RAW(Source code language for export)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::imm::ImmCmdInclude::Export::*)(org::imm::ImmCmdInclude::Export const&) const>(&org::imm::ImmCmdInclude::Export::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::imm::ImmCmdInclude::Export const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmCmdInclude::Export const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmCmdInclude::Custom, org::imm::ImmCmdInclude::IncludeBase>(m, "ImmCmdIncludeCustom")
    .def(
      "__init__",
      [](org::imm::ImmCmdInclude::Custom* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmCmdInclude::Custom>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::imm::ImmCmdInclude::Custom::unidata_id)
    .def_rw("blockName", &org::imm::ImmCmdInclude::Custom::blockName, R"RAW(Block name not covered by the default values)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::imm::ImmCmdInclude::Custom::*)(org::imm::ImmCmdInclude::Custom const&) const>(&org::imm::ImmCmdInclude::Custom::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::imm::ImmCmdInclude::Custom const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmCmdInclude::Custom const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmCmdInclude::Src, org::imm::ImmCmdInclude::IncludeBase>(m, "ImmCmdIncludeSrc")
    .def(
      "__init__",
      [](org::imm::ImmCmdInclude::Src* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmCmdInclude::Src>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::imm::ImmCmdInclude::Src::unidata_id)
    .def_rw("language", &org::imm::ImmCmdInclude::Src::language, R"RAW(Source code language for code block)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::imm::ImmCmdInclude::Src::*)(org::imm::ImmCmdInclude::Src const&) const>(&org::imm::ImmCmdInclude::Src::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::imm::ImmCmdInclude::Src const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmCmdInclude::Src const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmCmdInclude::OrgDocument, org::imm::ImmCmdInclude::IncludeBase>(m, "ImmCmdIncludeOrgDocument")
    .def(
      "__init__",
      [](org::imm::ImmCmdInclude::OrgDocument* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<org::imm::ImmCmdInclude::OrgDocument>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def_ro_static("unidata_id", &org::imm::ImmCmdInclude::OrgDocument::unidata_id)
    .def_rw("onlyContent", &org::imm::ImmCmdInclude::OrgDocument::onlyContent, R"RAW(omits any planning lines or property drawers)RAW")
    .def_rw("subtreePath", &org::imm::ImmCmdInclude::OrgDocument::subtreePath, R"RAW(Include first subtree matching path with `file.org::* tree`)RAW")
    .def_rw("minLevel", &org::imm::ImmCmdInclude::OrgDocument::minLevel, R"RAW(The minimum level of headlines to include. Headlines with a level smaller than this value will be demoted to this level.)RAW")
    .def_rw("customIdTarget", &org::imm::ImmCmdInclude::OrgDocument::customIdTarget, R"RAW(Include target subtree content with `file.org::#custom`)RAW")
    .def(
      "__eq__",
      static_cast<bool(org::imm::ImmCmdInclude::OrgDocument::*)(org::imm::ImmCmdInclude::OrgDocument const&) const>(&org::imm::ImmCmdInclude::OrgDocument::operator==),
      nanobind::arg("other")
    )
    .def("__repr__", [](org::imm::ImmCmdInclude::OrgDocument const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::imm::ImmCmdInclude::OrgDocument const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmNoNode>, org::imm::ImmId>(m, "ImmIdTNoNode")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmErrorItem>, org::imm::ImmId>(m, "ImmIdTErrorItem")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmErrorGroup>, org::imm::ImmId>(m, "ImmIdTErrorGroup")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmStmt>, org::imm::ImmId>(m, "ImmIdTStmt")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmInline>, org::imm::ImmId>(m, "ImmIdTInline")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmStmtList>, org::imm::ImmId>(m, "ImmIdTStmtList")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmEmpty>, org::imm::ImmId>(m, "ImmIdTEmpty")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCmd>, org::imm::ImmId>(m, "ImmIdTCmd")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmBlock>, org::imm::ImmId>(m, "ImmIdTBlock")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmLineCommand>, org::imm::ImmId>(m, "ImmIdTLineCommand")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmAttached>, org::imm::ImmId>(m, "ImmIdTAttached")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmLeaf>, org::imm::ImmId>(m, "ImmIdTLeaf")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCmdCaption>, org::imm::ImmId>(m, "ImmIdTCmdCaption")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCmdCreator>, org::imm::ImmId>(m, "ImmIdTCmdCreator")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCmdAuthor>, org::imm::ImmId>(m, "ImmIdTCmdAuthor")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCmdEmail>, org::imm::ImmId>(m, "ImmIdTCmdEmail")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCmdLanguage>, org::imm::ImmId>(m, "ImmIdTCmdLanguage")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCmdColumns>, org::imm::ImmId>(m, "ImmIdTCmdColumns")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCmdName>, org::imm::ImmId>(m, "ImmIdTCmdName")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCmdCustomArgs>, org::imm::ImmId>(m, "ImmIdTCmdCustomArgs")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCmdCustomRaw>, org::imm::ImmId>(m, "ImmIdTCmdCustomRaw")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCmdCustomText>, org::imm::ImmId>(m, "ImmIdTCmdCustomText")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCmdCall>, org::imm::ImmId>(m, "ImmIdTCmdCall")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCmdTblfm>, org::imm::ImmId>(m, "ImmIdTCmdTblfm")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmBlockCenter>, org::imm::ImmId>(m, "ImmIdTBlockCenter")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmBlockQuote>, org::imm::ImmId>(m, "ImmIdTBlockQuote")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmBlockComment>, org::imm::ImmId>(m, "ImmIdTBlockComment")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmBlockVerse>, org::imm::ImmId>(m, "ImmIdTBlockVerse")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmBlockDynamicFallback>, org::imm::ImmId>(m, "ImmIdTBlockDynamicFallback")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmBlockExample>, org::imm::ImmId>(m, "ImmIdTBlockExample")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmBlockExport>, org::imm::ImmId>(m, "ImmIdTBlockExport")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmBlockAdmonition>, org::imm::ImmId>(m, "ImmIdTBlockAdmonition")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmBlockCodeEvalResult>, org::imm::ImmId>(m, "ImmIdTBlockCodeEvalResult")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmBlockCode>, org::imm::ImmId>(m, "ImmIdTBlockCode")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmHashTag>, org::imm::ImmId>(m, "ImmIdTHashTag")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmInlineFootnote>, org::imm::ImmId>(m, "ImmIdTInlineFootnote")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmInlineExport>, org::imm::ImmId>(m, "ImmIdTInlineExport")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmTime>, org::imm::ImmId>(m, "ImmIdTTime")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmTimeRange>, org::imm::ImmId>(m, "ImmIdTTimeRange")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmMacro>, org::imm::ImmId>(m, "ImmIdTMacro")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmSymbol>, org::imm::ImmId>(m, "ImmIdTSymbol")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmEscaped>, org::imm::ImmId>(m, "ImmIdTEscaped")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmNewline>, org::imm::ImmId>(m, "ImmIdTNewline")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmSpace>, org::imm::ImmId>(m, "ImmIdTSpace")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmWord>, org::imm::ImmId>(m, "ImmIdTWord")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmAtMention>, org::imm::ImmId>(m, "ImmIdTAtMention")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmRawText>, org::imm::ImmId>(m, "ImmIdTRawText")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmPunctuation>, org::imm::ImmId>(m, "ImmIdTPunctuation")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmPlaceholder>, org::imm::ImmId>(m, "ImmIdTPlaceholder")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmBigIdent>, org::imm::ImmId>(m, "ImmIdTBigIdent")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmTextTarget>, org::imm::ImmId>(m, "ImmIdTTextTarget")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmErrorSkipToken>, org::imm::ImmId>(m, "ImmIdTErrorSkipToken")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmErrorSkipGroup>, org::imm::ImmId>(m, "ImmIdTErrorSkipGroup")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmMarkup>, org::imm::ImmId>(m, "ImmIdTMarkup")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmBold>, org::imm::ImmId>(m, "ImmIdTBold")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmUnderline>, org::imm::ImmId>(m, "ImmIdTUnderline")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmMonospace>, org::imm::ImmId>(m, "ImmIdTMonospace")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmMarkQuote>, org::imm::ImmId>(m, "ImmIdTMarkQuote")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmVerbatim>, org::imm::ImmId>(m, "ImmIdTVerbatim")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmItalic>, org::imm::ImmId>(m, "ImmIdTItalic")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmStrike>, org::imm::ImmId>(m, "ImmIdTStrike")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmPar>, org::imm::ImmId>(m, "ImmIdTPar")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmRadioTarget>, org::imm::ImmId>(m, "ImmIdTRadioTarget")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmLatex>, org::imm::ImmId>(m, "ImmIdTLatex")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmLink>, org::imm::ImmId>(m, "ImmIdTLink")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmSubtreeLog>, org::imm::ImmId>(m, "ImmIdTSubtreeLog")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmSubtree>, org::imm::ImmId>(m, "ImmIdTSubtree")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCell>, org::imm::ImmId>(m, "ImmIdTCell")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmRow>, org::imm::ImmId>(m, "ImmIdTRow")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmTable>, org::imm::ImmId>(m, "ImmIdTTable")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmParagraph>, org::imm::ImmId>(m, "ImmIdTParagraph")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmColonExample>, org::imm::ImmId>(m, "ImmIdTColonExample")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCmdAttr>, org::imm::ImmId>(m, "ImmIdTCmdAttr")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCmdExport>, org::imm::ImmId>(m, "ImmIdTCmdExport")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCall>, org::imm::ImmId>(m, "ImmIdTCall")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmList>, org::imm::ImmId>(m, "ImmIdTList")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmListItem>, org::imm::ImmId>(m, "ImmIdTListItem")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmDocumentOptions>, org::imm::ImmId>(m, "ImmIdTDocumentOptions")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmDocumentFragment>, org::imm::ImmId>(m, "ImmIdTDocumentFragment")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCriticMarkup>, org::imm::ImmId>(m, "ImmIdTCriticMarkup")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmDocument>, org::imm::ImmId>(m, "ImmIdTDocument")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmFileTarget>, org::imm::ImmId>(m, "ImmIdTFileTarget")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmTextSeparator>, org::imm::ImmId>(m, "ImmIdTTextSeparator")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmDocumentGroup>, org::imm::ImmId>(m, "ImmIdTDocumentGroup")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmFile>, org::imm::ImmId>(m, "ImmIdTFile")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmDirectory>, org::imm::ImmId>(m, "ImmIdTDirectory")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmSymlink>, org::imm::ImmId>(m, "ImmIdTSymlink")
    ;
  nanobind::class_<org::imm::ImmIdT<org::imm::ImmCmdInclude>, org::imm::ImmId>(m, "ImmIdTCmdInclude")
    ;
  nanobind::class_<hstd::ext::ReportSourceStrCache, hstd::ext::ReportSourceCache>(m, "ReportSourceStrCache")
    .def(
      "__init__",
      [](hstd::ext::ReportSourceStrCache* result, nanobind::kwargs const& kwargs) -> void {
        hstd::SerdeDefaultProvider<hstd::ext::ReportSourceStrCache>::construct_at(result);
        org::bind::python::init_fields_from_kwargs(*result, kwargs);
      },
      nanobind::arg("result")
    )
    .def("__repr__", [](hstd::ext::ReportSourceStrCache const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](hstd::ext::ReportSourceStrCache const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmAdapterOrgAPI, org::imm::ImmAdapterVirtualBase>(m, "ImmAdapterOrgAPI")
    ;
  nanobind::class_<org::sem::Cmd, org::sem::Stmt>(m, "Cmd")
    .def_ro_static("unidata_id", &org::sem::Cmd::unidata_id)
    .def_rw("attrs", &org::sem::Cmd::attrs, R"RAW(Additional parameters aside from 'exporter',)RAW")
    .def(
      "getAttrs",
      static_cast<hstd::Vec<org::sem::AttrValue>(org::sem::Cmd::*)(hstd::Opt<hstd::Str> const&) const>(&org::sem::Cmd::getAttrs),
      nanobind::arg("key") = std::nullopt,
      R"RAW(Return all parameters with keys matching name. This is an override implementation that accounts for the explicit command parameters if any.)RAW"
    )
    .def(
      "getFirstAttr",
      static_cast<hstd::Opt<org::sem::AttrValue>(org::sem::Cmd::*)(hstd::Str const&) const>(&org::sem::Cmd::getFirstAttr),
      nanobind::arg("kind"),
      R"RAW(Override of the base statement argument get, prioritizing the explicit command parameters)RAW"
    )
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Cmd::*)() const>(&org::sem::Cmd::get_unidata_runtime_type))
    ;
  nanobind::class_<org::sem::CmdCustomRaw, org::sem::Stmt>(m, "CmdCustomRaw")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::CmdCustomRaw> {
                       std::shared_ptr<org::sem::CmdCustomRaw> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::CmdCustomRaw>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::CmdCustomRaw::unidata_id)
    .def_rw("name", &org::sem::CmdCustomRaw::name)
    .def_rw("isAttached", &org::sem::CmdCustomRaw::isAttached)
    .def_rw("text", &org::sem::CmdCustomRaw::text)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::CmdCustomRaw::*)() const>(&org::sem::CmdCustomRaw::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::CmdCustomRaw const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdCustomRaw const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::CmdCustomText, org::sem::Stmt>(m, "CmdCustomText")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::CmdCustomText> {
                       std::shared_ptr<org::sem::CmdCustomText> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::CmdCustomText>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::CmdCustomText::unidata_id)
    .def_rw("name", &org::sem::CmdCustomText::name)
    .def_rw("isAttached", &org::sem::CmdCustomText::isAttached)
    .def_rw("text", &org::sem::CmdCustomText::text)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::CmdCustomText::*)() const>(&org::sem::CmdCustomText::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::CmdCustomText const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdCustomText const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::BlockComment, org::sem::Stmt>(m, "BlockComment")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::BlockComment> {
                       std::shared_ptr<org::sem::BlockComment> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::BlockComment>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::BlockComment::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::BlockComment::*)() const>(&org::sem::BlockComment::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::BlockComment const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::BlockComment const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Link, org::sem::Stmt>(m, "Link")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Link> {
                       std::shared_ptr<org::sem::Link> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Link>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Link::unidata_id)
    .def_rw("description", &org::sem::Link::description)
    .def_rw("target", &org::sem::Link::target)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Link::*)() const>(&org::sem::Link::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Link const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Link const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Paragraph, org::sem::Stmt>(m, "Paragraph")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Paragraph> {
                       std::shared_ptr<org::sem::Paragraph> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Paragraph>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Paragraph::unidata_id)
    .def("isFootnoteDefinition", static_cast<bool(org::sem::Paragraph::*)() const>(&org::sem::Paragraph::isFootnoteDefinition))
    .def("getFootnoteName", static_cast<hstd::Opt<hstd::Str>(org::sem::Paragraph::*)() const>(&org::sem::Paragraph::getFootnoteName))
    .def("hasAdmonition", static_cast<bool(org::sem::Paragraph::*)() const>(&org::sem::Paragraph::hasAdmonition))
    .def("getAdmonitions", static_cast<hstd::Vec<hstd::Str>(org::sem::Paragraph::*)() const>(&org::sem::Paragraph::getAdmonitions))
    .def("getAdmonitionNodes", static_cast<hstd::Vec<org::sem::SemId<org::sem::BigIdent>>(org::sem::Paragraph::*)() const>(&org::sem::Paragraph::getAdmonitionNodes))
    .def("hasTimestamp", static_cast<bool(org::sem::Paragraph::*)() const>(&org::sem::Paragraph::hasTimestamp))
    .def("getTimestamps", static_cast<hstd::Vec<hstd::UserTime>(org::sem::Paragraph::*)() const>(&org::sem::Paragraph::getTimestamps))
    .def("getTimestampNodes", static_cast<hstd::Vec<org::sem::SemId<org::sem::Time>>(org::sem::Paragraph::*)() const>(&org::sem::Paragraph::getTimestampNodes))
    .def("hasLeadHashtags", static_cast<bool(org::sem::Paragraph::*)() const>(&org::sem::Paragraph::hasLeadHashtags))
    .def("getLeadHashtags", static_cast<hstd::Vec<org::sem::SemId<org::sem::HashTag>>(org::sem::Paragraph::*)() const>(&org::sem::Paragraph::getLeadHashtags))
    .def("getBody", static_cast<hstd::Vec<org::sem::SemId<org::sem::Org>>(org::sem::Paragraph::*)() const>(&org::sem::Paragraph::getBody), R"RAW(Return content of the paragraph, without prefix idents, hashtags, footnotes etc.)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Paragraph::*)() const>(&org::sem::Paragraph::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Paragraph const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Paragraph const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::List, org::sem::Stmt>(m, "List")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::List> {
                       std::shared_ptr<org::sem::List> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::List>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::List::unidata_id)
    .def(
      "getListAttrs",
      static_cast<hstd::Vec<org::sem::AttrValue>(org::sem::List::*)(hstd::Str const&) const>(&org::sem::List::getListAttrs),
      nanobind::arg("key")
    )
    .def("getListFormattingMode", static_cast<org::sem::ListFormattingMode(org::sem::List::*)() const>(&org::sem::List::getListFormattingMode))
    .def("isDescriptionList", static_cast<bool(org::sem::List::*)() const>(&org::sem::List::isDescriptionList), R"RAW(List is marked as description if any list item has a header)RAW")
    .def("isNumberedList", static_cast<bool(org::sem::List::*)() const>(&org::sem::List::isNumberedList), R"RAW(List is marked as numbered if any list item has bullet text set)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::List::*)() const>(&org::sem::List::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::List const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::List const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::HashTag, org::sem::Inline>(m, "HashTag")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::HashTag> {
                       std::shared_ptr<org::sem::HashTag> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::HashTag>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::HashTag::unidata_id)
    .def_rw("text", &org::sem::HashTag::text)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::HashTag::*)() const>(&org::sem::HashTag::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::HashTag const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::HashTag const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::InlineFootnote, org::sem::Inline>(m, "InlineFootnote")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::InlineFootnote> {
                       std::shared_ptr<org::sem::InlineFootnote> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::InlineFootnote>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::InlineFootnote::unidata_id)
    .def_rw("tag", &org::sem::InlineFootnote::tag, R"RAW(Footnote text target name)RAW")
    .def_rw("definition", &org::sem::InlineFootnote::definition, R"RAW(Link to possibly resolved definition)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::InlineFootnote::*)() const>(&org::sem::InlineFootnote::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::InlineFootnote const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::InlineFootnote const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::InlineExport, org::sem::Inline>(m, "InlineExport")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::InlineExport> {
                       std::shared_ptr<org::sem::InlineExport> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::InlineExport>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::InlineExport::unidata_id)
    .def_rw("exporter", &org::sem::InlineExport::exporter)
    .def_rw("content", &org::sem::InlineExport::content)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::InlineExport::*)() const>(&org::sem::InlineExport::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::InlineExport const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::InlineExport const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Escaped, org::sem::Leaf>(m, "Escaped")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Escaped> {
                       std::shared_ptr<org::sem::Escaped> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Escaped>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Escaped::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Escaped::*)() const>(&org::sem::Escaped::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Escaped const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Escaped const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Newline, org::sem::Leaf>(m, "Newline")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Newline> {
                       std::shared_ptr<org::sem::Newline> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Newline>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Newline::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Newline::*)() const>(&org::sem::Newline::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Newline const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Newline const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Space, org::sem::Leaf>(m, "Space")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Space> {
                       std::shared_ptr<org::sem::Space> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Space>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Space::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Space::*)() const>(&org::sem::Space::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Space const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Space const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Word, org::sem::Leaf>(m, "Word")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Word> {
                       std::shared_ptr<org::sem::Word> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Word>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Word::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Word::*)() const>(&org::sem::Word::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Word const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Word const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::AtMention, org::sem::Leaf>(m, "AtMention")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::AtMention> {
                       std::shared_ptr<org::sem::AtMention> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::AtMention>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::AtMention::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::AtMention::*)() const>(&org::sem::AtMention::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::AtMention const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::AtMention const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::RawText, org::sem::Leaf>(m, "RawText")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::RawText> {
                       std::shared_ptr<org::sem::RawText> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::RawText>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::RawText::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::RawText::*)() const>(&org::sem::RawText::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::RawText const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::RawText const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Punctuation, org::sem::Leaf>(m, "Punctuation")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Punctuation> {
                       std::shared_ptr<org::sem::Punctuation> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Punctuation>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Punctuation::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Punctuation::*)() const>(&org::sem::Punctuation::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Punctuation const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Punctuation const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Placeholder, org::sem::Leaf>(m, "Placeholder")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Placeholder> {
                       std::shared_ptr<org::sem::Placeholder> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Placeholder>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Placeholder::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Placeholder::*)() const>(&org::sem::Placeholder::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Placeholder const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Placeholder const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::BigIdent, org::sem::Leaf>(m, "BigIdent")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::BigIdent> {
                       std::shared_ptr<org::sem::BigIdent> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::BigIdent>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::BigIdent::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::BigIdent::*)() const>(&org::sem::BigIdent::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::BigIdent const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::BigIdent const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::TextTarget, org::sem::Leaf>(m, "TextTarget")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::TextTarget> {
                       std::shared_ptr<org::sem::TextTarget> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::TextTarget>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::TextTarget::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::TextTarget::*)() const>(&org::sem::TextTarget::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::TextTarget const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::TextTarget const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::ErrorSkipToken, org::sem::Leaf>(m, "ErrorSkipToken")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::ErrorSkipToken> {
                       std::shared_ptr<org::sem::ErrorSkipToken> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::ErrorSkipToken>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::ErrorSkipToken::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::ErrorSkipToken::*)() const>(&org::sem::ErrorSkipToken::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::ErrorSkipToken const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::ErrorSkipToken const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Bold, org::sem::Markup>(m, "Bold")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Bold> {
                       std::shared_ptr<org::sem::Bold> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Bold>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Bold::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Bold::*)() const>(&org::sem::Bold::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Bold const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Bold const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Underline, org::sem::Markup>(m, "Underline")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Underline> {
                       std::shared_ptr<org::sem::Underline> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Underline>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Underline::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Underline::*)() const>(&org::sem::Underline::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Underline const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Underline const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Monospace, org::sem::Markup>(m, "Monospace")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Monospace> {
                       std::shared_ptr<org::sem::Monospace> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Monospace>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Monospace::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Monospace::*)() const>(&org::sem::Monospace::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Monospace const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Monospace const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::MarkQuote, org::sem::Markup>(m, "MarkQuote")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::MarkQuote> {
                       std::shared_ptr<org::sem::MarkQuote> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::MarkQuote>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::MarkQuote::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::MarkQuote::*)() const>(&org::sem::MarkQuote::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::MarkQuote const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::MarkQuote const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Verbatim, org::sem::Markup>(m, "Verbatim")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Verbatim> {
                       std::shared_ptr<org::sem::Verbatim> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Verbatim>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Verbatim::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Verbatim::*)() const>(&org::sem::Verbatim::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Verbatim const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Verbatim const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Italic, org::sem::Markup>(m, "Italic")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Italic> {
                       std::shared_ptr<org::sem::Italic> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Italic>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Italic::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Italic::*)() const>(&org::sem::Italic::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Italic const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Italic const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Strike, org::sem::Markup>(m, "Strike")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Strike> {
                       std::shared_ptr<org::sem::Strike> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Strike>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Strike::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Strike::*)() const>(&org::sem::Strike::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Strike const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Strike const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Par, org::sem::Markup>(m, "Par")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Par> {
                       std::shared_ptr<org::sem::Par> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Par>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Par::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Par::*)() const>(&org::sem::Par::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Par const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Par const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmAdapterStmtAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterStmtAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterSubtreeAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterSubtreeAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterNoNodeAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterNoNodeAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterAttrAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterAttrAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterAttrListAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterAttrListAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterAttrsAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterAttrsAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterErrorItemAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterErrorItemAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterErrorGroupAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterErrorGroupAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterErrorSkipGroupAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterErrorSkipGroupAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterErrorSkipTokenAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterErrorSkipTokenAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterStmtListAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterStmtListAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterEmptyAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterEmptyAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterInlineAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterInlineAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterTimeAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterTimeAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterTimeRangeAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterTimeRangeAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterMacroAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterMacroAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterSymbolAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterSymbolAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterLeafAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterLeafAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterMarkupAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterMarkupAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterLatexAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterLatexAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterSubtreeLogAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterSubtreeLogAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterColonExampleAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterColonExampleAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCallAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterCallAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterFileAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterFileAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterDirectoryAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterDirectoryAPI")
    .def(
      "getFsSubnode",
      static_cast<std::optional<org::imm::ImmAdapter>(org::imm::ImmAdapterDirectoryAPI::*)(hstd::Str const&, bool) const>(&org::imm::ImmAdapterDirectoryAPI::getFsSubnode),
      nanobind::arg("name"),
      nanobind::arg("withPath") = true
    )
    ;
  nanobind::class_<org::imm::ImmAdapterSymlinkAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterSymlinkAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterDocumentFragmentAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterDocumentFragmentAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCriticMarkupAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterCriticMarkupAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterListItemAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterListItemAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterDocumentOptionsAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterDocumentOptionsAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterDocumentAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterDocumentAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterFileTargetAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterFileTargetAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterTextSeparatorAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterTextSeparatorAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCmdIncludeAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterCmdIncludeAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterDocumentGroupAPI, org::imm::ImmAdapterOrgAPI>(m, "ImmAdapterDocumentGroupAPI")
    ;
  nanobind::class_<org::sem::Block, org::sem::Cmd>(m, "Block")
    .def_ro_static("unidata_id", &org::sem::Block::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Block::*)() const>(&org::sem::Block::get_unidata_runtime_type))
    ;
  nanobind::class_<org::sem::LineCommand, org::sem::Cmd>(m, "LineCommand")
    .def_ro_static("unidata_id", &org::sem::LineCommand::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::LineCommand::*)() const>(&org::sem::LineCommand::get_unidata_runtime_type))
    ;
  nanobind::class_<org::sem::CmdCreator, org::sem::Cmd>(m, "CmdCreator")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::CmdCreator> {
                       std::shared_ptr<org::sem::CmdCreator> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::CmdCreator>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::CmdCreator::unidata_id)
    .def_rw("text", &org::sem::CmdCreator::text, R"RAW(Creator name text)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::CmdCreator::*)() const>(&org::sem::CmdCreator::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::CmdCreator const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdCreator const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::CmdAuthor, org::sem::Cmd>(m, "CmdAuthor")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::CmdAuthor> {
                       std::shared_ptr<org::sem::CmdAuthor> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::CmdAuthor>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::CmdAuthor::unidata_id)
    .def_rw("text", &org::sem::CmdAuthor::text, R"RAW(Author name text)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::CmdAuthor::*)() const>(&org::sem::CmdAuthor::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::CmdAuthor const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdAuthor const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::CmdEmail, org::sem::Cmd>(m, "CmdEmail")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::CmdEmail> {
                       std::shared_ptr<org::sem::CmdEmail> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::CmdEmail>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::CmdEmail::unidata_id)
    .def_rw("text", &org::sem::CmdEmail::text)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::CmdEmail::*)() const>(&org::sem::CmdEmail::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::CmdEmail const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdEmail const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::CmdLanguage, org::sem::Cmd>(m, "CmdLanguage")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::CmdLanguage> {
                       std::shared_ptr<org::sem::CmdLanguage> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::CmdLanguage>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::CmdLanguage::unidata_id)
    .def_rw("text", &org::sem::CmdLanguage::text)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::CmdLanguage::*)() const>(&org::sem::CmdLanguage::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::CmdLanguage const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdLanguage const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::CmdCustomArgs, org::sem::Cmd>(m, "CmdCustomArgs")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::CmdCustomArgs> {
                       std::shared_ptr<org::sem::CmdCustomArgs> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::CmdCustomArgs>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::CmdCustomArgs::unidata_id)
    .def_rw("name", &org::sem::CmdCustomArgs::name)
    .def_rw("isAttached", &org::sem::CmdCustomArgs::isAttached)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::CmdCustomArgs::*)() const>(&org::sem::CmdCustomArgs::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::CmdCustomArgs const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdCustomArgs const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::CmdTblfm, org::sem::Cmd>(m, "CmdTblfm")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::CmdTblfm> {
                       std::shared_ptr<org::sem::CmdTblfm> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::CmdTblfm>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::CmdTblfm::unidata_id)
    .def_rw("expr", &org::sem::CmdTblfm::expr)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::CmdTblfm::*)() const>(&org::sem::CmdTblfm::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::CmdTblfm const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdTblfm const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Cell, org::sem::Cmd>(m, "Cell")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Cell> {
                       std::shared_ptr<org::sem::Cell> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Cell>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Cell::unidata_id)
    .def_rw("isBlock", &org::sem::Cell::isBlock, R"RAW(Single-line pipe cell or `#+cell:` command)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Cell::*)() const>(&org::sem::Cell::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Cell const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Cell const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Row, org::sem::Cmd>(m, "Row")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Row> {
                       std::shared_ptr<org::sem::Row> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Row>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Row::unidata_id)
    .def_rw("cells", &org::sem::Row::cells, R"RAW(List of cells on the row)RAW")
    .def_rw("isBlock", &org::sem::Row::isBlock, R"RAW(Single-line pipe cell or `#+cell:` command)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Row::*)() const>(&org::sem::Row::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Row const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Row const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmAdapterCmdAPI, org::imm::ImmAdapterStmtAPI>(m, "ImmAdapterCmdAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCmdCustomRawAPI, org::imm::ImmAdapterStmtAPI>(m, "ImmAdapterCmdCustomRawAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCmdCustomTextAPI, org::imm::ImmAdapterStmtAPI>(m, "ImmAdapterCmdCustomTextAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterLinkAPI, org::imm::ImmAdapterStmtAPI>(m, "ImmAdapterLinkAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterBlockCommentAPI, org::imm::ImmAdapterStmtAPI>(m, "ImmAdapterBlockCommentAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterParagraphAPI, org::imm::ImmAdapterStmtAPI>(m, "ImmAdapterParagraphAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterListAPI, org::imm::ImmAdapterStmtAPI>(m, "ImmAdapterListAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterHashTagAPI, org::imm::ImmAdapterInlineAPI>(m, "ImmAdapterHashTagAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterInlineFootnoteAPI, org::imm::ImmAdapterInlineAPI>(m, "ImmAdapterInlineFootnoteAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterSubtreeCompletionAPI, org::imm::ImmAdapterInlineAPI>(m, "ImmAdapterSubtreeCompletionAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterEscapedAPI, org::imm::ImmAdapterLeafAPI>(m, "ImmAdapterEscapedAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterNewlineAPI, org::imm::ImmAdapterLeafAPI>(m, "ImmAdapterNewlineAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterSpaceAPI, org::imm::ImmAdapterLeafAPI>(m, "ImmAdapterSpaceAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterWordAPI, org::imm::ImmAdapterLeafAPI>(m, "ImmAdapterWordAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterAtMentionAPI, org::imm::ImmAdapterLeafAPI>(m, "ImmAdapterAtMentionAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterRawTextAPI, org::imm::ImmAdapterLeafAPI>(m, "ImmAdapterRawTextAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterPunctuationAPI, org::imm::ImmAdapterLeafAPI>(m, "ImmAdapterPunctuationAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterPlaceholderAPI, org::imm::ImmAdapterLeafAPI>(m, "ImmAdapterPlaceholderAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterBigIdentAPI, org::imm::ImmAdapterLeafAPI>(m, "ImmAdapterBigIdentAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterTextTargetAPI, org::imm::ImmAdapterLeafAPI>(m, "ImmAdapterTextTargetAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterBoldAPI, org::imm::ImmAdapterMarkupAPI>(m, "ImmAdapterBoldAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterUnderlineAPI, org::imm::ImmAdapterMarkupAPI>(m, "ImmAdapterUnderlineAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterMonospaceAPI, org::imm::ImmAdapterMarkupAPI>(m, "ImmAdapterMonospaceAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterMarkQuoteAPI, org::imm::ImmAdapterMarkupAPI>(m, "ImmAdapterMarkQuoteAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterRadioTargetAPI, org::imm::ImmAdapterMarkupAPI>(m, "ImmAdapterRadioTargetAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterVerbatimAPI, org::imm::ImmAdapterMarkupAPI>(m, "ImmAdapterVerbatimAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterItalicAPI, org::imm::ImmAdapterMarkupAPI>(m, "ImmAdapterItalicAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterStrikeAPI, org::imm::ImmAdapterMarkupAPI>(m, "ImmAdapterStrikeAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterParAPI, org::imm::ImmAdapterMarkupAPI>(m, "ImmAdapterParAPI")
    ;
  nanobind::class_<org::sem::BlockCenter, org::sem::Block>(m, "BlockCenter")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::BlockCenter> {
                       std::shared_ptr<org::sem::BlockCenter> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::BlockCenter>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::BlockCenter::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::BlockCenter::*)() const>(&org::sem::BlockCenter::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::BlockCenter const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::BlockCenter const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::BlockQuote, org::sem::Block>(m, "BlockQuote")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::BlockQuote> {
                       std::shared_ptr<org::sem::BlockQuote> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::BlockQuote>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::BlockQuote::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::BlockQuote::*)() const>(&org::sem::BlockQuote::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::BlockQuote const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::BlockQuote const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::BlockVerse, org::sem::Block>(m, "BlockVerse")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::BlockVerse> {
                       std::shared_ptr<org::sem::BlockVerse> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::BlockVerse>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::BlockVerse::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::BlockVerse::*)() const>(&org::sem::BlockVerse::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::BlockVerse const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::BlockVerse const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::BlockDynamicFallback, org::sem::Block>(m, "BlockDynamicFallback")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::BlockDynamicFallback> {
                       std::shared_ptr<org::sem::BlockDynamicFallback> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::BlockDynamicFallback>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::BlockDynamicFallback::unidata_id)
    .def_rw("name", &org::sem::BlockDynamicFallback::name)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::BlockDynamicFallback::*)() const>(&org::sem::BlockDynamicFallback::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::BlockDynamicFallback const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::BlockDynamicFallback const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::BlockExample, org::sem::Block>(m, "BlockExample")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::BlockExample> {
                       std::shared_ptr<org::sem::BlockExample> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::BlockExample>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::BlockExample::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::BlockExample::*)() const>(&org::sem::BlockExample::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::BlockExample const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::BlockExample const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::BlockExport, org::sem::Block>(m, "BlockExport")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::BlockExport> {
                       std::shared_ptr<org::sem::BlockExport> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::BlockExport>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::BlockExport::unidata_id)
    .def_rw("exporter", &org::sem::BlockExport::exporter)
    .def_rw("content", &org::sem::BlockExport::content)
    .def("getPlacement", static_cast<hstd::Opt<hstd::Str>(org::sem::BlockExport::*)() const>(&org::sem::BlockExport::getPlacement), R"RAW(Return value of the :placement attribute if present)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::BlockExport::*)() const>(&org::sem::BlockExport::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::BlockExport const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::BlockExport const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::BlockAdmonition, org::sem::Block>(m, "BlockAdmonition")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::BlockAdmonition> {
                       std::shared_ptr<org::sem::BlockAdmonition> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::BlockAdmonition>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::BlockAdmonition::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::BlockAdmonition::*)() const>(&org::sem::BlockAdmonition::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::BlockAdmonition const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::BlockAdmonition const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::BlockCodeEvalResult, org::sem::Block>(m, "BlockCodeEvalResult")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::BlockCodeEvalResult> {
                       std::shared_ptr<org::sem::BlockCodeEvalResult> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::BlockCodeEvalResult>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::BlockCodeEvalResult::unidata_id)
    .def_rw("raw", &org::sem::BlockCodeEvalResult::raw)
    .def_rw("node", &org::sem::BlockCodeEvalResult::node)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::BlockCodeEvalResult::*)() const>(&org::sem::BlockCodeEvalResult::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::BlockCodeEvalResult const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::BlockCodeEvalResult const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::BlockCode, org::sem::Block>(m, "BlockCode")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::BlockCode> {
                       std::shared_ptr<org::sem::BlockCode> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::BlockCode>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::BlockCode::unidata_id)
    .def_rw("lang", &org::sem::BlockCode::lang, R"RAW(Code block language name)RAW")
    .def_rw("result", &org::sem::BlockCode::result, R"RAW(Code evaluation results)RAW")
    .def_rw("lines", &org::sem::BlockCode::lines, R"RAW(Collected code lines)RAW")
    .def_rw("switches", &org::sem::BlockCode::switches, R"RAW(Dash-based switches for code block execution)RAW")
    .def(
      "getVariable",
      static_cast<hstd::Opt<org::sem::AttrValue>(org::sem::BlockCode::*)(hstd::Str const&) const>(&org::sem::BlockCode::getVariable),
      nanobind::arg("varname")
    )
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::BlockCode::*)() const>(&org::sem::BlockCode::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::BlockCode const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::BlockCode const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Table, org::sem::Block>(m, "Table")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::Table> {
                       std::shared_ptr<org::sem::Table> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::Table>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::Table::unidata_id)
    .def_rw("rows", &org::sem::Table::rows, R"RAW(List of rows for the table)RAW")
    .def_rw("isBlock", &org::sem::Table::isBlock, R"RAW(Single-line pipe cell or `#+cell:` command)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Table::*)() const>(&org::sem::Table::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::Table const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::Table const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::Attached, org::sem::LineCommand>(m, "Attached")
    .def_ro_static("unidata_id", &org::sem::Attached::unidata_id)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::Attached::*)() const>(&org::sem::Attached::get_unidata_runtime_type))
    ;
  nanobind::class_<org::imm::ImmAdapterLineCommandAPI, org::imm::ImmAdapterCmdAPI>(m, "ImmAdapterLineCommandAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCmdCustomArgsAPI, org::imm::ImmAdapterCmdAPI>(m, "ImmAdapterCmdCustomArgsAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCmdCreatorAPI, org::imm::ImmAdapterCmdAPI>(m, "ImmAdapterCmdCreatorAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCmdAuthorAPI, org::imm::ImmAdapterCmdAPI>(m, "ImmAdapterCmdAuthorAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCmdEmailAPI, org::imm::ImmAdapterCmdAPI>(m, "ImmAdapterCmdEmailAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCmdLanguageAPI, org::imm::ImmAdapterCmdAPI>(m, "ImmAdapterCmdLanguageAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCmdTblfmAPI, org::imm::ImmAdapterCmdAPI>(m, "ImmAdapterCmdTblfmAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterBlockAPI, org::imm::ImmAdapterCmdAPI>(m, "ImmAdapterBlockAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCellAPI, org::imm::ImmAdapterCmdAPI>(m, "ImmAdapterCellAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterRowAPI, org::imm::ImmAdapterCmdAPI>(m, "ImmAdapterRowAPI")
    ;
  nanobind::class_<org::sem::CmdCaption, org::sem::Attached>(m, "CmdCaption")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::CmdCaption> {
                       std::shared_ptr<org::sem::CmdCaption> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::CmdCaption>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::CmdCaption::unidata_id)
    .def_rw("text", &org::sem::CmdCaption::text, R"RAW(Content description)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::CmdCaption::*)() const>(&org::sem::CmdCaption::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::CmdCaption const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdCaption const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::CmdColumns, org::sem::Attached>(m, "CmdColumns")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::CmdColumns> {
                       std::shared_ptr<org::sem::CmdColumns> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::CmdColumns>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::CmdColumns::unidata_id)
    .def_rw("view", &org::sem::CmdColumns::view)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::CmdColumns::*)() const>(&org::sem::CmdColumns::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::CmdColumns const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdColumns const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::CmdName, org::sem::Attached>(m, "CmdName")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::CmdName> {
                       std::shared_ptr<org::sem::CmdName> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::CmdName>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::CmdName::unidata_id)
    .def_rw("name", &org::sem::CmdName::name)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::CmdName::*)() const>(&org::sem::CmdName::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::CmdName const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdName const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::CmdCall, org::sem::Attached>(m, "CmdCall")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::CmdCall> {
                       std::shared_ptr<org::sem::CmdCall> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::CmdCall>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::CmdCall::unidata_id)
    .def_rw("name", &org::sem::CmdCall::name, R"RAW(Code block call name)RAW")
    .def_rw("fileName", &org::sem::CmdCall::fileName, R"RAW(Which file code block should come from)RAW")
    .def_rw("insideHeaderAttrs", &org::sem::CmdCall::insideHeaderAttrs, R"RAW(Additional parameters aside from 'exporter',)RAW")
    .def_rw("callAttrs", &org::sem::CmdCall::callAttrs, R"RAW(Additional parameters aside from 'exporter',)RAW")
    .def_rw("endHeaderAttrs", &org::sem::CmdCall::endHeaderAttrs, R"RAW(Additional parameters aside from 'exporter',)RAW")
    .def_rw("result", &org::sem::CmdCall::result, R"RAW(Code evaluation results)RAW")
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::CmdCall::*)() const>(&org::sem::CmdCall::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::CmdCall const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdCall const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::CmdAttr, org::sem::Attached>(m, "CmdAttr")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::CmdAttr> {
                       std::shared_ptr<org::sem::CmdAttr> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::CmdAttr>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::CmdAttr::unidata_id)
    .def_rw("target", &org::sem::CmdAttr::target)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::CmdAttr::*)() const>(&org::sem::CmdAttr::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::CmdAttr const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdAttr const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::sem::CmdExport, org::sem::Attached>(m, "CmdExport")
    .def(
      nanobind::new_([](nanobind::kwargs const& kwargs) -> std::shared_ptr<org::sem::CmdExport> {
                       std::shared_ptr<org::sem::CmdExport> result;
                       hstd::SerdeDefaultProvider<std::shared_ptr<org::sem::CmdExport>>::construct_at(&result);
                       org::bind::python::init_fields_from_kwargs(*result, kwargs);
                       return result;
                     })
    )
    .def_ro_static("unidata_id", &org::sem::CmdExport::unidata_id)
    .def_rw("exporter", &org::sem::CmdExport::exporter)
    .def_rw("content", &org::sem::CmdExport::content)
    .def("get_unidata_runtime_type", static_cast<std::string(org::sem::CmdExport::*)() const>(&org::sem::CmdExport::get_unidata_runtime_type))
    .def("__repr__", [](org::sem::CmdExport const& _self) -> std::string {
                       return org::bind::python::py_repr_impl(_self);
                     })
    .def(
      "__getattr__",
      [](org::sem::CmdExport const& _self, std::string const& name) -> nanobind::object {
        return org::bind::python::py_getattr_impl(_self, name);
      },
      nanobind::arg("name")
    )
    ;
  nanobind::class_<org::imm::ImmAdapterAttachedAPI, org::imm::ImmAdapterLineCommandAPI>(m, "ImmAdapterAttachedAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterBlockCenterAPI, org::imm::ImmAdapterBlockAPI>(m, "ImmAdapterBlockCenterAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterBlockQuoteAPI, org::imm::ImmAdapterBlockAPI>(m, "ImmAdapterBlockQuoteAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterBlockVerseAPI, org::imm::ImmAdapterBlockAPI>(m, "ImmAdapterBlockVerseAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterBlockExampleAPI, org::imm::ImmAdapterBlockAPI>(m, "ImmAdapterBlockExampleAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterInlineExportAPI, org::imm::ImmAdapterBlockAPI>(m, "ImmAdapterInlineExportAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCmdExportAPI, org::imm::ImmAdapterBlockAPI>(m, "ImmAdapterCmdExportAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterBlockExportAPI, org::imm::ImmAdapterBlockAPI>(m, "ImmAdapterBlockExportAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterBlockDynamicFallbackAPI, org::imm::ImmAdapterBlockAPI>(m, "ImmAdapterBlockDynamicFallbackAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterBlockAdmonitionAPI, org::imm::ImmAdapterBlockAPI>(m, "ImmAdapterBlockAdmonitionAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterBlockCodeEvalResultAPI, org::imm::ImmAdapterBlockAPI>(m, "ImmAdapterBlockCodeEvalResultAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterBlockCodeAPI, org::imm::ImmAdapterBlockAPI>(m, "ImmAdapterBlockCodeAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterTableAPI, org::imm::ImmAdapterBlockAPI>(m, "ImmAdapterTableAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCmdCaptionAPI, org::imm::ImmAdapterAttachedAPI>(m, "ImmAdapterCmdCaptionAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCmdColumnsAPI, org::imm::ImmAdapterAttachedAPI>(m, "ImmAdapterCmdColumnsAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCmdNameAPI, org::imm::ImmAdapterAttachedAPI>(m, "ImmAdapterCmdNameAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCmdCallAPI, org::imm::ImmAdapterAttachedAPI>(m, "ImmAdapterCmdCallAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCmdResultsAPI, org::imm::ImmAdapterAttachedAPI>(m, "ImmAdapterCmdResultsAPI")
    ;
  nanobind::class_<org::imm::ImmAdapterCmdAttrAPI, org::imm::ImmAdapterAttachedAPI>(m, "ImmAdapterCmdAttrAPI")
    ;
  m.def(
    "newSemTimeStatic",
    static_cast<org::sem::SemId<org::sem::Time>(*)(hstd::UserTimeBreakdown const&, bool)>(&org::newSemTimeStatic),
    nanobind::arg("breakdown"),
    nanobind::arg("isActive") = false
  );
  m.def("initImmutableAstContext", static_cast<std::shared_ptr<org::imm::ImmAstContext>(*)()>(&org::initImmutableAstContext));
  m.def(
    "asOneNode",
    static_cast<org::sem::SemId<org::sem::Org>(*)(org::sem::SemId<org::sem::Org> const&)>(&org::asOneNode),
    nanobind::arg("arg")
  );
  m.def(
    "formatToString",
    static_cast<std::string(*)(org::sem::SemId<org::sem::Org>)>(&org::formatToString),
    nanobind::arg("arg")
  );
  m.def(
    "exportToYamlString",
    static_cast<std::string(*)(org::sem::SemId<org::sem::Org> const&, org::OrgYamlExportOpts const&)>(&org::exportToYamlString),
    nanobind::arg("node"),
    nanobind::arg("opts")
  );
  m.def(
    "exportToYamlFile",
    static_cast<void(*)(org::sem::SemId<org::sem::Org> const&, std::string, org::OrgYamlExportOpts const&)>(&org::exportToYamlFile),
    nanobind::arg("node"),
    nanobind::arg("path"),
    nanobind::arg("opts")
  );
  m.def(
    "exportToJsonString",
    static_cast<std::string(*)(org::sem::SemId<org::sem::Org> const&)>(&org::exportToJsonString),
    nanobind::arg("node")
  );
  m.def(
    "exportToJsonFile",
    static_cast<void(*)(org::sem::SemId<org::sem::Org> const&, std::string)>(&org::exportToJsonFile),
    nanobind::arg("node"),
    nanobind::arg("path")
  );
  m.def(
    "readProtobufFile",
    static_cast<org::sem::SemId<org::sem::Document>(*)(std::string const&)>(&org::readProtobufFile),
    nanobind::arg("file")
  );
  m.def(
    "exportToProtobufFile",
    static_cast<void(*)(org::sem::SemId<org::sem::Document>, std::string const&)>(&org::exportToProtobufFile),
    nanobind::arg("doc"),
    nanobind::arg("file")
  );
  m.def(
    "exportToTreeString",
    static_cast<std::string(*)(org::sem::SemId<org::sem::Org> const&, org::OrgTreeExportOpts const&)>(&org::exportToTreeString),
    nanobind::arg("node"),
    nanobind::arg("opts")
  );
  m.def(
    "exportToTreeFile",
    static_cast<void(*)(org::sem::SemId<org::sem::Org> const&, std::string, org::OrgTreeExportOpts const&)>(&org::exportToTreeFile),
    nanobind::arg("node"),
    nanobind::arg("path"),
    nanobind::arg("opts")
  );
  m.def(
    "getAstTrackingMap",
    static_cast<org::AstTrackingMap(*)(hstd::Vec<org::sem::SemId<org::sem::Org>> const&)>(&org::getAstTrackingMap),
    nanobind::arg("nodes")
  );
  m.def(
    "getSubnodeGroups",
    static_cast<hstd::Vec<org::AstTrackingGroup>(*)(org::sem::SemId<org::sem::Org>, org::AstTrackingMap const&)>(&org::getSubnodeGroups),
    nanobind::arg("node"),
    nanobind::arg("map")
  );
  m.def(
    "annotateSequence",
    static_cast<hstd::Vec<hstd::SequenceAnnotation>(*)(hstd::Vec<hstd::SequenceSegmentGroup> const&, int, int)>(&hstd::annotateSequence),
    nanobind::arg("groups"),
    nanobind::arg("first"),
    nanobind::arg("last")
  );
  m.def(
    "eachSubnodeRec",
    static_cast<void(*)(org::sem::SemId<org::sem::Org>, nanobind::callable)>(&org::bind::python::eachSubnodeRec),
    nanobind::arg("node"),
    nanobind::arg("callback")
  );
  m.def(
    "eachSubnodeRecSimplePath",
    static_cast<void(*)(org::sem::SemId<org::sem::Org>, nanobind::callable)>(&org::bind::python::eachSubnodeRecSimplePath),
    nanobind::arg("node"),
    nanobind::arg("callback")
  );
  m.def(
    "setShouldProcessPath",
    static_cast<void(*)(org::parse::OrgDirectoryParseParameters*, nanobind::callable)>(&org::bind::python::setShouldProcessPath),
    nanobind::arg("parameters"),
    nanobind::arg("callback")
  );
  m.def(
    "setGetParsedNode",
    static_cast<void(*)(org::parse::OrgDirectoryParseParameters*, nanobind::callable)>(&org::bind::python::setGetParsedNode),
    nanobind::arg("params"),
    nanobind::arg("callback")
  );
  m.def(
    "evaluateCodeBlocks",
    static_cast<org::sem::SemId<org::sem::Org>(*)(org::sem::SemId<org::sem::Org>, org::bind::python::PyCodeEvalParameters const&, std::shared_ptr<org::parse::ParseContext>)>(&org::bind::python::evaluateCodeBlocks),
    nanobind::arg("node"),
    nanobind::arg("conf"),
    nanobind::arg("parse_context")
  );
  m.def(
    "eachSubnodeRec",
    static_cast<void(*)(org::sem::SemId<org::sem::Org>, nanobind::callable)>(&org::bind::python::eachSubnodeRec),
    nanobind::arg("node"),
    nanobind::arg("callback")
  );
  m.def(
    "eachSubnodeRecSimplePath",
    static_cast<void(*)(org::sem::SemId<org::sem::Org>, nanobind::callable)>(&org::bind::python::eachSubnodeRecSimplePath),
    nanobind::arg("node"),
    nanobind::arg("callback")
  );
  m.def(
    "evaluateCodeBlocks",
    static_cast<org::sem::SemId<org::sem::Org>(*)(org::sem::SemId<org::sem::Org>, org::bind::python::PyCodeEvalParameters const&, std::shared_ptr<org::parse::ParseContext>)>(&org::bind::python::evaluateCodeBlocks),
    nanobind::arg("node"),
    nanobind::arg("conf"),
    nanobind::arg("parse_context")
  );
  m.def(
    "setShouldProcessPath",
    static_cast<void(*)(org::parse::OrgDirectoryParseParameters*, nanobind::callable)>(&org::bind::python::setShouldProcessPath),
    nanobind::arg("parameters"),
    nanobind::arg("callback")
  );
  m.def(
    "setGetParsedNode",
    static_cast<void(*)(org::parse::OrgDirectoryParseParameters*, nanobind::callable)>(&org::bind::python::setGetParsedNode),
    nanobind::arg("params"),
    nanobind::arg("callback")
  );
  nanobind::set_leak_warnings(false);
}
/* clang-format on */
