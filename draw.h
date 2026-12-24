//
// Created by Alex Vieira on 08/12/26.
//

#ifndef DIGGING_GAME_SDL_DRAW_H
#define DIGGING_GAME_SDL_DRAW_H
#include <map>
#include <SDL3/SDL_render.h>
#include "game.h"
#include "texture.h"

#pragma once

struct Game_Draw {

    void draw(SDL_Renderer *renderer, const Texture &texture,SDL_FRect &f_rect);
};

#endif //DIGGING_GAME_SDL_DRAW_H