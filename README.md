# Week 09: Functions

This branch records one stage of the classroom build. Open this folder in CLion as a CMake project, choose an available numbered target, and run it. Work on your own branch before changing a step snapshot. Use `git switch main` to return to the completed collection.

## Step 1: Run the starter

Open `CMakeLists.txt` and find the `01_functions_intro` target. Run it and check that the console prints `Ready`. `main()` is where execution begins. The CMake file tells CLion which source file to compile and which C++ standard to use.

## Step 2: Define and call a function

Define `int add(int a, int b)` above `main()` and return `a + b`. The values `2` and `3` in `add(2, 3)` are arguments; `a` and `b` are the corresponding parameters. `return` sends the result back to `main()`. The function does not print anything by itself.

The example prints `2 + 3 = 5` twice to compare output styles. `std::cout` comes from `<iostream>`; `std::endl` ends the line and flushes the stream. `std::print` and `std::println` come from `<print>` in C++23. `std::print` writes `2 + 3 = ` without ending the line; `std::println("{}", add(2, 3))` writes the result and ends the line. The `{}` marks where the value goes. Always include `<print>` directly when using these functions. One library may include it indirectly through `<iostream>`, but another may not.

## Step 3: Add `void` and a prototype

Create [02_void_functions_and_prototypes.cpp](cpp/02_void_functions_and_prototypes.cpp) as a separate runnable program. Write `void sayHello();` before `main()`, call `sayHello()` in `main()`, and put its definition below. A C++ declaration must be visible before the call; the body may come later. JavaScript function declarations are hoisted, while Python looks up the name when the call runs. These are different language rules.

## Step 4: Student task, minimum of four

From `step-4`, finish `int minimumOfFour(int first, int second, int third, int fourth)` in [03_minimum_of_four.cpp](cpp/03_minimum_of_four.cpp). Return the smallest argument. Keep output in `main()`. You may use `if` statements or `std::min` from `<algorithm>`. Test `8 -3 10 2`, four equal numbers, and a case where the last number is smallest. The starter compiles and runs, but its placeholder result is intentionally incomplete.

## Step 5: Minimum solution

Compare your function with `step-5`. The solution compares two pairs, then compares the smaller value from each pair. An `if` solution is equally valid if it handles all four inputs.

## Step 6: Function overloading

Run [04_perimeter_area_overloading.cpp](cpp/04_perimeter_area_overloading.cpp). `perimeter(side)` uses the square formula, while `perimeter(width, height)` uses the rectangle formula. The same name can have different parameter lists. Predict which function each call selects before running the program.

## Step 7: Default parameters

Run [05_default_parameters.cpp](cpp/05_default_parameters.cpp). Its declaration gives `showLabel` a default value of `true`. Compare `printNumber(6)` with `printNumber(6, false)`. Optional parameters must come after required parameters.

## Step 8: Values and references

Run [06_pass_by_value_and_reference.cpp](cpp/06_pass_by_value_and_reference.cpp). A value parameter receives a copy. An `int&` parameter refers to the caller's integer and can change it. A `const std::string&` reads a string without copying or changing it.

## Step 9: Scope and lifetime

Run [07_scope_and_lifetime.cpp](cpp/07_scope_and_lifetime.cpp). An ordinary local variable starts again on each call; a `static` local remembers its value. Scope describes where a name is visible, while lifetime describes how long its object exists.

## Step 10: Test and debug

Use [08_testing_and_debugging.cpp](cpp/08_testing_and_debugging.cpp) to check expected and actual answers for ordinary and boundary cases. Set a breakpoint before a function call, choose **Debug**, and use **Step Into** to watch the parameters.

## Step 11: Student task, one number

From `step-11`, complete `isMultipleOfThree(int value)` in [09_is_multiple_of_three.cpp](cpp/09_is_multiple_of_three.cpp). The ready-made `main()` reads one integer, calls your function, and prints the answer. Replace the placeholder `return false;` with a test using `%`. You only need to change the helper function.

| Input | Expected result |
| --- | --- |
| `12` | `12 is a multiple of three.` |
| `14` | `14 is not a multiple of three.` |
| `0` | `0 is a multiple of three.` |
| `-6` | `-6 is a multiple of three.` |

## Step 12: Divisibility solution

Compare your result with `step-12`. The helper returns `value % 3 == 0`. `%` gives the remainder after division, so `0` means the number is divisible by three. The function returns a `bool`; `main()` decides which message to print.

## Step 13: One program in three C++ files

[10_header_auto_using_main.cpp](cpp/10_header_auto_using_main.cpp) calls functions described in [10_function_helpers.h](cpp/10_function_helpers.h). [10_function_helpers.cpp](cpp/10_function_helpers.cpp) defines `addNumbers`, while the small `doubleNumber` function is defined in the header with `inline`. The main file uses `const auto sum = addNumbers(2, 3);` to let the compiler deduce `int`, and `using std::print;` and `using std::println;` to use two standard library names without repeating `std::`. CMake builds both `.cpp` files into one executable. Run the `10_header_auto_using` target; its output is `Sum: 5` and `Twice the sum: 10`.

The runnable code includes `<print>`. Some C++23 toolchains can provide standard library names through `import std;`, but that requires module support in the compiler, library, and build system. This classroom project uses headers so the target works with the configured toolchain. Even when `import std;` is available, the project header `"10_function_helpers.h"` is still needed.

## Build and run

Choose an available target in CLion and click **Run**. From a terminal, use `cmake -S . -B build` and `cmake --build build`. The `build/` folder is generated output.
