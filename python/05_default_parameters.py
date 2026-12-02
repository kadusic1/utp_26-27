"""Exercise 05: Default parameters.

Run with: python3 python/05_default_parameters.py
A trailing parameter can have a value used when its argument is omitted.
"""


def print_number(number: int, show_label: bool = True) -> None:
    print(f"{'Number: ' if show_label else ''}{number}")


def main() -> None:
    print_number(6)
    print_number(6, False)


if __name__ == "__main__":
    main()
