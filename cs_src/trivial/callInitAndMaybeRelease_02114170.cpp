#include "paintsplash.h"

static void callInitAndMaybeRelease_02114170(u32 self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02114170, void, self, flags);
    if (self == 0u) return;
    gabi::call<void>(0x02114210, self);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02114170, callInitAndMaybeRelease_02114170);
