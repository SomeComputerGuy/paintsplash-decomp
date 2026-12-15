#include "paintsplash.h"

static void shutdownParts_020469B0(u32 self, u32 other)
{
    PAINTSPLASH_FUNC(0x020469B0, void, self, other);
    if (self == 0)
        return;
    gabi::call<u32>(0x020A66F8, self + 0x20, 2u);
    gabi::call<u32>(0x020FBA7C, self + 0xC, 2u);
    if ((other & 1) != 0)
        gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x020469B0, shutdownParts_020469B0);
