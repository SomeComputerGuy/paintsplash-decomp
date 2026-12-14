#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022F755C);

static void callTargetIfObjectAndOddFlag_022F755C(Object022F755C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F755C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022F755C, callTargetIfObjectAndOddFlag_022F755C);
