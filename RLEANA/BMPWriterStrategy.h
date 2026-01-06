#ifndef BMPWRITERSTRATEGY_H
#define BMPWRITERSTRATEGY_H

#include "IWriterStrategy.h"

class BMPWriterStrategy : public IWriterStrategy {
public:
    std::vector<uint8_t> write(const ImageData& imageData) const override;
};

#endif // BMPWRITERSTRATEGY_H
