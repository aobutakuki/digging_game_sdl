//
// Created by Alex Vieira on 26/11/26.
//

#include "game.h"

Game::Game() {
    for (int i = 0; i < GAME_MAP_SIZE_Y; i++) {
        for (int j = 0; j < GAME_MAP_SIZE_X; j++) {
            Tile game_tile;
            game_tile.y = i;
            game_tile.x = j;
            game_tile.block_type = Block::Dirt;

            game_map.push_back(game_tile);
        }
    }

}