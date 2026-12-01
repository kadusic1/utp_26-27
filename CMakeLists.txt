cmake_minimum_required(VERSION 3.16)
project(Week09_Functions LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(01_functions_intro cpp/01_functions_intro.cpp)
add_executable(02_void_functions_and_prototypes cpp/02_void_functions_and_prototypes.cpp)
add_executable(03_minimum_of_four cpp/03_minimum_of_four.cpp)

# MinGW places C++23 print support in this additional library.
if(MINGW)
    target_link_libraries(01_functions_intro PRIVATE stdc++exp)
endif()
