#ifndef ANADECODER_H
#define ANADECODER_H

#include <vector>
#include <iostream>
#include <cstdint>

class ANADecoder {
public:
    static std::vector<uint8_t> decode(std::istream& fileStream, uint16_t totalPixels);
};

#endif // ANADECODER_H
