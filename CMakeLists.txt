cmake_minimum_required(VERSION 4.3)
project(TerminalWordle)

set(CMAKE_CXX_STANDARD 20)

add_executable(TerminalWordle main.cpp
        wordlist.txt
        console.cpp
        console.h)
