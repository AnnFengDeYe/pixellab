#include "pixellab.hpp"

#include <cstdint>
#include <cstdlib>
#include <fstream>
#include <iterator>
#include <vector>

namespace pl {

std::optional<Image> load_bmp(const std::filesystem::path& path) {
    // TODO(B2)
    (void)path;
    return std::nullopt;
}

bool save_bmp(const std::filesystem::path& path, const Image& img) {
    // TODO(B2)
    (void)path;
    (void)img;
    return false;
}

}  // namespace pl
