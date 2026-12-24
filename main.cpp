#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <SDL3_ttf/SDL_ttf.h>

#include "draw.h"
#include "game.h"
#include "input.h"
#include "player.h"
#include "ui.h"

int main(int argc, char* argv[]) {
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        SDL_Log("SDL_Init failed: %s", SDL_GetError());
        return 1;
    }

    SDL_Window* window = nullptr;
    SDL_Renderer* renderer = nullptr;

    if (!SDL_CreateWindowAndRenderer("Digging Game", 800, 600, 0, &window, &renderer)) {
        SDL_Log("Window/Renderer failed: %s", SDL_GetError());
        TTF_Quit();
        SDL_Quit();
        return 1;
    }


        TTF_Init();
        Assets asset_manager;
        UI ui(window, asset_manager, *renderer);
        SDL_Log (SDL_GetBasePath());
        Game game;
        Input input;
        Game_Draw game_draw;
        Player player;




    bool running = true;
    while (running) {
        // 1. INPUT

        float mouseX;
        float mouseY;


        SDL_Event event;
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_EVENT_QUIT) {

                running = false;
            }
            if (event.type == SDL_EVENT_KEY_DOWN && event.key.key == SDLK_ESCAPE) {
                running = false;
            }
            if (event.type == SDL_EVENT_MOUSE_BUTTON_DOWN) {
                input.updateClickPos();
                input.mouse_click = true;
            }
        }

        // 2. GAME LOGIC

        /*
         * 1. Send the message
         * 2. Capture the message
         * 3. Is message (in this case LEFT_CLICK at correct x and y for button?
         * 4. Update or ignore
         */


        // 3. DRAW
        SDL_SetRenderDrawColor(renderer, 30, 30, 40, 255);   // background
        SDL_RenderClear(renderer);

        if (game.getMainMenu()) {
            ui.draw(renderer,Screen::Main_Menu);
            if (input.mouse_click) {
                game.clearMainMenu();
            }
        }
        else {
            ui.draw(renderer,Screen::UI);



            for (int i  = 0; i < game.game_map.size(); i++) {
                game_draw.draw(renderer,
                    asset_manager.textureByBlock.at(game.game_map[i].block_type),
                    game.game_map[i].f_rectangle);
            }

            game_draw.draw(renderer,asset_manager.textureByPlayerAction.at(Player_Action::Stand),player.player_f_rect);




        }


        SDL_RenderPresent(renderer);
        input.resetInput();
        SDL_Delay(16); // ~60 FPS, 1000ms (1s) / 60 = 16
    }

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}
