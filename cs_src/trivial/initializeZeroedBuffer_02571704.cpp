#include "paintsplash.h"

struct Buffer02571704 {
    u8 _pad0x1C[0x1C];
    be<u8> mField0x1C;
    u8 _pad0x1D[3];
};

PAINTSPLASH_OFFSET(Buffer02571704, mField0x1C, 0x1C);
PAINTSPLASH_SIZE(Buffer02571704, 0x20);


static Buffer02571704* initializeZeroedBuffer_02571704(Buffer02571704* buffer, u32 value)
{
    PAINTSPLASH_FUNC(0x02571704, Buffer02571704*, buffer, value);
    if (buffer == nullptr) {
        buffer = gabi::call<Buffer02571704*>(0x02413DACu, 0x20u);
        if (buffer == nullptr) return buffer;
    }
    for (u32 i = 0u; i < 0x19u; i++) gabi::store<u8>(gabi::ea(buffer) + i, 0u); buffer->mField0x1C = (u8)value;
    return buffer;
}

VERIFY(0x02571704, initializeZeroedBuffer_02571704);
