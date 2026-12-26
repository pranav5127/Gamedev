cmake_minimum_required(VERSION 4.5)

project(Tutorial)

add_executable(Tutorial)

target_sources(Tutorial
PRIVATE
  Tutorial.cxx
  sum.cxx

PUBLIC
  FILE_SET HEADERS
  FILES
    sum.hpp
)



