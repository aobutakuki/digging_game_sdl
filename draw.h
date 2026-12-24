//
// Created by Alex Vieira on 08/12/26.
//

#ifndef DIGGING_GAME_SDL_DRAW_H
#define DIGGING_GAME_SDL_DRAW_H
#include <map>
#include <SDL3/SDL_oldnames.h>
#include <SDL3/SDL_render.h>
#include "game.h"
#include "player.h"



struct Game_Draw {
    Game_Draw();
    std::map<Block,Texture> blockTextureMap; // EVALUATE REORGANIZATION, MAYBE DRAW SHOULD ONLY RECCEIVE A TEXTURE AS PARAMETER
    template<typename T>
    void draw(SDL_Renderer *renderer, Texture texture,SDL_FRect &f_rect);
}

#endif //DIGGING_GAME_SDL_DRAW_H