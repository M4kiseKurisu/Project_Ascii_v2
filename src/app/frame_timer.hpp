#pragma once

#include <cstdint>

namespace app {

class FrameTimer {
public:
    void begin_frame();  // 更新时间采样公共接口

    std::uint64_t delta_ns() const;  // 获取纳秒形式当前帧时间
    double delta_seconds() const;  // 获取秒形式当前帧时间
    double delta_ms() const;  // 获取毫秒形式当前帧时间

    std::uint64_t elapsed_ns() const;  // 计算当前时刻帧时间距离本循环开始时的时间差

private:
    std::uint64_t frame_start_ns_ = 0;  // 当前主循环开始时帧时间
    std::uint64_t delta_ns_ = 0;  // 两次采样间的时间差
    bool initialized_ = false;  // 当前是否已经开始帧时间采样
};

} 