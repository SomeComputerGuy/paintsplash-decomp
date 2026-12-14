#include "paintsplash.h"

struct Object025EC128 {
    u8 _pad0x1930[0x1930];
    be<u8> mByte0x1930;
    be<u8> mByte0x1931;
    be<u8> mByte0x1932;
};

PAINTSPLASH_OFFSET(Object025EC128, mByte0x1930, 0x1930);
PAINTSPLASH_OFFSET(Object025EC128, mByte0x1931, 0x1931);
PAINTSPLASH_OFFSET(Object025EC128, mByte0x1932, 0x1932);

static u32 xorBytes1930And1931Into1932_025EC128(Object025EC128* self)
{
    PAINTSPLASH_FUNC(0x025EC128, u32, self);
    u32 result = (self->mByte0x1931.get() ^ self->mByte0x1930.get()) & 0xFFu;
    self->mByte0x1931 = self->mByte0x1930.get(), self->mByte0x1932 = static_cast<u8>(result);
    return self->mByte0x1932.get();
}

VERIFY(0x025EC128, xorBytes1930And1931Into1932_025EC128);
