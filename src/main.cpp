#include <iostream>
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

int main(int argc, char* argv[]) {
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        std::cerr << "SDL_Init failed: "
                  << SDL_GetError() << '\n';
        SDL_Quit();
        return 1;
    }

    std::cout << "SDL initialized successfully.\n";
    SDL_Quit();
    return 0;
}