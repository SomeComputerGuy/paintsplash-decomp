#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02374584);

static void callTargetIfObjectAndOddFlag_02374584(Object02374584* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02374584, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02374584, callTargetIfObjectAndOddFlag_02374584);
