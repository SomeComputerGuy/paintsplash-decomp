#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0237E988);

static void callTargetIfObjectAndOddFlag_0237E988(Object0237E988* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0237E988, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0237E988, callTargetIfObjectAndOddFlag_0237E988);
