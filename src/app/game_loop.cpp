#include "game_loop.hpp"

#include <SDL3/SDL.h>

namespace app {

namespace {
    constexpr Uint32 loop_delay_ms = 10;  // 每一次循环中的固定延后时间
}

// 主循环运行公共接口
void GameLoop::run() {
    is_running_ = true;

    while (is_running_) {
        process_events();  // 轮询查询与处理接收的SDL3事件

        if (!is_running_) // 根据状态标志判断是否退出主循环
            break;
        SDL_Delay(loop_delay_ms);
    }
}

// 读取的SDL3事件处理方法
void GameLoop::process_events() {
    SDL_Event event{};  // 用于接收SDL3事件的临时变量

    while (SDL_PollEvent(&event)) {
        switch (event.type) {
            case SDL_EVENT_QUIT:  // 按下窗口右上角退出按钮事件
                is_running_ = false;
                return;
            default:
                break;
        }
    }
}

} 