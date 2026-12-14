#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02375F60);

static void callTargetIfObjectAndOddFlag_02375F60(Object02375F60* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02375F60, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02375F60, callTargetIfObjectAndOddFlag_02375F60);
