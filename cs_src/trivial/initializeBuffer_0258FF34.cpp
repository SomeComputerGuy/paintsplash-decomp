#include "paintsplash.h"

struct Buffer0258FF34 {
    u8 _pad0x19[0x19];
    u8 _pad0x1C[3];
    be<u8> mByte0x1C;
    u8 _pad0x20[3];
};

PAINTSPLASH_OFFSET(Buffer0258FF34, mByte0x1C, 0x1C);
PAINTSPLASH_SIZE(Buffer0258FF34, 0x20);

static Buffer0258FF34* initializeBuffer_0258FF34(Buffer0258FF34* buffer, u32 value)
{
    PAINTSPLASH_FUNC(0x0258FF34, Buffer0258FF34*, buffer, value);
    if (!buffer) {
        buffer = gabi::call<Buffer0258FF34*>(0x02413DAC, 0x20u);
        if (!buffer) return buffer;
    }
    for (u32 i = 0; i < 0x19u; i++) gabi::store<u8>(gabi::ea(buffer) + i, 0); buffer->mByte0x1C = (u8)value;
    return buffer;
}

VERIFY(0x0258FF34, initializeBuffer_0258FF34);
