//
// Created by Alex Vieira on 25/11/26.
//

#include "ui.h"

UI::UI(SDL_Window *window, Assets &asset_manager){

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
            asset_manager
    );
    std::pair<std::string,Menu_Button> button_pair = {start_button.button_name, start_button};
    menu_buttons.insert(button_pair);

}
