#include "paintsplash.h"

static u32 initIfPresent_021302B0(u32 argR3, u32 argR4)
{
    PAINTSPLASH_FUNC(0x021302B0, u32, argR3, argR4);
    if (argR3 == 0) {
        return 0u;
    }
    gabi::store<u32>(argR3 + 4u, 0x100174DCu);
    Pair32 result = gabi::call<Pair32>(0x02130294, argR3);
    if ((result.r4 & 1u) == 0) {
        return result.r3;
    }
    return gabi::call<u32>(0x0241406C, result.r3);
}

VERIFY(0x021302B0, initIfPresent_021302B0);
