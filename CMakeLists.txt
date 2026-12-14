cmake_minimum_required(VERSION 4.1)
project(conway3)

set(CMAKE_CXX_STANDARD 20)

add_executable(conway3 main.cpp
        Cell.cpp
        Cell.h
        Map.cpp
        Map.h
        Rule.cpp
        Rule.h)
