#include "paintsplash.h"

static u32 findObject_021EFBE4(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x021EFBE4, u32, self, arg);
    u32 found = gabi::call<u32>(0x021EF884u, self);
    if (found != 0) {
        return gabi::call<u32>(0x021EFB88u, found, arg);
    }
    return found;
}

VERIFY(0x021EFBE4, findObject_021EFBE4);
