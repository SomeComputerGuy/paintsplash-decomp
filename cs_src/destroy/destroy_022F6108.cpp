#include "paintsplash.h"

static void destroy_022F6108(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F6108, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x022F6070, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022F6108, destroy_022F6108);
