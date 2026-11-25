#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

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

        SDL_SetRenderDrawColor(renderer, 160, 110, 60, 255); // brown "dirt" block
        SDL_FRect block{350.0f, 250.0f, 100.0f, 100.0f};
        SDL_RenderFillRect(renderer, &block);

        SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
        SDL_RenderDebugText(renderer, 20.0f, 20.0f, "Hello, SDL3!");

        SDL_RenderPresent(renderer);
        SDL_Delay(16); // ~60 FPS, good enough to start
    }

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}