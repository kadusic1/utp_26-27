"""Exercise 01: Add two numbers and compare two output styles.

Run with: python3 python/01_functions_intro.py
"""


def add(first: int, second: int) -> int:
    # The caller decides whether and how to display this returned number.
    return first + second


def main() -> None:
    print(f"2 + 3 = {add(2, 3)}")

    # end="" keeps the next print call on the same line.
    print("2 + 3 = ", end="")
    print(add(2, 3))


if __name__ == "__main__":
    main()
