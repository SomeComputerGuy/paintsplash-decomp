#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02374740);

static void callTargetIfObjectAndOddFlag_02374740(Object02374740* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02374740, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02374740, callTargetIfObjectAndOddFlag_02374740);
