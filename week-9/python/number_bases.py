"""Number base functions shared by another Python file.

This module holds the function bodies. Python does not need a .h file.
"""

MAX_INT = 2_147_483_647
SYMBOLS = "0123456789ABCDEF"


def _check_base(base: int) -> None:
    """Check that the base is an integer from 2 through 16."""
    if type(base) is not int or not 2 <= base <= 16:
        raise ValueError("Base must be from 2 to 16.")


def to_base(number: int, base: int) -> str:
    """Convert a nonnegative 32-bit integer to digits in the requested base."""
    _check_base(base)
    if type(number) is not int or not 0 <= number <= MAX_INT:
        raise ValueError("Number must be a nonnegative 32-bit integer.")
    if number == 0:
        return "0"

    digits = ""
    while number > 0:
        # The remainder gives the next digit from the right.
        digits = SYMBOLS[number % base] + digits
        number //= base
    return digits


def from_base(digits: str, base: int) -> int:
    """Convert digits in base 2 through 16 back to a 32-bit integer."""
    _check_base(base)
    if not isinstance(digits, str) or not digits:
        raise ValueError("At least one digit is required.")

    result = 0
    for character in digits.upper():
        digit = SYMBOLS.find(character)
        if digit < 0 or digit >= base:
            raise ValueError("A digit does not belong to this base.")
        # Match the C++ example's int limit before multiplying.
        if result > (MAX_INT - digit) // base:
            raise OverflowError("Converted number is too large for a C++ int.")
        result = result * base + digit
    return result
