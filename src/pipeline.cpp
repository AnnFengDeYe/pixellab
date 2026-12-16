#include "pixellab.hpp"

#include <charconv>
#include <stdexcept>
#include <utility>

namespace pl {

std::unique_ptr<Filter> make_filter(std::string_view spec) {
    // TODO(B4)
    (void)spec;
    return nullptr;
}

std::unique_ptr<Filter> make_lambda_filter(std::string name, FilterFn fn) {
    // TODO(B4)
    (void)name;
    (void)fn;
    return nullptr;
}

Pipeline& Pipeline::add(std::unique_ptr<Filter> filter) {
    // TODO(B4)
    (void)filter;
    return *this;
}

Pipeline& Pipeline::add(std::string name, FilterFn fn) {
    // TODO(B4)
    (void)name;
    (void)fn;
    return *this;
}

std::size_t Pipeline::size() const noexcept {
    // TODO(B4)
    return 0;
}

std::vector<std::string> Pipeline::names() const {
    // TODO(B4)
    return {};
}

Image Pipeline::run(Image img) const {
    // TODO(B4)
    return img;
}

}  // namespace pl
