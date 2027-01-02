#pragma once

#include "frame_timer.hpp"

namespace app {

class GameLoop {
public:
    void run();  // 主循环运行公共接口

private:
    FrameTimer frame_timer_;  // 帧时间采样对象
};

} 