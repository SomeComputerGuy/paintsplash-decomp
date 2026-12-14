#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022CB014);

static void callTargetIfObjectAndOddFlag_022CB014(Object022CB014* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022CB014, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022CB014, callTargetIfObjectAndOddFlag_022CB014);
