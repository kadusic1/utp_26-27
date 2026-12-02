/*
 * Exercise 10: A Header, auto, using, and inline
 * Problem: Add two numbers in a separate source file, then double the result.
 * Key concepts: declarations in a header, definitions in source files,
 * inline functions in headers, deduced variable types, and using declarations.
 * Sample input: None.
 * Sample output: Sum: 5
 *                Twice the sum: 10
 */

#include "10_function_helpers.h"
#include <print>

// These declarations make only the named functions available without std::.
using std::print;
using std::println;

int main() {
    // addNumbers returns int, so sum is an int; const prevents later changes.
    const auto sum = addNumbers(2, 3);
    print("Sum: ");
    println("{}", sum);
    println("Twice the sum: {}", doubleNumber(sum));
    return 0;
}
