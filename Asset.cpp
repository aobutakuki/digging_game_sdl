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
        TTF_Font* font = TTF_OpenFont(FONT_PATH.c_str(),18.0f);
        if (font  == NULL) {
            std::string error = "Cannot Open Font: ";
            throw std::runtime_error(error + SDL_GetError());
        }
    else {
        return font;
    }

}
