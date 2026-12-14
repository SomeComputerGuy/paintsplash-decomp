#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025A8D88);

static void callTargetIfObjectAndOddFlag_025A8D88(Object025A8D88* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025A8D88, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025A8D88, callTargetIfObjectAndOddFlag_025A8D88);
