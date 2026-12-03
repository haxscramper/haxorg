#pragma once

#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/IntSet.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/system/basic_typedefs.hpp>
#include <hstd_cpp_lib/system/reflection.hpp>

namespace hstd {

struct TermColorBgFull {
    u8 color;
};

struct TermColorFgFull {
    u8 color;
};

enum class TermColorBg8Bit : u8
{
    Black = 1, ///< black
    Red,       ///< red
    Green,     ///< green
    Yellow,    ///< yellow
    Blue,      ///< blue
    Magenta,   ///< magenta
    Cyan,      ///< cyan
    White,     ///< white
    EightBit,  ///< 256-color (not supported, see `enableTrueColors`
               ///< instead.)
    Default    ///< default terminal foreground color
};

BOOST_DESCRIBE_ENUM(
    TermColorBg8Bit,
    Black,
    Red,
    Green,
    Yellow,
    Blue,
    Magenta,
    Cyan,
    White,
    EightBit,
    Default);

template <>
struct value_domain<TermColorBg8Bit>
    : value_domain_ungapped<
          TermColorBg8Bit,
          TermColorBg8Bit::Black,
          TermColorBg8Bit::Default> {};


enum class TermColorFg8Bit : u8
{
    Black = 1, ///< black
    Red,       ///< red
    Green,     ///< green
    Yellow,    ///< yellow
    Blue,      ///< blue
    Magenta,   ///< magenta
    Cyan,      ///< cyan
    White,     ///< white
    EightBit,  ///< 256-color (not supported, see `enableTrueColors`
               ///< instead.)
    Default    ///< default terminal foreground color
};

BOOST_DESCRIBE_ENUM(
    TermColorFg8Bit,
    Black,
    Red,
    Green,
    Yellow,
    Blue,
    Magenta,
    Cyan,
    White,
    EightBit,
    Default);

template <>
struct value_domain<TermColorFg8Bit>
    : value_domain_ungapped<
          TermColorFg8Bit,
          TermColorFg8Bit::Black,
          TermColorFg8Bit::Default> {};

enum class Style : u8
{
    Bright = 1,   ///< bright text
    Dim,          ///< dim text
    Italic,       ///< italic (or reverse on terminals not supporting)
    Underscore,   ///< underscored text
    Blink,        ///< blinking/bold text
    BlinkRapid,   ///< rapid blinking/bold text (not widely supported)
    Reverse,      ///< reverse
    Hidden,       ///< hidden text
    Strikethrough ///< strikethrough
};

BOOST_DESCRIBE_ENUM(
    Style,
    Bright,
    Dim,
    Italic,
    Underscore,
    Blink,
    BlinkRapid,
    Reverse,
    Hidden,
    Strikethrough);

inline bool isDefault(TermColorFg8Bit bg) { return (u8)bg == 0; }
inline bool isDefault(TermColorBg8Bit bg) { return (u8)bg == 0; }


struct ColStyle {
    TermColorFg8Bit fg = (TermColorFg8Bit)0; /*!Foreground color */
    TermColorBg8Bit bg = (TermColorBg8Bit)0; /*!Background */
    IntSet<Style>   style; /*!Other styling options (italic, underline, dim,
                           bright etc.) */

    inline ColStyle() {}
    inline ColStyle(TermColorFg8Bit fg) : fg(fg) {}
    inline ColStyle(TermColorBg8Bit bg) : bg(bg) {}
    inline ColStyle(Style _style) : style(IntSet<Style>{_style}) {}

    void operator+=(ColStyle const& other) {
        style = style + other.style;
        fg    = isDefault(fg) ? other.fg : fg;
        bg    = isDefault(bg) ? other.bg : bg;
    }

    ColStyle operator+(ColStyle const& other) const {
        ColStyle result = *this;
        result += other;
        return result;
    }

    bool operator==(ColStyle const& other) const {
        return fg == other.fg && bg == other.bg && style == other.style;
    }

    bool operator!=(ColStyle const& other) const { return !(*this == other); }

    // clang-format off
    ColStyle& red() { fg = TermColorFg8Bit::Red; return *this; }
    ColStyle& blue() { fg = TermColorFg8Bit::Blue; return *this; }
    ColStyle& green() { fg = TermColorFg8Bit::Green; return *this; }
    ColStyle& yellow() { fg = TermColorFg8Bit::Yellow; return *this; }
    ColStyle& cyan() { fg = TermColorFg8Bit::Cyan; return *this; }
    ColStyle& magenta() { fg = TermColorFg8Bit::Magenta; return *this; }
    ColStyle& white() { fg = TermColorFg8Bit::White; return *this; }
    // clang-format on

    DESC_FIELDS(ColStyle, (fg, bg, style));
};

#define ESC_PREFIX "\033["

struct ColRune;
struct ColText;

/*! Create ansi escape sequence with given code */
inline std::string ansiEsc(int code) { return ESC_PREFIX + std::to_string(code) + "m"; }


/*! Create ansi escape sequence with given terminal color */
std::string ansiEsc(TermColorFg8Bit const& col);

/*! Create ansi escape sequence with given terminal color */
std::string ansiEsc(TermColorBg8Bit const& col);

/// Create ansi escape sequence with given style. `open` controls whether
/// styling sequence is used for open or for close
std::string ansiEsc(Style const& style, bool const& open);

/// Generate ansi escape sequences to transition from style `s1` to style
/// `s2`
Str ansiDiff(ColStyle const& s1, ColStyle const& s2);


/// Convert colored rune to regular std::string, with ansi escape
/// sequences. `color` controls whether styling is going to be applied or
/// not.
std::string to_string(ColRune const& rune, const bool& color = true);

/// Convert sequence of colored runes to the std::string, with ansi escape
/// sequences in. `color` controls whether styling is going to be applied
/// or not.
std::string to_colored_string(Vec<ColRune> const& runes, const bool& color = true);

std::string to_colored_html(Vec<ColRune> const& runes);


/// NOTE yes, I know it is very inefficient, but it is not a HPC solution
/// in any case, so I'm trading current development productivity (not
/// spending time on a more efficient range-based solution) over runtime
/// performance. The API must stay the same in any case, so improved
/// version can be implemented in the future.
struct ColRune {
    Str      rune  = " ";
    ColStyle style = ColStyle{};
    ColRune& dbg_origin(
        bool        enabled,
        int         line     = __builtin_LINE(),
        char const* function = __builtin_FUNCTION());

    inline ColRune(Str rune = " ", ColStyle const& style = ColStyle{})
        : rune(rune), style(style) {}

    ColRune operator+(ColStyle const& other) const {
        return ColRune(rune, this->style + other);
    }

    bool operator==(ColRune const& other) const {
        return rune == other.rune && style == other.style;
    }

    bool operator!=(ColRune const& other) const { return !(*this == other); }

    DESC_FIELDS(ColRune, (rune, style));
};


struct ColText : hstd::Vec<ColRune> {
    using Base = Vec<ColRune>;
    using Base::append;

    std::string toString(bool colored = true) const {
        return to_colored_string(*this, colored);
    }

    std::string toHtml() const { return to_colored_html(*this); }

    ColText& withStyle(ColStyle const& style);

    ColText() = default;
    ColText(ColStyle const& style, std::string const& text);

    ColText(std::string const& text) : ColText(ColStyle{}, text) {}
    ColText(std::string_view const& text) : ColText(ColStyle{}, std::string{text}) {}
    ColText(char const* text) : ColText(ColStyle{}, std::string{text}) {}
    ColText(Span<ColRune> text) : Vec<ColRune>{text} {}

    ColText(ColStyle const& style, char text) : Vec<ColRune>({ColRune(text, style)}) {}


    inline ColText operator<<=(int n) const { return leftAligned(n); }
    inline ColText operator>>=(int n) const { return rightAligned(n); }

    void append(int repeat, ColRune c);

    void append(ColRune c);

    ColText rightAligned(int n, ColRune c = ColRune{' '}) const;

    ColText leftAligned(int n, ColRune c = hstd::ColRune{' '}) const;

    hstd::Vec<hstd::ColText> split(Str const& delimiter) const;

    hstd::Vec<ColRune> const& getRunes() const { return *this; }
    void                      setRunes(hstd::Vec<ColRune> const& values) {
        *static_cast<hstd::Vec<ColRune>*>(this) = values;
    }
};


using ColRuneLine = Vec<ColRune>;
using ColRuneGrid = Vec<ColRuneLine>;

template <typename T>
concept ColModifier = IsAnyOf<
    std::remove_cvref<T>,
    TermColorBg8Bit,
    TermColorFg8Bit,
    IntSet<Style>,
    Style,
    ColStyle>;

struct ColStream;
struct StreamState {
    ColStream& stream;
    ColStyle   start;
    StreamState(ColStream& stream);
    ~StreamState();
};

/// \brief Utility class to simplify stream-like formatting of the
/// structured data.
struct ColStream : public ColText {
    std::ostream* ostream = nullptr;
    bool          buffered;
    bool          colored  = true;
    int           position = 0;


    ColText const& getBuffer() const { return *static_cast<ColText const*>(this); }

    ColStream() : buffered(true) {};
    ColStream(std::ostream& os) : ostream(&os), buffered(false) {}

    // clang-format off
    ColStream& red() { active.fg = TermColorFg8Bit::Red; return *this; }
    ColStream& blue() { active.fg = TermColorFg8Bit::Blue; return *this; }
    ColStream& green() { active.fg = TermColorFg8Bit::Green; return *this; }
    ColStream& yellow() { active.fg = TermColorFg8Bit::Yellow; return *this; }
    ColStream& cyan() { active.fg = TermColorFg8Bit::Cyan; return *this; }
    ColStream& magenta() { active.fg = TermColorFg8Bit::Magenta; return *this; }
    ColStream& white() { active.fg = TermColorFg8Bit::White; return *this; }
    // clang-format on

    ColStyle    active;
    ColStream&  indent(int level);
    ColStream&  newline(int repeat = 1);
    ColStream&  space(int repeat = 1);
    ColStyle    end() const { return ColStyle{}; }
    StreamState snap() { return StreamState(*this); }
    void        flush();
    void        write(ColRune const& text);
    void        write(ColText const& text);
    /// \brief Split text into lines, write first one without indentation,
    /// write others with the indentation
    void write_indented_after_first(Str const& text, int indent);
    void write_indented_after_first(Vec<ColText> const& text, int indent);
    void write_indented_after_first(ColText const& text, int indent);
};


inline StreamState::StreamState(ColStream& stream) : stream(stream) {
    start = stream.active;
}

inline StreamState::~StreamState() { stream.active = start; }


// clang-format off
inline ColStream& operator<<(ColStream& os, ColStream& value) { return os; }
inline ColStream& operator<<(ColStream& os, ColStyle const& value) { os.active = value; return os; }
inline ColStream& operator<<(ColStream& os, TermColorFg8Bit const& value) { return os << os.active + ColStyle(value); }
inline ColStream& operator<<(ColStream& os, TermColorBg8Bit const& value) { return os << os.active + ColStyle(value); }
inline ColStream& operator<<(ColStream& os, Style const& value) { return os << os.active + ColStyle(value); }
inline ColStream& operator<<(ColStream& os, char const& value) { os.write(ColText(os.active, value)); return os; }
inline ColStream& operator<<(ColStream& os, i8 const& value) { os.write(ColText(os.active, std::to_string(value))); return os; }
inline ColStream& operator<<(ColStream& os, u8 const& value) { os.write(ColText(os.active, std::to_string(value))); return os; }
inline ColStream& operator<<(ColStream& os, u16 const& value) { os.write(ColText(os.active, std::to_string(value))); return os; }
inline ColStream& operator<<(ColStream& os, i16 const& value) { os.write(ColText(os.active, std::to_string(value))); return os; }
inline ColStream& operator<<(ColStream& os, u32 const& value) { os.write(ColText(os.active, std::to_string(value))); return os; }
inline ColStream& operator<<(ColStream& os, i32 const& value) { os.write(ColText(os.active, std::to_string(value))); return os; }
inline ColStream& operator<<(ColStream& os, u64 const& value) { os.write(ColText(os.active, std::to_string(value))); return os; }
inline ColStream& operator<<(ColStream& os, i64 const& value) { os.write(ColText(os.active, std::to_string(value))); return os; }
inline ColStream& operator<<(ColStream& os, float const& value) { os.write(ColText(os.active, std::to_string(value))); return os; }
inline ColStream& operator<<(ColStream& os, std::string const& value) { os.write(ColText(os.active, value)); return os; }
inline ColStream& operator<<(ColStream& os, std::string_view value) { os.write(ColText(os.active, std::string{value})); return os; }
inline ColStream& operator<<(ColStream& os, char const* value) { os.write(ColText(os.active, std::string{value})); return os; }
inline ColStream& operator<<(ColStream& os, ColText const& value) { os.write(value); return os; }
inline ColStream& operator<<(ColStream& os, ColRune const& value) { os.write(value); return os; }
inline ColText operator+(ColText const& text, ColText const& other) { ColStream s; s << text << other; return s.getBuffer(); }
// clang-format on


template <typename T>
ColText join(ColText const& separator, T const& container) {
    ColStream out;
    bool      first = true;
    for (const auto& item : container) {
        if (!first) { out << separator; }
        first = false;
        out << item;
    }
    return out.getBuffer();
}

} // namespace hstd
