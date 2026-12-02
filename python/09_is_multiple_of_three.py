"""Exercise 09: Check whether one integer is a multiple of three."""

import sys


def is_multiple_of_three(value: int) -> bool:
    return value % 3 == 0


def main() -> None:
    try:
        number = int(input("Enter an integer: "))
        if not -2_147_483_648 <= number <= 2_147_483_647:
            raise ValueError("The value does not fit a C++ int.")
    except (ValueError, EOFError):
        print("Please enter an integer.", file=sys.stderr)
        raise SystemExit(1)

    if is_multiple_of_three(number):
        print(f"{number} is a multiple of three.")
    else:
        print(f"{number} is not a multiple of three.")


if __name__ == "__main__":
    main()
