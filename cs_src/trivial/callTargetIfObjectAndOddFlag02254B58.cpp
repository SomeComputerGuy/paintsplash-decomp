#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02254B58);

static void callTargetIfObjectAndOddFlag02254B58(Object02254B58* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02254B58, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02254B58, callTargetIfObjectAndOddFlag02254B58);
