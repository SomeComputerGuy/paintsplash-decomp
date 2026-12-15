#include "paintsplash.h"

static u32 resolveIndexedOrSelf_02166B9C(u32 self, u32 index)
{
    PAINTSPLASH_FUNC(0x02166B9C, u32, self, index);
    u32 probe = gabi::call<u32>(0x0216684C, self);
    if ((s32)probe == 0) {
        return self + 0x78u;
    }
    u32 offset = (index & 0x3FFFFFFFu) << 2;
    return gabi::call<u32>(0x02134AD0, gabi::load<u32>(self + offset + 0x18u));
}

VERIFY(0x02166B9C, resolveIndexedOrSelf_02166B9C);
