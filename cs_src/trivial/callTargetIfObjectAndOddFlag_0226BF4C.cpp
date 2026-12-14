#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0226BF4C);

static void callTargetIfObjectAndOddFlag_0226BF4C(Object0226BF4C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0226BF4C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0226BF4C, callTargetIfObjectAndOddFlag_0226BF4C);
