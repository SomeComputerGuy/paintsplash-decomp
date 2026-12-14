#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023BE578);

static void callTargetIfObjectAndOddFlag_023BE578(Object023BE578* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023BE578, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023BE578, callTargetIfObjectAndOddFlag_023BE578);
