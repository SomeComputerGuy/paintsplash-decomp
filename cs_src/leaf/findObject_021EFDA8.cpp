#include "paintsplash.h"

static u32 findObject_021EFDA8(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x021EFDA8, u32, self, arg);
    u32 found = gabi::call<u32>(0x021EF884u, self);
    if (found != 0) {
        return gabi::call<u32>(0x021EFD4Cu, found, arg);
    }
    return found;
}

VERIFY(0x021EFDA8, findObject_021EFDA8);
