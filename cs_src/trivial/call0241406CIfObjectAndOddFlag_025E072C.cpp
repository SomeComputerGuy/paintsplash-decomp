#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025E072C);

static void call0241406CIfObjectAndOddFlag_025E072C(Object025E072C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025E072C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025E072C, call0241406CIfObjectAndOddFlag_025E072C);
