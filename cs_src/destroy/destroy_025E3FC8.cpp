#include "paintsplash.h"

static void destroy_025E3FC8(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025E3FC8, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x025E3F4C, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025E3FC8, destroy_025E3FC8);
