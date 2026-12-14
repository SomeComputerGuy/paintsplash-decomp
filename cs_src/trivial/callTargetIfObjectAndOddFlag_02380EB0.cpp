#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02380EB0);

static void callTargetIfObjectAndOddFlag_02380EB0(Object02380EB0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02380EB0, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02380EB0, callTargetIfObjectAndOddFlag_02380EB0);
