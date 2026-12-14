#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02380C20);

static void callTargetIfObjectAndOddFlag_02380C20(Object02380C20* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02380C20, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02380C20, callTargetIfObjectAndOddFlag_02380C20);
