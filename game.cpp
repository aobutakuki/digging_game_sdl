//
// Created by Alex Vieira on 26/11/26.
//

#include "game.h"

Block getBlock(int y_depth, int x_pos, int GAME_MAP_SEED) {

    //we need a way of turning seed into a percentage to be used, example, we can assume starting probabilities for certain ores
    // example between depth 0-6 we must have air
    // between depth 7-9 we must have dirt
    // between depth 10-15 we must have dirt, stone and coal

    //


}

Game::Game() {

 // if open for first time, generate seed, else read seed from somewhere else
    std::srand(std::time({}));
    GAME_MAP_SEED = std::rand();




    int x_buffer = 0;
    int y_buffer = 0;
    for (int i = 0; i < GAME_MAP_SIZE_Y; i++) {
        for (int j = 0; j < GAME_MAP_SIZE_X; j++) {
            Tile game_tile(GAME_MAP_TILE_SIZE);
            game_tile.y = y_buffer;
            game_tile.x = x_buffer;
            game_tile.block_type = Block::Dirt;

            game_map.push_back(game_tile);
            x_buffer += GAME_MAP_TILE_SIZE;
        }
        y_buffer += GAME_MAP_TILE_SIZE;
        x_buffer = 0;
    }

}