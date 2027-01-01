#include <iostream>
#include <SDL3/SDL_version.h>

int main() {
    std::cout << "ProjectAscii_v2\n";
    std::cout << "C++ standard: " << __cplusplus << "\n\n";

    constexpr int compiled_version = SDL_VERSION;
    const int runtime_version = SDL_GetVersion();

    std::cout << "SDL compiled version: "
              << SDL_VERSIONNUM_MAJOR(compiled_version) << '.'
              << SDL_VERSIONNUM_MINOR(compiled_version) << '.'
              << SDL_VERSIONNUM_MICRO(compiled_version) << '\n';

    std::cout << "SDL runtime version: "
              << SDL_VERSIONNUM_MAJOR(runtime_version) << '.'
              << SDL_VERSIONNUM_MINOR(runtime_version) << '.'
              << SDL_VERSIONNUM_MICRO(runtime_version) << '\n';

    return 0;
}