cmake_minimum_required(VERSION 4.5)

project(step0)

add_executable(hello)
target_sources(hello
  PRIVATE
    HelloWorld.cpp
)
