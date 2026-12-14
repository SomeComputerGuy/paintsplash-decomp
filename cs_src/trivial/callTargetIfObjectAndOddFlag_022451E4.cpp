#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022451E4);

static void callTargetIfObjectAndOddFlag_022451E4(Object022451E4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022451E4, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022451E4, callTargetIfObjectAndOddFlag_022451E4);
