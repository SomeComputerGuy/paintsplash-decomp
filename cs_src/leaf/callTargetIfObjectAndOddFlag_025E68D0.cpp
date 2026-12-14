#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025E68D0);

static void callTargetIfObjectAndOddFlag_025E68D0(Object025E68D0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025E68D0, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025E68D0, callTargetIfObjectAndOddFlag_025E68D0);
