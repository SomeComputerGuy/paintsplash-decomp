#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02242264);

static void callTargetIfObjectAndOddFlag_02242264(Object02242264* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02242264, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02242264, callTargetIfObjectAndOddFlag_02242264);
