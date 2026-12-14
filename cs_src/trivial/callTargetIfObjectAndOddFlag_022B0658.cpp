#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022B0658);

static void callTargetIfObjectAndOddFlag_022B0658(Object022B0658* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022B0658, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022B0658, callTargetIfObjectAndOddFlag_022B0658);
