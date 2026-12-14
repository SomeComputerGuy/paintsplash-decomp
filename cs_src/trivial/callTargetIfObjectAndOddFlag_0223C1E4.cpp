#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0223C1E4);

static void callTargetIfObjectAndOddFlag_0223C1E4(Object0223C1E4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0223C1E4, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0223C1E4, callTargetIfObjectAndOddFlag_0223C1E4);
