cmake_minimum_required(VERSION 3.20)
project(digging_game_sdl LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

list(APPEND CMAKE_PREFIX_PATH "/opt/homebrew/opt/sdl3")
list(APPEND CMAKE_PREFIX_PATH "/opt/homebrew/opt/sdl3_ttf")

find_package(SDL3 REQUIRED CONFIG)
find_package(SDL3_ttf REQUIRED CONFIG)

add_executable(digging_game_sdl
        main.cpp
        ui.cpp
        ui.h
        game.cpp
        game.h
        input.cpp
        input.h
        Asset.cpp
        Asset.h
        draw.cpp
        draw.h
        player.cpp
        player.h
        texture.h
        player_action.h

)

target_link_libraries(digging_game_sdl PRIVATE SDL3::SDL3 PRIVATE SDL3_ttf::SDL3_ttf)