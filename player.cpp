//
// Created by Alex Vieira on 18/12/26.
//

#include "player.h"

#include "Asset.h"

Player::Player() {
    pos_x = 10.0;
    pos_y = 10.0;
    speed = 1.0;



    player_f_rect = {pos_x,pos_x,p_width,p_height};
}

void Player::callAction(Player_Action) {

}
