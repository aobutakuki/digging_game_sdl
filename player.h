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
        if (inventory_slots.size() >= size)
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
    float pos_x;
    float pos_y;
    float p_width = 16;
    float p_height = 16;


    float speed;
    Inventory playerInventory = Inventory(PLAYER_INVENTORY_SIZE);

    static constexpr int PLAYER_INVENTORY_SIZE = 4;
    std::map<Player_Action,Texture> playerSpriteByAction; //Player Sprite, we will pass an action and it shall return the texture

public:
    SDL_FRect player_f_rect = {0,0,0,0};
    Player();
    Texture getPlayerTextureAt(Player_Action a){return playerSpriteByAction.at(a);}
    void callAction(Player_Action);


    //Get Textures for Player (This will later be Sprite


};



#endif //DIGGING_GAME_SDL_PLAYER_H
