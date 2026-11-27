"""Exercise 07: List perfect squares in an inclusive, nonnegative range.

Run with: python3 python/07_perfect_squares_in_range.py
"""

import math
import sys


def is_perfect_square(value: int) -> bool:
    # isqrt gives the whole-number square root without floating-point rounding.
    root = math.isqrt(value)
    return root * root == value


def main() -> None:
    try:
        first = int(input("Enter the first nonnegative integer: "))
        second = int(input("Enter the second nonnegative integer: "))
        if not 0 <= first <= 2_147_483_647 or not 0 <= second <= 2_147_483_647:
            raise ValueError("Values must fit in a nonnegative C++ int.")
    except (ValueError, EOFError):
        print("Please enter two nonnegative 32-bit integers.", file=sys.stderr)
        raise SystemExit(1)

    # sorted lets the user type the larger endpoint first.
    lower, upper = sorted((first, second))
    squares = []
    for value in range(lower, upper + 1):
        if is_perfect_square(value):
            squares.append(value)

    shown = " ".join(map(str, squares)) if squares else "none"
    print(f"Perfect squares: {shown}")


if __name__ == "__main__":
    main()
