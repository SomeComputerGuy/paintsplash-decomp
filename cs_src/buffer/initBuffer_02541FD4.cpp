#include "paintsplash.h"

struct Buffer02541FD4 {
    be<u8> mData0x00[0x19];
    u8 _pad0x19[0x03];
    be<u8> mField0x1C;
};

PAINTSPLASH_OFFSET(Buffer02541FD4, mField0x1C, 0x1C);

static void initBuffer_02541FD4(Buffer02541FD4* buffer, u32 value)
{
    PAINTSPLASH_FUNC(0x02541FD4, void, buffer, value);
    if (buffer == nullptr) {
        buffer = gabi::call<Buffer02541FD4*>(0x02413DAC, 0x20u);
        if (buffer == nullptr)
            return;
    }
    for (u32 i = 0u; i < 0x19u; i++)
        buffer->mData0x00[i] = 0u;
    buffer->mField0x1C = (u8)value;
}

VERIFY(0x02541FD4, initBuffer_02541FD4);
