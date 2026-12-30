cmake_minimum_required(VERSION 3.20)

project(cpp LANGUAGES CXX)

add_executable(cpp

   "main.cpp"
   "main.hpp"
   
   #checkpoint
   "checkpoint/checkpoint.cpp"
   "checkpoint/checkpoint.hpp"
   "checkpoint/iAccessPolicy.hpp"
   "checkpoint/repairPolicy.cpp"
   "checkpoint/repairPolicy.hpp"
   "checkpoint/standartPolicy.cpp"
   "checkpoint/standartPolicy.hpp"

    #pass
    "pass/pass.cpp"
    "pass/pass.hpp"

    #subjects
    "subjects/basePerson.cpp"
    "subjects/basePerson.hpp"
    "subjects/contractor.cpp"
    "subjects/contractor.hpp"
    "subjects/employee.cpp"
    "subjects/employee.hpp"
    "subjects/vizitor.hpp"
    "subjects/IPassManage.hpp"

    #accessSystem
    "accessSystem/accessSystem.hpp"
    "accessSystem/accessSystem.cpp"
)

target_include_directories(cpp PRIVATE
    ${CMAKE_SOURCE_DIR}
    ${CMAKE_SOURCE_DIR}/pass
    ${CMAKE_SOURCE_DIR}/checkpoint
    ${CMAKE_SOURCE_DIR}/subjects
    ${CMAKE_SOURCE_DIR}/accessSystem
)

set_target_properties(cpp PROPERTIES
    CXX_STANDARD 20
    CXX_STANDARD_REQUIRED ON
)

if(MSVC)
    target_compile_options(cpp PRIVATE /W4)
else()
    target_compile_options(cpp PRIVATE -Wall -Wextra -Wpedantic)
endif()