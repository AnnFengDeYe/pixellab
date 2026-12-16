#include "pixellab.hpp"

#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <stdexcept>

namespace pl {

Image convolve(const Image& src, const Kernel& kernel, Border border) {
    // TODO(B3)
    (void)src;
    (void)kernel;
    (void)border;
    return Image{};
}

Image sobel_edges(const Image& src) {
    // TODO(B3)
    (void)src;
    return Image{};
}

}  // namespace pl
