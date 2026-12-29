cmake_minimum_required(VERSION 3.10)
project(Dino-Runner)

find_package(SFML 2.5 COMPONENTS graphics window system REQUIRED)
add_executable(Dino-Runner main.cpp Using.hpp StructsEnumsClasses.hpp)
target_link_libraries(Dino-Runner sfml-graphics sfml-window sfml-system)