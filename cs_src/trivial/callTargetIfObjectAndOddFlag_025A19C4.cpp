#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025A19C4);

static void callTargetIfObjectAndOddFlag_025A19C4(Object025A19C4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025A19C4, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025A19C4, callTargetIfObjectAndOddFlag_025A19C4);
