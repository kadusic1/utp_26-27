/*
 * Exercise 07: Perfect Squares in a Range
 * Problem: List every perfect square in an inclusive range of nonnegative
 * integers, even if the two endpoints are entered in reverse order.
 * Key concepts: bool-returning functions, static_cast, std::sqrt,
 * integer verification, and range boundary handling.
 * Sample input: 5 23
 * Sample output: Perfect squares: 9 16
 */

#include <algorithm>
#include <cmath>
#include <iostream>

/// @brief Tests whether a nonnegative integer is a perfect square.
/// @param value The nonnegative integer to test.
/// @return True if an integer squared equals value; otherwise false.
bool isPerfectSquare(int value) {
    // sqrt returns a floating-point value. Casting to int keeps only its
    // whole-number part: sqrt(10) is about 3.16, so root becomes 3.
    const int root = static_cast<int>(std::sqrt(static_cast<double>(value)));
    // Check by multiplying integers: 3 * 3 is 9, not 10. Convert first so
    // the multiplication cannot overflow a regular int for large inputs.
    return static_cast<long long>(root) * root == value;
}

int main() {
    int first;
    int second;

    std::cout << "Enter the first nonnegative integer: ";
    if (!(std::cin >> first) || first < 0) {
        std::cerr << "Please enter a nonnegative integer.\n";
        return 1;
    }

    std::cout << "Enter the second nonnegative integer: ";
    if (!(std::cin >> second) || second < 0) {
        std::cerr << "Please enter a nonnegative integer.\n";
        return 1;
    }

    if (first > second) {
        // The loop needs the smaller endpoint first, even if the user reversed them.
        std::swap(first, second);
    }

    // Remember whether we printed any square so we can report "none" if needed.
    bool foundSquare = false;
    std::cout << "Perfect squares:";
    // <= includes both endpoints. A wider counter lets the loop finish safely
    // even when second is the largest int.
    for (long long value = first; value <= second; ++value) {
        if (isPerfectSquare(static_cast<int>(value))) {
            std::cout << ' ' << value;
            foundSquare = true;
        }
    }
    if (!foundSquare) {
        std::cout << " none";
    }
    std::cout << '\n';
    return 0;
}
