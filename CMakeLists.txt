cmake_minimum_required(VERSION 3.24)
project(ProjectAscii_v2 LANGUAGES CXX)

# Dependencies：第三方依赖管理
include(FetchContent)
FetchContent_Declare(
    SDL3
    GIT_REPOSITORY https://github.com/libsdl-org/SDL.git
    GIT_TAG release-3.4.22
    GIT_SHALLOW TRUE
)
set(SDL_SHARED ON)
set(SDL_STATIC OFF)
FetchContent_MakeAvailable(SDL3)

# Executable：声明可执行目标与源文件
add_executable(ProjectAscii_v2
    src/main.cpp

    src/app/app_config.hpp
    src/app/app_input.hpp
    src/app/app_input.cpp
    src/app/frame_timer.hpp
    src/app/frame_timer.cpp
    src/app/game_loop.hpp
    src/app/game_loop.cpp
)

# Compile options：设置本工程编译选项
target_include_directories(ProjectAscii_v2 PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}/src"
)
target_compile_features(ProjectAscii_v2 PRIVATE cxx_std_20)
set_target_properties(ProjectAscii_v2 PROPERTIES
    CXX_EXTENSIONS OFF
)

# Link dependencies：声明链接依赖
target_link_libraries(ProjectAscii_v2 PRIVATE SDL3::SDL3)