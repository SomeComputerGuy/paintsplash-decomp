#include "paintsplash.h"

static void clearAndRelease_025DE8E8(u32 self, u32 param)
{
    PAINTSPLASH_FUNC(0x025DE8E8, void, self, param);
    if (self != 0) {
        gabi::call<void>(0x025E05A0, self, 0u);
        if ((param & 1u) != 0) {
            gabi::call<void>(0x02414164, self);
        }
    }
}

VERIFY(0x025DE8E8, clearAndRelease_025DE8E8);
