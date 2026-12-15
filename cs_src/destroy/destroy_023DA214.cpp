#include "paintsplash.h"

static void destroy_023DA214(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023DA214, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x023DA1D4, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023DA214, destroy_023DA214);
