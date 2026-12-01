/*
 * Exercise 04: Perimeter and Area with Overloading
 * Problem: Calculate the perimeter and area of a square and a rectangle.
 * Key concepts: function overloading by parameter count, pass by value,
 * and validation of positive dimensions.
 * Formulas (a = square side, w = rectangle width, h = height):
 *   Square perimeter = 4 * a; square area = a * a.
 *   Rectangle perimeter = 2 * (w + h); rectangle area = w * h.
 * Example: a = 3, w = 4, h = 5 gives 12 cm and 9 cm^2 for
 * the square, then 18 cm and 20 cm^2 for the rectangle.
 * Sample input: 3 4 5
 * Sample output: Square: perimeter = 12 cm, area = 9 cm^2
 *                Rectangle: perimeter = 18 cm, area = 20 cm^2
 */

#include <cmath>
#include <iostream>

/// @brief Calculates a square's perimeter.
/// @param side The positive side length in centimeters.
/// @return The perimeter in centimeters.
double perimeter(double side) {
    // A square has four sides of equal length.
    return 4.0 * side;
}

/// @brief Calculates a rectangle's perimeter.
/// @param width The positive width in centimeters.
/// @param height The positive height in centimeters.
/// @return The perimeter in centimeters.
double perimeter(double width, double height) {
    // A rectangle has two widths and two heights.
    return 2.0 * (width + height);
}

/// @brief Calculates a square's area.
/// @param side The positive side length in centimeters.
/// @return The area in square centimeters.
double area(double side) {
    // Area means the amount of surface inside the shape.
    return side * side;
}

/// @brief Calculates a rectangle's area.
/// @param width The positive width in centimeters.
/// @param height The positive height in centimeters.
/// @return The area in square centimeters.
double area(double width, double height) {
    return width * height;
}

int main() {
    double squareSide;
    double rectangleWidth;
    double rectangleHeight;

    std::cout << "Enter the square's side (cm): ";
    // A side length of zero or less does not describe a usable square.
    if (!(std::cin >> squareSide) || !std::isfinite(squareSide) || squareSide <= 0.0) {
        std::cerr << "The square's side must be positive.\n";
        return 1;
    }

    std::cout << "Enter the rectangle's width and height (cm): ";
    if (!(std::cin >> rectangleWidth >> rectangleHeight) ||
        !std::isfinite(rectangleWidth) || !std::isfinite(rectangleHeight) ||
        rectangleWidth <= 0.0 || rectangleHeight <= 0.0) {
        std::cerr << "The rectangle's dimensions must be positive.\n";
        return 1;
    }

    // The function name stays the same. One argument chooses the square
    // version; two arguments choose the rectangle version.
    std::cout << "Square: perimeter = " << perimeter(squareSide)
              << " cm, area = " << area(squareSide) << " cm^2\n";
    std::cout << "Rectangle: perimeter = " << perimeter(rectangleWidth, rectangleHeight)
              << " cm, area = " << area(rectangleWidth, rectangleHeight) << " cm^2\n";
    return 0;
}
