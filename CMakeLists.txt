cmake_minimum_required(VERSION 3.10)
project(Aether)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

file(GLOB_RECURSE SOURCES "src/*.cpp" "src/*.cc" "src/*.cxx")

add_executable(aether ${SOURCES})

target_include_directories(aether PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/src")
