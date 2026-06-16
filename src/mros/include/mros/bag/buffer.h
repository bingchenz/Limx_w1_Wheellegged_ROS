#ifndef MROSBAG_BUFFER_H
#define MROSBAG_BUFFER_H

#include <stdint.h>
#include "mros/macros.h"
#include "mros/bag/macros.h"

namespace mrosbag {

class MROS_DllAPI Buffer
{
public:
    Buffer();
    ~Buffer();

    uint8_t* getData();
    uint32_t getCapacity() const;
    uint32_t getSize()     const;

    void setSize(uint32_t size);

private:
    void ensureCapacity(uint32_t capacity);

private:
    uint8_t* buffer_;
    uint32_t capacity_;
    uint32_t size_;
};

} // namespace mrosbag

#endif
