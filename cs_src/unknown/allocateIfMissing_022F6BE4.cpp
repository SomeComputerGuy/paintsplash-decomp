#include "paintsplash.h"

static void allocateIfMissing_022F6BE4(u32 self)
{
    PAINTSPLASH_FUNC(0x022F6BE4, void, self);
    u32 current = self;
    if (self == 0) {
        current = gabi::call<u32>(0x02413DAC, 0x880);
        if (current == 0) {
            return;
        }
    }
    gabi::call<void>(0x0274D65C, current, 0x880);
    gabi::call<void>(0x022F6B60, current);
}

VERIFY(0x022F6BE4, allocateIfMissing_022F6BE4);
