#pragma once

namespace app {

class GameLoop {
public:
    void run();  // 主循环运行公共接口

private:
    void process_events();  // 读取的SDL3事件处理方法

    bool is_running_ = false;  // 主循环运行状态标志
};

} 