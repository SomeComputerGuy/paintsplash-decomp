#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02296F34);

static void callTargetIfObjectAndOddFlag_02296F34(Object02296F34* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02296F34, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02296F34, callTargetIfObjectAndOddFlag_02296F34);
