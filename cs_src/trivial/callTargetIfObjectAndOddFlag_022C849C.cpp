#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022C849C);

static void callTargetIfObjectAndOddFlag_022C849C(Object022C849C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022C849C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022C849C, callTargetIfObjectAndOddFlag_022C849C);
