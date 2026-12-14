#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0226D234);

static void callTargetIfObjectAndOddFlag_0226D234(Object0226D234* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0226D234, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0226D234, callTargetIfObjectAndOddFlag_0226D234);
