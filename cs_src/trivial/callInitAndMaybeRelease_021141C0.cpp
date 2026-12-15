#include "paintsplash.h"

static void callInitAndMaybeRelease_021141C0(u32 self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021141C0, void, self, flags);
    if (self == 0u) return;
    gabi::call<void>(0x02114A9C, self);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x021141C0, callInitAndMaybeRelease_021141C0);
