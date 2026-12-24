//
// Created by Alex Vieira on 27/11/26.
//

#ifndef DIGGING_GAME_SDL_ASSET_H
#define DIGGING_GAME_SDL_ASSET_H
#include <map>
#include <memory>
#include <string>
#include <SDL3/SDL_assert.h>
#include <SDL3/SDL_filesystem.h>
#include <SDL3_ttf/SDL_ttf.h>
#include <__system_error/errc.h>
#include "game.h"
#include "player.h"
#pragma once

struct Texture {
    SDL_Color color;
};

class Assets {
public:
    Assets();
    TTF_Font* OpenFont();
    TTF_Font* GetFont() {
        if (font_8bit != nullptr) return font_8bit;
        return nullptr;
    }
    std::map<Block,Texture> textureByBlock;
    std::map<Player_Action, Texture> textureByPlayerAction; // This is basically Sprite, pass action and get Sprite

private:
    TTF_Font* font_8bit = OpenFont();


};
#endif //DIGGING_GAME_SDL_ASSET_H
