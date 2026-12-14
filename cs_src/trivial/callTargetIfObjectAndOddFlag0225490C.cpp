#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0225490C);

static void callTargetIfObjectAndOddFlag0225490C(Object0225490C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0225490C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0225490C, callTargetIfObjectAndOddFlag0225490C);
