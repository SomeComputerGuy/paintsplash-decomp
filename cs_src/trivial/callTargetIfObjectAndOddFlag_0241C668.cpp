#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0241C668);

static void callTargetIfObjectAndOddFlag_0241C668(Object0241C668* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0241C668, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0241C668, callTargetIfObjectAndOddFlag_0241C668);
