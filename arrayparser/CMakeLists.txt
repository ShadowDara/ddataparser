cmake_minimum_required(VERSION 3.16)
project(arrayparser)

add_library(arrayparser)
target_sources(arrayparser PRIVATE "src/arrayparser.cpp")
target_include_directories(arrayparser PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include")
set_property(TARGET arrayparser PROPERTY CXX_STANDARD 20)
