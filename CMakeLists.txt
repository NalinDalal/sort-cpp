cmake_minimum_required(VERSION 3.20)
project(sort-cpp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(sort
    src/main.cpp
    src/sort.cpp
)

target_include_directories(sort PRIVATE src)

target_compile_options(sort PRIVATE -Wall -Wextra -Wpedantic)

enable_testing()
add_subdirectory(tests)
