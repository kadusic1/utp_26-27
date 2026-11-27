/*
 * Exercise 05: Compare Fractional Parts
 * Run with: node javascript/05_fractional_part_comparison.js
 * Compare the digits after the decimal point of two values' magnitudes.
 */

const {createInput} = require('./input');

function fractionalPart(value) {
    // Math.abs turns -12.75 into 12.75. Math.trunc removes the decimal part.
    const positiveValue = Math.abs(value);
    return positiveValue - Math.trunc(positiveValue);
}

function hasLargerFractionalPart(first, second) {
    // A comparison produces a Boolean: true or false.
    return fractionalPart(first) > fractionalPart(second);
}

async function main() {
    const input = createInput();
    try {
        const text = await input.ask('Enter two numbers: ');
        const parts = text.trim().split(/\s+/);
        const first = Number(parts[0]);
        const second = Number(parts[1]);
        if (parts.length !== 2 || !Number.isFinite(first) || !Number.isFinite(second)) {
            console.error('Please enter two finite numbers.');
            process.exitCode = 1;
            return;
        }
        console.log(`The first number has a larger fractional part: ${hasLargerFractionalPart(first, second)}`);
    } finally {
        input.close();
    }
}

main();
