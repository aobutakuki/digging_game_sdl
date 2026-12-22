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
    Inventory(const int s) {
        size = s;
    }

    bool checkSizeBeforeAdd() {
        if (inventory_slots >= size)
        return false;
        else {
            return true;
        }
    }


    int size;
    std::vector<Slot> inventory_slots;

};

enum class Player_Action {
    Stand,
    Walk_Right,
    Walk_Left,
    Jump,
    Crouch,
    Mine
};


class Player {
    int hp = 100;
    int pos_x;
    int pos_y;
    int speed;
    Inventory playerInventory;
    std::map<Player_Action,Texture> playerSpriteByAction; //Player Sprite, we will pass an action and it shall return the texture
    void callAction(Player_Action);

};



#endif //DIGGING_GAME_SDL_PLAYER_H
