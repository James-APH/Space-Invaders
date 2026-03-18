cmake_minimum_required(VERSION 3.28)
project(SpaceInvaders LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# CRITICAL: Tell CMake NOT to scan for modules
set(CMAKE_CXX_SCAN_FOR_MODULES OFF)

# Help CMake find Homebrew SFML 3
if(APPLE)
    list(APPEND CMAKE_PREFIX_PATH "/opt/homebrew")
endif()

find_package(SFML 3 REQUIRED COMPONENTS Graphics Window System Audio)

add_executable(SpaceInvaders 
    game/ui/main.cpp
    game/core/resources.cpp
)

# Root-level includes for "game/core/..." style paths
target_include_directories(SpaceInvaders PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})

target_link_libraries(SpaceInvaders
    PRIVATE
    SFML::Graphics
    SFML::Window
    SFML::System
    SFML::Audio
)
