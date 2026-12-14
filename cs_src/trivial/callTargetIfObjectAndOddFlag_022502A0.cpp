#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022502A0);

static void callTargetIfObjectAndOddFlag_022502A0(Object022502A0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022502A0, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022502A0, callTargetIfObjectAndOddFlag_022502A0);
