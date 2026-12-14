#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022F6C38);

static void callTargetIfObjectAndOddFlag_022F6C38(Object022F6C38* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F6C38, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022F6C38, callTargetIfObjectAndOddFlag_022F6C38);
