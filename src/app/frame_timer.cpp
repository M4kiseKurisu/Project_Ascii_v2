#include "frame_timer.hpp"

#include <SDL3/SDL_timer.h>

namespace app {

// 更新时间采样公共接口
void FrameTimer::begin_frame() {
    const std::uint64_t current_ns = SDL_GetTicksNS();

    if (initialized_) {
        delta_ns_ = current_ns - previous_frame_ns_;
    } else 
        initialized_ = true;
    
    previous_frame_ns_ = current_ns;
}

// 获取纳秒形式当前帧时间
std::uint64_t FrameTimer::delta_ns() const {
    return delta_ns_;
}

// 获取秒形式当前帧时间
double FrameTimer::delta_seconds() const {
    return static_cast<double>(delta_ns_) / SDL_NS_PER_SECOND;
}

// 获取毫秒形式当前帧时间
double FrameTimer::delta_ms() const {
    return static_cast<double>(delta_ns_) / SDL_NS_PER_MS;
}

} 