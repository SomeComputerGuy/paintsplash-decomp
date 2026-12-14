#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022C9FE0);

static void callTargetIfObjectAndOddFlag_022C9FE0(Object022C9FE0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022C9FE0, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022C9FE0, callTargetIfObjectAndOddFlag_022C9FE0);
