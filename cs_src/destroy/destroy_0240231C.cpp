#include "paintsplash.h"

static void destroy_0240231C(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0240231C, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x024022B0, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0240231C, destroy_0240231C);
