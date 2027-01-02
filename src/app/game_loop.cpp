#include "game_loop.hpp"
#include "app_input.hpp"

#include <SDL3/SDL_timer.h>

namespace app {

// 主循环运行公共接口
void GameLoop::run(std::uint32_t target_fps) {
    // 计算在当前输入帧率下每一次主循环的时间窗口大小
    const std::uint64_t frame_budget_ns =
        target_fps == 0 ? 0 : SDL_NS_PER_SECOND / target_fps;  

    while (true) {
        frame_timer_.begin_frame();  // 每次循环开始时进行帧时间采样


        const AppInput input = poll_input();  // 使用poll_input读取SDL3事件，用input接收返回值
        if (input.quit_requested)  // 接收退出程序参数后退出主循环
            break;
        
        // 运行到一次主循环结尾时，判断当前已经经过时间，若小于时间窗口则进行延迟
        const std::uint64_t elapsed_ns = frame_timer_.elapsed_ns();
        if (elapsed_ns < frame_budget_ns)  
            SDL_DelayPrecise(frame_budget_ns - elapsed_ns);
    }
}

} 