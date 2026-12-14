#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023069C4);

static void callTargetIfObjectAndOddFlag_023069C4(Object023069C4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023069C4, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023069C4, callTargetIfObjectAndOddFlag_023069C4);
