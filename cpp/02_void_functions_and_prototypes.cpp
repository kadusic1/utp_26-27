/*
 * Exercise 02: Void Functions and Prototypes
 * Problem: Print a message from a void function defined after main().
 * Key concepts: function declaration, definition, void return, call order.
 * Sample input: None.
 * Sample output: I'm a function!
 */

#include <iostream>

/// @brief Prints a message without returning a value.
void sayHello();

int main()
{
    sayHello();
    return 0;
}

void sayHello()
{
    std::cout << "I'm a function!" << std::endl;
}
