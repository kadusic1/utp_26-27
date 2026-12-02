"""Exercise 06: Values and mutable objects.

Run with: python3 python/06_pass_by_value_and_reference.py
Compare with C++ pass by value, int&, and const string&.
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



def main() -> None:
    holder = [5]
    message = "Functions"

    print(f"Before calls: {holder[0]}")
    add_one_to_copy(holder[0])
    print(f"After addOneToCopy: {holder[0]}")
    add_one_to_original(holder)
    print(f"After addOneToOriginal: {holder[0]}")
    print(f"Characters in {message}: {count_characters(message)}")



if __name__ == "__main__":
    main()
