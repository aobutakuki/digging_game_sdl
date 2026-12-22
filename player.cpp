//
// Created by Alex Vieira on 18/12/26.
//

#include "player.h"

Player::Player() {
    pos_x = 10;
    pos_y = 10;
    speed = 1;


    Texture playerText;
    playerText.color = {SDL_Color{25,247,25,255}};
    playerSpriteByAction.emplace(Player_Action::Stand,playerText);
}

void Player::callAction(Player_Action) {

}
