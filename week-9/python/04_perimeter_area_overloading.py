"""Exercise 04: Calculate a square's and rectangle's perimeter and area.

Run with: python3 python/04_perimeter_area_overloading.py
"""

import math
import sys


def perimeter(first_side: float, second_side: float | None = None) -> float:
    # Python does not overload by parameter count. None means "square" here.
    if second_side is None:
        return 4 * first_side
    return 2 * (first_side + second_side)


def area(first_side: float, second_side: float | None = None) -> float:
    if second_side is None:
        return first_side * first_side
    return first_side * second_side


def main() -> None:
    try:
        square_side = float(input("Enter the square's side (cm): "))
        dimensions = input("Enter the rectangle's width and height (cm): ").split()
        if len(dimensions) != 2:
            raise ValueError("Two rectangle dimensions are required.")
        width, height = map(float, dimensions)
        if (not all(map(math.isfinite, (square_side, width, height)))
                or square_side <= 0 or width <= 0 or height <= 0):
            raise ValueError("Dimensions must be positive.")
    except (ValueError, EOFError):
        print("Enter positive dimensions for both shapes.", file=sys.stderr)
        raise SystemExit(1)

    print(f"Square: perimeter = {perimeter(square_side):g} cm, "
          f"area = {area(square_side):g} cm^2")
    print(f"Rectangle: perimeter = {perimeter(width, height):g} cm, "
          f"area = {area(width, height):g} cm^2")


if __name__ == "__main__":
    main()
