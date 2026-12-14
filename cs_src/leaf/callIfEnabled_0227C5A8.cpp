#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0227C5A8);

static void callIfEnabled_0227C5A8(Object0227C5A8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0227C5A8, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0227C5A8, callIfEnabled_0227C5A8);
