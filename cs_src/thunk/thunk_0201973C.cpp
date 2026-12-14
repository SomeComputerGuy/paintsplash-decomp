#include "paintsplash.h"

static u32 swapArgsTail_0201973C(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0201973C, u32, first, second);
    return gabi::call<u32>(0x0211E638, second, first);
}

VERIFY(0x0201973C, swapArgsTail_0201973C);
