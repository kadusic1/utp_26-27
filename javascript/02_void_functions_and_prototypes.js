/*
 * Exercise 02: Function Declarations in JavaScript
 * Run with: node javascript/02_void_functions_and_prototypes.js
 * A function declaration can be called before its text appears.
 */

function main() {
    sayHello();
}

main();

function sayHello() {
    console.log("I'm a function!");
}
