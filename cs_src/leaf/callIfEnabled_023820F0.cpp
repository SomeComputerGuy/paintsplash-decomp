#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023820F0);

static void callIfEnabled_023820F0(Object023820F0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023820F0, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023820F0, callIfEnabled_023820F0);
