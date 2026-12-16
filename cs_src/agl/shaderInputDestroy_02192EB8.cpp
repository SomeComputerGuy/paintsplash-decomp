#include "paintsplash.h"

static void shaderInputDestroy_02192EB8(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02192EB8, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x02130A94, self, 2u);
        if ((flags & 1) != 0)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02192EB8, shaderInputDestroy_02192EB8);
