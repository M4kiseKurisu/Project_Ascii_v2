#include <iostream>
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

int main(int argc, char* argv[]) {
    constexpr int window_width = 1280;
    constexpr int window_height = 720;

    if (!SDL_Init(SDL_INIT_VIDEO)) {
        std::cerr << "SDL_Init failed: "
                  << SDL_GetError() << '\n';
        SDL_Quit();
        return 1;
    }
    std::cout << "SDL initialized successfully.\n";

    SDL_Window* window = SDL_CreateWindow(
        "ProjectAscii_v2",
        window_width,
        window_height,
        0
    );
    if (window == nullptr) {
        std::cerr << "SDL_CreateWindow failed: "
                  << SDL_GetError() << '\n';
        SDL_Quit();
        return 1;
    }
    std::cout << "Window created successfully.\n";

    SDL_PumpEvents();
    SDL_Delay(3000);
    SDL_DestroyWindow(window);
    SDL_Quit();

    return 0;
}