"""Exercise 10: The same add-and-double result using a Python module."""

from function_helpers import add_numbers, double_number


def main() -> None:
    total = add_numbers(2, 3)
    print(f"Sum: {total}")
    print(f"Twice the sum: {double_number(total)}")


if __name__ == "__main__":
    main()
