#include "paintsplash.h"

static void callInitAndMaybeRelease_021A1854(u32 self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021A1854, void, self, flags);
    if (self == 0u) return;
    gabi::call<void>(0x021A153C, self);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x021A1854, callInitAndMaybeRelease_021A1854);
