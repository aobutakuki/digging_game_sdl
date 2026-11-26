//
// Created by Alex Vieira on 26/11/26.
//

#ifndef DIGGING_GAME_SDL_INPUT_H
#define DIGGING_GAME_SDL_INPUT_H
#include <vector>
#include <SDL3/SDL_video.h>

class Input {
public:
    void getClickPos();
    void resetInput();
    float mouseX = 0;
    float mouseY = 0;
    bool mouse_click = false;

private:

};
#endif //DIGGING_GAME_SDL_INPUT_H
