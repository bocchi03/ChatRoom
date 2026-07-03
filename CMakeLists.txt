cmake_minimum_required(VERSION 4.0)
project(Chat)

set(CMAKE_CXX_STANDARD 20)

add_executable(Chat main.cpp
        Users.cpp
        Users.h
        charRoom.cpp
        charRoom.h
        Messenge.cpp
        Messenge.h)
