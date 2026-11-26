cmake_minimum_required(VERSION 3.20)
project(digging_game_sdl LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

list(APPEND CMAKE_PREFIX_PATH "/opt/homebrew/opt/sdl3")
find_package(SDL3 REQUIRED CONFIG)

add_executable(digging_game_sdl
        main.cpp
        ui.cpp
        ui.h
        game.cpp
        game.h
        input.cpp
        input.h

)

target_link_libraries(digging_game_sdl PRIVATE SDL3::SDL3)