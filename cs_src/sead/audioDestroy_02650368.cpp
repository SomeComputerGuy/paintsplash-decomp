#include "paintsplash.h"

static void audioDestroy_02650368(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02650368, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x0265066C, self);
        if ((flags & 1) != 0)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02650368, audioDestroy_02650368);
