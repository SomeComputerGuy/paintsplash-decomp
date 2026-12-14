#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02371E3C);

static void callTargetIfObjectAndOddFlag_02371E3C(Object02371E3C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02371E3C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02371E3C, callTargetIfObjectAndOddFlag_02371E3C);
