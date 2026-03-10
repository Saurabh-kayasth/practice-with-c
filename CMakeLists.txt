cmake_minimum_required(VERSION 3.10)
project(CLearnProject)

set(CMAKE_C_STANDARD 99)

add_executable(binary_tree
    DataStructures/Trees/binary_tree.c
    Utils/console_helper.c
)

target_include_directories(binary_tree PRIVATE utils)
