#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0237F430);

static void callTargetIfObjectAndOddFlag_0237F430(Object0237F430* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0237F430, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0237F430, callTargetIfObjectAndOddFlag_0237F430);
