/*
 * Exercise 03: Factorial
 * Problem: Calculate n! for a nonnegative integer n. Reject values that do
 * not fit in an unsigned long long result.
 * Key concepts: loops, input validation, return types, and integer overflow.
 * Sample input: 5
 * Sample output: 5! = 120
 */

#include <iostream>

/// @brief Calculates the factorial of a supported nonnegative integer.
/// @param number An integer from 0 through 20.
/// @return number! as an unsigned long long.
unsigned long long factorial(int number) {
    // Start at 1 because multiplying by 1 leaves the result unchanged.
    // If number is 0, the loop is skipped and the answer stays 1.
    unsigned long long result = 1;
    for (int factor = 2; factor <= number; ++factor) {
        // For 5!, result becomes 2, then 6, then 24, then 120.
        result *= static_cast<unsigned long long>(factor);
    }
    return result;
}

int main() {
    int number;
    std::cout << "Enter an integer from 0 to 20: ";
    // Check the input before calling factorial so the function receives
    // only values for which its unsigned long long result will fit.
    if (!(std::cin >> number) || number < 0 || number > 20) {
        // 21! exceeds the range of a typical 64-bit unsigned long long.
        std::cerr << "Please enter an integer from 0 to 20.\n";
        return 1;
    }

    std::cout << number << "! = " << factorial(number) << '\n';
    return 0;
}
