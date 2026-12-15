#include "paintsplash.h"

static void destroy_0230C1CC(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0230C1CC, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x0230C134, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0230C1CC, destroy_0230C1CC);
