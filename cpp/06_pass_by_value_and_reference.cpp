/*
 * Exercise 06: Values and References
 * Problem: Compare a copied integer, a mutable reference, and a const string reference.
 * Key concepts: pass by value, int&, const std::string&, and caller state.
 * Sample input: None.
 * Sample output: Before calls: 5; after copy: 5; after reference: 6.
 */

#include <cstddef>
#include <iostream>
#include <string>

void addOneToCopy(int number);
void addOneToOriginal(int& number);
std::size_t countCharacters(const std::string& text);

int main() {
    int value = 5;
    const std::string message = "Functions";

    std::cout << "Before calls: " << value << '\n';
    addOneToCopy(value);
    std::cout << "After addOneToCopy: " << value << '\n';
    addOneToOriginal(value);
    std::cout << "After addOneToOriginal: " << value << '\n';
    std::cout << "Characters in " << message << ": " << countCharacters(message) << '\n';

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

