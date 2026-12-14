#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023CA6C8);

static void callTargetIfObjectAndOddFlag_023CA6C8(Object023CA6C8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023CA6C8, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023CA6C8, callTargetIfObjectAndOddFlag_023CA6C8);
