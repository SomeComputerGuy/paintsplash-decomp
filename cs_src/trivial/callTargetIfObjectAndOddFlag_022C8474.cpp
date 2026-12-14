#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022C8474);

static void callTargetIfObjectAndOddFlag_022C8474(Object022C8474* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022C8474, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022C8474, callTargetIfObjectAndOddFlag_022C8474);
