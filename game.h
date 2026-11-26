//
// Created by Alex Vieira on 26/11/26.
//

#ifndef DIGGING_GAME_SDL_GAME_H
#define DIGGING_GAME_SDL_GAME_H

class Game {
public:
    bool getMainMenu() {return main_menu;}
    void clearMainMenu() {main_menu = false;}
private:
    bool main_menu = true;

};

#endif //DIGGING_GAME_SDL_GAME_H
