#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025A4F38);

static void callTargetIfObjectAndOddFlag_025A4F38(Object025A4F38* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025A4F38, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025A4F38, callTargetIfObjectAndOddFlag_025A4F38);
