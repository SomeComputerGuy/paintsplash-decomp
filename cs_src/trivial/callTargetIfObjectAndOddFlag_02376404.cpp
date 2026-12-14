#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02376404);

static void callTargetIfObjectAndOddFlag_02376404(Object02376404* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02376404, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02376404, callTargetIfObjectAndOddFlag_02376404);
