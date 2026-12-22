//
// Created by Alex Vieira on 08/12/26.
//

#include "draw.h"

Game_Draw::Game_Draw() {
    Texture dirt;
    dirt.color = SDL_Color(166,42,42,255);
    blockTextureMap.emplace(Block::Dirt,dirt);

    Texture air;
    air.color = SDL_Color(0,0,255,255);
    blockTextureMap.emplace(Block::Air,air);

    Texture stone;
    stone.color = SDL_Color(84,84,84,255);
    blockTextureMap.emplace(Block::Stone,stone);


}
