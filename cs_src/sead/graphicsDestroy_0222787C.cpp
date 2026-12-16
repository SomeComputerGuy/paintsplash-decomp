#include "paintsplash.h"

static void graphicsDestroy_0222787C(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0222787C, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x025E05A0, self, 0u);
        if ((flags & 1) != 0)
            gabi::call<void>(0x02414164, self);
    }
}

VERIFY(0x0222787C, graphicsDestroy_0222787C);
