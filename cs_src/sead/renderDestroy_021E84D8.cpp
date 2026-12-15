#include "paintsplash.h"

static void renderDestroy_021E84D8(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021E84D8, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x021E8A20, self, 0u);
        if ((flags & 1) != 0)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x021E84D8, renderDestroy_021E84D8);
