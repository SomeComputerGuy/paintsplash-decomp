#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023BE08C);

static void callTargetIfObjectAndOddFlag_023BE08C(Object023BE08C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023BE08C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023BE08C, callTargetIfObjectAndOddFlag_023BE08C);
