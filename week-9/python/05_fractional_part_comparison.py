"""Exercise 05: Compare the fractional parts of two decimal values.

Run with: python3 python/05_fractional_part_comparison.py
"""

import math
import sys


def fractional_part(value: float) -> float:
    # abs(-12.75) is 12.75. modf returns (fractional_part, whole_part).
    fraction, _whole = math.modf(abs(value))
    return fraction


def has_larger_fractional_part(first: float, second: float) -> bool:
    # A comparison gives either True or False.
    return fractional_part(first) > fractional_part(second)


def main() -> None:
    try:
        parts = input("Enter two numbers: ").split()
        if len(parts) != 2:
            raise ValueError("Two values are required.")
        first, second = map(float, parts)
        if not math.isfinite(first) or not math.isfinite(second):
            raise ValueError("Values must be finite.")
    except (ValueError, EOFError):
        print("Please enter two finite numbers.", file=sys.stderr)
        raise SystemExit(1)

    # Lowercase text matches the C++ and JavaScript reference outputs.
    answer = str(has_larger_fractional_part(first, second)).lower()
    print(f"The first number has a larger fractional part: {answer}")


if __name__ == "__main__":
    main()
