#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02415638);

static void callTargetIfObjectAndOddFlag_02415638(Object02415638* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02415638, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02415638, callTargetIfObjectAndOddFlag_02415638);
