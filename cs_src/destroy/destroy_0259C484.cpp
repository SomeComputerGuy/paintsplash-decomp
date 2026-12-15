#include "paintsplash.h"

static void destroy_0259C484(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0259C484, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x0259C410, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0259C484, destroy_0259C484);
