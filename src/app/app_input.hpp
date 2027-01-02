#pragma once

namespace app {

// 用于储存和返回SDL3事件在PollEvent时返回的相关参数 
struct AppInput {
    bool quit_requested = false;  // 要求退出程序标志
};

AppInput poll_input();  // 使用SDL_PollEvent读取玩家输入，返回输入事件相关参数

} 