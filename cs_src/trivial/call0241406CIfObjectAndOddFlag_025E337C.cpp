#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025E337C);

static void call0241406CIfObjectAndOddFlag_025E337C(Object025E337C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025E337C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025E337C, call0241406CIfObjectAndOddFlag_025E337C);
