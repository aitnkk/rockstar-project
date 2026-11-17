cmake_minimum_required(VERSION 3.22...3.31)
project(rockstar)

set(CMAKE_CXX_STANDARD 17)

include(FetchContent)
FetchContent_Declare(raylib
        URL https://github.com/raysan5/raylib/archive/refs/tags/6.2.tar.gz
        URL_HASH SHA256=df7a13129b1bec9e73a6962efff170beba310ee6eab8f94cd000b7316b4db5ee)
FetchContent_MakeAvailable(raylib)

add_executable(rockstar main.cpp
        assets.h
        globals.h
        graphics.h
        track.h)
target_link_libraries(rockstar PRIVATE raylib)

if(APPLE)
    target_compile_options(rockstar PRIVATE -fsanitize=address)
    target_link_options(rockstar PRIVATE -fsanitize=address)
elseif(UNIX)
    target_compile_options(rockstar PRIVATE -fsanitize=address -fsanitize=undefined)
    target_link_options(rockstar PRIVATE -fsanitize=address -fsanitize=undefined)
endif()

if(MSVC)
    target_compile_options(raylib PRIVATE /W0)
else()
    target_compile_options(raylib PRIVATE -w)
endif()
