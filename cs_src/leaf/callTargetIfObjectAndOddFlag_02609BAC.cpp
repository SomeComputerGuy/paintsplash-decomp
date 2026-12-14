#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02609BAC);

static void callTargetIfObjectAndOddFlag_02609BAC(Object02609BAC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02609BAC, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02609BAC, callTargetIfObjectAndOddFlag_02609BAC);
