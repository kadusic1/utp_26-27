/* Exercise 10: The same add-and-double result using a JavaScript module. */

import {addNumbers, doubleNumber} from './10_function_helpers.mjs';

const sum = addNumbers(2, 3);
console.log(`Sum: ${sum}`);
console.log(`Twice the sum: ${doubleNumber(sum)}`);
