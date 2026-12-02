/*
 * Exercise 05: Default Parameters
 * Run with: node javascript/05_default_parameters.js
 * JavaScript can give a parameter a default value in its declaration.
 */

function printNumber(number, showLabel = true) {
    console.log(`${showLabel ? 'Number: ' : ''}${number}`);
}

function main() {
    printNumber(6);
    printNumber(6, false);
}

main();
