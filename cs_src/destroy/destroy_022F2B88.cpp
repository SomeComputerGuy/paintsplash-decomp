#include "paintsplash.h"

static void destroy_022F2B88(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F2B88, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x022F2B2C, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022F2B88, destroy_022F2B88);
