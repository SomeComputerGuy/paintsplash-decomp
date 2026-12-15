#include "paintsplash.h"

static void destroy_02306568(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02306568, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x02306504, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02306568, destroy_02306568);
