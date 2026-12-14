#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02251E54);

static void callTargetIfObjectAndOddFlag_02251E54(Object02251E54* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02251E54, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02251E54, callTargetIfObjectAndOddFlag_02251E54);
