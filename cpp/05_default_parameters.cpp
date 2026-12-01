/*
 * Exercise 05: Default Parameters
 * Problem: Print a number with an optional label.
 * Key concepts: a trailing default argument, declaration, and call arguments.
 * Sample input: None.
 * Sample output:
 *   Number: 6
 *   6
 */

#include <print>

/// @brief Prints an integer, optionally with a label.
/// @param number The number to print.
/// @param showLabel Whether to show a label before the number.
void printNumber(int number, bool showLabel = true);

int main()
{
    // The first call uses the declared default value, true.
    printNumber(6);
    // The second call supplies false instead of using the default.
    printNumber(6, false);
    return 0;
}

void printNumber(int number, bool showLabel)
{
    // A default is written in the declaration, not repeated here.
    if (showLabel) {
        std::print("Number: ");
    }
    std::println("{}", number);
}
