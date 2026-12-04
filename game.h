//
// Created by Alex Vieira on 26/11/26.
//

#ifndef DIGGING_GAME_SDL_GAME_H
#define DIGGING_GAME_SDL_GAME_H
#include <vector>

enum class Block {
    Dirt,
    Stone,
    Coal
};

struct Tile {
    int x;
    int y;
    bool isBlock = false;
    bool isVisible = false;
    Block block_type;

};



class Game {
public:
    bool getMainMenu() {return main_menu;}
    void clearMainMenu() {main_menu = false;}
    std::vector<Tile> game_map;
    Game();
private:
    static const int GAME_MAP_SIZE_X = 300;
    static const int GAME_MAP_SIZE_Y = 1024;
    static const int GAME_MAP_TILE_SIZE = 8;

    bool main_menu = true;

};

#endif //DIGGING_GAME_SDL_GAME_H
