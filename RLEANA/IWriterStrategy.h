#ifndef IWRITERSTRATEGY_H
#define IWRITERSTRATEGY_H

#include "ImageData.h"
#include <vector>
#include <cstdint>

class IWriterStrategy {
public:
    virtual ~IWriterStrategy() = default;
    
    virtual std::vector<uint8_t> write(const ImageData& imageData) const = 0;
};

#endif // IWRITERSTRATEGY_H
