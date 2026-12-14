#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025E2B34);

static void call0241406CIfObjectAndOddFlag_025E2B34(Object025E2B34* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025E2B34, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025E2B34, call0241406CIfObjectAndOddFlag_025E2B34);
