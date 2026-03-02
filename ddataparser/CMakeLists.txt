cmake_minimum_required(VERSION 3.16)
project(ddataparser)

add_library(ddataparser)
target_sources(ddataparser PRIVATE "src/ddataparser.cpp")
target_include_directories(ddataparser PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include")
set_property(TARGET ddataparser PROPERTY CXX_STANDARD 20)
