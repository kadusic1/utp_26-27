"""Exercise 08: Test a function with ordinary and boundary inputs.

Run with: python3 python/08_testing_and_debugging.py
Set a breakpoint on the case for 9 to step through is_prime.
"""


def is_prime(number: int) -> bool:
    # Values below 2 must be rejected before checking divisors.
    if number < 2:
        return False

    divisor = 2
    while divisor <= number // divisor:
        if number % divisor == 0:
            return False
        divisor += 1
    return True


def check_case(number: int, expected: bool) -> bool:
    actual = is_prime(number)
    passed = actual == expected
    # Python prints True and False with capitals; match the C++ output here.
    print(f"{'PASS' if passed else 'FAIL'}: isPrime({number}) = {str(actual).lower()}")
    return passed


def main() -> None:
    cases = [(7, True), (8, False), (9, False), (2, True),
             (1, False), (0, False), (-3, False)]
    passed = sum(check_case(number, expected) for number, expected in cases)
    print(f"{passed} of {len(cases)} checks passed")
    if passed != len(cases):
        raise SystemExit(1)


if __name__ == "__main__":
    main()
