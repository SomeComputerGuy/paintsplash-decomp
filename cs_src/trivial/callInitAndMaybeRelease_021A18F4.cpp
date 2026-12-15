#include "paintsplash.h"

static void callInitAndMaybeRelease_021A18F4(u32 self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021A18F4, void, self, flags);
    if (self == 0u) return;
    gabi::call<void>(0x021A1424, self);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x021A18F4, callInitAndMaybeRelease_021A18F4);
