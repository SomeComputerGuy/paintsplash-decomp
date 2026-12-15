#include "paintsplash.h"

static void renderDestroy_021C915C(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021C915C, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x0237F88C, self, 0u);
        if ((flags & 1) != 0)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x021C915C, renderDestroy_021C915C);
