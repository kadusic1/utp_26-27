/*
 * Exercise 07: Perfect Squares in a Range
 * Run with: node javascript/07_perfect_squares_in_range.js
 * List values such as 9 = 3 * 3 and 16 = 4 * 4.
 */

const {createInput} = require('./input');

function isPerfectSquare(value) {
    const root = Math.trunc(Math.sqrt(value));
    // Check with integers instead of comparing a decimal square root.
    return root * root === value;
}

async function main() {
    const input = createInput();
    try {
        const firstText = await input.ask('Enter the first nonnegative integer: ');
        const secondText = await input.ask('Enter the second nonnegative integer: ');
        const first = Number(firstText);
        const second = Number(secondText);
        const valid = value => Number.isInteger(value) && value >= 0 && value <= 2147483647;
        if (firstText.trim() === '' || secondText.trim() === '' || !valid(first) || !valid(second)) {
            console.error('Please enter two nonnegative 32-bit integers.');
            process.exitCode = 1;
            return;
        }

        // Math.min and Math.max put reversed endpoints in increasing order.
        const lower = Math.min(first, second);
        const upper = Math.max(first, second);
        const squares = [];
        for (let value = lower; value <= upper; value++) {
            if (isPerfectSquare(value)) {
                squares.push(value);
            }
        }
        console.log(`Perfect squares: ${squares.length ? squares.join(' ') : 'none'}`);
    } finally {
        input.close();
    }
}

main();
