"""Exercise 03: Calculate n! for an integer from 0 through 20.

Run with: python3 python/03_factorial.py
"""

import sys


def factorial(number: int) -> int:
    result = 1
    # For 5!, multiply by 2, then 3, then 4, then 5.
    for factor in range(2, number + 1):
        result *= factor
    # The loop is empty for 0, so 0! is 1.
    return result


def main() -> None:
    try:
        number = int(input("Enter an integer from 0 to 20: "))
        if not 0 <= number <= 20:
            raise ValueError("Outside the exercise's range.")
    except (ValueError, EOFError):
        print("Please enter an integer from 0 to 20.", file=sys.stderr)
        raise SystemExit(1)

    # Python integers can grow larger, but 20 matches the C++ exercise's limit.
    print(f"{number}! = {factorial(number)}")


if __name__ == "__main__":
    main()
