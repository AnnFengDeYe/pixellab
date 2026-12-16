#include "pixellab.hpp"

#include <algorithm>
#include <cstring>
#include <stdexcept>

namespace pl {

ImageView::ImageView(Image& img) noexcept {
    // TODO(C1)
    (void)img;
}

std::uint8_t* ImageView::row(int y) const noexcept {
    // TODO(C1)
    (void)y;
    return nullptr;
}

std::uint8_t* ImageView::pixel(int x, int y) const noexcept {
    // TODO(C1)
    (void)x;
    (void)y;
    return nullptr;
}

std::span<std::uint8_t> ImageView::row_span(int y) const noexcept {
    // TODO(C1)
    (void)y;
    return {};
}

ImageView ImageView::subview(Rect rect) const noexcept {
    // TODO(C1)
    (void)rect;
    return ImageView{};
}

ImageView ImageView::flipped_vertical() const noexcept {
    // TODO(C1)
    return ImageView{};
}

void fill(ImageView view, std::span<const std::uint8_t> color) {
    // TODO(C1)
    (void)view;
    (void)color;
}

void pixelate(ImageView view, int block) {
    // TODO(C1)
    (void)view;
    (void)block;
}

Image to_image(ImageView view) {
    // TODO(C1)
    (void)view;
    return Image{};
}

}  // namespace pl
