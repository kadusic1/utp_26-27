/* Exercise 09: Check whether one integer is a multiple of three. */

const {createInput} = require('./input');

function isMultipleOfThree(value) {
    return value % 3 === 0;
}

async function main() {
    const input = createInput();
    try {
        const raw = await input.ask('Enter an integer: ');
        const value = Number(raw.trim());
        if (!/^[+-]?\d+$/.test(raw.trim()) || !Number.isInteger(value) ||
            value < -2147483648 || value > 2147483647) {
            console.error('Please enter an integer.');
            process.exitCode = 1;
            return;
        }
        if (isMultipleOfThree(value)) {
            console.log(`${value} is a multiple of three.`);
        } else {
            console.log(`${value} is not a multiple of three.`);
        }
    } finally {
        input.close();
    }
}

main();
