//
// Created by Alex Vieira on 26/11/26.
//

#ifndef DIGGING_GAME_SDL_GAME_H
#define DIGGING_GAME_SDL_GAME_H
#include <vector>
#include <SDL3/SDL_rect.h>

class Game;

enum class Block {
    Air,
    Background,
    Dirt,
    Stone,
    Coal
};

struct Tile {
    Tile(const int tile_size, int map_y, int map_x) {
        w = tile_size;
        h = tile_size;
        tile_rectangle = {x,y,w,h};
        SDL_RectToFRect(&tile_rectangle,&f_rectangle);

        this->map_y = map_y;
        this->map_x = map_x;
    }
    int x;
    int y;
    int w;
    int h;
    SDL_Rect tile_rectangle;
    SDL_FRect f_rectangle;


    int map_y;
    int map_x;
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
    static const int GAME_MAP_TILE_SIZE = 32;
    int GAME_MAP_SEED;

    bool main_menu = true;

};

#endif //DIGGING_GAME_SDL_GAME_H
