/*
 * Exercise 07: Scope and Lifetime
 * Problem: Compare a global variable, a local variable that hides it, and
 * a static local variable that remembers its value between function calls.
 * Key concepts: local scope, global scope, ::, automatic local lifetime,
 * static local lifetime, and repeated function calls.
 * Sample input: None.
 * Sample output: Local value: 5, global value: 10
 *                Call 1: fresh = 1, remembered = 1
 *                Call 2: fresh = 1, remembered = 2
 */

#include <iostream>

// This global is included only to demonstrate scope. Prefer local state normally.
int sharedValue = 10;

/// @brief Shows how a local variable can hide a global with the same name.
void showScope() {
    int sharedValue = 5;
    // Without ::, sharedValue means the local variable inside this function.
    std::cout << "Local value: " << sharedValue
              << ", global value: " << ::sharedValue << '\n';
}

/// @brief Shows which local values reset and which persist across calls.
void showCallCount() {
    int fresh = 0;              // Recreated every time the function is called.
    static int remembered = 0;  // Initialized once, then keeps its value.
    ++fresh;
    ++remembered;
    std::cout << "Call " << remembered << ": fresh = " << fresh
              << ", remembered = " << remembered << '\n';
}

int main() {
    showScope();
    showCallCount();
    showCallCount();
    return 0;
}
