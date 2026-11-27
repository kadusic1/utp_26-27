// The guard prevents this header's declarations from being included twice.
#ifndef WEEK09_NUMBER_BASES_H
#define WEEK09_NUMBER_BASES_H

#include <string>

// A header declares what other .cpp files may call. It does not hold main().

/// @brief Converts a nonnegative decimal integer to base 2 through 16.
/// @param number The decimal value to convert.
/// @param base The destination base, from 2 through 16.
/// @return The digits in the requested base.
/// @throws std::invalid_argument If number or base is outside the allowed range.
std::string toBase(int number, int base);

/// @brief Converts valid base 2 through 16 digits back to decimal.
/// @param digits The digits, using 0-9 and A-F or a-f.
/// @param base The source base, from 2 through 16.
/// @return The decimal value.
/// @throws std::invalid_argument If the base or digits are invalid.
/// @throws std::out_of_range If the result cannot fit in an int.
int fromBase(const std::string& digits, int base);

#endif
