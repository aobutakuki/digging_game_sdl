//
// Created by Alex Vieira on 27/11/26.
//

#include "Asset.h"

#include <stdbool.h>

TTF_Font* Assets::OpenFont() {
   //May implement error later, for now true
        const char* BASE_PATH = SDL_GetBasePath();
        std::string FONT_LOCATION = "resources/fonts/PressStart2P-Regular.ttf";
        std::string FONT_PATH = BASE_PATH + FONT_LOCATION;
        return TTF_OpenFont(FONT_PATH.c_str(),24.0f);

}
