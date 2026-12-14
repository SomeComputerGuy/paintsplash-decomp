#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023733CC);

static void callTargetIfObjectAndOddFlag_023733CC(Object023733CC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023733CC, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023733CC, callTargetIfObjectAndOddFlag_023733CC);
