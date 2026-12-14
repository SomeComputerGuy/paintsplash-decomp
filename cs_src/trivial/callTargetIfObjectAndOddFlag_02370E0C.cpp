#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02370E0C);

static void callTargetIfObjectAndOddFlag_02370E0C(Object02370E0C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02370E0C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02370E0C, callTargetIfObjectAndOddFlag_02370E0C);
