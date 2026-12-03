#pragma once

#include "haxorg_cpp_org_lib/sem/SemOrgTypes.hpp"
#include "hstd_cpp_lib/stdlib/Time.hpp"
#include <haxorg_cpp_org_lib/sem/SemOrg.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>


#if HAXORG_CPP_BUILD_WITH_PROTOBUF && !ORG_BUILD_EMCC
#    include <concepts>
#    include <haxorg_cpp_org_lib/SemOrgProto.pb.h>

namespace hstd::serde {

namespace gpb = ::google::protobuf;

template <typename T>
struct proto_org_map {
    HSTD_BASE_TEMPLATE_CLASS_ERR();
};

#    define _map(__Kind)                                                                 \
        template <>                                                                      \
        struct proto_org_map<::orgproto::__Kind> {                                       \
            using org_kind = org::sem::__Kind;                                           \
        };

EACH_SEM_ORG_KIND(_map)


#    undef _map

template <typename Var, int Field>
struct proto_variant_init<org::sem::SemId<org::sem::Org>, Var, Field> {
    static void init(Var& variant) {
        auto tmp = org::sem::SemId<org::sem::Org>::Nil();
        variant  = tmp;
    }
};

template <typename FieldType, typename Var, int Field>
struct proto_variant_init<org::sem::SemId<FieldType>, Var, Field> {
    static void init(Var& variant) {
        auto tmp = org::sem::SemId<FieldType>::Nil();
        variant  = tmp;
    }
};

template <>
struct proto_init<org::sem::SemId<org::sem::Org>> {
    static void init_default(org::sem::SemId<org::sem::Org>& value) {
        value = org::sem::SemId<org::sem::Org>::Nil();
    }
};

template <typename T>
struct proto_init<org::sem::SemId<T>> {
    static void init_default(org::sem::SemId<T>& value) {
        value = org::sem::SemId<T>::Nil();
    }
};

template <>
struct proto_init<hstd::Opt<org::sem::SemId<org::sem::Org>>> {
    static void init_default(hstd::Opt<org::sem::SemId<org::sem::Org>>& value) {
        value = org::sem::SemId<org::sem::Org>::Nil();
    }
};

template <typename T>
struct proto_init<hstd::Opt<org::sem::SemId<T>>> {
    static void init_default(hstd::Opt<org::sem::SemId<T>>& value) {
        value = org::sem::SemId<T>::Nil();
    }
};

// TODO: Extract this to the hstd/ext/hstd_serde.hpp file for general use.
// <<proto-serde-extract-to-general>>
template <>
struct proto_serde<
    gpb::RepeatedPtrField<orgproto::Tblfm_Assign_Flag>,
    hstd::Vec<org::sem::Tblfm::Assign::Flag>> {
    using Proto = orgproto::Tblfm_Assign_Flag;
    using T     = org::sem::Tblfm::Assign::Flag;
    static void write(gpb::RepeatedPtrField<Proto>* out, hstd::Vec<T> const& in) {
        for (auto const& it : in) { out->Add(static_cast<Proto>(it)); }
    }

    static void write(gpb::RepeatedField<int>* out, hstd::Vec<T> const& in) {
        for (auto const& it : in) { out->Add(static_cast<int>(it)); }
    }

    static void read(
        gpb::RepeatedPtrField<Proto> const& out,
        proto_write_accessor<hstd::Vec<T>>  in) {
        in.modify([&out](hstd::Vec<T>& values) {
            values.reserve(values.size() + out.size());

            for (auto const& it : out) { values.push_back(static_cast<T>(it)); }
        });
    }

    static void read(
        gpb::RepeatedField<int> const&     out,
        proto_write_accessor<hstd::Vec<T>> in) {
        in.modify([&out](hstd::Vec<T>& values) {
            values.reserve(values.size() + out.size());

            for (auto const& it : out) { values.push_back(static_cast<T>(it)); }
        });
    }
};


template <typename Proto>
struct proto_serde<
    gpb::RepeatedPtrField<Proto>,
    hstd::Vec<org::sem::SemId<org::sem::Org>>> {
    static void write(
        gpb::RepeatedPtrField<Proto>*                    out,
        hstd::Vec<org::sem::SemId<org::sem::Org>> const& in) {
        for (auto const& it : in) {
            proto_serde<Proto, org::sem::SemId<org::sem::Org>>::write(out->Add(), it);
        }
    }

    static void read(
        gpb::RepeatedPtrField<Proto> const&                             out,
        proto_write_accessor<hstd::Vec<org::sem::SemId<org::sem::Org>>> in) {
        using Id = org::sem::SemId<org::sem::Org>;

        in.modify([&out](hstd::Vec<Id>& values) {
            for (auto const& it : out) {
                auto& value = values.emplace_back(Id::Nil());

                proto_serde<Proto, Id>::read(
                    it, proto_write_accessor<Id>::for_ref(value));
            }
        });
    }
};

template <typename Proto, typename T>
struct proto_serde<gpb::RepeatedPtrField<Proto>, hstd::Vec<org::sem::SemId<T>>> {
    static void write(
        gpb::RepeatedPtrField<Proto>*        out,
        hstd::Vec<org::sem::SemId<T>> const& in) {
        for (auto const& it : in) {
            proto_serde<Proto, org::sem::SemId<org::sem::Org>>::write(
                out->Add(), it.asOrg());
        }
    }

    static void read(
        gpb::RepeatedPtrField<Proto> const&                 out,
        proto_write_accessor<hstd::Vec<org::sem::SemId<T>>> in) {
        using Id = org::sem::SemId<T>;

        in.modify([&out](hstd::Vec<Id>& values) {
            for (auto const& it : out) {
                auto& value = values.emplace_back(Id::Nil());

                proto_serde<Proto, Id>::read(
                    it, proto_write_accessor<Id>::for_ref(value));
            }
        });
    }
};


template <typename T>
struct proto_serde<gpb::RepeatedField<::int32_t>, hstd::Vec<T>> {
    static void write(gpb::RepeatedField<::int32_t>* out, hstd::Vec<T> const& in) {
        for (auto const& it : in) { out->Add(it); }
    }

    static void read(
        gpb::RepeatedField<::int32_t> const& out,
        proto_write_accessor<hstd::Vec<T>>   in) {
        in.modify([&out](hstd::Vec<T>& values) {
            for (auto const& it : out) { values.push_back(it); }
        });
    }
};


template <>
struct proto_serde<orgproto::AnyNode, org::sem::SemId<org::sem::Org>> {
    static void write(orgproto::AnyNode* out, org::sem::SemId<org::sem::Org> const& in);

    static void write(
        gpb::RepeatedPtrField<orgproto::AnyNode>*        out,
        hstd::Vec<org::sem::SemId<org::sem::Org>> const& in) {
        for (auto const& it : in) {
            proto_serde<orgproto::AnyNode, org::sem::SemId<org::sem::Org>>::write(
                out->Add(), it);
        }
    }

    static void read(
        orgproto::AnyNode const&                             out,
        proto_write_accessor<org::sem::SemId<org::sem::Org>> in);

    static void read(
        gpb::RepeatedPtrField<orgproto::AnyNode> const&                 out,
        proto_write_accessor<hstd::Vec<org::sem::SemId<org::sem::Org>>> in) {
        using Id = org::sem::SemId<org::sem::Org>;

        in.modify([&out](hstd::Vec<Id>& values) {
            for (auto const& it : out) {
                auto& value = values.emplace_back(Id::Nil());

                proto_serde<orgproto::AnyNode, Id>::read(
                    it, proto_write_accessor<Id>::for_ref(value));
            }
        });
    }
};

template <typename Proto>
struct proto_serde<Proto, org::sem::SemId<org::sem::Org>> {
    static void write(Proto* out, org::sem::SemId<org::sem::Org> const& in) {
        using org_type = proto_org_map<Proto>::org_kind;
        proto_serde<Proto, org_type>::write(out, *in.as<org_type>().get());
    }

    static void read(
        Proto const&                                         out,
        proto_write_accessor<org::sem::SemId<org::sem::Org>> in) {
        using org_type = typename proto_org_map<Proto>::org_kind;
        using Id       = org::sem::SemId<org::sem::Org>;

        in.modify([&out](Id& value) {
            if (value.isNil()) { value = org::sem::SemId<org_type>::New(); }

            auto& node = *value.as<org_type>().get();

            proto_serde<Proto, org_type>::read(
                out, proto_write_accessor<org_type>::for_ref(node));

            LOGIC_ASSERTION_CHECK(
                !value.isNil(),
                "Deserializing a semantic node produced a nil SemId "
                "after node allocation and population");
        });
    }
};


template <typename T>
struct proto_serde<orgproto::AnyNode, org::sem::SemId<T>> {
    static void write(orgproto::AnyNode* out, org::sem::SemId<T> const& in) {
        proto_serde<orgproto::AnyNode, org::sem::SemId<org::sem::Org>>::write(
            out, in.asOrg());
    }

    template <typename Proto>
    static void write(Proto* out, org::sem::SemId<T> const& in) {
        proto_serde<orgproto::AnyNode, org::sem::SemId<org::sem::Org>>::write(
            out->Add(), in.asOrg());
    }

    template <typename Proto>
    static void write(
        gpb::RepeatedPtrField<Proto>*        out,
        hstd::Vec<org::sem::SemId<T>> const& in) {
        logic_todo_impl();
    }
};

template <typename Proto, typename T>
struct proto_serde<Proto, org::sem::SemId<T>> {
    static void write(orgproto::AnyNode* out, org::sem::SemId<T> const& in) {
        proto_serde<orgproto::AnyNode, org::sem::SemId<org::sem::Org>>::write(
            out, in.asOrg());
    }

    static void write(Proto* out, org::sem::SemId<T> const& in) {
        proto_serde<Proto, org::sem::SemId<org::sem::Org>>::write(out, in.asOrg());
    }

    static void write(
        gpb::RepeatedPtrField<Proto>*        out,
        hstd::Vec<org::sem::SemId<T>> const& in) {
        for (auto const& it : in) {
            proto_serde<Proto, org::sem::SemId<org::sem::Org>>::write(
                out->Add(), it.asOrg());
        }
    }

    static void read(Proto const& out, proto_write_accessor<org::sem::SemId<T>> in) {
        using Id    = org::sem::SemId<T>;
        using OrgId = org::sem::SemId<org::sem::Org>;

        in.modify([&out](Id& value) {
            OrgId temporary = value.asOrg();

            proto_serde<Proto, OrgId>::read(
                out, proto_write_accessor<OrgId>::for_ref(temporary));

            value = temporary.template as<T>();

            LOGIC_ASSERTION_CHECK(
                !value.isNil(),
                "Deserializing a typed semantic node produced a nil "
                "SemId after converting the populated Org handle");
        });
    }

    static void read(
        orgproto::AnyNode const&                 out,
        proto_write_accessor<org::sem::SemId<T>> in) {
        using Id    = org::sem::SemId<T>;
        using OrgId = org::sem::SemId<org::sem::Org>;

        in.modify([&out](Id& value) {
            OrgId temporary = value.asOrg();

            proto_serde<orgproto::AnyNode, OrgId>::read(
                out, proto_write_accessor<OrgId>::for_ref(temporary));

            value = temporary.template as<T>();

            LOGIC_ASSERTION_CHECK(
                !value.isNil(),
                "Deserializing AnyNode into a typed semantic node "
                "produced a nil SemId after converting the Org handle");
        });
    }
};


template <>
struct proto_serde<orgproto::org_parse::SourceLoc, org::parse::SourceLoc> {
    static void write(
        orgproto::org_parse::SourceLoc* out,
        org::parse::SourceLoc const&    in) {
        out->set_line(in.line);
        out->set_column(in.column);
        out->set_pos(in.pos);
        out->mutable_file()->set_id(in.file_id.getValue());
    }
    static void read(
        orgproto::org_parse::SourceLoc const&       out,
        proto_write_accessor<org::parse::SourceLoc> in) {
        in.modify([&out](org::parse::SourceLoc& value) {
            value.pos     = out.pos();
            value.line    = out.line();
            value.column  = out.column();
            value.file_id = org::parse::SourceFileId::FromValue(out.file().id());
        });
    }
};

template <typename Proto>
struct proto_serde<Proto, org::sem::Org> {
    static void write(Proto* out, org::sem::Org const& in) {
        proto_serde<orgproto::AnyNode, org::sem::SemId<org::sem::Org>>::write(
            out->mutable_subnodes(), in.subnodes);
        out->set_statickind(static_cast<orgproto::OrgSemKind>(in.getKind()));
        if (in.loc) {
            proto_serde<orgproto::org_parse_SourceLoc, org::parse::SourceLoc>::write(
                out->mutable_loc(), in.loc.value());
        }
    }

    static void read(Proto const& out, proto_write_accessor<org::sem::Org> in) {
        proto_serde<
            gpb::RepeatedPtrField<orgproto::AnyNode>,
            hstd::Vec<org::sem::SemId<org::sem::Org>>>::
            read(out.subnodes(), in.for_field(&org::sem::Org::subnodes));
        if (out.has_loc()) {
            proto_serde<
                hstd::Opt<orgproto::org_parse_SourceLoc>,
                hstd::Opt<org::parse::SourceLoc>>::
                read(out.loc(), in.for_field(&org::sem::Org::loc));
        }
    }
};

template <typename Proto>
struct proto_serde<Proto, org::sem::Stmt> {
    static void write(Proto* out, org::sem::Stmt const& in) {
        proto_serde<
            gpb::RepeatedPtrField<orgproto::AnyNode>,
            hstd::Vec<org::sem::SemId<org::sem::Org>>>::
            write(out->mutable_attached(), in.attached);
    }

    static void read(Proto const& out, proto_write_accessor<org::sem::Stmt> in) {
        proto_serde<
            gpb::RepeatedPtrField<orgproto::AnyNode>,
            hstd::Vec<org::sem::SemId<org::sem::Org>>>::
            read(out.attached(), in.for_field(&org::sem::Stmt::attached));
    }
};


template <typename Proto>
struct proto_serde<Proto, org::sem::Leaf> {
    static void write(Proto* out, org::sem::Leaf const& in) { out->set_text(in.text); }
    static void read(Proto const& out, proto_write_accessor<org::sem::Leaf> in) {
        in.modify([&out](org::sem::Leaf& value) { value.text = out.text(); });
    }
};

template <typename Proto>
struct proto_serde<Proto, org::sem::Block> {
    static void write(Proto* out, org::sem::Block const& in);
    static void read(Proto const& out, proto_write_accessor<org::sem::Block> in);
};

template <typename Proto>
struct proto_serde<Proto, org::sem::Cmd> {
    static void write(Proto* out, org::sem::Cmd const& in);
    static void read(Proto const& out, proto_write_accessor<org::sem::Cmd> in);
};

template <typename Proto>
struct proto_serde<Proto, org::sem::LineCommand> {
    static void write(Proto* out, org::sem::LineCommand const& in);
    static void read(Proto const& out, proto_write_accessor<org::sem::LineCommand> in);
};

template <typename Proto>
struct proto_serde<Proto, org::sem::Attached> {
    static void write(Proto* out, org::sem::Attached const& in);
    static void read(Proto const& out, proto_write_accessor<org::sem::Attached> in);
};

template <typename Proto>
struct proto_serde<Proto, org::sem::Inline> {
    static void write(Proto* out, org::sem::Inline const& in);
    static void read(Proto const& out, proto_write_accessor<org::sem::Inline> in);
};


template <typename Proto>
struct proto_serde<Proto, org::sem::Markup> {
    static void write(Proto* out, org::sem::Markup const& in);
    static void read(Proto const& out, proto_write_accessor<org::sem::Markup> in);
};


template <>
struct proto_serde<::orgproto::OrgJson, org::sem::OrgJson> {
    static void read(
        ::orgproto::OrgJson const&              out,
        proto_write_accessor<org::sem::OrgJson> in);

    static void write(::orgproto::OrgJson* out, org::sem::OrgJson const& in);
};

// template <typename Proto>
// struct proto_serde<Proto, org::sem::SubtreeLog::DescribedLog> {
//     static void write(
//         Proto*                               out,
//         org::sem::SubtreeLog::DescribedLog const& in) {}
//     static void read(
//         Proto const&                                        out,
//         proto_write_accessor<org::sem::SubtreeLog::DescribedLog> in) {}
// };


inline int64_t civil_second_to_unix_timestamp(cctz::civil_second const& cs) {
    const auto tp = cctz::convert(cs, cctz::utc_time_zone());
    return std::chrono::duration_cast<std::chrono::seconds>(tp.time_since_epoch())
        .count();
}

inline cctz::civil_second unix_timestamp_to_civil_second(int64_t unix_timestamp) {
    const auto tp = std::chrono::system_clock::time_point{
        std::chrono::seconds{unix_timestamp}};
    return cctz::convert(tp, cctz::utc_time_zone());
}

template <>
struct proto_serde<orgproto::hstd::UserTime, hstd::UserTime> {
    static void write(orgproto::hstd::UserTime* out, hstd::UserTime const& in) {
        out->set_time(civil_second_to_unix_timestamp(in.time));
        if (in.zone) { out->set_zone(in.zone->name()); }
        out->set_align(static_cast<orgproto::Alignment>(in.align));
    }
    static void read(
        orgproto::hstd::UserTime const&      out,
        proto_write_accessor<hstd::UserTime> in) {
        in.modify([&out](hstd::UserTime& value) {
            value.time = unix_timestamp_to_civil_second(out.time());
            if (out.has_zone()) {
                cctz::time_zone tz;
                if (!cctz::load_time_zone(out.zone(), &tz)) {}
                value.zone = tz;
            }
            value.align = static_cast<hstd::UserTime::Alignment>(out.align());
        });
    }
};

template <typename Out>
struct proto_serde<Out, org::sem::CmdInclude::IncludeBase> {
    static void write(Out* out, org::sem::CmdInclude::IncludeBase const& in) {}
    static void read(
        Out const&                                              out,
        proto_write_accessor<org::sem::CmdInclude::IncludeBase> in) {}
};


} // namespace hstd::serde

#endif
