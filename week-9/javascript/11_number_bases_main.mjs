/*
 * Exercise 11: Use functions from another JavaScript file.
 * Run with: node javascript/11_number_bases_main.mjs
 * Compare this import with #include in the C++ main file.
 */

import {fromBase, toBase} from './11_number_bases.mjs';

function main() {
    console.log(`345 in base 2: ${toBase(345, 2)}`);
    console.log(`345 in base 16: ${toBase(345, 16)}`);
    console.log(`7F in decimal: ${fromBase('7F', 16)}`);

    // A round trip should give back the original number in every base.
    for (let number = 0; number <= 1000; number++) {
        for (let base = 2; base <= 16; base++) {
            if (fromBase(toBase(number, base), base) !== number) {
                console.log('Round-trip checks: failed');
                process.exitCode = 1;
                return;
            }
        }
    }
    console.log('Round-trip checks: passed');
}

main();
