#include "paintsplash.h"

static void graphicsDestroy_02228508(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02228508, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x02697F78, self, 0u);
        if ((flags & 1) != 0)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02228508, graphicsDestroy_02228508);
