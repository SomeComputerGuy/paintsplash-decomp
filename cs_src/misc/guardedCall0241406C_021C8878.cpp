#include "paintsplash.h"

static u32 guardedCall0241406C_021C8878(u32 self, u32 flag)
{
    PAINTSPLASH_FUNC(0x021C8878, u32, self, flag);
    if (self == 0) {
        return self;
    }
    if ((flag & 1u) == 0) {
        return self;
    }
    return gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x021C8878, guardedCall0241406C_021C8878);
