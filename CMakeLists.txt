cmake_minimum_required(VERSION 3.16)
project(CopySound)

find_package(Qt6 REQUIRED COMPONENTS Gui)

add_executable(copysound copysound.cpp)
target_link_libraries(copysound Qt6::Gui)