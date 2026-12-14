#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object020F9300);

static void callTargetIfObjectAndOddFlag_020F9300(Object020F9300* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x020F9300, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x020F9300, callTargetIfObjectAndOddFlag_020F9300);
