#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02414294);

static void callTargetIfObjectAndOddFlag_02414294(Object02414294* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02414294, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02414294, callTargetIfObjectAndOddFlag_02414294);
