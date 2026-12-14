#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02380F4C);

static void callIfEnabled_02380F4C(Object02380F4C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02380F4C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02380F4C, callIfEnabled_02380F4C);
