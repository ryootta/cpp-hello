cmake_minimum_required(VERSION 3.20)
project(hello LANGUAGES CXX)

add_executable(app main.cpp)
target_compile_options(app PRIVATE -Wall)

enable_testing()
add_test(NAME hello COMMAND app)
set_tests_properties(hello PROPERTIES PASS_REGUAR_EXPRESSION "Hello Make")
