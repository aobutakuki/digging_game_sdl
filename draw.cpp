//
// Created by Alex Vieira on 08/12/26.
//

#include "draw.h"

Game_Draw::Game_Draw() {
    Texture dirt;
    dirt.color = SDL_Color(166,42,42,1);
    blockTextureMap.emplace(Block::Dirt,dirt);
}
