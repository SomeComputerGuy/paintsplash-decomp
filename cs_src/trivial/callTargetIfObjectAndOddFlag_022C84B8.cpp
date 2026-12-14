#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022C84B8);

static void callTargetIfObjectAndOddFlag_022C84B8(Object022C84B8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022C84B8, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022C84B8, callTargetIfObjectAndOddFlag_022C84B8);
