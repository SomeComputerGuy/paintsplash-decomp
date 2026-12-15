#include "paintsplash.h"

static void destroy_02416920(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02416920, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x02416868, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02416920, destroy_02416920);
