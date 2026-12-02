"""Exercise 03: Find the smallest of four integers.

Run with: python3 python/03_minimum_of_four.py
"""

import sys


def minimum_of_four(first: int, second: int, third: int, fourth: int) -> int:
    # min gives the smallest of the values passed to it.
    return min(first, second, third, fourth)


def main() -> None:
    try:
        parts = input("Enter four integers: ").split()
        if len(parts) != 4:
            raise ValueError("Four values are required.")
        first, second, third, fourth = map(int, parts)
        # Match the signed int range used by the C++ exercise.
        if not all(-2_147_483_648 <= number <= 2_147_483_647
                   for number in (first, second, third, fourth)):
            raise ValueError("An integer is outside the C++ int range.")
    except (ValueError, EOFError):
        print("Please enter four integers.", file=sys.stderr)
        raise SystemExit(1)

    print(f"Minimum value: {minimum_of_four(first, second, third, fourth)}")


if __name__ == "__main__":
    main()
