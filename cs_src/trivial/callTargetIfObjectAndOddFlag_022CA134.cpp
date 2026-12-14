#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022CA134);

static void callTargetIfObjectAndOddFlag_022CA134(Object022CA134* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022CA134, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022CA134, callTargetIfObjectAndOddFlag_022CA134);
