#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0225028C);

static void callTargetIfObjectAndOddFlag_0225028C(Object0225028C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0225028C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0225028C, callTargetIfObjectAndOddFlag_0225028C);
