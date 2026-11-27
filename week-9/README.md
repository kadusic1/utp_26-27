# Week 09: Functions

This is the Week 9 lab for **Introduction to Programming Techniques**. Work through the numbered C++ exercises in `cpp/` at your own pace. Every C++ exercise has a JavaScript and Python reference so you can compare the same idea across languages.

## What are these folders and files?

| Item | What it is for |
| --- | --- |
| `cpp/` | The C++ programs you study and run. Each numbered target is a separate program. |
| `javascript/` and `python/` | Optional versions of every exercise for comparison after you understand the C++ code. |
| `CMakeLists.txt` | A small instruction file that tells CLion or CMake which C++ files belong to each runnable program and that they use C++20. It stays at the project root. |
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

Use `void` when a function does a job but does not return a useful value. For example, `void printGreeting()` in Exercise 01 prints a greeting. A function declared to return `int`, `double`, or `bool` must actually return a value of that type on every path where it finishes normally.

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

This example prints `5`. In Exercise 01, prototypes come before `main()` and definitions come after it. The compiler must see a declaration before a call. A function's **signature** is its name plus its parameter types; the return type alone does not distinguish functions with the same name.

### What happens during a call?

Imagine `main()` pauses at `add(2, 3)`. A new call to `add` gets its own parameters and local variables. When `add` returns, those ordinary local variables go away and `main()` continues at the next step. The chain of active calls is the **call stack**. You can see it in a debugger when one function calls another.

### Passing values and references

With a parameter such as `int number`, the function receives a **copy**. Changing that copy does not change the caller's variable. With `int& number`, the function uses the caller's original variable, so changes are visible after the call. Example 08 lets you run both versions with the same starting value.

Use `const std::string& text` when a function should read a string without copying it or changing it. For small types such as `int` and `double`, passing by value is simple and usually best.

### Overloading and default arguments

**Overloading** means giving related functions the same name but different parameter lists. Exercise 01 has `subtract(int, int)` and `subtract(double, double)`. The compiler selects a version using the types of the arguments. Exercise 04 chooses between square and rectangle functions using the number of arguments. Two functions cannot be overloaded by return type alone.

A **default argument** supplies a value when the caller leaves out a trailing argument. Example 08 declares `printNumber(int number, bool showLabel = true)`. `printNumber(6)` uses `true`; `printNumber(6, false)` uses the caller's `false`. The default belongs in one declaration visible before the call. Defaults can make overloaded calls ambiguous, so add them carefully.

### Scope and lifetime

**Scope** is where a name can be used. A local variable belongs to its function or block. A global variable is declared outside functions and can be accessed more widely. If a local and a global share a name, the local hides the global inside its scope; Example 09 shows `::` to access the global. Prefer local variables when possible because their use is easier to follow.

**Lifetime** is how long a variable exists. An ordinary local is created for each call. A `static` local is initialized once and remembers its value between calls. In Example 09, one counter resets while another keeps counting.

### Testing, debugging, and larger programs

One successful run does not prove a function works for every input. Try a typical case, a boundary case, and an invalid case. Example 10 checks all three kinds. When a result is wrong, put a breakpoint at the function call, use **Step Into**, and watch the parameters and local variables change.

For a larger program, a header (`.h`) can hold declarations and a `.cpp` file can hold definitions. Another `.cpp` file can include the header and call those functions. Example 11 shows all three files and a test that converts a number to another base and back.

### A first look at `inline`

When a function is defined in a header, more than one `.cpp` file may include that header. The `inline` keyword allows the same definition to appear in those source files without causing a multiple-definition linker error. For example, a header could contain:

```cpp
inline int doubleNumber(int number) {
    return number * 2;
}
```

The word `inline` does not promise a faster program or that the compiler will remove a function call. You do not need it for the declarations in [11_number_bases.h](cpp/11_number_bases.h), because their function bodies live in just one `.cpp` file. JavaScript and Python modules also let a main file use functions defined elsewhere, but they do not use C++'s `inline` keyword or its linking rule.

## Learning objectives

After these exercises, you should be able to define and call functions, explain parameters and arguments, choose between `void` and a returned value, use prototypes, compare passing by value and by reference, read overloaded functions and default arguments, explain local and `static` variables, recognize why a header definition may be `inline`, check boundary cases, and follow calls with a debugger.

## Exercises

Click a filename to open its C++ source in CLion. To run it, select the target with the matching number in CLion's run menu and click **Run**. The number-base program uses the `11_number_bases` target, which builds both of its `.cpp` files together.

| File | Problem | Main concepts |
| --- | --- | --- |
| [01_functions_intro.cpp](cpp/01_functions_intro.cpp) | Print a greeting and sum; return subtraction and division results. | Prototypes, `void`, return values, overloads by count and type. |
| [02_power_calculation.cpp](cpp/02_power_calculation.cpp) | Calculate integer powers without `std::pow`, including negative exponents. | Functions, loops, reciprocal values, widening before negation. |
| [03_factorial.cpp](cpp/03_factorial.cpp) | Calculate `n!` for `0 <= n <= 20`. | Validation, loops, `unsigned long long`, overflow limits. |
| [04_perimeter_area_overloading.cpp](cpp/04_perimeter_area_overloading.cpp) | Find perimeter and area for a square and rectangle. | Function overloading by parameter count, input validation. |
| [05_fractional_part_comparison.cpp](cpp/05_fractional_part_comparison.cpp) | Compare the fractional parts of two `double` values. | `bool` results, `std::fabs`, `std::modf`, floating-point values. |
| [06_minimum_of_four.cpp](cpp/06_minimum_of_four.cpp) | Return the smallest of four integers. | Multiple parameters, pass by value, `std::min`. |
| [07_perfect_squares_in_range.cpp](cpp/07_perfect_squares_in_range.cpp) | List perfect squares in an inclusive nonnegative range. | Boolean helper, `std::sqrt`, integer verification, reversed endpoints. |
| [08_parameters_and_references.cpp](cpp/08_parameters_and_references.cpp) | Compare a copied `int`, an `int&` that changes the caller, and a read-only string reference. | Pass by value, references, `const`, default arguments. |
| [09_scope_and_lifetime.cpp](cpp/09_scope_and_lifetime.cpp) | Compare a local variable, a global variable, and a `static` local variable. | Scope, lifetime, `::`, retained state. |
| [10_testing_and_debugging.cpp](cpp/10_testing_and_debugging.cpp) | Check prime-number results for ordinary and edge-case inputs. | Test cases, expected results, breakpoints, call stack. |
| [11_number_bases_main.cpp](cpp/11_number_bases_main.cpp) | Convert numbers between bases using a separate header and implementation file. | Multiple files, function composition, round-trip checks. |

## A beginner's guide to reading the code

Start at `main()`. This is where the program begins. Read one statement at a time. When you see a function call such as `factorial(number)`, find that function's definition, follow its steps, and then return to the line that called it.

While a helper runs, the caller waits. The helper's parameters and ordinary local variables belong to that call. When it returns, the caller continues at the next statement. The debugger's call stack shows this chain of calls.

A few symbols appear in every exercise:

- `std::cout << value` sends text or a value to the screen. `std::cin >> value` reads a value typed by the user. `std::` means the name comes from the C++ standard library.
- `\n` starts a new output line. `return 0;` at the end of `main()` means the program finished successfully. `return 1;` here means the input was invalid.
- `if (!(std::cin >> value))` checks whether reading failed, for example if the user typed letters when an integer was expected.
- `static_cast<Type>(value)` explicitly converts a value to another type. Read it as "treat this value as Type."

### 01 - Introduction to functions

1. The lines ending in `;` before `main()` are prototypes. They announce each function's name, input types, and return type. The bodies are below `main()`.
2. `printGreeting()` and `printSum()` return `void`, so they perform an action but provide no result to store. `subtract()` returns an `int`, so its result can appear inside a `std::cout` statement.
3. There are three `subtract()` functions. `subtract(23)` chooses by argument count. The calls with two arguments choose `int` or `double` parameters by argument type. The name and parameter types form a function's signature; the return type alone cannot select an overload.

### 02 - Calculating a power

1. `result` starts at `1.0` because any accepted base raised to exponent zero is 1. `remaining` is the positive size of the exponent.
2. The loop squares `factor` and halves `remaining`. For `2^5`: start with `result = 1`, `factor = 2`, `remaining = 5`; multiply to get `result = 2`; square to get `factor = 4`; halve to get `remaining = 2`. The next step skips multiplication, squares to `16`, and halves to `1`. The final multiplication gives `2 * 16 = 32`.
3. If the original exponent was negative, return the reciprocal. Thus `2^-3` is `1 / 8 = 0.125`. The program rejects a zero base so it never needs to divide by zero.

### 03 - Calculating a factorial

1. `5!` means `5 * 4 * 3 * 2 * 1`, which is 120. The loop multiplies the same factors in increasing order: 2, 3, 4, 5.
2. For `0!`, the loop does not run. `result` remains 1, which is the defined value of `0!`.
3. `unsigned long long` holds larger nonnegative integers than `int`. The input is limited to 20 because `21!` exceeds a 64-bit `unsigned long long`.

### 04 - Perimeter, area, and overloading

1. `perimeter(side)` calculates a square's perimeter. `perimeter(width, height)` calculates a rectangle's perimeter. The same idea applies to the two `area()` functions.
2. Count the arguments at each call to see which version runs. One argument selects the square formula; two select the rectangle formula.
3. The input checks reject zero and negative lengths before any calculation. The output uses `cm` for perimeter and `cm^2` for area.

### 05 - Comparing fractional parts

1. `std::fabs` makes a negative value positive for this exercise, so `-12.75` has fractional part `0.75`.
2. `std::modf` separates the whole and fractional parts. For `12.75`, it stores `12` in `wholePart` and returns `0.75`.
3. `hasLargerFractionalPart()` returns a `bool`, either `true` or `false`. `std::boolalpha` prints those words instead of `1` or `0`.

### 06 - Finding the minimum

1. `std::min(first, second)` returns the smaller of two values. The program compares the first pair and the second pair, then compares those two results.
2. With `8, -3, 10, 2`, the pair results are `-3` and `2`, so the final result is `-3`.

### 07 - Finding perfect squares

1. A perfect square is an integer times itself, such as `9 = 3 * 3` or `16 = 4 * 4`. `std::sqrt` gives a possible root; the function then checks by integer multiplication.
2. If the first endpoint is larger than the second, `std::swap` puts them in increasing order. The loop checks every integer from the smaller endpoint through the larger one, including both ends.
3. `foundSquare` starts as `false` and becomes `true` after a square is printed. If it remains `false`, the program prints `none`.

### 08 - Values, references, and defaults

1. `value` in `main()` is an argument when passed to `addOneToCopy`. The helper's `number` is a parameter containing a copy. Changing that copy leaves `value` at 5.
2. `addOneToOriginal(int& number)` gives the helper another name for `value`, so the caller sees the change to 6. `countCharacters(const std::string& text)` avoids copying a string but does not allow the helper to change it.
3. `printNumber(value)` uses the default `showLabel = true` from its prototype. `printNumber(value, false)` supplies its own choice. The default is written once, where callers can see it.

Compare [the JavaScript version](javascript/08_parameters_and_references.js) and [the Python version](python/08_parameters_and_references.py). Both pass an integer into a function that changes only its local parameter. To make a change visible to the caller, JavaScript changes a property of a shared object and Python changes an item in a shared list. These show the effect of sharing mutable data, but neither is the same language feature as C++ `int&`. Both languages can put a default value directly in a function's parameter list.

### 09 - Scope and lifetime

1. A local `sharedValue` hides the global `sharedValue` inside `showScope()`. `::sharedValue` explicitly means the global one. This is a demonstration, not a reason to add globals to ordinary programs.
2. `fresh` starts at zero on each call. `remembered` is `static`, so it starts at zero once and keeps its value. Run the program and compare the two lines printed by `showCallCount()`.

Compare [the JavaScript version](javascript/09_scope_and_lifetime.js) and [the Python version](python/09_scope_and_lifetime.py). Both use a **closure**: an inner function keeps access to a variable from the surrounding function after that surrounding call has finished. This lets `remembered` survive between calls, like the C++ `static` local in this example. The syntax and ownership of that stored value differ.

### 10 - Tests and a debugger

1. Each `checkCase` has an input and an expected answer. It calls `isPrime`, compares the actual answer, and prints `PASS` or `FAIL`.
2. Notice the early `if (number < 2) return false;`. Without it, 1 would incorrectly pass a simple divisor loop. Try changing that line temporarily, run the program, and see which tests catch the bug. Restore the line afterward.
3. In CLion, set a breakpoint on `checkCase(9, false)` in `main()`. Run the target with **Debug**, then use **Step Into** to enter `checkCase` and `isPrime`. Watch `number` and `divisor`; the call stack should show `main`, `checkCase`, and `isPrime`. Use **Step Over** to execute a line without entering another helper.

Compare [the JavaScript version](javascript/10_testing_and_debugging.js) and [the Python version](python/10_testing_and_debugging.py). They run the same seven inputs and print the same PASS or FAIL lines. You can use a JavaScript or Python debugger to step through `isPrime` in the same way once that language's debugger is configured.

| Kind of case | Input | Expected `isPrime` result |
| --- | ---: | --- |
| Typical prime | 7 | `true` |
| Typical composite | 8 | `false` |
| Boundary | 2 | `true` |
| Boundary | 1 | `false` |
| Invalid for a prime candidate | 0 or -3 | `false` |

### 11 - A header and two source files

This exercise has **three files but only one program**. A header is a way for one source file to tell another which functions are available. Think of the header as a menu: it lists what you can call. The implementation file contains the work those functions do. The main file calls them.

| File | Its job |
| --- | --- |
| [11_number_bases.h](cpp/11_number_bases.h) | Declares `toBase` and `fromBase`. A declaration gives the function name, return type, and parameter types, ending with `;`. It has no function body. |
| [11_number_bases.cpp](cpp/11_number_bases.cpp) | Defines those functions. A definition has `{}` and the statements that perform the conversion. |
| [11_number_bases_main.cpp](cpp/11_number_bases_main.cpp) | Contains `main()`. It calls the conversion functions and prints their results. |

For example, the header contains `std::string toBase(int number, int base);`. The semicolon says "this function exists." The matching definition in `11_number_bases.cpp` starts with the same name and parameter types, then has a body. Both `.cpp` files include the header so they agree on the function declarations.

The line `#include "11_number_bases.h"` makes the header's declarations visible in a `.cpp` file before it calls or defines those functions. We use quotes for a header in our project. We use angle brackets for standard library headers such as `#include <string>`.

The first and last lines of the header form a **header guard**:

```cpp
#ifndef WEEK09_NUMBER_BASES_H
#define WEEK09_NUMBER_BASES_H
// Header declarations are here.
#endif
```

Read this as: "If this header has not been included in this source file yet, include its contents and mark it as included." If another header includes it again, the guard skips the repeated contents. You do not run or compile the `.h` file by itself.

When you build the program, CMake compiles both `.cpp` files and then joins their compiled code into the **one** `11_number_bases` executable. This joining step is called **linking**. If you compile only `11_number_bases_main.cpp`, the compiler knows the functions exist from the header, but the linker cannot find their bodies. That is why the CMake target lists both `.cpp` files. In CLion, open the main file and run the `11_number_bases` target.

Inside the functions, `toBase` repeatedly divides by the new base and collects remainders. `fromBase` reads digits left to right, multiplying the previous result by the base and adding the next digit. The program checks `fromBase(toBase(number, base), base) == number`: converting there and back should recover the original number.

#### Compare the same file organization in JavaScript and Python

JavaScript and Python can also put reusable functions in one file and call them from another. They do not need a separate header: the module file contains the function bodies, and the main file imports the names it uses.

| Job | C++ | JavaScript | Python |
| --- | --- | --- | --- |
| Tell another file which functions are available | [11_number_bases.h](cpp/11_number_bases.h) declares `toBase` and `fromBase` | [11_number_bases.mjs](javascript/11_number_bases.mjs) uses `export` on its functions | [number_bases.py](python/number_bases.py) defines `to_base` and `from_base` |
| Write the function bodies | [11_number_bases.cpp](cpp/11_number_bases.cpp) | The same `.mjs` module | The same `.py` module |
| Call the functions | [11_number_bases_main.cpp](cpp/11_number_bases_main.cpp) uses `#include` and calls them | [11_number_bases_main.mjs](javascript/11_number_bases_main.mjs) uses `import` and calls them | [11_number_bases_main.py](python/11_number_bases_main.py) uses `from number_bases import ...` and calls them |

In C++, `#include` copies the header's declarations into each source file before compilation. The separate `.cpp` files are then compiled and linked. In JavaScript and Python, `import` loads a module so the main file can use its functions. That is the closest analogy, but it is a different mechanism. JavaScript's `.mjs` extension tells Node.js that this file uses `import` and `export`. Python's module is named `number_bases.py` because a Python module name used in an `import` statement cannot start with a digit. You run the **main** file in each language:

```sh
node javascript/11_number_bases_main.mjs
python3 python/11_number_bases_main.py
```

Both print the same sample values and check that converting a number to another base and back recovers the original number. The module files are meant to be imported by their main files.

## Optional language analogies

Each row below links to the runnable file for the same exercise in all three languages. Start with C++, then compare how the other languages express the same steps. The interactive JavaScript files use a small [input.js](javascript/input.js) helper to read console input reliably.

| Exercise | C++ | JavaScript | Python |
| --- | --- | --- | --- |
| 01 | [Functions](cpp/01_functions_intro.cpp) | [Functions](javascript/01_functions_intro.js) | [Functions](python/01_functions_intro.py) |
| 02 | [Power](cpp/02_power_calculation.cpp) | [Power](javascript/02_power_calculation.js) | [Power](python/02_power_calculation.py) |
| 03 | [Factorial](cpp/03_factorial.cpp) | [Factorial](javascript/03_factorial.js) | [Factorial](python/03_factorial.py) |
| 04 | [Perimeter and area](cpp/04_perimeter_area_overloading.cpp) | [Perimeter and area](javascript/04_perimeter_area_overloading.js) | [Perimeter and area](python/04_perimeter_area_overloading.py) |
| 05 | [Fractional parts](cpp/05_fractional_part_comparison.cpp) | [Fractional parts](javascript/05_fractional_part_comparison.js) | [Fractional parts](python/05_fractional_part_comparison.py) |
| 06 | [Minimum](cpp/06_minimum_of_four.cpp) | [Minimum](javascript/06_minimum_of_four.js) | [Minimum](python/06_minimum_of_four.py) |
| 07 | [Perfect squares](cpp/07_perfect_squares_in_range.cpp) | [Perfect squares](javascript/07_perfect_squares_in_range.js) | [Perfect squares](python/07_perfect_squares_in_range.py) |
| 08 | [Parameters and references](cpp/08_parameters_and_references.cpp) | [Values and shared objects](javascript/08_parameters_and_references.js) | [Values and shared objects](python/08_parameters_and_references.py) |
| 09 | [Scope and lifetime](cpp/09_scope_and_lifetime.cpp) | [Scope and closure](javascript/09_scope_and_lifetime.js) | [Scope and closure](python/09_scope_and_lifetime.py) |
| 10 | [Testing and debugging](cpp/10_testing_and_debugging.cpp) | [Testing and debugging](javascript/10_testing_and_debugging.js) | [Testing and debugging](python/10_testing_and_debugging.py) |
| 11 | [Number bases main](cpp/11_number_bases_main.cpp) | [Number bases main](javascript/11_number_bases_main.mjs) | [Number bases main](python/11_number_bases_main.py) |

| Idea | C++ lab version | JavaScript reference | Python reference |
| --- | --- | --- | --- |
| Start the program | `int main()` | Call `main()` | `if __name__ == "__main__": main()` |
| Print a value | `std::cout << value` | `console.log(value)` | `print(value)` |
| Define a function | `int factorial(int number)` | `function factorial(number)` | `def factorial(number):` |
| Return no useful value | `void` | `undefined` | `None` |
| Find the smaller value | `std::min(a, b)` | `Math.min(a, b)` | `min(a, b)` |
| Get a square root | `std::sqrt(value)` | `Math.sqrt(value)` | `math.isqrt(value)` for an integer root |

Two important differences are worth noticing:

- **Overloading:** C++ can have both `area(side)` and `area(width, height)` as separate functions. The JavaScript and Python references use one function with an optional second argument. This is an analogy for the result, not the same language feature.
- **Number types:** C++ uses `int`, `double`, and `unsigned long long` explicitly. JavaScript normally uses `Number`, but its factorial example uses `BigInt` to keep `20!` exact. Python integers grow as needed, but its factorial example keeps the C++ exercise's `0` to `20` input limit.

Function names follow each language's usual style: C++ and JavaScript use `camelCase`; Python uses `snake_case`. The file numbers and problems stay aligned so you can find the corresponding example quickly.

## Build and run

### CLion

1. In CLion, choose **File > Open** and select the top-level `CMakeLists.txt` in this folder. Choose **Open as Project** if CLion asks. If a CMake Profile Wizard appears, finish it with your installed compiler toolchain. CLion then reads the exercise targets from `CMakeLists.txt`.
2. Select a target such as `03_factorial` from the run menu near the top right. Click **Run** and enter the requested values in the Run tool window. Select a different target to run another exercise.
3. If saved configurations have a red X and say **Target not found**, they are not connected to a loaded CMake target. Remove those entries in **Run > Edit Configurations**, then choose a target generated after CMake loads. Once CLion has loaded the CMake project, **Tools > CMake > Reload CMake Project** is available if you later change `CMakeLists.txt`.

Clicking the green arrow beside `main()` can create a **C/C++ File** configuration. It compiles and runs that one source file, so it works for exercises that have all their code in one `.cpp` file. It may also leave a compiled program beside the source file. A **CMake Application** configuration instead builds the target described in `CMakeLists.txt`. This matters for the number-base program, where `11_number_bases_main.cpp` also needs `11_number_bases.cpp`. A saved CMake configuration with a red X cannot run until CLion loads its target.

If the toolbar says **CMake Profiles** without a profile name and every target says **Not found**, CLion has not loaded the CMake targets. Close the project, then use **File > Open** from the Welcome screen to open the top-level `CMakeLists.txt` as a project. In **Edit CMake Profiles**, add or enable a **Debug** profile if none appears. The **LLDB Misconfigured** warning refers to the separate debugger profile; it does not prevent using **Run** after the CMake target loads.

If the same red configurations return after reopening, close the CLion project again and rename the hidden `.idea` folder to `.idea_backup` before opening `CMakeLists.txt` as a project. This keeps a copy of your old IDE settings while letting CLion make fresh project settings. The C++ source files are unaffected.

A C++20-capable compiler is required. CLion uses the compiler configured in its toolchain; it does not provide a C++ compiler by itself.

### Command line with `g++`

From the project root, compile and run one C++ exercise at a time. For example:

```sh
mkdir -p build
g++ -std=c++20 -Wall -Wextra -Wpedantic cpp/03_factorial.cpp -o build/03_factorial
./build/03_factorial
```

On Windows PowerShell, create the output folder with `New-Item -ItemType Directory -Force build`, name the output `build/03_factorial.exe`, and run it with `.\build\03_factorial.exe`. Replace the file and output names to build another single-file exercise. Each runnable program needs one `main()`, so do not compile unrelated exercises into one executable.

Most exercises have one source file and can be compiled the same way. The number-base program needs both `.cpp` files because one defines the functions called by the other:

```sh
g++ -std=c++20 -Wall -Wextra -Wpedantic \
    cpp/11_number_bases_main.cpp \
    cpp/11_number_bases.cpp \
    -o build/11_number_bases
./build/11_number_bases
```

On Windows, use `build/11_number_bases.exe` as the output name and run `.\build\11_number_bases.exe`.

You can also build every target with CMake:

```sh
cmake -S . -B build
cmake --build build
```

Run the desired executable from the build directory. Its target name appears in `CMakeLists.txt`.

To run the optional references from the project root, install Node.js for JavaScript or Python 3.10 or newer for Python. These files are run directly; CMake only builds the C++ programs.

```sh
node javascript/03_factorial.js
python3 python/03_factorial.py
```

On Windows PowerShell, use `node .\javascript\03_factorial.js` and `py .\python\03_factorial.py`. Substitute another filename that exists in the corresponding folder.

`system("pause")` is a Windows-specific command sometimes used to keep a console window open after a program finishes. It is unnecessary when running from CLion's Run window or from a terminal on Windows, macOS, or Linux, so the exercises end normally without it. If a Windows console closes immediately when launched by double-clicking an executable, run the program from PowerShell or Command Prompt to keep the output visible.

## Common beginner pitfalls

- **Ambiguous overloads:** An argument that needs a conversion may match multiple overloads equally well. Prefer an exact parameter match, and avoid overlapping defaults.
- **Integer division:** `1 / 2` evaluates to `0`, even if assigned to a `double`. Use `1.0 / 2` or cast an operand before dividing.
- **Missing return paths:** A non-`void` function must return a suitable value on every path. Returning an `unsigned long long` result through `int` can lose data.
- **Value versus reference:** Changing a pass-by-value parameter changes only a copy. Use a non-`const` reference when the caller's object must change; use a `const` reference for read-only access to a larger object.
- **Overflow and edge cases:** `21!` does not fit in 64-bit `unsigned long long`; `0` to a negative power is undefined. Validate before calculating.
- **Floating-point comparisons:** Decimal fractions are often approximate in binary floating point. Exercise 05 compares the actual stored `double` values; visually equal decimal tails may not always compare equal. Exercise 07 verifies a candidate square with integer multiplication.
- **Scope and retained state:** A normal local variable is recreated on each call. A `static` local retains its previous value, which can surprise callers if used without a clear reason.
- **Very large ranges:** Exercise 07 checks every integer between the endpoints. A range containing millions of values can take a long time; begin with a small range while learning the loop.
- **Very large powers:** Exercise 02 returns a `double`. Extreme exponents can produce infinity or round a tiny result to zero because floating-point values have a limited range.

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
