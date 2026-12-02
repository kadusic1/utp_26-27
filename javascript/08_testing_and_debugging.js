/*
 * Exercise 08: Test a function with ordinary and boundary inputs.
 * Run with: node javascript/08_testing_and_debugging.js
 * Set a breakpoint on the case for 9 to step through isPrime.
 */

function isPrime(number) {
    // Values below 2 must be rejected before checking divisors.
    if (number < 2) {
        return false;
    }

    for (let divisor = 2; divisor <= number / divisor; divisor++) {
        if (number % divisor === 0) {
            return false;
        }
    }
    return true;
}

function checkCase(number, expected) {
    const actual = isPrime(number);
    const passed = actual === expected;
    console.log(`${passed ? 'PASS' : 'FAIL'}: isPrime(${number}) = ${actual}`);
    return passed;
}

function main() {
    const cases = [
        [7, true], [8, false], [9, false], [2, true],
        [1, false], [0, false], [-3, false]
    ];
    let passed = 0;
    for (const [number, expected] of cases) {
        if (checkCase(number, expected)) {
            passed++;
        }
    }
    console.log(`${passed} of ${cases.length} checks passed`);
    if (passed !== cases.length) {
        process.exitCode = 1;
    }
}

main();
