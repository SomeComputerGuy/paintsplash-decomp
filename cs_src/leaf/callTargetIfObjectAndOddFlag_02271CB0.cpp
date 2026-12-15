#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02271CB0);

static void callTargetIfObjectAndOddFlag_02271CB0(Object02271CB0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02271CB0, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02271CB0, callTargetIfObjectAndOddFlag_02271CB0);
