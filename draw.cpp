//
// Created by Alex Vieira on 08/12/26.
//

#include "draw.h"

#include "Asset.h"

void draw(SDL_Renderer *renderer, Texture texture,SDL_FRect &f_rect) {

        SDL_SetRenderDrawColor(renderer,
            texture.color.r,
            texture.color.g,
            texture.color.b,
            texture.color.a);


        SDL_RenderFillRect(renderer,&f_rect);



    //DEBUG

    //SDL_SetRenderDrawColor(renderer,255,255,255,255);
    //SDL_RenderRect(renderer,&tile.f_rectangle);

}


Game_Draw::Game_Draw() {


}
