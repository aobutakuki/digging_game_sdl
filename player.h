//
// Created by Alex Vieira on 18/12/26.
//

#ifndef DIGGING_GAME_SDL_PLAYER_H
#define DIGGING_GAME_SDL_PLAYER_H
#include <variant>

#include "draw.h"
#include "game.h"

struct Slot {
    bool isEmpty = true;
    std::variant<Block,int> block,item;
    Texture slot_texture;
};

struct Inventory {
    int size;
    std::vector<Slot> inventoryt_slot_at;

};

class Player {
    int hp = 100;
    int pos_x;
    int pos_y;


};



#endif //DIGGING_GAME_SDL_PLAYER_H
