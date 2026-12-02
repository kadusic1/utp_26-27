/*
 * Exercise 03: Minimum of Four
 * Run with: node javascript/03_minimum_of_four.js
 * Find the smallest of four integers.
 */

const {createInput} = require('./input');

function minimumOfFour(first, second, third, fourth) {
    // Math.min compares all four values and returns the smallest.
    return Math.min(first, second, third, fourth);
}

async function main() {
    const input = createInput();
    try {
        const text = await input.ask('Enter four integers: ');
        const parts = text.trim().split(/\s+/);
        const numbers = parts.map(Number);
        // C++ int is treated as a signed 32-bit value in this comparison.
        const isCppInt = value => Number.isInteger(value) &&
            value >= -2147483648 && value <= 2147483647;
        if (parts.length !== 4 || !numbers.every(isCppInt)) {
            console.error('Please enter four integers.');
            process.exitCode = 1;
            return;
        }
        console.log(`Minimum value: ${minimumOfFour(...numbers)}`);
    } finally {
        input.close();
    }
}

main();
