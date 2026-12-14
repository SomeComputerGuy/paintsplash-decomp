#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0223AD0C);

static void callTargetIfObjectAndOddFlag_0223AD0C(Object0223AD0C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0223AD0C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0223AD0C, callTargetIfObjectAndOddFlag_0223AD0C);
