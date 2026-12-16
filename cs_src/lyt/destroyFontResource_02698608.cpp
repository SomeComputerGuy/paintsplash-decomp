#include "paintsplash.h"

static void destroyFontResource02698608(u32 self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02698608, void, self, flags);
    if (self == 0) {
        return;
    }
    gabi::call<void>(0x02697DFC, self + 0x10u, 0u, 0u, 0xCu, 0u, 0u, 0u, 1u);
    gabi::call<u32>(0x02697DE8, self, 0u);
    if ((flags & 1u) == 0) {
        return;
    }
    gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x02698608, destroyFontResource02698608);
