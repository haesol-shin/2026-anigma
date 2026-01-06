#ifndef IMAGEDATA_H
#define IMAGEDATA_H

#include <vector>
#include <cstdint>

struct ImageData {
    int16_t width;
    int16_t height;
    std::vector<uint8_t> R;
    std::vector<uint8_t> G;
    std::vector<uint8_t> B;
};

#endif // IMAGEDATA_H
