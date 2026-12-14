#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02250278);

static void callTargetIfObjectAndOddFlag_02250278(Object02250278* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02250278, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02250278, callTargetIfObjectAndOddFlag_02250278);
