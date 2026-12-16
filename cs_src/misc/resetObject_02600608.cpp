#include "paintsplash.h"

static void resetObject_02600608(u32 self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02600608, void, self, flags);
    if (self != 0u) {
        gabi::call<void>(0x02600600, self);
        gabi::call<void>(0x0262FB98, self + 0x20u, 2u);
        if ((flags & 1u) != 0u)
            gabi::call<void>(0x0241406Cu, self);
    }
}

VERIFY(0x02600608, resetObject_02600608);
