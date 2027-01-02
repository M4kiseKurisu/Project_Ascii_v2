#include "game_loop.hpp"
#include "app_input.hpp"

#include <SDL3/SDL.h>

namespace app {

namespace {
    constexpr Uint32 loop_delay_ms = 10;  // 每一次循环中的固定延后时间
}

// 主循环运行公共接口
void GameLoop::run() {
    while (true) {
        frame_timer_.begin_frame();  // 每次循环开始时进行帧时间采样


        const AppInput input = poll_input();  // 使用poll_input读取SDL3事件，用input接收返回值
        if (input.quit_requested)  // 接收退出程序参数后退出主循环
            break;
        
        SDL_Delay(loop_delay_ms);  // 每轮主循环固定延迟时间
    }
}

} 