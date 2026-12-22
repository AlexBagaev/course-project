cmake_minimum_required(VERSION 3.20)

project(CourseProject LANGUAGES CXX)

set_target_properties(CourseProject PROPERTIES
    CXX_STANDARD 20
    CXX_STANDARD_REQUIRED ON
)

add_executable(CourseProject src/main.cpp)