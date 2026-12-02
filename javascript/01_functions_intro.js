/*
 * Exercise 01: A Function That Returns a Value
 * Run with: node javascript/01_functions_intro.js
 * Show the same sum twice with two output styles.
 */

function add(first, second) {
    // Returning a number leaves the choice of how to print it to main().
    return first + second;
}

function main() {
    console.log(`2 + 3 = ${add(2, 3)}`);

    // write continues on the same line; log adds a newline afterward.
    process.stdout.write('2 + 3 = ');
    console.log(add(2, 3));
}

main();
