/*
 * Exercise 06: Values and shared objects.
 * Run with: node javascript/06_pass_by_value_and_reference.js
 * Compare with C++ pass by value, int&, and const string&.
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


function main() {
    const holder = {value: 5};
    const message = 'Functions';

    console.log(`Before calls: ${holder.value}`);
    addOneToCopy(holder.value);
    console.log(`After addOneToCopy: ${holder.value}`);
    addOneToOriginal(holder);
    console.log(`After addOneToOriginal: ${holder.value}`);
    console.log(`Characters in ${message}: ${countCharacters(message)}`);

}

main();
