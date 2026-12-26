cmake_minimum_required(VERSION 3.22)

project(deltatime)

set (CMAKE_CXX_STANDARD 20)

find_package(raylib REQUIRED)

add_executable(deltaTime
core_delta_time.cpp
config.h
)

target_link_libraries(deltaTime PRIVATE raylib)
