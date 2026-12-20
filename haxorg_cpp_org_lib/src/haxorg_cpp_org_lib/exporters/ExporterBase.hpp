#pragma once

#include <haxorg_cpp_org_lib/exporters/Exporter.hpp>

/// \brief Trigger field visitation for value object
#define __obj_field(res, obj, name) visitFieldRedirect(res, #name, obj.name);

#define __org_field(res, obj, name) visitFieldRedirect(res, #name, obj->name);

template <typename V, typename R>
void org::algo::Exporter<V, R>::visitField(
    R&                          arg,
    char const*                 name,
    org::sem::OrgArgT<sem::Org> org) {
    OP_TRACER_SCOPED_EXPR(
        this,
        trace_scope(
            trace(VisitReport::Kind::VisitField).with_field(name).with_node(org)));
    _this()->visit(arg, org);
}

template <typename V, typename R>
void org::algo::Exporter<V, R>::visitSubnode(R& tmp, int, org::sem::OrgArg val) {
    _this()->visit(tmp, val);
}

template <typename V, typename R>
void org::algo::Exporter<V, R>::visitDispatch(R& res, org::sem::OrgArgT<sem::Org> arg) {
    OP_TRACER_SCOPED_EXPR(this, trace(VisitReport::Kind::VisitDispatch).with_node(arg));

    if (arg.isNil()) { return; }

    auto kind = arg->getKind();
    switch (kind) {
#define __case(__Kind)                                                                   \
    case org::sem::OrgSemKind::__Kind: {                                                 \
        In<sem::__Kind> tmp = arg.as<sem::__Kind>();                                     \
        _this()->pushVisit(res, tmp.asOrg());                                            \
        _this()->visitDispatchHook(res, arg);                                            \
        _this()->visit##__Kind(res, tmp);                                                \
        _this()->popVisit(res, tmp.asOrg());                                             \
        break;                                                                           \
    }


        EACH_SEM_ORG_KIND(__case)

#undef __case
    }
}

template <typename V, typename R>
R org::algo::Exporter<V, R>::evalTop(org::sem::OrgArgT<sem::Org> org) {
    OP_TRACER_SCOPED_EXPR(
        this, trace_scope(trace(VisitReport::Kind::VisitTop).with_node(org)));
    _this()->visitStart(org);
    R tmp = _this()->newRes(org);
    _this()->visit(tmp, org);
    _this()->visitEnd(org);
    return tmp;
}
