#include "paintsplash.h"

static void graphicsDestroy_021A8B50(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021A8B50, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x0263541C, self, 0u);
        if ((flags & 1) != 0)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x021A8B50, graphicsDestroy_021A8B50);
