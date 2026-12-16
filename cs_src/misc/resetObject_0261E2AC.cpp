#include "paintsplash.h"

static void resetObject_0261E2AC(u32 self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0261E2AC, void, self, flags);
    if (self == 0u)
        return;
    gabi::call<void>(0x0261DEC4, self);
    gabi::call<void>(0x0262FB98, (u32)*gabi::at<be<u32>>(self + 4u), 3u);
    if ((flags & 1u) != 0u)
        gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x0261E2AC, resetObject_0261E2AC);
