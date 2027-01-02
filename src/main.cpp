#include "app/app_config.hpp"
#include "app/game_loop.hpp"

#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

#include <iostream>

namespace {
// main函数中游戏初始化各操作错误处理辅助方法
int report_startup_error(const char* operation) {
    std::cerr << operation << " failed: " << SDL_GetError() << '\n';
    SDL_Quit();
    return 1;
}
}

int main(int argc, char* argv[]) {
    const app::AppConfig config{};  // 应用程序整体配置结构体

    if (!SDL_Init(SDL_INIT_VIDEO)) 
        return report_startup_error("SDL_Init");

    SDL_Window* window = SDL_CreateWindow(  // 创建SDL3的窗口对象 
        config.window.title,
        config.window.width,
        config.window.height,
        0
    );
    if (window == nullptr) 
        return report_startup_error("SDL_CreateWindow");
    

    app::GameLoop game_loop;
    game_loop.run(config.target_fps);  // 指示app::GameLoop类对象运行主循环run()

    SDL_DestroyWindow(window);
    SDL_Quit();

    return 0;
}