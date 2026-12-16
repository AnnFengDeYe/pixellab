#include "pixellab.hpp"

#include <algorithm>
#include <array>
#include <cstdint>
#include <stdexcept>
#include <thread>
#include <vector>

namespace pl {

Image median_filter(const Image& src, int radius) {
    // TODO(X1)
    (void)src;
    (void)radius;
    return Image{};
}

void equalize_histogram(Image& img) {
    // TODO(X2)
    (void)img;
}

Image chroma_key_composite(const Image& foreground, const Image& background, int tolerance) {
    // TODO(X3)
    (void)foreground;
    (void)background;
    (void)tolerance;
    return Image{};
}

void parallel_for_rows(int height, int num_threads, const std::function<void(int y_begin, int y_end)>& body) {
    // TODO(X4)
    (void)height;
    (void)num_threads;
    (void)body;
}

std::string to_ascii(const Image& src, int columns) {
    // TODO(X5)
    (void)src;
    (void)columns;
    return {};
}

}  // namespace pl
