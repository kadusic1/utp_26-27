/*
 * Exercise 11: Functions Across Multiple Files
 * Problem: Call the functions declared in 11_number_bases.h and defined in
 * 11_number_bases.cpp. Check that converting there and back preserves numbers.
 * Key concepts: #include of a project header, linking .cpp files,
 * function composition, and round-trip testing.
 * Sample input: None.
 * Sample output: 345 in base 2: 101011001
 *                345 in base 16: 159
 *                7F in decimal: 127
 *                Round-trip checks: passed
 */

#include "11_number_bases.h"

#include <exception>
#include <iostream>

int main() {
    try {
        std::cout << "345 in base 2: " << toBase(345, 2) << '\n';
        std::cout << "345 in base 16: " << toBase(345, 16) << '\n';
        std::cout << "7F in decimal: " << fromBase("7F", 16) << '\n';

        // A round trip should recover the original number in every base.
        for (int number = 0; number <= 1000; ++number) {
            for (int base = 2; base <= 16; ++base) {
                if (fromBase(toBase(number, base), base) != number) {
                    std::cout << "Round-trip checks: failed\n";
                    return 1;
                }
            }
        }
        std::cout << "Round-trip checks: passed\n";
        return 0;
    } catch (const std::exception& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
