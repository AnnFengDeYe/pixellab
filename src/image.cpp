#include "pixellab.hpp"

#include <algorithm>
#include <cstring>
#include <stdexcept>
#include <utility>

namespace pl {

Image::Image(int width, int height, int channels) {
    // TODO(A1)
    (void)width;
    (void)height;
    (void)channels;
}

Image::Image(int width, int height, int channels, const std::uint8_t* pixels) {
    // TODO(A1)
    (void)width;
    (void)height;
    (void)channels;
    (void)pixels;
}

Image::~Image() {
    // TODO(A1)
}

std::uint8_t& Image::at(int x, int y, int c) {
    // TODO(A2)
    (void)x;
    (void)y;
    (void)c;
    static std::uint8_t placeholder = 0;
    return placeholder;
}

const std::uint8_t& Image::at(int x, int y, int c) const {
    // TODO(A2)
    (void)x;
    (void)y;
    (void)c;
    static const std::uint8_t placeholder = 0;
    return placeholder;
}

bool operator==(const Image& a, const Image& b) noexcept {
    // TODO(A2)
    (void)a;
    (void)b;
    return false;
}

Image::Image(const Image& other) {
    // TODO(A3)
    (void)other;
}

Image& Image::operator=(const Image& other) {
    // TODO(A3)
    (void)other;
    return *this;
}

// TODO(B1): replace this stand-in, which copies
Image::Image(Image&& other) noexcept : Image(other) {}

Image& Image::operator=(Image&& other) noexcept {
    // TODO(B1): replace this stand-in, which copies
    return *this = other;
}

void Image::swap(Image& other) noexcept {
    // TODO(B1)
    (void)other;
}

}  // namespace pl
