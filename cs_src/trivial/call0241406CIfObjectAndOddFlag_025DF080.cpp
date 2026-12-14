#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025DF080);

static void call0241406CIfObjectAndOddFlag_025DF080(Object025DF080* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025DF080, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025DF080, call0241406CIfObjectAndOddFlag_025DF080);
