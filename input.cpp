//
// Created by Alex Vieira on 26/11/26.
//

#include "input.h"

#include <SDL3/SDL_mouse.h>

void Input::getClickPos() {
    SDL_GetMouseState(&mouseX, &mouseY);
    mouse_click = true;
}

void Input::resetInput() {
    mouse_click = false;
}
