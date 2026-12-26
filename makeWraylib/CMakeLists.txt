cmake_minimum_required(VERSION 3.22)

project(BasicRaylibWindow CXX)

set(CMAKE_CXX_STANDARD 17)

find_package(raylib REQUIRED)

add_executable(basicWindow 
basicWindow.cpp
config.h
)

target_include_directories(basicWindow PRIVATE 
  ${CMAKE_CURRENT_SOURCE_DIR}
)

target_link_libraries(basicWindow PRIVATE raylib)

