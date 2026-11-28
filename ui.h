//
// Created by Alex Vieira on 25/11/26.
//

#ifndef DIGGING_GAME_SDL_UI_H
#define DIGGING_GAME_SDL_UI_H
#include <map>
#include <string>
#include <SDL3/SDL_render.h>
#include <SDL3/SDL_filesystem.h>
#include <SDL3_ttf/SDL_ttf.h>
#include <SDL3/SDL_error.h>
#include "Asset.h"
enum class Screen {
    Main_Menu,
    UI,
    Settings
};

struct Menu_Button {
    const char* base_path = SDL_GetBasePath();


    float x;
    float y;
    float w;
    float h;

    std::string button_name;
    std::string button_text;

    SDL_FRect button_rect = {0, 0, 0, 0};
    SDL_FRect text_rect;
    SDL_Surface *text_surface;
    Assets *asset_manager;

    Menu_Button(float x, float y, float w, float h, std::string button_name, std::string button_text, Assets &asset_manager) {
        this->x = x;
        this->y = y;
        this->w = w;
        this->h = h;

        this->button_name = button_name;
        this->button_text = button_text;

        this->asset_manager = &asset_manager;


        button_rect = {x, y, w, h};

        try {
            SDL_Color WHITE = {255, 255, 255, 255};


            text_surface = TTF_RenderText_Solid(asset_manager.GetFont(), button_text.c_str(), button_text.length(), WHITE);

            //center inside rect
            /*
             * Math:
             * inner.x = outer.x + (outer.w − inner.w) / 2
            * inner.y = outer.y + (outer.h − inner.h) / 2
             *
             */
            int text_w = 0;
            int text_h = 0;
            TTF_GetStringSize(asset_manager.GetFont(),button_text.c_str(),button_text.length(),&text_w,&text_h);


            text_rect =
                {(button_rect.x + (button_rect.w - text_w) / 2),
                (button_rect.y + (button_rect.h - text_h) / 2),
                (float)text_w,
                (float)text_h
            };
        } catch (const char* SDL_Error()){}
    }
};

class UI {
public:
    template<typename T>
    void draw(SDL_Renderer *renderer, T object);


    UI(SDL_Window *window, Assets &asset_manager);

private:
    std::map<std::string, Menu_Button> menu_buttons;
};

template<typename T>
void UI::draw(SDL_Renderer *renderer, T object) {
    if (object == Screen::Main_Menu) {
        try {
            SDL_SetRenderDrawColor(renderer, 70, 35, 35, 180);
            SDL_RenderClear(renderer);


            SDL_SetRenderDrawColor(renderer, 55, 225, 5, 255);

            //Start Menu
            SDL_RenderFillRect(renderer, &menu_buttons.at("Start Button").button_rect);
        } catch (const char * SDL_GetError()) {
        };
    }
}


#endif //DIGGING_GAME_SDL_UI_H
