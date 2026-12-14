#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02386014);

static void callIfEnabled_02386014(Object02386014* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02386014, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02386014, callIfEnabled_02386014);
