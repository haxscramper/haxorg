#include "haxorg_cpp_org_lib/sem/SemOrgEnums.hpp"
#include <haxorg_cpp_org_lib/serde/SemOrgSerde.hpp>
#include <haxorg_cpp_org_lib/serde/SemOrgSerdeDeclarations.hpp>
#include <hstd_cpp_lib/stdlib/serde/JsonUse.hpp>
#if HAXORG_CPP_BUILD_WITH_PROTOBUF && !ORG_BUILD_EMCC

using namespace hstd::serde;
using namespace org;
using namespace hstd;


void proto_serde<::orgproto::OrgJson, org::sem::OrgJson>::read(
    orgproto::OrgJson const&           out,
    proto_write_accessor<sem::OrgJson> in) {
    in.modify([&out](sem::OrgJson& value) {
        value = org::sem::OrgJson(json::parse(out.raw()));
    });
}

void proto_serde<::orgproto::OrgJson, org::sem::OrgJson>::write(
    orgproto::OrgJson*  out,
    sem::OrgJson const& in) {
    out->set_raw(in.getRef().dump());
}


void proto_serde<orgproto::AnyNode, org::sem::SemId<org::sem::Org>>::write(
    orgproto::AnyNode*          out,
    sem::SemId<sem::Org> const& in) {

#    define _case(_fieldEnum, _field, __Kind)                                            \
        case org::sem::OrgSemKind::__Kind: {                                             \
            proto_serde<orgproto::__Kind, sem::__Kind>::write(                           \
                out->mutable_##_field(), *in.getAs<sem::__Kind>());                      \
            break;                                                                       \
        }


    orgproto::AnyNode result;
    switch (in->getKind()) { EACH_ANY_NODE_PROTO_FIELD(_case); }

#    undef _case
}

void proto_serde<orgproto::AnyNode, org::sem::SemId<org::sem::Org>>::read(
    orgproto::AnyNode const&                   out,
    proto_write_accessor<sem::SemId<sem::Org>> in) {

    auto for_kind = [&]<typename OrgType, typename ProtoType>(auto method_ptr) {
        in.modify([&](sem::SemId<sem::Org>& value) {
            if (value.isNil()) { value = sem::SemId<OrgType>::New(); }

            sem::SemId<OrgType> tmp_id = value.as<OrgType>();
            proto_serde<ProtoType, sem::SemId<OrgType>>::read(
                (out.*method_ptr)(),
                proto_write_accessor<sem::SemId<OrgType>>::for_ref(tmp_id));

            LOGIC_ASSERTION_CHECK(!value.isNil(), "");
        });
    };

#    define _case(_fieldEnum, _field, __Kind)                                            \
        case orgproto::AnyNode::KindCase::_fieldEnum: {                                  \
            for_kind.template operator()<sem::__Kind, orgproto::__Kind>(                 \
                &orgproto::AnyNode::_field);                                             \
            break;                                                                       \
        }

    orgproto::AnyNode result;

    switch (out.kind_case()) {
        EACH_ANY_NODE_PROTO_FIELD(_case);
        default: {
            LOGIC_ASSERTION_CHECK(
                false,
                "Cannot read protobuf 'AnyNode' with no subfields set. "
                "At least one of the sub-fields must be specified so "
                "the node type can be determined.");
        }
    }


#    undef _case
}

template <typename Proto>
void proto_serde<Proto, sem::Cmd>::write(Proto* out, sem::Cmd const& in) {
    proto_serde<orgproto::AttrGroup, sem::AttrGroup>::write(
        out->mutable_attrs(), in.attrs);
}

template <typename Proto>
void proto_serde<Proto, sem::Cmd>::read(
    Proto const&                   out,
    proto_write_accessor<sem::Cmd> in) {
    if (out.has_attrs()) {
        proto_serde<orgproto::AttrGroup, sem::AttrGroup>::read(
            out.attrs(), in.for_field(&sem::BlockExport::attrs));
    }
}

// clang-format off
template <typename Proto> void proto_serde<Proto, sem::Block>::write(Proto *out, sem::Block const &in) {}
template <typename Proto> void proto_serde<Proto, sem::Block>::read(Proto const &out, proto_write_accessor<sem::Block> in) {}
template <typename Proto> void proto_serde<Proto, org::sem::LineCommand>::write(Proto *out, org::sem::LineCommand const &in) {}
template <typename Proto> void proto_serde<Proto, org::sem::LineCommand>::read(Proto const &out, proto_write_accessor<org::sem::LineCommand> in) {}
template <typename Proto> void proto_serde<Proto, org::sem::Attached>::write(Proto *out, org::sem::Attached const &in) {}
template <typename Proto> void proto_serde<Proto, org::sem::Attached>::read(Proto const &out, proto_write_accessor<org::sem::Attached> in) {}
template <typename Proto> void proto_serde<Proto, org::sem::Inline>::write(Proto *out, org::sem::Inline const &in) {}
template <typename Proto> void proto_serde<Proto, org::sem::Inline>::read(Proto const &out, proto_write_accessor<org::sem::Inline> in) {}
template <typename Proto> void proto_serde<Proto, org::sem::Markup>::write(Proto *out, org::sem::Markup const &in) {}
template <typename Proto> void proto_serde<Proto, org::sem::Markup>::read(Proto const &out, proto_write_accessor<org::sem::Markup> in) {}
// clang-format on

namespace hstd::serde {


template class proto_serde<::orgproto::BlockVerse, sem::Block>;
template class proto_serde<::orgproto::BlockExport, sem::Block>;
template class proto_serde<::orgproto::BlockAdmonition, sem::Block>;
template class proto_serde<::orgproto::BlockCode, sem::Block>;
template class proto_serde<::orgproto::BlockCodeEvalResult, sem::Block>;
template class proto_serde<::orgproto::BlockExample, sem::Block>;
template class proto_serde<::orgproto::BlockDynamicFallback, sem::Block>;

template class proto_serde<::orgproto::BlockAdmonition, sem::Cmd>;
template class proto_serde<::orgproto::CmdCaption, sem::Cmd>;
template class proto_serde<::orgproto::CmdCreator, sem::Cmd>;
template class proto_serde<::orgproto::CmdAuthor, sem::Cmd>;
template class proto_serde<::orgproto::CmdEmail, sem::Cmd>;
template class proto_serde<::orgproto::CmdLanguage, sem::Cmd>;
template class proto_serde<::orgproto::Cell, sem::Cmd>;
template class proto_serde<::orgproto::CmdAttr, sem::Cmd>;
template class proto_serde<::orgproto::CmdName, sem::Cmd>;
template class proto_serde<::orgproto::CmdCall, sem::Cmd>;
template class proto_serde<::orgproto::BlockCode, sem::Cmd>;
template class proto_serde<::orgproto::BlockCodeEvalResult, sem::Cmd>;
template class proto_serde<::orgproto::BlockExample, sem::Cmd>;
template class proto_serde<::orgproto::BlockCenter, sem::Cmd>;
template class proto_serde<::orgproto::BlockExport, sem::Cmd>;
template class proto_serde<::orgproto::BlockDynamicFallback, sem::Cmd>;
template class proto_serde<::orgproto::Row, sem::Cmd>;
template class proto_serde<::orgproto::Table, sem::Cmd>;
template class proto_serde<::orgproto::CmdTblfm, sem::Cmd>;
template class proto_serde<::orgproto::BlockVerse, sem::Cmd>;
template class proto_serde<::orgproto::BlockQuote, sem::Cmd>;
template class proto_serde<::orgproto::CmdCustomArgs, sem::Cmd>;
template class proto_serde<::orgproto::CmdColumns, sem::Cmd>;
template class proto_serde<::orgproto::CmdExport, sem::Cmd>;

template class proto_serde<orgproto::CmdCaption, org::sem::Attached>;
template class proto_serde<orgproto::CmdCaption, org::sem::LineCommand>;
template class proto_serde<orgproto::CmdColumns, org::sem::Attached>;
template class proto_serde<orgproto::CmdColumns, org::sem::LineCommand>;
template class proto_serde<orgproto::CmdName, org::sem::Attached>;
template class proto_serde<orgproto::CmdName, org::sem::LineCommand>;
template class proto_serde<orgproto::CmdCall, org::sem::Attached>;
template class proto_serde<orgproto::CmdCall, org::sem::LineCommand>;
template class proto_serde<orgproto::BlockCenter, org::sem::Block>;
template class proto_serde<orgproto::BlockQuote, org::sem::Block>;
template class proto_serde<orgproto::HashTag, org::sem::Inline>;
template class proto_serde<orgproto::InlineFootnote, org::sem::Inline>;
template class proto_serde<orgproto::InlineExport, org::sem::Inline>;
template class proto_serde<orgproto::Bold, org::sem::Markup>;
template class proto_serde<orgproto::Underline, org::sem::Markup>;
template class proto_serde<orgproto::Monospace, org::sem::Markup>;
template class proto_serde<orgproto::MarkQuote, org::sem::Markup>;
template class proto_serde<orgproto::Verbatim, org::sem::Markup>;
template class proto_serde<orgproto::Italic, org::sem::Markup>;
template class proto_serde<orgproto::Strike, org::sem::Markup>;
template class proto_serde<orgproto::Par, org::sem::Markup>;
template class proto_serde<orgproto::Table, org::sem::Block>;
template class proto_serde<orgproto::CmdAttr, org::sem::Attached>;
template class proto_serde<orgproto::CmdAttr, org::sem::LineCommand>;
template class proto_serde<orgproto::CmdExport, org::sem::Attached>;
template class proto_serde<orgproto::CmdExport, org::sem::LineCommand>;

} // namespace hstd::serde
#endif
