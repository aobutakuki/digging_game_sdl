//
// Created by Alex Vieira on 18/12/26.
//

#include "player.h"

Player::Player() {
    pos_x = 10.0;
    pos_y = 10.0;
    speed = 1.0;


    Texture playerTexture;
    playerTexture.color = {SDL_Color{25,247,25,255}};
    playerSpriteByAction.emplace(Player_Action::Stand,playerTexture);

    player_f_rect = {pos_x,pos_x,p_width,p_height};
}

void Player::callAction(Player_Action) {

}
