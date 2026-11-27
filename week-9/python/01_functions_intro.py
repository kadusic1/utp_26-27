"""Exercise 01: Learn function calls, parameters, and returned values.

Run with: python3 python/01_functions_intro.py
"""


def print_greeting() -> None:
    # None means this function prints something but returns no useful value.
    print("Welcome to functions!")


def print_sum(first: int, second: int) -> None:
    print(f"{first} + {second} = {first + second}")


def subtract(first: int | float, second: int | float | None = None) -> int | float:
    # Python does not choose between functions by parameter count as C++ does.
    # An optional second parameter gives us the two behaviors in one function.
    if second is None:
        return 50 - first
    return first - second


def divide(numerator: float, denominator: float) -> float:
    return numerator / denominator


def main() -> None:
    print_greeting()
    print_sum(5, 7)

    first = 10
    second = 15
    print(f"{first} - {second} = {subtract(first, second)}")
    print(f"50 - 23 = {subtract(23)}")
    # One Python function accepts decimal values too. C++ needs a typed overload.
    print(f"13.4 - 7.25 = {subtract(13.4, 7.25):g}")
    print(f"13.4 / 7.25 = {divide(13.4, 7.25)}")


if __name__ == "__main__":
    # Start here when this file is run directly.
    main()
