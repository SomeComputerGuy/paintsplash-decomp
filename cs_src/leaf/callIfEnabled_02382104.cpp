#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02382104);

static void callIfEnabled_02382104(Object02382104* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02382104, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02382104, callIfEnabled_02382104);
