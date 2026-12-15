#include "paintsplash.h"

static u32 initObject0215D880(u32 self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0215D880, u32, self, flag);
    u32 result = self;
    if ((s32)self != 0) {
        gabi::store<u32>(self + 4u, 0x1001B78Cu);
        gabi::store<u32>(self + 0x1E0u, 0x1001B7FCu);
        gabi::call<void>(0x0215D724u, self);
        result = gabi::call<u32>(0x02152548u, self, 0u);
        if ((flag & 1u) != 0u)
            result = gabi::call<u32>(0x0241406Cu, self);
    }
    return result;
}

VERIFY(0x0215D880, initObject0215D880);
