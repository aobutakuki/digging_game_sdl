#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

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
        SDL_Quit();
        return 1;
    }

    UI ui;

    bool running = true;
    while (running) {
        // 1. INPUT



        SDL_Event event;
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_EVENT_QUIT) {
                running = false;
            }
            if (event.type == SDL_EVENT_KEY_DOWN && event.key.key == SDLK_ESCAPE) {
                running = false;
            }
        }

        // 2. GAME LOGIC


        // 3. DRAW
        SDL_SetRenderDrawColor(renderer, 30, 30, 40, 255);   // background
        SDL_RenderClear(renderer);

        ui.draw(renderer,window,Screen::Main_Menu);

        SDL_RenderPresent(renderer);
        SDL_Delay(16); // ~60 FPS, 1000ms (1s) / 60 = 16
    }

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}
