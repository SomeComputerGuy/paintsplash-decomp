#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02380CCC);

static void callTargetIfObjectAndOddFlag_02380CCC(Object02380CCC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02380CCC, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02380CCC, callTargetIfObjectAndOddFlag_02380CCC);
