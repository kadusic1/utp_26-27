"""Exercise 02: Calculate powers without using ** or math.pow.

Run with: python3 python/02_power_calculation.py
"""

import sys


def calculate_power(base: int, exponent: int) -> float:
    result = 1.0  # A nonzero base to the power 0 equals 1.
    factor = float(base)
    remaining = abs(exponent)

    # For 2^5, use 2 and then 16: 2 * 16 = 32.
    # Squaring the factor lets us halve the remaining exponent each time.
    while remaining > 0:
        if remaining % 2 != 0:
            result *= factor
        factor *= factor
        remaining //= 2

    # A negative exponent gives a reciprocal: 2^-3 = 1 / 8.
    return 1.0 / result if exponent < 0 else result


def main() -> None:
    try:
        base = int(input("Enter a nonzero integer base: "))
        exponent = int(input("Enter an integer exponent: "))
        # Keep inputs in the usual C++ int range for a direct comparison.
        if (base == 0 or not -2_147_483_648 <= base <= 2_147_483_647
                or not -2_147_483_648 <= exponent <= 2_147_483_647):
            raise ValueError("Input is outside the exercise's range.")
    except (ValueError, EOFError):
        print("Enter a nonzero integer base and an integer exponent.", file=sys.stderr)
        raise SystemExit(1)

    shown_base = f"({base})" if base < 0 else str(base)
    print(f"{shown_base}^{exponent} = {calculate_power(base, exponent):g}")


if __name__ == "__main__":
    main()
