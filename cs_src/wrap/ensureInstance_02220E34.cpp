#include "paintsplash.h"

static u32 ensureInstance_02220E34(u32 self)
{
    PAINTSPLASH_FUNC(0x02220E34, u32, self);
    if (self == 0) {
        self = gabi::call<u32>(0x02413DAC, 0x10DCu);
        if (self == 0) {
            return self;
        }
    }
    gabi::call<void>(0x02220DF4, self);
    return self;
}

VERIFY(0x02220E34, ensureInstance_02220E34);
