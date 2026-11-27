"""Exercise 08: Values, mutable objects, and default arguments.

Run with: python3 python/08_parameters_and_references.py
Compare with C++ pass by value, int&, const string&, and defaults.
"""


def add_one_to_copy(number: int) -> None:
    number += 1
    print(f"Inside addOneToCopy: {number}")


def add_one_to_original(holder: list[int]) -> None:
    # A list is mutable, so changing its item is visible to the caller.
    # C++ int& can change an integer directly; Python integers are immutable.
    holder[0] += 1


def count_characters(text: str) -> int:
    # Python strings are immutable, so this function cannot change the string.
    return len(text)


def print_number(number: int, show_label: bool = True) -> None:
    print(f"{'Number: ' if show_label else ''}{number}")


def main() -> None:
    holder = [5]
    message = "Functions"

    print(f"Before calls: {holder[0]}")
    add_one_to_copy(holder[0])
    print(f"After addOneToCopy: {holder[0]}")
    add_one_to_original(holder)
    print(f"After addOneToOriginal: {holder[0]}")
    print(f"Characters in {message}: {count_characters(message)}")

    print_number(holder[0])
    print_number(holder[0], False)


if __name__ == "__main__":
    main()
