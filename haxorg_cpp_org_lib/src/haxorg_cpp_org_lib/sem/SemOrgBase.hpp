#pragma once
#include <haxorg_cpp_org_lib/lexbase/Errors.hpp>
#include <string>
#include <string_view>
#pragma clang diagnostic ignored "-Wunknown-attributes"

#include <hstd_cpp_lib/system/basic_typedefs.hpp>

#include <hstd_cpp_lib/stdlib/Func.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/IntSet.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>

#include <haxorg_cpp_org_lib/parse/OrgTypes.hpp>
#include <hstd_cpp_lib/system/reflection.hpp>


using SemSet = hstd::IntSet<org::sem::OrgSemKind>;

namespace org::sem {

struct TreeId {
    hstd::Str id;
};

BOOST_DESCRIBE_STRUCT(TreeId, (), (id));

// Forward-declare all node types so 'asVariant' can be defined directly
// as a part of `Org` API
#define forward_declare(__Kind) struct __Kind;
EACH_SEM_ORG_KIND(forward_declare)
#undef forward_declare


struct Org;

template <typename T>
struct SemId;

#define COMMA
#define SKIP_FIRST_ARG_AUX(op, ...) __VA_ARGS__
#define SKIP_FIRST_ARG(op, ...) SKIP_FIRST_ARG_AUX(op)

#define EACH_SEM_ORG_KIND_CSV(__CMD) SKIP_FIRST_ARG(EACH_SEM_ORG_KIND(__CMD))

struct SemValue {
    int         getInt() const;
    std::string getString() const;
    bool        getBool() const;
    std::string value;
};

struct Org;

template <typename O>
struct [[refl]] SemId {
    hstd::SPtr<O> value;

    [[refl]] bool isNil() const { return value.get() == nullptr; }
    [[refl]] bool operator==(SemId<O> const& other) const { return value == other.value; }

    template <typename... Args>
    static SemId<O> New(Args&&... args) {
        return std::make_shared<O>(std::forward<Args>(args)...);
    }

    [[refl]] static SemId<O> Nil() { return SemId(hstd::SPtr<O>{}); }

    SemId() { value = nullptr; }
    SemId(hstd::SPtr<O> const& value) : value(value) {}
    SemId(O* value) : value(value) {}

    operator SemId<Org>() { return asOrg(); }

    /// \name Get pointer to the associated sem org node from ID
    ///
    /// {@
    [[refl]] O*       get() { return value.get(); }
    [[refl]] O const* get() const { return value.get(); }

    O const* operator->() const { return get(); }
    O const& operator*() const { return *value; }
    O*       operator->() { return get(); }
    O&       operator*() { return *value; }


    [[refl]] SemId<sem::Org>      asOrg() const { return as<sem::Org>(); }
    [[refl]] org::sem::OrgSemKind getNodeKind() const;

    [[refl(R"({"unique-name": "atIndex"})")]] SemId<sem::Org>          at(int idx);
    [[refl(R"({"unique-name": "atIndexBackwards"})")]] SemId<sem::Org> at(
        hstd::BackwardsIndex idx);

    [[refl(R"({"unique-name": "getIndex"})")]] hstd::Opt<SemId<sem::Org>> get(int idx);

    [[refl(R"({"unique-name": "getIndexBackwards"})")]] hstd::Opt<SemId<sem::Org>> get(
        hstd::BackwardsIndex idx);

    using SubnodeVec = hstd::Vec<SemId<org::sem::Org>>;

    SubnodeVec::iterator       begin();
    SubnodeVec::iterator       end();
    SubnodeVec::const_iterator begin() const;
    SubnodeVec::const_iterator end() const;

    [[refl]] int size() const;

    /// \brief Attempt to convert the node to the target type and return the nullopt if
    /// the conversion fails.
    template <typename T>
    SemId<T> asOpt() const {
        if constexpr (std::is_convertible_v<O*, T*>) {
            return as<T>();
        } else if constexpr (std::is_abstract_v<T>) {
            auto* converted = dynamic_cast<T*>(value.get());
            if (converted == nullptr) {
                return SemId<T>::Nil();
            } else {
                return SemId<T>{hstd::SPtr<T>{value, converted}};
            }
        } else {
            if (isNil() || value->getKind() != T::staticKind) {
                return SemId<T>::Nil();
            } else {
                return as<T>();
            }
        }
    }


    template <typename T>
    T* getAs() {
        return dynamic_cast<T*>(get());
    }

    template <typename T>
    T const* getAs() const {
        return dynamic_cast<T const*>(get());
    }
    /// @}

    /// \brief Convert this node to one with specified kind
    template <typename T>
    SemId<T> as() const {
        if constexpr (std::is_same_v<O, T>) {
            return *this;
        } else if constexpr (std::is_convertible_v<O*, T*>) {
            return SemId<T>{std::static_pointer_cast<T>(value)};
        } else if constexpr (!std::is_abstract_v<T>) {
            LOGIC_ASSERTION_CHECK_FMT(
                value->getKind() == T::staticKind,
                "Cannot get node kind {} from the adapter kind {}",
                T::staticKind,
                value->getKind());

            if constexpr (requires(O* pointer) { static_cast<T*>(pointer); }) {
                return SemId<T>{std::static_pointer_cast<T>(value)};
            } else {
                return SemId<T>{std::dynamic_pointer_cast<T>(value)};
            }
        } else {
            return SemId<T>{std::dynamic_pointer_cast<T>(value)};
        }
    }

    template <typename T>
    hstd::Vec<SemId<T>> subAs() const {
        return value->template subAs<T>();
    }

    /// \brief non-nil nodes are converter to `true`
    operator bool() const { return !isNil(); }
};

using SemIdOrg = sem::SemId<sem::Org>;

template <typename T = sem::Org>
using OrgArgT   = sem::SemId<T> const&;
using OrgArg    = sem::SemId<sem::Org> const&;
using OrgVecArg = hstd::Vec<SemIdOrg> const&;

template <typename T>
struct remove_sem_org {
    using type = hstd::remove_smart_pointer<T>::type;
};

template <typename T>
struct remove_sem_org<SemId<T>> {
    using type = hstd::remove_smart_pointer<T>::type;
};

/// \brief Base class for all org nodes. Provides essential baseline API
/// and information.
struct [[refl(R"({
  "backend": {
    "python": {
      "holder-type": "shared"
    },
    "wasm": {
      "holder-type": {
        "Name": "SemId",
        "Spaces": [
          {
            "Name": "org"
          },
          {
            "Name": "sem"
          }
        ]
      }
    }
  },
  "type-api": {
    "has-begin-end-iteration": true
  }
})")]] Org {
    /// \brief Adapter to the original parsed node.
    ///
    /// Set by the conversion functions from linearized representation,
    /// will be missing for all generated node kinds.

    Org(hstd::CVec<SemId<Org>> subnodes);
    Org();
    virtual ~Org() = default;

    /// \brief Get kind of this sem node
    [[refl]] virtual org::sem::OrgSemKind getKind() const = 0;
    /// \brief Location of the node in the original source file
    [[refl]] hstd::Opt<parse::SourceLoc> loc = std::nullopt;
    /// \brief List of subnodes.
    ///
    /// Some of the derived nodes don't make the use of subnode list
    /// (word, punctuation etc), but it was left on the top level of the
    /// hierarchy for conveinience purposes. It is not expected that 'any'
    /// node can have subnodes.
    [[refl]] hstd::Vec<SemId<Org>> subnodes;

    [[refl]] void push_back(SemId<Org> sub);

    using SubnodeVec = hstd::Vec<SemId<Org>>;

    SubnodeVec::iterator       begin() { return subnodes.begin(); }
    SubnodeVec::iterator       end() { return subnodes.end(); }
    SubnodeVec::const_iterator begin() const { return subnodes.begin(); }
    SubnodeVec::const_iterator end() const { return subnodes.end(); }

    [[refl]] int size() const;

    [[refl]] void insert(int pos, SemId<Org> node);

    template <typename T>
    T* dyn_cast() {
        return dynamic_cast<T*>(this);
    }

    template <typename T>
    T const* dyn_cast() const {
        return dynamic_cast<T const*>(this);
    }

    /// \brief Get subnode at specified index
    [[refl(R"({"function-api": {"is-getitem": true}})")]] inline SemId<Org> at(
        int idx) const {
        return subnodes.at(idx);
    }

    SemId<Org> as_unref_shared() const;

    SemId<Org> at(hstd::BackwardsIndex idx) const { return subnodes.at(idx); }

    hstd::Opt<SemId<Org>> get(int idx) const { return subnodes.get(idx); }

    hstd::Opt<SemId<Org>> get(hstd::BackwardsIndex idx) const {
        return subnodes.get(idx);
    }

    template <typename Func>
    void visit(Func const& cb) {
        switch (getKind()) {
#define _case(__Kind)                                                                    \
    case org::sem::OrgSemKind::__Kind: {                                                 \
        cb(dyn_cast<sem::__Kind>());                                                     \
        break;                                                                           \
    }

            EACH_SEM_ORG_KIND(_case)
#undef _case
        }
    }

    template <typename Func>
    void visit(Func const& cb) const {
        switch (getKind()) {
#define _case(__Kind)                                                                    \
    case org::sem::OrgSemKind::__Kind: {                                                 \
        cb(dyn_cast<sem::__Kind>());                                                     \
        break;                                                                           \
    }

            EACH_SEM_ORG_KIND(_case)
#undef _case
        }
    }

    [[refl]] bool is(org::sem::OrgSemKind kind) const { return getKind() == kind; }
    bool          is(hstd::IntSet<org::sem::OrgSemKind> const& kinds) const {
        return kinds.contains(getKind());
    }

    hstd::Vec<SemId<Org>> getAllSubnodes() const;

    template <typename T>
    hstd::Vec<SemId<T>> subAs() const;

    BOOST_DESCRIBE_CLASS(Org, (), (subnodes), (), ());

    static constexpr std::string_view const unidata_id = "Org";
    virtual std::string                     get_unidata_runtime_type() const {
        return std::string{unidata_id};
    }
};
}; // namespace org::sem

#define EACH_SEM_ORG_LEAF_KIND(__IMPL)                                                   \
    __IMPL(Newline)                                                                      \
    __IMPL(Space)                                                                        \
    __IMPL(Word)                                                                         \
    __IMPL(RawText)                                                                      \
    __IMPL(Punctuation)                                                                  \
    __IMPL(Placeholder)                                                                  \
    __IMPL(BigIdent)


template <>
struct std::hash<org::sem::OrgJson> {
    std::size_t operator()(org::sem::OrgJson const& it) const;
};
