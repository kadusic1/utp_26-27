/*
 * Exercise 11: Number Base Library
 * Problem: Define the conversion functions declared in 11_number_bases.h.
 * Key concepts: definitions in a .cpp file, private helper functions,
 * input validation, and a read-only string reference.
 * Sample calls / results: toBase(345, 16) returns "159";
 *                         fromBase("7F", 16) returns 127.
 */

#include "11_number_bases.h"

#include <limits>
#include <stdexcept>

namespace {

/// @brief Checks that a base can use digits 0-9 and A-F.
/// @param base The base to check.
/// @throws std::invalid_argument If base is outside 2 through 16.
void checkBase(int base) {
    if (base < 2 || base > 16) {
        throw std::invalid_argument("Base must be from 2 to 16.");
    }
}

/// @brief Turns one digit value into its printable character.
/// @param digit A value from 0 through 15.
/// @return A character from 0-9 or A-F.
char digitToChar(int digit) {
    if (digit < 10) {
        return static_cast<char>('0' + digit);
    }
    return static_cast<char>('A' + digit - 10);
}

/// @brief Turns a digit character into its numeric value.
/// @param character A digit from 0-9, A-F, or a-f.
/// @return Its value, or -1 if the character is not a digit.
int charToDigit(char character) {
    if (character >= '0' && character <= '9') {
        return character - '0';
    }
    if (character >= 'A' && character <= 'F') {
        return character - 'A' + 10;
    }
    if (character >= 'a' && character <= 'f') {
        return character - 'a' + 10;
    }
    return -1;
}

} // namespace

/// @brief Converts a nonnegative decimal integer to base 2 through 16.
/// @param number The decimal value to convert.
/// @param base The destination base.
/// @return The converted digits.
std::string toBase(int number, int base) {
    checkBase(base);
    if (number < 0) {
        throw std::invalid_argument("Number must be nonnegative.");
    }
    if (number == 0) {
        return "0";
    }

    std::string digits;
    while (number > 0) {
        // The remainder is the next digit from the right.
        const int digit = number % base;
        digits.insert(digits.begin(), digitToChar(digit));
        number /= base;
    }
    return digits;
}

/// @brief Converts digits in base 2 through 16 back to decimal.
/// @param digits The nonempty text to convert.
/// @param base The source base.
/// @return The decimal value.
int fromBase(const std::string& digits, int base) {
    checkBase(base);
    if (digits.empty()) {
        throw std::invalid_argument("At least one digit is required.");
    }

    int result = 0;
    for (char character : digits) {
        const int digit = charToDigit(character);
        if (digit < 0 || digit >= base) {
            throw std::invalid_argument("A digit does not belong to this base.");
        }
        // In base 2, the text 1101 becomes 1, then 3, then 6, then 13.
        if (result > (std::numeric_limits<int>::max() - digit) / base) {
            throw std::out_of_range("Converted number is too large for int.");
        }
        result = result * base + digit;
    }
    return result;
}
