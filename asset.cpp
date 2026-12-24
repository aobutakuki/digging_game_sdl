//
// Created by Alex Vieira on 27/11/26.
//

#include "asset.h"

#include <stdbool.h>

TTF_Font* Assets::OpenFont() {
   //May implement error later, for now true
        const char* BASE_PATH = SDL_GetBasePath();
        std::string FONT_LOCATION = "resources/fonts/PressStart2P-Regular.ttf";
        std::string FONT_PATH = BASE_PATH + FONT_LOCATION;
        TTF_Font* font = TTF_OpenFont(FONT_PATH.c_str(),18.0f);
        if (font  == NULL) {
            std::string error = "Cannot Open Font: ";
            throw std::runtime_error(error + SDL_GetError());
        }
    else {
        return font;
    }

}

Assets::Assets() {
    Texture dirt;
    dirt.color = SDL_Color(166,42,42,255);
    textureByBlock.emplace(Block::Dirt,dirt);

    Texture air;
    air.color = SDL_Color(0,0,255,255);
    textureByBlock.emplace(Block::Air,air);

    Texture stone;
    stone.color = SDL_Color(84,84,84,255);
    textureByBlock.emplace(Block::Stone,stone);

    Texture player_stand;
    player_stand.color = {SDL_Color{25,247,25,255}};
    textureByPlayerAction.emplace(Player_Action::Stand,player_stand);


}
