#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02192E10);

static void callIfObjectAndFlag_02192E10(Object02192E10* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02192E10, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x02196440, self, 1u, 0u);
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02192E10, callIfObjectAndFlag_02192E10);
