//
// Created by Alex Vieira on 26/11/26.
//

#ifndef DIGGING_GAME_SDL_INPUT_H
#define DIGGING_GAME_SDL_INPUT_H
#include <vector>
#include <SDL3/SDL_video.h>

struct Mouse_Position {
    float mouseX;
    float mouseY;
};

class Input {
public:
    void updateClickPos();
    void resetInput();
    Mouse_Position mouse_position;
    bool mouse_click = false;

private:

};
#endif //DIGGING_GAME_SDL_INPUT_H
