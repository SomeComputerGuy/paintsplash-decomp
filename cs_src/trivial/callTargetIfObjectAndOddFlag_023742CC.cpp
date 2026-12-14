#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023742CC);

static void callTargetIfObjectAndOddFlag_023742CC(Object023742CC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023742CC, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023742CC, callTargetIfObjectAndOddFlag_023742CC);
