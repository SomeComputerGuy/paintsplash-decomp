#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02414268);

static void callTargetIfObjectAndOddFlag_02414268(Object02414268* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02414268, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02414268, callTargetIfObjectAndOddFlag_02414268);
