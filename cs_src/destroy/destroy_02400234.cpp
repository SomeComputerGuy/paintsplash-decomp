#include "paintsplash.h"

static void destroy_02400234(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02400234, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x02400158, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02400234, destroy_02400234);
