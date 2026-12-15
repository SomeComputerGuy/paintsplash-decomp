#include "paintsplash.h"

static void destroy_023EB33C(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023EB33C, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x023EB2C4, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023EB33C, destroy_023EB33C);
