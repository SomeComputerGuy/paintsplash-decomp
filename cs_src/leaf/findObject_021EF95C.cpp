#include "paintsplash.h"

static u32 findObject_021EF95C(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x021EF95C, u32, self, arg);
    u32 found = gabi::call<u32>(0x021EF808u, self);
    if (found != 0) {
        return gabi::call<u32>(0x021EF900u, found, arg);
    }
    return found;
}

VERIFY(0x021EF95C, findObject_021EF95C);
