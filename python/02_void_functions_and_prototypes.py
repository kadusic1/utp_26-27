"""Exercise 02: Function definitions and call time in Python.

Run with: python3 python/02_void_functions_and_prototypes.py
The function must exist by the time main() calls it.
"""


def main():
    say_hello()


def say_hello():
    print("I'm a function!")


if __name__ == "__main__":
    main()
