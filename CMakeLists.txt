cmake_minimum_required(VERSION 3.28)
project(testlearn)

set(CMAKE_CXX_STANDARD 20)

add_executable(testlearn main.cpp
        builtins.h
        builtins.cpp)

set(CMAKE_CXX_STANDARD_REQUIRED ON)