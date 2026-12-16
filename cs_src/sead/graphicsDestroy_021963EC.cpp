#include "paintsplash.h"

static void graphicsDestroy_021963EC(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021963EC, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x0263541C, self, 0u);
        if ((flags & 1) != 0)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x021963EC, graphicsDestroy_021963EC);
