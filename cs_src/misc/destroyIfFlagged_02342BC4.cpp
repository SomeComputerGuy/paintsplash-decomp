#include "paintsplash.h"

static u32 destroyIfFlagged_02342BC4(u32 self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02342BC4, u32, self, flags);
    if (self == 0) {
        return 0;
    }
    gabi::call<void>(0x02342718, self + 0x2B8, 0);
    u32 result = gabi::call<u32>(0x0233AEC0, self, 0);
    if ((flags & 1) == 0) {
        return result;
    }
    return gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x02342BC4, destroyIfFlagged_02342BC4);
