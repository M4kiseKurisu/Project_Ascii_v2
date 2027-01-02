#pragma once

#include <cstdint>

namespace app {

// 游戏窗口配置信息
struct WindowConfig {
    const char* title = "ProjectAscii_v2";  // 窗口名称
    int width = 1280;  // 窗口宽度
    int height = 720;  // 窗口高度
};

// 应用程序的整体配置结构体（内部包含各类型具体配置信息结构体）
struct AppConfig {
    WindowConfig window;
    std::uint32_t target_fps = 60;  // 当前的游戏限制帧率
};

} 