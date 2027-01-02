#include "app/app_config.hpp"
#include "app/game_loop.hpp"

#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

#include <iostream>
#include <memory>

namespace {

using WindowPtr =
    std::unique_ptr<SDL_Window, decltype(&SDL_DestroyWindow)>;

// 在作用域结束时清理SDL环境
class SdlQuitGuard {
public:
    SdlQuitGuard() = default;

    ~SdlQuitGuard() {
        SDL_Quit();
    }

    SdlQuitGuard(const SdlQuitGuard&) = delete;
    SdlQuitGuard& operator=(const SdlQuitGuard&) = delete;
};

// main函数中游戏初始化各操作错误处理辅助方法
int report_startup_error(const char* operation) {
    std::cerr << operation << " failed: " << SDL_GetError() << '\n';
    return 1;
}
}

int main(int argc, char* argv[]) {
    const app::AppConfig config{};  // 应用程序整体配置结构体

    SdlQuitGuard sdl_guard;

    if (!SDL_Init(SDL_INIT_VIDEO)) 
        return report_startup_error("SDL_Init");

    WindowPtr window(
        SDL_CreateWindow(
            config.window.title,
            config.window.width,
            config.window.height,
            0
        ),
        SDL_DestroyWindow
    );
    if (!window) 
        return report_startup_error("SDL_CreateWindow");

    app::GameLoop game_loop;
    game_loop.run(config.target_fps);

    return 0;
}