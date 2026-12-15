#include "paintsplash.h"

static void destroy_0230573C(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0230573C, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x023056CC, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0230573C, destroy_0230573C);
