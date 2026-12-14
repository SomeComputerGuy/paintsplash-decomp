#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0225880C);

static void callTargetIfObjectAndOddFlag_0225880C(Object0225880C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0225880C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0225880C, callTargetIfObjectAndOddFlag_0225880C);
