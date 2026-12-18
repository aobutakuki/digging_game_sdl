//
// Created by Alex Vieira on 08/12/26.
//

#ifndef DIGGING_GAME_SDL_DRAW_H
#define DIGGING_GAME_SDL_DRAW_H
#include <map>
#include <SDL3/SDL_oldnames.h>
#include <SDL3/SDL_render.h>
#include "game.h"

#endif //DIGGING_GAME_SDL_DRAW_H
struct Texture {
    SDL_Color color;
};

struct Game_Draw {
    Game_Draw();
    std::map<Block,Texture> blockTextureMap;
    template<typename T>
    void draw(SDL_Renderer *renderer, T object,Tile &tile) {

        SDL_SetRenderDrawColor(renderer,
            blockTextureMap.at(object).color.r,
            blockTextureMap.at(object).color.g,
            blockTextureMap.at(object).color.b,
            blockTextureMap.at(object).color.a);


SDL_RenderFillRect(renderer,&tile.f_rectangle);


        //DEBUG

        //SDL_SetRenderDrawColor(renderer,255,255,255,255);
        //SDL_RenderRect(renderer,&tile.f_rectangle);

    }
};