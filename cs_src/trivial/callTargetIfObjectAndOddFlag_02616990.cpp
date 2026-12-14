#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02616990);

static void callTargetIfObjectAndOddFlag_02616990(Object02616990* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02616990, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02616990, callTargetIfObjectAndOddFlag_02616990);
