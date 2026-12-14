#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object024141FC);

static void callTargetIfObjectAndOddFlag_024141FC(Object024141FC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x024141FC, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x024141FC, callTargetIfObjectAndOddFlag_024141FC);
