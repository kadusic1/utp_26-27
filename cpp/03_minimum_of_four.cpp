/* Exercise 03: Student task. Replace the placeholder result. */
#include <iostream>

/// @brief Finds the smallest of four integers.
/// @param first The first integer.
/// @param second The second integer.
/// @param third The third integer.
/// @param fourth The fourth integer.
/// @return The smallest integer. TODO: implement the comparison.
int minimumOfFour(int first, int second, int third, int fourth) {
    // TODO: compare all four values and return the minimum.
    return 0;
}

int main() {
    int first;
    int second;
    int third;
    int fourth;
    std::cout << "Enter four integers: ";
    if (!(std::cin >> first >> second >> third >> fourth)) {
        std::cerr << "Please enter four integers.\n";
        return 1;
    }
    std::cout << "Minimum: " << minimumOfFour(first, second, third, fourth) << '\n';
    return 0;
}
