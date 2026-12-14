#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02376308);

static void callTargetIfObjectAndOddFlag_02376308(Object02376308* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02376308, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02376308, callTargetIfObjectAndOddFlag_02376308);
