#include "paintsplash.h"

static void clearAndRelease_0262C16C(u32 self, u32 param)
{
    PAINTSPLASH_FUNC(0x0262C16C, void, self, param);
    if (self != 0) {
        gabi::call<void>(0x0263541C, self, 0u);
        if ((param & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x0262C16C, clearAndRelease_0262C16C);
