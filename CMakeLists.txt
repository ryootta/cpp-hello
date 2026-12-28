cmake_minimum_required(VERSION 3.20)
project(hello LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(greet greet.cpp)
target_include_directories(greet PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

add_executable(app main.cpp)
target_link_libraries(app PRIVATE greet)

find_package(GTest REQUIRED)
add_executable(uint_test test_greet.cpp)
target_link_libraries(uint_test PRIVATE greet GTest::gtest_main)

target_compile_options(greet PRIVATE -Wall -Wextra)
target_compile_options(app PRIVATE -Wall -Wextra)

enable_testing()
include(GoogleTest)
gtest_discover_tests(uint_test)
