def normalize_snake_case(it: str) -> str:
    result = ""
    for ch in it:
        if ch.isalnum():
            result += ch
        else:
            result += "_"

    return result
