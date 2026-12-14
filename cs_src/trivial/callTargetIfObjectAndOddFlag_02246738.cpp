#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02246738);

static void callTargetIfObjectAndOddFlag_02246738(Object02246738* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02246738, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02246738, callTargetIfObjectAndOddFlag_02246738);
