/*
 * Exercise 10: Testing and Debugging Functions
 * Problem: Test a prime-number helper with ordinary, boundary, and invalid
 * inputs. Use a debugger to follow one call into the helper.
 * Key concepts: bool results, test cases, expected vs. actual output,
 * early returns, breakpoints, and the call stack.
 * Sample input: None.
 * Sample output: PASS: isPrime(7) = true
 *                PASS: isPrime(1) = false
 *                7 of 7 checks passed
 */

#include <iostream>

/// @brief Tests whether an integer is a prime number.
/// @param number The integer to test.
/// @return True only if number has exactly two positive divisors.
bool isPrime(int number) {
    // 0, 1, and negative numbers are not prime. Check this before the loop.
    if (number < 2) {
        return false;
    }

    // A composite number has a divisor no larger than its square root.
    for (int divisor = 2; divisor <= number / divisor; ++divisor) {
        if (number % divisor == 0) {
            return false;
        }
    }
    return true;
}

/// @brief Runs one example with a known expected result.
/// @param number The input for isPrime.
/// @param expected The result we know should be correct.
/// @return True if the actual result matches expected.
bool checkCase(int number, bool expected) {
    const bool actual = isPrime(number);
    const bool passed = actual == expected;
    std::cout << (passed ? "PASS" : "FAIL") << ": isPrime(" << number << ") = "
              << std::boolalpha << actual << '\n';
    return passed;
}

int main() {
    int passed = 0;
    // bool converts to 1 for true and 0 for false when added to an int.
    passed += checkCase(7, true);    // Typical prime.
    passed += checkCase(8, false);   // Typical composite number.
    passed += checkCase(9, false);   // Good value to step through in a debugger.
    passed += checkCase(2, true);    // Smallest prime, a boundary case.
    passed += checkCase(1, false);   // Boundary case that a naive loop may miss.
    passed += checkCase(0, false);   // Invalid as a prime candidate.
    passed += checkCase(-3, false);  // Negative input.

    std::cout << passed << " of 7 checks passed\n";
    return passed == 7 ? 0 : 1;
}
