cmake_minimum_required(VERSION 3.20)
project(Week09_Functions LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(01_functions_intro cpp/01_functions_intro.cpp)
add_executable(02_void_functions_and_prototypes cpp/02_void_functions_and_prototypes.cpp)
add_executable(03_minimum_of_four cpp/03_minimum_of_four.cpp)
add_executable(04_perimeter_area_overloading cpp/04_perimeter_area_overloading.cpp)
add_executable(05_default_parameters cpp/05_default_parameters.cpp)
add_executable(06_pass_by_value_and_reference cpp/06_pass_by_value_and_reference.cpp)
add_executable(07_scope_and_lifetime cpp/07_scope_and_lifetime.cpp)
add_executable(08_testing_and_debugging cpp/08_testing_and_debugging.cpp)
add_executable(09_is_multiple_of_three cpp/09_is_multiple_of_three.cpp)
add_executable(10_header_auto_using
    cpp/10_header_auto_using_main.cpp
    cpp/10_function_helpers.cpp
)

# MinGW's libstdc++ requires this library for C++23 print support.
if(MINGW)
    target_link_libraries(01_functions_intro PRIVATE stdc++exp)
    target_link_libraries(05_default_parameters PRIVATE stdc++exp)
    target_link_libraries(10_header_auto_using PRIVATE stdc++exp)
endif()
