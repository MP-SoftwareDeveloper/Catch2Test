cmake_minimum_required(VERSION 3.10)
project(Test1)

find_package(Catch2 CONFIG REQUIRED)

add_executable(test_Catch2 test_Catch2.cpp)
target_link_libraries(test_Catch2 PRIVATE Catch2::Catch2WithMain)