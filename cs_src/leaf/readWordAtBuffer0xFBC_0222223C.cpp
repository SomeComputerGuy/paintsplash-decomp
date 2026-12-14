#include "paintsplash.h"

struct Buffer0222223C {
    u8 _pad0xFBC[0xFBC];
};

static u32 readWordAtBuffer0xFBC_0222223C(Buffer0222223C* self, s32 offset)
{
    PAINTSPLASH_FUNC(0x0222223C, u32, self, offset);
    while (offset >= 20000) offset -= 20000;
    return gabi::load<u32>(gabi::ea(self) + 0xFBCu + (u32)offset);
}

VERIFY(0x0222223C, readWordAtBuffer0xFBC_0222223C);
