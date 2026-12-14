#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02386730);

static void callTargetIfObjectAndOddFlag_02386730(Object02386730* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02386730, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02386730, callTargetIfObjectAndOddFlag_02386730);
