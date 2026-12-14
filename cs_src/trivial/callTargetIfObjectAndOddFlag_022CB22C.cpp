#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022CB22C);

static void callTargetIfObjectAndOddFlag_022CB22C(Object022CB22C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022CB22C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022CB22C, callTargetIfObjectAndOddFlag_022CB22C);
