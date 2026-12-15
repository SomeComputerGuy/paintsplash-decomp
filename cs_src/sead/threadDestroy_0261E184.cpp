#include "paintsplash.h"

static void threadDestroy_0261E184(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0261E184, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x0261E11C, self);
        if ((flags & 1) != 0)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0261E184, threadDestroy_0261E184);
