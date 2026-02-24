cmake_minimum_required(VERSION 4.1)
project(QalamRow)

set(CMAKE_CXX_STANDARD 20)

add_executable(QalamRow main.cpp
        Src/dictionary.h
        Src/CParser.cpp
        Src/CParser.h
        Src/CEngine.cpp
        Src/CEngine.h)
