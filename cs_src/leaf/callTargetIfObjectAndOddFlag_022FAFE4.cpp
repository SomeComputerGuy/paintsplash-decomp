#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022FAFE4);

static void callTargetIfObjectAndOddFlag_022FAFE4(Object022FAFE4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022FAFE4, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022FAFE4, callTargetIfObjectAndOddFlag_022FAFE4);
