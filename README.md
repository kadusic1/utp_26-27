# Week 09: Functions

This is the Week 9 lab for **Introduction to Programming Techniques**. Work through the numbered C++ exercises in `cpp/` at your own pace. Every C++ exercise has a JavaScript and Python reference so you can compare the same idea across languages.

## Follow the project steps

This repository records the classroom build. Each `step-N` branch is a snapshot after one step. Start with `step-1`, work through the steps in order, and use `main` for the completed project. The code is complete on `main`; the task branches contain a starting point so you can try each task before reading its solution.

Open this folder in CLion as a CMake project. Select the numbered target that matches the exercise you want to run. For a step snapshot, switch branches first with `git switch step-1`; return to the finished examples with `git switch main`. Save your own changes on a separate branch before switching.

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

Open [09_is_multiple_of_three.cpp](cpp/09_is_multiple_of_three.cpp). The provided `main()` reads one integer, calls `isMultipleOfThree(number)`, and prints a sentence. Replace only the helper's placeholder `return false;`. Use `%` to check whether division by three leaves a remainder of zero. The starter compiles, so you can run it before and after your change.

| Input | Expected sentence |
| --- | --- |
| `12` | `12 is a multiple of three.` |
| `14` | `14 is not a multiple of three.` |
| `0` | `0 is a multiple of three.` |
| `-6` | `-6 is a multiple of three.` |

## Step 12: Student task solution

Compare your helper with `step-12`. `value % 3 == 0` produces a `bool`. For `12`, the remainder is `0`; for `14`, it is `2`. Zero also has a zero remainder. The helper returns the answer, and `main()` chooses which sentence to print.

## Step 13: A header, two source files, `auto`, and `using`

The [main file](cpp/10_header_auto_using_main.cpp) calls `addNumbers` and `doubleNumber`. The [header](cpp/10_function_helpers.h) declares what the main file may call. The [implementation file](cpp/10_function_helpers.cpp) defines `addNumbers`. `doubleNumber` is short and is defined in the header with `inline`. CMake builds both `.cpp` files into the one `10_header_auto_using` executable.

```cpp
const auto sum = addNumbers(2, 3);
print("Sum: ");
println("{}", sum);
```

`addNumbers` returns `int`, so the compiler deduces that `sum` is an `int`. `const` means `sum` cannot be changed later. The file has `using std::print;` and `using std::println;`, so these two names can be written without `std::` in this file. This does not import every name from the standard library.

The executable prints `Sum: 5` and `Twice the sum: 10`.

### Why `inline` appears in the header

Both source files include the same header. A function body written in that header could therefore appear in both compiled source files. `inline` allows those matching definitions to coexist when the linker joins the program. It does not promise that the function call will be faster. `addNumbers` needs no `inline` because its body appears only in `10_function_helpers.cpp`.

### Standard headers, project headers, and `import std;`

`#include <print>` provides `std::print` and `std::println`. `#include "10_function_helpers.h"` provides declarations from this project. Angle brackets are used for the standard library header; quotes are used for our own header.

Some C++23 toolchains can use `import std;` for standard library names, but that requires compiler, library, and build-system support. The classroom project uses `#include <print>` so every runnable target uses the configured toolchain. Even with `import std;`, the project header is still needed. Importing the standard library also does not remove the `std::` prefix; a selective `using` declaration does that for the named item.

## Step 14: Compare the same programs in other languages

`step-14` and `main` add JavaScript and Python versions of the C++ examples already present in `step-13`. No new C++ exercise is added here. The references are optional after class. Exercise 10 uses a JavaScript or Python module instead of a C++ header and linker.

## What are these folders and files?

| Item | What it is for |
| --- | --- |
| `cpp/` | The C++ programs you study and run. Each numbered target is a separate program. |
| `javascript/` and `python/` | Optional versions of every exercise for comparison after you understand the C++ code. |
| `CMakeLists.txt` | A small instruction file that tells CLion or CMake which C++ files belong to each runnable program and that they use C++23 in the completed project. It stays at the project root. |
| `build/` | Generated executables and temporary compilation files. CLion or CMake can recreate this folder. You normally edit files in `cpp/`, not files in `build/`. |
| `README.md` | This guide. |

You do not need to understand CMake before learning functions. In CLion, choose a numbered target and click **Run**; CLion reads `CMakeLists.txt` for you.

## Start here: your first function

A **function** is a named piece of code that does one job. You can call it whenever you need that job done. Here is a complete small program:

```cpp
#include <iostream>

int add(int first, int second) {
    return first + second;
}

int main() {
    int answer = add(2, 3);
    std::cout << answer << '\n';
    return 0;
}
```

Read it in this order:

1. The program begins in `main()`, even though `add()` is written above it.
2. `add(2, 3)` **calls** the function. The values `2` and `3` are **arguments**: values supplied by the caller.
3. Inside `add`, `first` receives `2` and `second` receives `3`. These named inputs are **parameters**.
4. `return first + second;` gives `5` back to the caller. `main` stores that value in `answer`.
5. `std::cout` displays `5`. The `return 0;` in `main` tells the operating system the program finished successfully.

The `int` before `add` says its returned value is an integer. The `int` before each parameter says what type of input it accepts. The braces `{}` contain the function's body: the work it performs.

### Returning a value is different from printing it

`return` sends a value back to the code that called the function. `std::cout` displays something on the screen. A function that **returns** a sum lets the caller print it, store it, or use it in another calculation. A function that only prints the sum gives the caller no result to reuse.

Use `void` when a function does a job but does not return a useful value. For example, `void sayHello()` in Exercise 02 prints a greeting. A function declared to return `int`, `double`, or `bool` must actually return a value of that type on every path where it finishes normally.

### Declaration, definition, and call

The **declaration**, also called a prototype, tells the compiler that a function exists. The **definition** includes its body. The **call** runs it:

```cpp
#include <iostream>

int add(int first, int second);  // Declaration: what the function accepts.

int main() {
    int answer = add(2, 3);     // Call: use the function.
    std::cout << answer << '\n';
    return 0;
}

int add(int first, int second) { // Definition: how it works.
    return first + second;
}
```

This example prints `5`. In Exercise 02, the prototype comes before `main()` and definitions come after it. The compiler must see a declaration before a call. A function's **signature** is its name plus its parameter types; the return type alone does not distinguish functions with the same name.

### What happens during a call?

Imagine `main()` pauses at `add(2, 3)`. A new call to `add` gets its own parameters and local variables. When `add` returns, those ordinary local variables go away and `main()` continues at the next step. The chain of active calls is the **call stack**. You can see it in a debugger when one function calls another.

### Passing values and references

With a parameter such as `int number`, the function receives a **copy**. Changing that copy does not change the caller's variable. With `int& number`, the function uses the caller's original variable, so changes are visible after the call. Exercise 06 lets you run both versions with the same starting value.

Use `const std::string& text` when a function should read a string without copying it or changing it. For small types such as `int` and `double`, passing by value is simple and usually best.

### Overloading and default arguments

**Overloading** means giving related functions the same name but different parameter lists. Exercise 04 chooses between square and rectangle functions using the number of arguments. Parameter types can also distinguish overloads, such as `show(int)` and `show(double)`. Two functions cannot be overloaded by return type alone.

A **default argument** supplies a value when the caller leaves out a trailing argument. Exercise 05 declares `printNumber(int number, bool showLabel = true)`. `printNumber(6)` uses `true`; `printNumber(6, false)` uses the caller's `false`. The default belongs in one declaration visible before the call. Defaults can make overloaded calls ambiguous, so add them carefully.

### Scope and lifetime

**Scope** is where a name can be used. A local variable belongs to its function or block. A global variable is declared outside functions and can be accessed more widely. If a local and a global share a name, the local hides the global inside its scope; Exercise 07 shows `::` to access the global. Prefer local variables when possible because their use is easier to follow.

**Lifetime** is how long a variable exists. An ordinary local is created for each call. A `static` local is initialized once and remembers its value between calls. In Exercise 07, one counter resets while another keeps counting.

### Testing and debugging

One successful run does not prove a function works for every input. Try a typical case, a boundary case, and an invalid case. Exercise 08 checks all three kinds with `isPrime`. The call `checkCase(1, false)` catches a common mistake: one is not prime. When a result is wrong, put a breakpoint at a call, use **Step Into**, and watch the parameters and local variables change.

Exercise 10 shows a larger program made from a header and two source files. The header is a shared list of function declarations. The implementation file contains one function body. The main file calls it. CMake compiles the two `.cpp` files and links them into one executable. A header does not run on its own.

## Learning objectives

After these exercises, you should be able to define and call functions, explain parameters and arguments, choose between `void` and a returned value, use prototypes, compare passing by value and by reference, read overloaded functions and default arguments, explain local and `static` variables, explain why a header definition may be `inline`, check boundary cases, use `auto` when the initializer makes its type clear, explain the newline difference between `std::print` and `std::println`, and follow calls with a debugger.

## Exercises

Click a filename to read its C++ source. To run it in CLion, select the target with the matching number. Exercise 10 uses the `10_header_auto_using` target, which compiles both of its `.cpp` files.

| File | Problem | Main concepts |
| --- | --- | --- |
| [01_functions_intro.cpp](cpp/01_functions_intro.cpp) | Add two numbers and show the result in two output styles. | Function definition, return, output. |
| [02_void_functions_and_prototypes.cpp](cpp/02_void_functions_and_prototypes.cpp) | Call a function defined below `main()`. | `void` and prototypes. |
| [03_minimum_of_four.cpp](cpp/03_minimum_of_four.cpp) | Find the smallest of four integers. | Parameters and return values. |
| [04_perimeter_area_overloading.cpp](cpp/04_perimeter_area_overloading.cpp) | Calculate perimeter and area for two shapes. | Function overloading. |
| [05_default_parameters.cpp](cpp/05_default_parameters.cpp) | Print a number with an optional label. | Default parameters. |
| [06_pass_by_value_and_reference.cpp](cpp/06_pass_by_value_and_reference.cpp) | Compare a copy, a mutable reference, and a read-only reference. | Value and reference parameters. |
| [07_scope_and_lifetime.cpp](cpp/07_scope_and_lifetime.cpp) | Compare local and `static` variables. | Scope and lifetime. |
| [08_testing_and_debugging.cpp](cpp/08_testing_and_debugging.cpp) | Check a prime-number function. | Tests and debugger. |
| [09_is_multiple_of_three.cpp](cpp/09_is_multiple_of_three.cpp) | Decide whether one integer is divisible by three. | `bool`, `%`, and a function call. |
| [10_header_auto_using_main.cpp](cpp/10_header_auto_using_main.cpp) | Add and double numbers across source files. | Header, `inline`, `auto`, `using`, and linking. |

## A beginner's guide to reading the code

Start at `main()`. This is where the program begins. Read one statement at a time. When you see a function call such as `isPrime(number)`, find that function's definition, follow its steps, and then return to the line that called it.

While a helper runs, the caller waits. The helper's parameters and ordinary local variables belong to that call. When it returns, the caller continues at the next statement. The debugger's call stack shows this chain of calls.

A few symbols appear in every exercise:

- `std::cout << value` sends text or a value to the screen. `std::cin >> value` reads a value typed by the user. `std::` means the name comes from the C++ standard library.
- `\n` starts a new output line. `return 0;` at the end of `main()` means the program finished successfully. `return 1;` here means the input was invalid.
- `if (!(std::cin >> value))` checks whether reading failed, for example if the user typed letters when an integer was expected.

### 01 - Introduction to functions

Read the definition of `add` above `main()`, then find its calls in `main()`. `add` returns a number; `main()` decides how to print it. `std::print` continues a line and `std::println` ends it.

### 02 - Void functions and prototypes

`void sayHello();` announces the function before `main()` calls it. The body may come later. A `void` function performs an action without returning a useful value.

### 03 - Minimum of four

The helper compares two pairs with `std::min`, then compares those results. For `8 -3 10 2`, it returns `-3`. The task and its solution are on separate steps.

### 04 - Perimeter, area, and overloading

The first comment gives the formulas. `perimeter(side)` uses `4 * side`; `perimeter(width, height)` uses `2 * (width + height)`. The `area` overloads use `side * side` and `width * height`. One argument selects the square version; two select the rectangle version.

### 05 - Default parameters

`printNumber(int number, bool showLabel = true)` gives the final parameter a default. `printNumber(6)` uses `true`; `printNumber(6, false)` supplies another value. Put the default in the declaration visible before the call, and do not repeat it in the definition.

### 06 - Values and references

`addOneToCopy(int number)` changes only its local copy. `addOneToOriginal(int& number)` changes the caller's integer. `countCharacters(const std::string& text)` reads a string without copying it and cannot modify it through this reference.

Compare [JavaScript](javascript/06_pass_by_value_and_reference.js) and [Python](python/06_pass_by_value_and_reference.py). They use shared mutable objects for an analogous visible change. That is not the same language feature as C++ `int&`.

### 07 - Scope and lifetime

The local `sharedValue` hides the global name; `::sharedValue` names the global. An ordinary local counter resets on each call, while a `static` local retains its value.

### 08 - Testing and debugging

Each `checkCase` compares an actual `isPrime` result with an expected result. `std::boolalpha` makes `std::cout` print `true` and `false` instead of `1` and `0`; it stays active for later `bool` output on that stream. Test `1` because it must not count as prime. Set a breakpoint and use **Step Into** to see the call stack and parameter values.

### 09 - A small independent task

The function `isMultipleOfThree(int value)` answers one question and returns `bool`. The expression `value % 3 == 0` tests divisibility. `main()` reads input and prints a sentence; this keeps the calculation separate from the output. The task and the solution are on separate Git steps.

### 10 - A header and two source files

This is one program made from three files:

| File | Job |
| --- | --- |
| [10_function_helpers.h](cpp/10_function_helpers.h) | Declares `addNumbers` and defines the small `inline` function `doubleNumber`. |
| [10_function_helpers.cpp](cpp/10_function_helpers.cpp) | Defines `addNumbers`. |
| [10_header_auto_using_main.cpp](cpp/10_header_auto_using_main.cpp) | Contains `main()`, calls both functions, and prints their results. |

The header guard (`#ifndef`, `#define`, `#endif`) prevents repeated inclusion within one source file. Both `.cpp` files include the header so they agree about the available functions. The linker then joins their compiled code. Compiling only the main `.cpp` would leave `addNumbers` without its body and cause a linker error. Use the CMake target or pass both `.cpp` files to the compiler.

JavaScript and Python can also define functions in one file and call them from another. Their modules contain the function bodies and do not require a separate C++ style header or `inline` keyword.

## Optional language analogies

Each row points to the same exercise in all three languages. Learn the C++ example first, then compare the optional references. Interactive JavaScript programs use [input.js](javascript/input.js) to read console input.

| Exercise | C++ | JavaScript | Python |
| --- | --- | --- | --- |
| 01 | [Functions](cpp/01_functions_intro.cpp) | [JavaScript](javascript/01_functions_intro.js) | [Python](python/01_functions_intro.py) |
| 02 | [Void and prototype](cpp/02_void_functions_and_prototypes.cpp) | [JavaScript](javascript/02_void_functions_and_prototypes.js) | [Python](python/02_void_functions_and_prototypes.py) |
| 03 | [Minimum](cpp/03_minimum_of_four.cpp) | [JavaScript](javascript/03_minimum_of_four.js) | [Python](python/03_minimum_of_four.py) |
| 04 | [Overloading](cpp/04_perimeter_area_overloading.cpp) | [JavaScript](javascript/04_perimeter_area_overloading.js) | [Python](python/04_perimeter_area_overloading.py) |
| 05 | [Defaults](cpp/05_default_parameters.cpp) | [JavaScript](javascript/05_default_parameters.js) | [Python](python/05_default_parameters.py) |
| 06 | [References](cpp/06_pass_by_value_and_reference.cpp) | [JavaScript](javascript/06_pass_by_value_and_reference.js) | [Python](python/06_pass_by_value_and_reference.py) |
| 07 | [Scope](cpp/07_scope_and_lifetime.cpp) | [JavaScript](javascript/07_scope_and_lifetime.js) | [Python](python/07_scope_and_lifetime.py) |
| 08 | [Testing](cpp/08_testing_and_debugging.cpp) | [JavaScript](javascript/08_testing_and_debugging.js) | [Python](python/08_testing_and_debugging.py) |
| 09 | [Divisibility](cpp/09_is_multiple_of_three.cpp) | [JavaScript](javascript/09_is_multiple_of_three.js) | [Python](python/09_is_multiple_of_three.py) |
| 10 | [Multiple files](cpp/10_header_auto_using_main.cpp) | [JavaScript](javascript/10_header_auto_using_main.mjs) | [Python](python/10_header_auto_using_main.py) |

The module files for Exercise 10 are [10_function_helpers.mjs](javascript/10_function_helpers.mjs) and [function_helpers.py](python/function_helpers.py). JavaScript uses `import` and `export`; Python uses `from ... import ...`. These play a role similar to making functions available across C++ files, but neither language has a C++ header or linker. JavaScript's `.mjs` extension marks its module syntax. The Python module has no number prefix because imported Python module names cannot start with a digit.

In the language examples, C++ can overload `area(side)` and `area(width, height)` as distinct functions. JavaScript and Python use an optional argument to produce similar results. C++ `int&` is also different from JavaScript and Python references to mutable objects. Compare the behavior without assuming that the language features are identical.

## Build and run

### CLion

Open this folder as a CMake project. Choose the target with the same number as the source file, then click **Run**. Exercise 10 uses the `10_header_auto_using` target because it needs two `.cpp` files. A green arrow beside a single `main()` may create a **C/C++ File** configuration; for Exercise 10, choose the **CMake Application** target so the implementation file is linked too.

If a saved configuration has a red X and says **Target not found**, reload the CMake project and select a currently available target. After editing `CMakeLists.txt`, right-click the project and choose **Reload CMake Project**, or use the CMake reload action shown by CLion. The CMake tool window appears only after CLion has loaded the project. A debugger warning can affect **Debug** while **Run** still works.

### Terminal

Compile one single-file exercise from the project root:

```sh
mkdir -p build
g++ -std=c++23 cpp/09_is_multiple_of_three.cpp -o build/09_is_multiple_of_three
./build/09_is_multiple_of_three
```

Exercise 10 needs both source files:

```sh
g++ -std=c++23 cpp/10_header_auto_using_main.cpp cpp/10_function_helpers.cpp -o build/10_header_auto_using
./build/10_header_auto_using
```

On Windows PowerShell, use an `.exe` output name and run it with `.\build\name.exe`. Create `build` first with `New-Item -ItemType Directory -Force build`. For MinGW GCC toolchains that require it for C++23 `<print>`, add `-lstdc++exp` when compiling Exercises 01, 05, or 10 directly. CMake already adds this library for the matching targets.

You can build all C++ targets with `cmake -S . -B build` followed by `cmake --build build`. A C++23 compiler and standard library with `<print>` support are required for Exercises 01, 05, and 10.

Run optional language versions from the project root with Node.js or Python:

```sh
node javascript/09_is_multiple_of_three.js
python3 python/09_is_multiple_of_three.py
node javascript/10_header_auto_using_main.mjs
python3 python/10_header_auto_using_main.py
```

On Windows, use `py` if `python3` is unavailable. `system("pause")` is unnecessary when running in CLion or a terminal. It was traditionally used to keep a console window open after double-clicking a Windows executable.

## Common beginner pitfalls

- **Argument versus parameter:** The value in a call is an argument; the name in the function declaration is a parameter.
- **Return versus print:** `return` gives a value to the caller; `std::cout` or `std::println` displays it.
- **Missing return path:** A function returning `int` or `bool` must provide a value on every path that finishes normally.
- **`%` versus `/`:** `%` gives the remainder. `14 % 3` is `2`, while integer division `14 / 3` is `4`.
- **Value versus reference:** Changing an `int` parameter changes its copy. Changing an `int&` parameter changes the caller's value. A `const std::string&` allows reading without copying.
- **Ambiguous overload:** Defaults and implicit conversions can leave more than one matching function. Prefer clear parameter lists.
- **Scope versus lifetime:** A local name may disappear after a call; a `static` local value remains for the next call.
- **Separate source files:** `#include` provides declarations, but the function body must still be compiled and linked. The CMake target for Exercise 10 names both `.cpp` files.

## Further Reading & Study Resources

### Function basics and prototypes

- [Learn C++: Introduction to functions](https://www.learncpp.com/cpp-tutorial/introduction-to-functions/) - a first walkthrough of definitions and calls.
- [Learn C++: Forward declarations and definitions](https://www.learncpp.com/cpp-tutorial/forward-declarations/) - why prototypes let `main()` call functions defined later.
- [cppreference: Function declarations](https://en.cppreference.com/cpp/language/function) - precise syntax and language rules.

### Parameters, values, and references

- [Learn C++: Pass by lvalue reference](https://www.learncpp.com/cpp-tutorial/pass-by-lvalue-reference/) - how a function can modify its caller's object.
- [Learn C++: Pass by const lvalue reference](https://www.learncpp.com/cpp-tutorial/pass-by-const-lvalue-reference/) - read-only access without copying.
- [C++ Core Guidelines: Functions](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines) - practical parameter and return-value guidance; read rules F.15-F.21 after the introductory lessons.

### Overloading and default arguments

- [Learn C++: Introduction to function overloading](https://www.learncpp.com/cpp-tutorial/introduction-to-function-overloading/) - matching a call to a parameter list.
- [Learn C++: Default arguments](https://www.learncpp.com/cpp-tutorial/default-arguments/) - optional trailing arguments and their limits.
- [cppreference: Overload resolution](https://en.cppreference.com/cpp/language/overload_resolution) - a detailed reference for ambiguous calls.

### Inline functions, scope, and lifetime

- [Learn C++: Inline functions and variables](https://www.learncpp.com/cpp-tutorial/inline-functions-and-variables/) - what `inline` means in current C++.
- [Learn C++: Static local variables](https://www.learncpp.com/cpp-tutorial/static-local-variables/) - values that persist between function calls.
- [cppreference: Storage duration](https://en.cppreference.com/cpp/language/storage_duration) - formal description of automatic and static lifetimes.
