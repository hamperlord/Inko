cmake_minimum_required(VERSION 4.4)
project(Inko)
set(CMAKE_CXX_STANDARD 14)

find_package(SDL3 CONFIG REQUIRED)

add_executable(Inko
        src/main.cpp
        src/GuiComponent.cpp
        src/GuiComponent.h
        src/Window.cpp
        src/Window.h)

target_link_libraries(Inko PRIVATE SDL3::SDL3)