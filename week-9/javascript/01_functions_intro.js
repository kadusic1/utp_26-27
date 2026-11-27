/*
 * Exercise 01: Introduction to Functions
 * Run with: node javascript/01_functions_intro.js
 * Follow the function calls in main(), then read each function below.
 */

function printGreeting() {
    // A function without a return statement can still perform an action.
    console.log('Welcome to functions!');
}

function printSum(first, second) {
    // Parameters receive the values supplied when the function is called.
    console.log(`${first} + ${second} = ${first + second}`);
}

function subtract(first, second) {
    // JavaScript does not overload functions by parameter count.
    // An omitted second argument is undefined, so we handle it explicitly.
    if (second === undefined) {
        return 50 - first;
    }
    return first - second;
}

function divide(numerator, denominator) {
    return numerator / denominator;
}

function main() {
    printGreeting();
    printSum(5, 7);

    const first = 10;
    const second = 15;
    console.log(`${first} - ${second} = ${subtract(first, second)}`);
    console.log(`50 - 23 = ${subtract(23)}`);
    // The same JavaScript function handles decimals. C++ needs a typed overload.
    console.log(`13.4 - 7.25 = ${subtract(13.4, 7.25)}`);
    console.log(`13.4 / 7.25 = ${divide(13.4, 7.25)}`);
}

main();
