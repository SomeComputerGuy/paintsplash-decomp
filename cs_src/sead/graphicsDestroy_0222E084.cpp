#include "paintsplash.h"

static void graphicsDestroy_0222E084(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0222E084, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x0222D340, self, 0u);
        if ((flags & 1) != 0)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0222E084, graphicsDestroy_0222E084);
