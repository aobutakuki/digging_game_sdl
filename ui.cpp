//
// Created by Alex Vieira on 25/11/26.
//

#include "ui.h"

Menu_Button::Menu_Button(float x, float y, float w, float h, std::string button_name,
    std::string button_text, Assets &asset_manager, SDL_Renderer &renderer) {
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
        text_texture = SDL_CreateTextureFromSurface(&renderer, text_surface);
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


UI::UI(SDL_Window *window, Assets &asset_manager, SDL_Renderer &renderer){

    int width = 0;
    int height = 0;

    SDL_GetWindowSize(window, &width, &height);


    float button_size = 200;
    float button_height = 100;
    float start_x = (width - button_size) / 2;
    float start_y = (height - button_height) / 2;


    Menu_Button start_button(
            start_x,
            start_y,
            button_size,
            button_height,
            ("Start Button"),
            ("Start Game!"),
            asset_manager,
            renderer
    );
    std::pair<std::string,Menu_Button> button_pair = {start_button.button_name, start_button};
    menu_buttons.insert(button_pair);

}

