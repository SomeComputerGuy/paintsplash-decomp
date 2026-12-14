#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023BB9B0);

static void callTargetIfObjectAndOddFlag_023BB9B0(Object023BB9B0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023BB9B0, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023BB9B0, callTargetIfObjectAndOddFlag_023BB9B0);
