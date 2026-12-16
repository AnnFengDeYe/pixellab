#pragma once

#include <array>
#include <cmath>
#include <concepts>
#include <cstddef>
#include <cstdint>
#include <limits>
#include <stdexcept>
#include <type_traits>
#include <utility>

#include "pixellab.hpp"

namespace pl {

template <typename T>
concept Arithmetic = std::integral<T> || std::floating_point<T>;

template <std::integral To, Arithmetic From>
To saturate_cast(From value) noexcept {
    // TODO(C2)
    return static_cast<To>(value);
}

template <typename F>
concept ChannelOp = true;  // TODO(C2)

template <ChannelOp F>
void transform_channels(ImageView view, F&& op) {
    // TODO(C2)
    (void)view;
    (void)op;
}

template <std::size_t Bins>
    requires(Bins >= 1 && Bins <= 256)
std::array<std::uint32_t, Bins> histogram(ImageView view, int channel) {
    // TODO(C2)
    (void)view;
    (void)channel;
    return {};
}

}  // namespace pl
