#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0238613C);

static void callIfEnabled_0238613C(Object0238613C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0238613C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0238613C, callIfEnabled_0238613C);
