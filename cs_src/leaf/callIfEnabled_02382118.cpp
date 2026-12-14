#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02382118);

static void callIfEnabled_02382118(Object02382118* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02382118, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02382118, callIfEnabled_02382118);
