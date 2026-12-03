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
    Settings,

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
    SDL_Texture *text_texture;
    Assets *asset_manager;

    Menu_Button(float x, float y, float w, float h,
        std::string button_name, std::string button_text,
        Assets &asset_manager, SDL_Renderer &renderer);


};

class UI {
public:
    template<typename T>
    void draw(SDL_Renderer *renderer, T object);


    UI(SDL_Window *window, Assets &asset_manager, SDL_Renderer &renderer);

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

            SDL_RenderTexture(renderer,
            menu_buttons.at("Start Button").text_texture,
            NULL,
            &menu_buttons.at("Start Button").text_rect);



        } catch (std::runtime_error(SDL_Error())) {}
    }

    if (object == Screen::UI) {
        SDL_SetRenderDrawColor(renderer, 70, 35, 35, 10);
        SDL_RenderClear(renderer);
    }
}


#endif //DIGGING_GAME_SDL_UI_H
