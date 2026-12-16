#include "paintsplash.h"

struct Buffer025606C8 {
    u8 _pad0x1C[0x1C];
    be<u8> mField0x1C;
    u8 _pad0x1D[3];
};

PAINTSPLASH_OFFSET(Buffer025606C8, mField0x1C, 0x1C);
PAINTSPLASH_SIZE(Buffer025606C8, 0x20);


static Buffer025606C8* initializeZeroedBuffer_025606C8(Buffer025606C8* buffer, u32 value)
{
    PAINTSPLASH_FUNC(0x025606C8, Buffer025606C8*, buffer, value);
    if (buffer == nullptr) {
        buffer = gabi::call<Buffer025606C8*>(0x02413DACu, 0x20u);
        if (buffer == nullptr) return buffer;
    }
    for (u32 i = 0u; i < 0x19u; i++) gabi::store<u8>(gabi::ea(buffer) + i, 0u); buffer->mField0x1C = (u8)value;
    return buffer;
}

VERIFY(0x025606C8, initializeZeroedBuffer_025606C8);
