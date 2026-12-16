#include "paintsplash.h"

static void clearAndRelease_025E167C(u32 self, u32 param)
{
    PAINTSPLASH_FUNC(0x025E167C, void, self, param);
    if (self != 0) {
        gabi::call<void>(0x025E05A0, self, 0u);
        if ((param & 1u) != 0) {
            gabi::call<void>(0x02414164, self);
        }
    }
}

VERIFY(0x025E167C, clearAndRelease_025E167C);
