cmake_minimum_required(VERSION 4.0)
project(LR7)

set(CMAKE_CXX_STANDARD 20)

include_directories(include)

add_executable(LR7
        src/main.cpp
        src/default.cpp
        src/task1.cpp
        #src/task2.cpp
        #src/task3.cpp
)

