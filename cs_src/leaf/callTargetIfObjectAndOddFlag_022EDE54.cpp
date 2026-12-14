#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022EDE54);

static void callTargetIfObjectAndOddFlag_022EDE54(Object022EDE54* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022EDE54, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022EDE54, callTargetIfObjectAndOddFlag_022EDE54);
