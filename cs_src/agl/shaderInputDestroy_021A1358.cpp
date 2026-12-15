#include "paintsplash.h"

static void shaderInputDestroy_021A1358(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021A1358, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x02130A94, self, 2u);
        if ((flags & 1) != 0)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x021A1358, shaderInputDestroy_021A1358);
