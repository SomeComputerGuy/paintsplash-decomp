#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object020AC530);

static void callTargetIfObjectAndOddFlag_020AC530(Object020AC530* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x020AC530, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x020AC530, callTargetIfObjectAndOddFlag_020AC530);
