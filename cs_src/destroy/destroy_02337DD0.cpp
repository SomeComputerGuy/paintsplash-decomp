#include "paintsplash.h"

static void destroy_02337DD0(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02337DD0, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x02337D58, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02337DD0, destroy_02337DD0);
