#include "paintsplash.h"

static void renderDestroy_0214E54C(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0214E54C, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x0214DCBC, self, 0u);
        if ((flags & 1) != 0)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0214E54C, renderDestroy_0214E54C);
