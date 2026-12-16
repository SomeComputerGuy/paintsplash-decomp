#include "paintsplash.h"

static u32 clearTwoSlots02230228(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02230228, u32, self, argument);
    if ((s32)argument != 0)
        gabi::call<void>(0x0222EE14u, self);
    gabi::store<u8>(self + 0x2F0u, 0u);
    u32 result = self;
    u32 offset = 0;
    s32 left = 2;
    do {
        result = gabi::call<u32>(0x02232660u, gabi::load<u32>(self + 0x2ECu) + offset, 0u, 0u);
        offset += 0xE8u;
        left--;
    } while (left != 0);
    return result;
}

VERIFY(0x02230228, clearTwoSlots02230228);
