"""Exercise 11: Use functions from another Python file.

Run with: python3 python/11_number_bases_main.py
Compare this import with #include in the C++ main file.
"""

from number_bases import from_base, to_base


def main() -> None:
    print(f"345 in base 2: {to_base(345, 2)}")
    print(f"345 in base 16: {to_base(345, 16)}")
    print(f"7F in decimal: {from_base('7F', 16)}")

    # A round trip should give back the original number in every base.
    for number in range(1001):
        for base in range(2, 17):
            if from_base(to_base(number, base), base) != number:
                print("Round-trip checks: failed")
                raise SystemExit(1)
    print("Round-trip checks: passed")


if __name__ == "__main__":
    main()
