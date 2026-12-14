#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023EC0D4);

static void callTargetIfObjectAndOddFlag_023EC0D4(Object023EC0D4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023EC0D4, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023EC0D4, callTargetIfObjectAndOddFlag_023EC0D4);
