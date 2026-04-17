cmake_minimum_required(VERSION 3.16)
project(ember_engine VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

file(GLOB_RECURSE ENGINE_SOURCES CONFIGURE_DEPENDS src/*.cpp)

add_executable(ember_engine ${ENGINE_SOURCES})

target_include_directories(ember_engine PRIVATE include)

if(MSVC)
    target_compile_options(ember_engine PRIVATE /W4 /permissive-)
else()
    target_compile_options(ember_engine PRIVATE -Wall -Wextra -Wpedantic)
endif()
