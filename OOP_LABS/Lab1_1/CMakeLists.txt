cmake_minimum_required(VERSION 3.14)
project(Lab1_1)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Основная библиотека
add_library(Lab1_1_lib src/maxDivisible.cpp)
target_include_directories(Lab1_1_lib PUBLIC include)

# Основной exe
add_executable(Lab1_1_exe main.cpp)
target_link_libraries(Lab1_1_exe PRIVATE Lab1_1_lib)

# Тесты
enable_testing()
find_package(GTest REQUIRED)
find_package(Threads REQUIRED)

add_executable(Lab1_1_tests
    test/tests.cpp
)
target_link_libraries(Lab1_1_tests
    PRIVATE
        Lab1_1_lib
        GTest::gtest
        GTest::gtest_main
        Threads::Threads
)
add_test(NAME Lab1_1_tests COMMAND Lab1_1_tests)
