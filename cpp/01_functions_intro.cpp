/*
 * Exercise 01: A Function That Returns a Value
 * Problem: Write add() and show its result with two output styles.
 * Key concepts: function definition, parameters, return value, C++23 output.
 * Sample input: None.
 * Sample output:
 *   2 + 3 = 5
 *   2 + 3 = 5
 */

#include <iostream>
#include <print>

// main() can call add() because this definition appears before main().
/// @brief Adds two integers and returns their sum.
/// @param a The first number.
/// @param b The second number.
/// @return The sum of a and b.
int add(int a, int b)
{
    // Returning a value does not print it; main() decides how to show it.
    return a + b;
}

int main()
{
    // std:: marks names from the standard library; << sends text to cout.
    // endl ends the line and flushes the output stream.
    std::cout << "2 + 3 = " << add(2, 3) << std::endl;

    // print continues on this line; println writes the value and ends it.
    std::print("2 + 3 = ");
    std::println("{}", add(2, 3));

    return 0;
}
