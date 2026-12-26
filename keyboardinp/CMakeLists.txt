cmake_minimum_required(VERSION 3.22)

project(keyboardinp)

set(CMAKE_CXX_STANDARD 20)

find_package(raylib REQUIRED)
add_executable(keyboardInput
  keyboardInput.cpp
  logger.cpp
  logger.hpp
  config.hpp
)

target_link_libraries(keyboardInput PRIVATE raylib)

