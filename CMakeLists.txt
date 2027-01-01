cmake_minimum_required(VERSION 3.24)
project(ProjectAscii_v2 LANGUAGES CXX)

add_executable(ProjectAscii_v2
    src/main.cpp
)

target_compile_features(ProjectAscii_v2 PRIVATE cxx_std_20)
set_target_properties(ProjectAscii_v2 PROPERTIES
    CXX_EXTENSIONS OFF
)