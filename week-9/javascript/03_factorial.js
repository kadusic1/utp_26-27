/*
 * Exercise 03: Factorial
 * Run with: node javascript/03_factorial.js
 * 5! means 5 * 4 * 3 * 2 * 1 = 120.
 */

const {createInput} = require('./input');

function factorial(number) {
    let result = 1n; // BigInt keeps 20! exact; ordinary Number does not.
    for (let factor = 2; factor <= number; factor++) {
        result *= BigInt(factor);
    }
    // For 0!, the loop does not run, so the answer remains 1.
    return result;
}

async function main() {
    const input = createInput();
    try {
        const text = await input.ask('Enter an integer from 0 to 20: ');
        const number = Number(text);
        if (text.trim() === '' || !Number.isInteger(number) || number < 0 || number > 20) {
            console.error('Please enter an integer from 0 to 20.');
            process.exitCode = 1;
            return;
        }
        console.log(`${number}! = ${factorial(number)}`);
    } finally {
        input.close();
    }
}

main();
