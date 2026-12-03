def pascal_case(s: str) -> str:
    """
    Capitalize first character in the string, don't change others.
    Use this instead of `.capitalize()` for the identifiers -- the
    str() function also turns all other characters to lowercase.
    """
    return s[0].upper() + s[1:] if s else ""


def snake_to_pascal(value: str) -> str:
    "Full rewrite of the snake-case-style to pascal case, including inner `_`"
    return "".join(part[:1].upper() + part[1:] for part in value.split("_"))
