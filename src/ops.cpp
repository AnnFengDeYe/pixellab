#include "pixellab.hpp"

#include <algorithm>
#include <cstring>

namespace pl {

void invert(Image& img) noexcept {
    // TODO(A4)
    (void)img;
}

Image to_grayscale(const Image& src) {
    // TODO(A5)
    (void)src;
    return Image{};
}

void adjust_brightness(Image& img, int delta) noexcept {
    // TODO(A6)
    (void)img;
    (void)delta;
}

Image threshold(const Image& src, std::uint8_t t) {
    // TODO(A7)
    (void)src;
    (void)t;
    return Image{};
}

void flip_horizontal(Image& img) noexcept {
    // TODO(A8)
    (void)img;
}

void flip_vertical(Image& img) noexcept {
    // TODO(A8)
    (void)img;
}

Image crop(const Image& src, Rect rect) {
    // TODO(A9)
    (void)src;
    (void)rect;
    return Image{};
}

}  // namespace pl
