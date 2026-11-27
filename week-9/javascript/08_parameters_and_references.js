/*
 * Exercise 08: Values, shared objects, and default arguments.
 * Run with: node javascript/08_parameters_and_references.js
 * Compare with C++ pass by value, int&, const string&, and defaults.
 */

function addOneToCopy(number) {
    number++;
    console.log(`Inside addOneToCopy: ${number}`);
}

function addOneToOriginal(holder) {
    // Both functions can access the same object, so changing its property is visible.
    // C++ int& can change an integer directly; JavaScript needs an object here.
    holder.value++;
}

function countCharacters(text) {
    // JavaScript strings are immutable, so this function cannot change the string.
    return text.length;
}

function printNumber(number, showLabel = true) {
    console.log(`${showLabel ? 'Number: ' : ''}${number}`);
}

function main() {
    const holder = {value: 5};
    const message = 'Functions';

    console.log(`Before calls: ${holder.value}`);
    addOneToCopy(holder.value);
    console.log(`After addOneToCopy: ${holder.value}`);
    addOneToOriginal(holder);
    console.log(`After addOneToOriginal: ${holder.value}`);
    console.log(`Characters in ${message}: ${countCharacters(message)}`);

    printNumber(holder.value);
    printNumber(holder.value, false);
}

main();
