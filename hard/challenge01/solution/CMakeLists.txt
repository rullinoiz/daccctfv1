cmake_minimum_required(VERSION 4.1)
project(solution C)

set(CMAKE_C_STANDARD 23)

add_library(solution SHARED library.c)
