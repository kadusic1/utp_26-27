/*
 * Exercise 02: Power Calculation
 * Problem: Calculate an integer base raised to an integer exponent without
 * using std::pow. Negative exponents produce reciprocal results.
 * Key concepts: value-returning functions, loops, static_cast, and validating
 * input before division by a power of zero.
 * Sample input: -2 -3
 * Sample output: (-2)^-3 = -0.125
 */

#include <iostream>

/// @brief Calculates a nonzero integer base raised to an integer exponent.
/// @param base The nonzero base.
/// @param exponent The exponent, which may be negative.
/// @return The power as a double.
double calculatePower(int base, int exponent) {
    // Any nonzero number to the power 0 equals 1.0.
    double result = 1.0;
    double factor = static_cast<double>(base);

    // Convert to a wider integer type before negating: the smallest int has
    // no positive counterpart that fits in an int.
    long long remaining = static_cast<long long>(exponent);
    if (remaining < 0) {
        remaining = -remaining;
    }

    // Repeated squaring reduces the work. For 2^5, we use 2 and then 4^2,
    // rather than multiplying by 2 five separate times.
    while (remaining > 0) {
        if (remaining % 2 != 0) {
            // An odd exponent needs one copy of the current factor.
            result *= factor;
        }
        // Squaring the factor lets us halve the exponent each time.
        factor *= factor;
        remaining /= 2;
    }

    // For example, 2^-3 is 1 / 2^3, or 1 / 8.
    return exponent < 0 ? 1.0 / result : result;
}

int main() {
    int base;
    int exponent;

    std::cout << "Enter a nonzero integer base: ";
    // The left side is true when reading fails; the right side rejects zero.
    // Zero to a negative exponent would require division by zero.
    if (!(std::cin >> base) || base == 0) {
        std::cerr << "The base must be a nonzero integer.\n";
        return 1;
    }

    std::cout << "Enter an integer exponent: ";
    if (!(std::cin >> exponent)) {
        std::cerr << "The exponent must be an integer.\n";
        return 1;
    }

    if (base < 0) {
        std::cout << '(' << base << ')';
    } else {
        std::cout << base;
    }
    std::cout << '^' << exponent << " = " << calculatePower(base, exponent) << '\n';
    return 0;
}
