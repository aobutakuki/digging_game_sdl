//
// Created by Alex Vieira on 25/11/26.
//

#ifndef DIGGING_GAME_SDL_UI_H
#define DIGGING_GAME_SDL_UI_H
#include <SDL3/SDL_render.h>
#include <SDL3/SDL_error.h>

enum class Screen {
    Main_Menu,
    UI,
    Settings
};


class UI {
public:
    template<typename T>
    void draw(SDL_Renderer *renderer, SDL_Window *window, T object);
};

template<typename T>
void UI::draw(SDL_Renderer *renderer, SDL_Window *window, T object) {
    if (object == Screen::Main_Menu) {
        try {
            SDL_SetRenderDrawColor(renderer, 70, 35, 35, 180);
            SDL_RenderClear(renderer);

            int width = 0;
            int height = 0;

            SDL_GetWindowSize(window, &width, &height);


            //start button
            int button_size = 200;
            SDL_Rect start_button = {((width - button_size) / 2), (height / 2), button_size, 100};
            SDL_FRect f_start_button;
            SDL_RectToFRect(&start_button,&f_start_button);

            SDL_SetRenderDrawColor(renderer, 55, 225, 5, 255);


            SDL_RenderFillRect(renderer,&f_start_button);


        } catch (const char * SDL_GetError()) {
        };
    }
}


#endif //DIGGING_GAME_SDL_UI_H
