#include "paintsplash.h"

static u32 call0241406CIfNonZeroAndOdd_022324E8(u32 value, u32 flags)
{
    PAINTSPLASH_FUNC(0x022324E8, u32, value, flags);
    if (value == 0)
        return value;
    if ((flags & 1u) == 0)
        return value;
    return gabi::call<u32>(0x0241406C, value);
}

VERIFY(0x022324E8, call0241406CIfNonZeroAndOdd_022324E8);
