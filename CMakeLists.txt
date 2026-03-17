cmake_minimum_required(VERSION 3.16)
project(SpaceInvaders LANGUAGES CXX)


set(CMAKE_PREFIX_PATH "/opt/homebrew")
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(SFML 3 REQUIRED COMPONENTS Graphics Window System)

add_executable(SpaceInvaders
    src/main.cpp
    src/resources.cpp
)

target_link_libraries(SpaceInvaders
    SFML::Graphics
    SFML::Window
    SFML::System
)

