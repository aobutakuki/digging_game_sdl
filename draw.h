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


struct Texture {
    SDL_Color color;
};

struct Game_Draw {
    Game_Draw();
    std::map<Block,Texture> blockTextureMap; // EVALUATE REORGANIZATION, MAYBE DRAW SHOULD ONLY RECCEIVE A TEXTURE AS PARAMETER
    template<typename T>
    void draw(SDL_Renderer *renderer, T object,SDL_FRect &f_rect) {

        if constexpr (std::is_same_v<T,Block>) {
            SDL_SetRenderDrawColor(renderer,
                blockTextureMap.at(object).color.r,
                blockTextureMap.at(object).color.g,
                blockTextureMap.at(object).color.b,
                blockTextureMap.at(object).color.a);


            SDL_RenderFillRect(renderer,&f_rect);
        }
        else if constexpr (std::is_same_v<T,Player>) {
            SDL_SetRenderDrawColor((renderer,
                object.))
        }

        //DEBUG

        //SDL_SetRenderDrawColor(renderer,255,255,255,255);
        //SDL_RenderRect(renderer,&tile.f_rectangle);

    }
};

#endif //DIGGING_GAME_SDL_DRAW_H