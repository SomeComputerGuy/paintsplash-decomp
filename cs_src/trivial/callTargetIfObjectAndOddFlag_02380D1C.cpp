#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02380D1C);

static void callTargetIfObjectAndOddFlag_02380D1C(Object02380D1C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02380D1C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02380D1C, callTargetIfObjectAndOddFlag_02380D1C);
