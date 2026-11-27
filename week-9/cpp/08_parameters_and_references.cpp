/*
 * Exercise 08: Parameters, References, and Default Arguments
 * Problem: Show what changes when a value is copied, passed by reference,
 * or passed by const reference. Call a function with and without its default.
 * Key concepts: formal parameters vs. arguments, pass by value, int&,
 * const std::string&, and a default argument in a prototype.
 * Sample input: None.
 * Sample output: Before calls: 5
 *                After addOneToCopy: 5
 *                After addOneToOriginal: 6
 */

#include <cstddef>
#include <iostream>
#include <string>

void addOneToCopy(int number);
void addOneToOriginal(int& number);
std::size_t countCharacters(const std::string& text);
void printNumber(int number, bool showLabel = true);

int main() {
    int value = 5;
    const std::string message = "Functions";

    std::cout << "Before calls: " << value << '\n';
    addOneToCopy(value);
    std::cout << "After addOneToCopy: " << value << '\n';
    addOneToOriginal(value);
    std::cout << "After addOneToOriginal: " << value << '\n';
    std::cout << "Characters in " << message << ": " << countCharacters(message) << '\n';

    // The first call supplies only value, so showLabel uses its default true.
    printNumber(value);
    printNumber(value, false);
    return 0;
}

/// @brief Increases a local copy of an integer.
/// @param number A copy of the caller's value.
void addOneToCopy(int number) {
    // The caller's value is an argument; number is this function's parameter.
    ++number;
    std::cout << "Inside addOneToCopy: " << number << '\n';
}

/// @brief Increases the integer owned by the caller.
/// @param number A reference to the caller's integer, which may be changed.
void addOneToOriginal(int& number) {
    // The & makes number another name for the caller's original variable.
    ++number;
}

/// @brief Counts characters without copying or changing the string.
/// @param text A read-only reference to the caller's string.
/// @return The number of characters in text.
std::size_t countCharacters(const std::string& text) {
    // const prevents accidental changes; & avoids copying the whole string.
    return text.size();
}

/// @brief Prints an integer with or without a label.
/// @param number The integer to print.
/// @param showLabel Whether to print a label before the number.
void printNumber(int number, bool showLabel) {
    // The default appears in the prototype above, not a second time here.
    if (showLabel) {
        std::cout << "Number: ";
    }
    std::cout << number << '\n';
}
