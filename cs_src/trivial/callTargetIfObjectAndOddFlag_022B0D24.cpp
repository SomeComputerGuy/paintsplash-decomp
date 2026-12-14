#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022B0D24);

static void callTargetIfObjectAndOddFlag_022B0D24(Object022B0D24* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022B0D24, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022B0D24, callTargetIfObjectAndOddFlag_022B0D24);
