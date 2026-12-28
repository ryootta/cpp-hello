find_package(GTest REQUIRED)
add_executable(uint_test test_greet.cpp)
target_link_libraries(uint_test PRIVATE greet GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(uint_test)