#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0237F444);

static void callTargetIfObjectAndOddFlag_0237F444(Object0237F444* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0237F444, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0237F444, callTargetIfObjectAndOddFlag_0237F444);
