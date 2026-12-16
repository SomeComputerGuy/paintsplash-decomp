#include "paintsplash.h"

static u32 gatedCallChain_0226EDDC(u32 argR3, u32 argR4, u32 argR5, u32 argR6, u32 argR7)
{
    PAINTSPLASH_FUNC(0x0226EDDC, u32, argR3, argR4, argR5, argR6, argR7);
    u32 resolved = gabi::call<u32>(0x0226ED94u, argR5);
    if ((gabi::load<u32>(argR4 + 0x10u) & resolved) == 0u) return resolved;
    u32 next = gabi::call<u32>(0x0226EDB8u, argR5);
    return gabi::call<u32>(0x0226ED3Cu, argR3, argR4, next, argR6, argR7);
}

VERIFY(0x0226EDDC, gatedCallChain_0226EDDC);
