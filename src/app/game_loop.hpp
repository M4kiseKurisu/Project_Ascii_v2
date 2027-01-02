#pragma once

#include "frame_timer.hpp"

#include <cstdint>

namespace app {

class GameLoop {
public:
    void run(std::uint32_t target_fps);  // 主循环运行公共接口

private:
    FrameTimer frame_timer_;  // 帧时间采样对象
};

} 