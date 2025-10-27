cmake_minimum_required(VERSION 3.16)
project(IterativeArrayTests)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

enable_testing()

include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/heads/main.zip
)
FetchContent_MakeAvailable(googletest)

add_executable(runIterativeTests
        tests.cpp
)

target_link_libraries(runIterativeTests gtest gtest_main)
include(GoogleTest)
gtest_discover_tests(runIterativeTests)
