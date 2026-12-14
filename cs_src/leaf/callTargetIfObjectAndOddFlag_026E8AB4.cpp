#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026E8AB4);

static void callTargetIfObjectAndOddFlag_026E8AB4(Object026E8AB4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026E8AB4, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026E8AB4, callTargetIfObjectAndOddFlag_026E8AB4);
