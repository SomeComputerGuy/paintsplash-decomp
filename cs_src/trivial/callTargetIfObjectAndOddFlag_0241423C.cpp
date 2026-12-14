#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0241423C);

static void callTargetIfObjectAndOddFlag_0241423C(Object0241423C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0241423C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0241423C, callTargetIfObjectAndOddFlag_0241423C);
