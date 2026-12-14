#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022590BC);

static void callTargetIfObjectAndOddFlag_022590BC(Object022590BC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022590BC, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022590BC, callTargetIfObjectAndOddFlag_022590BC);
