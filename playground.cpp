// Your own main(): try your functions here. Not graded, not handed in.

#include <iostream>

#include "pixellab.hpp"

int main() {
    pl::Image img(4, 3, 3);
    std::cout << "Image img(4, 3, 3)  ->  " << img.width() << " x " << img.height() << ", " << img.channels()
              << " channels, " << img.size_bytes() << " bytes\n";
    if (img.empty()) {
        std::cout << "The image is empty: its constructor is not written yet (task A1, src/image.cpp).\n";
    }

    // TODO: your experiments

    return 0;
}
