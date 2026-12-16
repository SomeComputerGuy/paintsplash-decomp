#include "paintsplash.h"

struct Buffer025828F0 {
    u8 _pad0x1C[0x1C];
    be<u8> mField0x1C;
    u8 _pad0x1D[3];
};

PAINTSPLASH_OFFSET(Buffer025828F0, mField0x1C, 0x1C);
PAINTSPLASH_SIZE(Buffer025828F0, 0x20);


static Buffer025828F0* initializeZeroedBuffer_025828F0(Buffer025828F0* buffer, u32 value)
{
    PAINTSPLASH_FUNC(0x025828F0, Buffer025828F0*, buffer, value);
    if (buffer == nullptr) {
        buffer = gabi::call<Buffer025828F0*>(0x02413DACu, 0x20u);
        if (buffer == nullptr) return buffer;
    }
    for (u32 i = 0u; i < 0x19u; i++) gabi::store<u8>(gabi::ea(buffer) + i, 0u); buffer->mField0x1C = (u8)value;
    return buffer;
}

VERIFY(0x025828F0, initializeZeroedBuffer_025828F0);
