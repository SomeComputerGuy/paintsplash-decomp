#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02389750);

static void callTargetIfObjectAndOddFlag_02389750(Object02389750* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02389750, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02389750, callTargetIfObjectAndOddFlag_02389750);
