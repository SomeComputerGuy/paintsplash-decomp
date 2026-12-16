#include "paintsplash.h"

static u32 callLinkedWithArgs_021C8D6C(u8* self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x021C8D6C, u32, self, arg2, arg3);
    const u32 object = gabi::call<u32>(0x021C888Cu, self);
    if (object == 0u)
        return object;
    return gabi::call<u32>(0x02377C5Cu, object, arg2, arg3);
}

VERIFY(0x021C8D6C, callLinkedWithArgs_021C8D6C);
