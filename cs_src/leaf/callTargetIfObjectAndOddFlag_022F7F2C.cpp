#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022F7F2C);

static void callTargetIfObjectAndOddFlag_022F7F2C(Object022F7F2C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F7F2C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022F7F2C, callTargetIfObjectAndOddFlag_022F7F2C);
