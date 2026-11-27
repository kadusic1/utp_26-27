/*
 * Exercise 02: Power Calculation
 * Run with: node javascript/02_power_calculation.js
 * Calculate powers without Math.pow or the ** operator.
 */

const {createInput} = require('./input');

function calculatePower(base, exponent) {
    let result = 1.0; // The answer is 1 when exponent is 0.
    let factor = base;
    let remaining = Math.abs(exponent);

    // Square the factor and halve the exponent on each turn.
    // For 2^5, multiply by 2, skip 4, then multiply by 16: 2 * 16 = 32.
    while (remaining > 0) {
        if (remaining % 2 !== 0) {
            result *= factor;
        }
        factor *= factor;
        remaining = Math.floor(remaining / 2);
    }

    // A negative exponent means take the reciprocal, for example 2^-3 = 1/8.
    return exponent < 0 ? 1.0 / result : result;
}

async function main() {
    const input = createInput();
    try {
        const baseText = await input.ask('Enter a nonzero integer base: ');
        const exponentText = await input.ask('Enter an integer exponent: ');
        const base = Number(baseText);
        const exponent = Number(exponentText);
        // Match the range of the int parameters in the C++ exercise.
        const isCppInt = value => Number.isInteger(value) &&
            value >= -2147483648 && value <= 2147483647;
        if (baseText.trim() === '' || exponentText.trim() === '' ||
            !isCppInt(base) || base === 0 || !isCppInt(exponent)) {
            console.error('Enter a nonzero integer base and an integer exponent.');
            process.exitCode = 1;
            return;
        }

        const shownBase = base < 0 ? `(${base})` : `${base}`;
        console.log(`${shownBase}^${exponent} = ${calculatePower(base, exponent)}`);
    } finally {
        input.close(); // Close the input stream so Node.js can finish.
    }
}

main();
