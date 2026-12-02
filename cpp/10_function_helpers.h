#ifndef FUNCTION_HELPERS_H
#define FUNCTION_HELPERS_H

/// @brief Adds two integers.
/// @param first The first integer.
/// @param second The second integer.
/// @return Their sum.
int addNumbers(int first, int second);

/// @brief Doubles an integer.
/// @param value The integer to double.
/// @return Twice value.
inline int doubleNumber(int value) {
    // A definition in a header can appear in multiple source files.
    return value * 2;
}

#endif
