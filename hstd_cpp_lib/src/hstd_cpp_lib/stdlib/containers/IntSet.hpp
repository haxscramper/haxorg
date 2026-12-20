#pragma once

#include <bitset>
#include <iterator>
#include <limits>

#include <hstd_cpp_lib/system/reflection.hpp>

#include <hstd_cpp_lib/stdlib/containers/SetCommon.hpp>
#include <hstd_cpp_lib/stdlib/containers/Slice.hpp>
#include <hstd_cpp_lib/system/all.hpp>
#include <hstd_cpp_lib/system/aux_templates.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>

namespace hstd {

template <typename T, typename InT>
concept ConvertibleToSet
    = (std::same_as<std::remove_cvref_t<InT>, T> //
       || std::same_as<std::remove_cvref_t<InT>, Slice<T>>);

template <typename T, typename... U>
concept AllConvertibleToSet = (ConvertibleToSet<T, U> && ...);

template <typename T>
constexpr T value_from_bitset_index(int index) {
    if constexpr (DescribedEnum<T>) {
        return *std::next(std::begin(value_domain<T>::D), index);
    } else if constexpr (std::same_as<T, char>) {
        return static_cast<char>(static_cast<unsigned char>(index));
    } else {
        return static_cast<T>(
            static_cast<long long>(std::numeric_limits<T>::lowest()) + index);
    }
}

/*!
\brief Packet set of integral values

This type is mostly intended to be used types that have enum-like meaning
(regular enums, characters, small "state number" integers) instead of a
more general set solution.

This means that the API has been optimized for things like

```cpp
enum SomeFlags { flag1, flag2, flag3 };
IntSet<SomeFlags> flag;
flag.incl(flag1);
if (flag.contains(flag2)) {
  // do something
}
```

*/
template <typename T>
    requires(sizeof(T) <= sizeof(unsigned short))
// TODO explicitly specify size of the integral set and allow to offset the
// range of values in one direction or another. In some cases only a small
// subset of values from `low<T>..high<T>` need to be stored in the set,
// everything else is not needed. For example, I want to store values only
// in range of `-200..-9000`, but I want to use integer to avoid constant
// conversions all over the place. Or I'm using `char` sets, but I don't
// want to pay for the full size of the unicode code point.
struct [[refl(R"({
    "backend": {
        "target-backends": ["c"],
        "c": {
            "instantiation-mode": "each-specialization"
        }
    }
})")]] IntSet : public SetBase<IntSet<T>, T> {
    // constrain the size of the object to avoid blowing up the set size.
    // 2-byte value has 8192 possible states and they all must be encoded
    // into the bitset, creating an 8kb object. 3 bytes will have a size of
    // 16777216 and I've decided it is a bit over the top for bitset. Maybe
    // in the future I will dispatch into different implementation bases
    // depending on the size/type of the value, but for now this check is
    // added purely for footgun reasons.
  private:
    /// Number of representable set elements, independent of storage width.
    static constexpr int domainSize = [] {
        if constexpr (DescribedEnum<T>) {
            return static_cast<int>(value_domain<T>::size);
        } else {
            static_assert(
                std::integral<T>,
                "IntSet<T> requires an integral type or a described enum");

            if constexpr (std::same_as<T, char>) {
                return 256;
            } else {
                return static_cast<int>(
                    static_cast<long long>(std::numeric_limits<T>::max())
                    - static_cast<long long>(std::numeric_limits<T>::lowest()) + 1);
            }
        }
    }();

    /// Convert a value to its zero-based position in the set domain.
    static constexpr int toIdx(T const& value) {
        if constexpr (DescribedEnum<T> || std::same_as<T, char>) {
            return static_cast<int>(value_domain<T>::ord(value));
        } else {
            return static_cast<int>(
                static_cast<long long>(value)
                - static_cast<long long>(std::numeric_limits<T>::lowest()));
        }
    }

    constexpr void buildSet(Ref<IntSet<T>> result) {}

    template <typename ValueT>
    constexpr void buildSet(Ref<IntSet<T>> result, ValueT const& value)
        requires ConvertibleToSet<T, ValueT>
    {
        result.incl(value);
    }

    // Helper method to recurse into constructor argument list
    template <typename Value, typename... Args>
    constexpr void buildSet(Ref<IntSet<T>> result, Value const& value, Args&&... tail)
        requires AllConvertibleToSet<T, Args...> && ConvertibleToSet<T, Value>
    {
        result.incl(value);
        buildSet(result, tail...);
    }


  public:
    using API = SetBase<IntSet<T>, T>;
    using API::excl;
    using API::incl;
    using API::operator-;
    using API::operator|;
    using API::operator+;
    using API::operator<;
    using API::operator<=;

    using BitsetT = std::bitset<domainSize>;
    BitsetT values;

    constexpr bool contains(T const& value) const { return values.test(toIdx(value)); }
    /// Check if one set is a proper subset of another -- \arg other
    /// contains all the values.
    constexpr bool contains(IntSet<T> const& other) const {
        return ((values & other.values) == other.values);
    }


    constexpr void incl(IntSet<T> const& other) { values |= other.values; }
    constexpr void excl(IntSet<T> const& other) { values &= ~other.values; }
    constexpr void incl(T const& value) { values.set(toIdx(value)); }
    constexpr void excl(T const& value) { values.reset(toIdx(value)); }

    bool operator==(IntSet<T> const& other) const { return values == other.values; }

    IntSet<T> operator^(IntSet<T> const& other) const {
        IntSet<T> result;
        result.values = this->values ^ other.values;
        return result;
    }

    IntSet<T> operator&(IntSet<T> const& other) const {
        IntSet<T> result;
        result.values = this->values & other.values;
        return result;
    }

    /// Return complement of the set that contains all values that were not
    /// placed in the original set.
    IntSet<T> operator~() const {
        IntSet<T> result{};
        result.values = ~values;
        return result;
    }

    int  size() const { return values.count(); }
    bool empty() const { return size() == 0; }

    /// Variadic constructor for the set type. It accepts only types that
    /// can be directly converted to the set
    template <typename... Args>
    constexpr IntSet(Args&&... args)
        requires AllConvertibleToSet<T, Args...>
    {
        buildSet(*this, args...);
    }

    IntSet(IntSet<T> const& other) = default;


    class iterator {
      private:
        std::size_t    index;
        BitsetT const* base;

      public:
        typedef std::forward_iterator_tag iterator_category;
        typedef T                         value_type;
        typedef T*                        pointer;
        typedef T&                        reference;
        typedef std::ptrdiff_t            difference_type;


        iterator(std::size_t _index, BitsetT const* _base) : index(_index), base(_base) {
            // If starting position is empty, move over to the required
            // element.
            if (index < base->size() && !base->test(index)) { operator++(); }
        }

        T operator*() { return value_from_bitset_index<T>(index); }

        iterator& operator++() {
            // If current value is ok, step over it once
            if (index < base->size() && base->test(index)) { ++index; }
            // Otherwise step over all empty values
            while (index < base->size() && !base->test(index)) { ++index; }
            return *this;
        }

        bool operator!=(iterator const& other) { return index != other.index; }
    };

    iterator begin() { return iterator(0, &values); }
    iterator end() { return iterator(values.size(), &values); }
    iterator begin() const { return iterator(0, &values); }
    iterator end() const { return iterator(values.size(), &values); }
};

} // namespace hstd

template <typename T>
struct fmt::formatter<hstd::IntSet<T>> {
    constexpr auto parse(fmt::format_parse_context& ctx) { return ctx.begin(); }

    using FmtType = hstd::IntSet<T>;
    hstd::fmt_iter format(FmtType const& p, fmt::format_context& ctx) const {
        hstd::fmt_ctx("{", ctx);
        hstd::fmt_ctx(join(std::string_view{", "}, p), ctx);
        return hstd::fmt_ctx("}", ctx);
    }
};
