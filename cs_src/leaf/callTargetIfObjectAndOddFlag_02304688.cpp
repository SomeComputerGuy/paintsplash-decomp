#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02304688);

static void callTargetIfObjectAndOddFlag_02304688(Object02304688* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02304688, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02304688, callTargetIfObjectAndOddFlag_02304688);
