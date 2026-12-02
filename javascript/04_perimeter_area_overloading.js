/*
 * Exercise 04: Perimeter and Area
 * Run with: node javascript/04_perimeter_area_overloading.js
 * JavaScript uses one function with an optional second parameter here.
 * Formulas (a = square side, w = rectangle width, h = height):
 *   Square perimeter = 4 * a; square area = a * a.
 *   Rectangle perimeter = 2 * (w + h); rectangle area = w * h.
 * Example: a = 3, w = 4, h = 5 gives 12 cm and 9 cm^2 for
 * the square, then 18 cm and 20 cm^2 for the rectangle.
 */

const {createInput} = require('./input');

function perimeter(firstSide, secondSide) {
    // JavaScript does not support C++-style function overloading.
    // If there is no second side, use the square formula.
    return secondSide === undefined ? 4 * firstSide : 2 * (firstSide + secondSide);
}

function area(firstSide, secondSide) {
    return secondSide === undefined ? firstSide * firstSide : firstSide * secondSide;
}

async function main() {
    const input = createInput();
    try {
        const squareSide = Number(await input.ask("Enter the square's side (cm): "));
        const rectangleText = await input.ask("Enter the rectangle's width and height (cm): ");
        const parts = rectangleText.trim().split(/\s+/);
        const width = Number(parts[0]);
        const height = Number(parts[1]);
        if (!Number.isFinite(squareSide) || squareSide <= 0 || parts.length !== 2 ||
            !Number.isFinite(width) || !Number.isFinite(height) || width <= 0 || height <= 0) {
            console.error('Enter positive dimensions for both shapes.');
            process.exitCode = 1;
            return;
        }

        console.log(`Square: perimeter = ${perimeter(squareSide)} cm, area = ${area(squareSide)} cm^2`);
        console.log(`Rectangle: perimeter = ${perimeter(width, height)} cm, area = ${area(width, height)} cm^2`);
    } finally {
        input.close();
    }
}

main();
