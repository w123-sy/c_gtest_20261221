cmake_minimum_required(VERSION 3.14)
project(c_gtest_20261221)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()

add_library(math_func src/math_func.cpp)
target_include_directories(math_func PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

add_executable(math_test test/math_test.cpp)
target_link_libraries(math_test PRIVATE math_func GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(math_test)
