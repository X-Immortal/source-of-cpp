cmake_minimum_required(VERSION 3.29)
project(online_class CXX)

set(CMAKE_CXX_STANDARD 20)

add_subdirectory(1BasicKnowledge)
add_subdirectory(2OOP)
add_subdirectory(3IO)
add_subdirectory(4generics)
add_subdirectory(5STL)

add_executable(test test.cpp)
