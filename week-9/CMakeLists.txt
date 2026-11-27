cmake_minimum_required(VERSION 3.16)
project(Week09_Functions LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(01_functions_intro cpp/01_functions_intro.cpp)
add_executable(02_power_calculation cpp/02_power_calculation.cpp)
add_executable(03_factorial cpp/03_factorial.cpp)
add_executable(04_perimeter_area_overloading cpp/04_perimeter_area_overloading.cpp)
add_executable(05_fractional_part_comparison cpp/05_fractional_part_comparison.cpp)
add_executable(06_minimum_of_four cpp/06_minimum_of_four.cpp)
add_executable(07_perfect_squares_in_range cpp/07_perfect_squares_in_range.cpp)

add_executable(08_parameters_and_references cpp/08_parameters_and_references.cpp)
add_executable(09_scope_and_lifetime cpp/09_scope_and_lifetime.cpp)
add_executable(10_testing_and_debugging cpp/10_testing_and_debugging.cpp)
add_executable(11_number_bases
    cpp/11_number_bases_main.cpp
    cpp/11_number_bases.cpp
)
