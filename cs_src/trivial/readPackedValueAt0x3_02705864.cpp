#include "paintsplash.h"

struct Object02705864 {
    u8 _pad0x3[0x3];
    be<u8> mByte0x3;
    be<u8> mByte0x4;
    be<u8> mByte0x5;
};

PAINTSPLASH_OFFSET(Object02705864, mByte0x3, 0x3);
PAINTSPLASH_OFFSET(Object02705864, mByte0x4, 0x4);
PAINTSPLASH_OFFSET(Object02705864, mByte0x5, 0x5);

static u32 readPackedValueAt0x3_02705864(Object02705864* self)
{
    PAINTSPLASH_FUNC(0x02705864, u32, self);
    return ((static_cast<u32>(self->mByte0x3) & 3u) << 11) |
           (static_cast<u32>(self->mByte0x4) << 3) |
           (static_cast<u32>(self->mByte0x5) >> 5);
}

VERIFY(0x02705864, readPackedValueAt0x3_02705864);
