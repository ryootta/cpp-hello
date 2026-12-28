add_library(greet greet.cpp)
target_include_directories(greet PUBLIC ${PROJECT_SOURCE_DIR}/include)
target_compile_options(greet PRIVATE -Wall -Wextra)

add_executable(app main.cpp)
target_link_libraries(app PRIVATE greet)
target_compile_options(app PRIVATE -Wall -Wextra)