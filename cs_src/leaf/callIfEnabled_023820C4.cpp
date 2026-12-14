#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023820C4);

static void callIfEnabled_023820C4(Object023820C4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023820C4, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023820C4, callIfEnabled_023820C4);
