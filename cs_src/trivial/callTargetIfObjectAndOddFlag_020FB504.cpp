#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object020FB504);

static void callTargetIfObjectAndOddFlag_020FB504(Object020FB504* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x020FB504, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x020FB504, callTargetIfObjectAndOddFlag_020FB504);
