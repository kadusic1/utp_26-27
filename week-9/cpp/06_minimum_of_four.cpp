/*
 * Exercise 06: Minimum of Four
 * Problem: Read four integers and report the smallest value.
 * Key concepts: a function with multiple parameters, pass by value,
 * a value return, and std::min.
 * Sample input: 8 -3 10 2
 * Sample output: Minimum value: -3
 */

#include <algorithm>
#include <iostream>

/// @brief Finds the smallest of four integers.
/// @param first The first value.
/// @param second The second value.
/// @param third The third value.
/// @param fourth The fourth value.
/// @return The minimum value.
int minimumOfFour(int first, int second, int third, int fourth) {
    // The inner calls find the minimum of each pair. The outer call then
    // compares those two answers. For 8, -3, 10, 2: min(-3, 2) is -3.
    return std::min(std::min(first, second), std::min(third, fourth));
}

int main() {
    int first;
    int second;
    int third;
    int fourth;
    std::cout << "Enter four integers: ";
    // Stop if the user did not provide all four integer values.
    if (!(std::cin >> first >> second >> third >> fourth)) {
        std::cerr << "Please enter four integers.\n";
        return 1;
    }

    std::cout << "Minimum value: "
              << minimumOfFour(first, second, third, fourth) << '\n';
    return 0;
}
