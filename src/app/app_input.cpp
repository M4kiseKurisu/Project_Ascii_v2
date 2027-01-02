#include "app_input.hpp"

#include <SDL3/SDL.h>

namespace app {

// 使用SDL_PollEvent读取玩家输入，返回输入事件相关参数
AppInput poll_input() {
    AppInput input{};  // 用于返回读取的event信息的临时变量
    SDL_Event event{};  // 用于接收SDL3事件的临时变量

    while (SDL_PollEvent(&event)) {
        switch (event.type) {
            case SDL_EVENT_QUIT:  // 按下窗口右上角退出按钮事件
                input.quit_requested = true;  
                return input;

            default:
                break;
        }
    }

    return input;
}

}