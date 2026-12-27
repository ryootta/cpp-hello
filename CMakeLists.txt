cmake_minimum_required(VERSION 3.20)
project(hello LANGUAGES CXX)

add_executable(app main.cpp greet.cpp)
target_compile_options(app PRIVATE -Wall)

find_package(GTest REQUIRED)
add_executable(uint_test test_greet.cpp greet.cpp)
target_link_libraries(uint_test PRIVATE GTest::gtest_main)

enable_testing()
add_test(GoogleTest)
set_tests_properties(uint_test)
