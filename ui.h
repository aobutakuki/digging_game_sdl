//
// Created by Alex Vieira on 25/11/26.
//

#ifndef DIGGING_GAME_SDL_UI_H
#define DIGGING_GAME_SDL_UI_H
#include <map>
#include <string>
#include <SDL3/SDL_render.h>
#include <SDL3/SDL_error.h>

enum class Screen {
    Main_Menu,
    UI,
    Settings
};

struct Menu_Button {
    float x;
    float y;
    float w;
    float h;

    std::string button_name;
    std::string button_text;

    SDL_FRect button_rect = {0 ,0 ,0 ,0};

    Menu_Button(float x, float y, float w, float h, std::string button_name, std::string button_text) {
        this->x = x;
        this->y = y;
        this->w = w;
        this->h = h;

        this->button_name = button_name;
        this->button_text = button_text;

        button_rect = {x, y, w, h};
    }
};

class UI {
public:
    template<typename T>
    void draw(SDL_Renderer *renderer, T object);


    UI(SDL_Window *window);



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


            SDL_RenderFillRect(renderer, &menu_buttons.at("Start Button").button_rect);
        } catch (const char * SDL_GetError()) {
        };
    }
}


#endif //DIGGING_GAME_SDL_UI_H
