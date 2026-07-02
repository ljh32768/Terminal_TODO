cmake_minimum_required(VERSION 4.2)
project(Terminal_TODO_List)

set(CMAKE_CXX_STANDARD 17)

include_directories(moduls)

add_executable(Terminal_TODO_List
        moduls/Read.cpp
        moduls/Read.h
        moduls/Write.cpp
        moduls/Write.h
        main.cpp)
