#include "pixellab.hpp"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <stdexcept>
#include <vector>

namespace pl {

Image resize_nearest(const Image& src, int new_width, int new_height) {
    // TODO(C3)
    (void)src;
    (void)new_width;
    (void)new_height;
    return Image{};
}

Image resize_bilinear(const Image& src, int new_width, int new_height) {
    // TODO(C3)
    (void)src;
    (void)new_width;
    (void)new_height;
    return Image{};
}

Image rotate90(const Image& src, int quarter_turns) {
    // TODO(C3)
    (void)src;
    (void)quarter_turns;
    return Image{};
}

Image box_blur(const Image& src, int radius) {
    // TODO(C4)
    (void)src;
    (void)radius;
    return Image{};
}

}  // namespace pl
