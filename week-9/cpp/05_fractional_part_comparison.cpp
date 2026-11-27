/*
 * Exercise 05: Compare Fractional Parts
 * Problem: Determine whether the first double has a larger fractional part
 * than the second. Compare the magnitudes of negative inputs.
 * Key concepts: bool return values, std::fabs, std::modf, and finite input.
 * Sample input: 12.75 7.25
 * Sample output: The first number has a larger fractional part: true
 */

#include <cmath>
#include <iostream>

/// @brief Extracts the fractional part of a value's magnitude.
/// @param value A finite floating-point value.
/// @return A fractional part in the interval [0, 1).
double fractionalPart(double value) {
    double wholePart;
    // fabs makes -12.75 behave like 12.75, giving a fractional part of 0.75.
    // modf stores the whole part in wholePart and returns the fractional part.
    // We do not cast to int: a large double might not fit in an int.
    return std::modf(std::fabs(value), &wholePart);
}

/// @brief Tests whether the first value has a larger fractional part.
/// @param first The first finite value.
/// @param second The second finite value.
/// @return True if the first fractional part is larger; otherwise false.
bool hasLargerFractionalPart(double first, double second) {
    // A bool is either true or false. It directly answers the question.
    return fractionalPart(first) > fractionalPart(second);
}

int main() {
    double first;
    double second;
    std::cout << "Enter two numbers: ";
    if (!(std::cin >> first >> second) || !std::isfinite(first) || !std::isfinite(second)) {
        std::cerr << "Please enter two finite numbers.\n";
        return 1;
    }

    // boolalpha prints the words true/false instead of the numbers 1/0.
    std::cout << std::boolalpha
              << "The first number has a larger fractional part: "
              << hasLargerFractionalPart(first, second) << '\n';
    return 0;
}
