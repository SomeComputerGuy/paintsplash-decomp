#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025E2FDC);

static void call0241406CIfObjectAndOddFlag_025E2FDC(Object025E2FDC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025E2FDC, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025E2FDC, call0241406CIfObjectAndOddFlag_025E2FDC);
