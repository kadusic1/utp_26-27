/*
 * Exercise 09: Is a Number a Multiple of Three?
 * Problem: Read one integer and report whether three divides it exactly.
 * Key concepts: a bool return value, a prototype, a call, and the % operator.
 * Sample input: 12
 * Sample output: 12 is a multiple of three.
 */

#include <iostream>

/// @brief Checks whether an integer is divisible by three.
/// @param value The integer to check.
/// @return True if three divides value exactly; otherwise false.
bool isMultipleOfThree(int value);

int main() {
    int number;
    std::cout << "Enter an integer: ";
    if (!(std::cin >> number)) {
        std::cerr << "Please enter an integer.\n";
        return 1;
    }

    if (isMultipleOfThree(number)) {
        std::cout << number << " is a multiple of three.\n";
    } else {
        std::cout << number << " is not a multiple of three.\n";
    }
    return 0;
}

bool isMultipleOfThree(int value) {
    // A zero remainder means three divides value exactly, including zero.
    return value % 3 == 0;
}
