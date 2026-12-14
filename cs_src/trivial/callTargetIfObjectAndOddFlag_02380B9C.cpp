#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02380B9C);

static void callTargetIfObjectAndOddFlag_02380B9C(Object02380B9C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02380B9C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02380B9C, callTargetIfObjectAndOddFlag_02380B9C);
