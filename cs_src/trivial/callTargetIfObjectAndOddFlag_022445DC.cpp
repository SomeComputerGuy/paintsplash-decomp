#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022445DC);

static void callTargetIfObjectAndOddFlag_022445DC(Object022445DC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022445DC, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022445DC, callTargetIfObjectAndOddFlag_022445DC);
