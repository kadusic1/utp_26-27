/*
 * Number base functions shared by another JavaScript file.
 * This module holds the function bodies. JavaScript does not need a .h file.
 */

const maxInt = 2_147_483_647;
const symbols = '0123456789ABCDEF';

function checkBase(base) {
    if (!Number.isInteger(base) || base < 2 || base > 16) {
        throw new RangeError('Base must be from 2 to 16.');
    }
}

// export makes this function available to files that import it.
export function toBase(number, base) {
    checkBase(base);
    if (!Number.isInteger(number) || number < 0 || number > maxInt) {
        throw new RangeError('Number must be a nonnegative 32-bit integer.');
    }
    if (number === 0) {
        return '0';
    }

    let digits = '';
    while (number > 0) {
        // The remainder gives the next digit from the right.
        digits = symbols[number % base] + digits;
        number = Math.floor(number / base);
    }
    return digits;
}

export function fromBase(digits, base) {
    checkBase(base);
    if (typeof digits !== 'string' || digits.length === 0) {
        throw new RangeError('At least one digit is required.');
    }

    let result = 0;
    for (const character of digits.toUpperCase()) {
        const digit = symbols.indexOf(character);
        if (digit < 0 || digit >= base) {
            throw new RangeError('A digit does not belong to this base.');
        }
        // Check before multiplying, as the C++ version does for int overflow.
        if (result > Math.floor((maxInt - digit) / base)) {
            throw new RangeError('Converted number is too large for a C++ int.');
        }
        result = result * base + digit;
    }
    return result;
}
