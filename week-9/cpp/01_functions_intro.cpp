/*
 * Exercise 01: Introduction to Functions
 * Problem: Demonstrate void functions, returned values, function prototypes,
 * and overloads that differ by parameter count or parameter type.
 * Key concepts: declarations vs. definitions, void vs. value return,
 * pass by value, and overload resolution by count and type.
 * Sample input: None.
 * Sample output: 5 + 7 = 12
 *                10 - 15 = -5
 *                50 - 23 = 27
 *                13.4 - 7.25 = 6.15
 */

#include <iostream>

// These are prototypes: they tell the compiler which functions exist.
// Their full bodies appear after main(), where we can read them separately.
// A function's name and parameter types form its signature; the return type
// alone cannot choose between two functions with the same name.
void printGreeting();
void printSum(int first, int second);
int subtract(int first, int second);
int subtract(int number);
double subtract(double first, double second);
double divide(double numerator, double denominator);

int main() {
    // Program execution starts in main(). A void function can perform an
    // action, such as printing, but it does not give a value back to us.
    printGreeting();
    printSum(5, 7);

    const int first = 10;
    const int second = 15;
    // subtract(first, second) runs first; its returned int is then printed.
    std::cout << first << " - " << second << " = " << subtract(first, second) << '\n';
    // This call has one argument, so it uses subtract(int), not subtract(int, int).
    std::cout << "50 - 23 = " << subtract(23) << '\n';
    // Decimal arguments select subtract(double, double) instead of subtract(int, int).
    std::cout << "13.4 - 7.25 = " << subtract(13.4, 7.25) << '\n';
    std::cout << "13.4 / 7.25 = " << divide(13.4, 7.25) << '\n';
    return 0;
}

/// @brief Prints a greeting without returning a value.
void printGreeting() {
    std::cout << "Welcome to functions!\n";
}

/// @brief Prints the sum of two integers.
/// @param first The first addend.
/// @param second The second addend.
void printSum(int first, int second) {
    // The parameters are copies of the two values supplied by the caller.
    std::cout << first << " + " << second << " = " << first + second << '\n';
}

/// @brief Subtracts the second integer from the first.
/// @param first The minuend.
/// @param second The subtrahend.
/// @return The difference.
int subtract(int first, int second) {
    return first - second;
}

/// @brief Subtracts one integer from 50.
/// @param number The integer to subtract.
/// @return The difference between 50 and number.
int subtract(int number) {
    // The one-argument call selects this overload; two arguments select the one above.
    return 50 - number;
}

/// @brief Subtracts two decimal values.
/// @param first The value to subtract from.
/// @param second The value to subtract.
/// @return The decimal difference.
double subtract(double first, double second) {
    // This overload keeps the fractional parts instead of converting to int.
    return first - second;
}

/// @brief Divides two floating-point values.
/// @param numerator The value to divide.
/// @param denominator A nonzero divisor.
/// @return The quotient.
double divide(double numerator, double denominator) {
    return numerator / denominator;
}
