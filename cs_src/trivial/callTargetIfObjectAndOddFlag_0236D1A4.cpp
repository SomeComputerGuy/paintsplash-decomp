#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0236D1A4);

static void callTargetIfObjectAndOddFlag_0236D1A4(Object0236D1A4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236D1A4, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0236D1A4, callTargetIfObjectAndOddFlag_0236D1A4);
