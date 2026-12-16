#include "paintsplash.h"

struct Object022EC0D4 {
    u8 _pad0xC14[0xC14];
    be<u8> mByte0xC14;
    u8 _pad0xC15[0xC25 - 0xC15];
    be<u8> mByte0xC25;
};

PAINTSPLASH_OFFSET(Object022EC0D4, mByte0xC14, 0xC14);
PAINTSPLASH_OFFSET(Object022EC0D4, mByte0xC25, 0xC25);

static u32 checkObjectBytes_022EC0D4(Object022EC0D4* self)
{
    PAINTSPLASH_FUNC(0x022EC0D4, u32, self);
    if (self->mByte0xC25 != 0u) return 0;
    if (self->mByte0xC14 != 0u) return 1;
    return gabi::call<u32>(0x022EBCB0u, self) == 0u ? 1u : 0u;
}

VERIFY(0x022EC0D4, checkObjectBytes_022EC0D4);
