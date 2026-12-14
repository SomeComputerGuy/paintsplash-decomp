#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023DA3A8);

static void callTargetIfObjectAndOddFlag_023DA3A8(Object023DA3A8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023DA3A8, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023DA3A8, callTargetIfObjectAndOddFlag_023DA3A8);
