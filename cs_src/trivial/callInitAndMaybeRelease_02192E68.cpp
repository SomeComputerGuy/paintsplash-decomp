#include "paintsplash.h"

static void callInitAndMaybeRelease_02192E68(u32 self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02192E68, void, self, flags);
    if (self == 0u) return;
    gabi::call<void>(0x021964E8, self);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02192E68, callInitAndMaybeRelease_02192E68);
