#include "paintsplash.h"

static u32 callIfNonZeroAndOdd_020A66F8(u32 value, u32 flag)
{
    PAINTSPLASH_FUNC(0x020A66F8, u32, value, flag);
    if (value == 0) {
        return value;
    }
    if ((flag & 1u) == 0) {
        return value;
    }
    return gabi::call<u32>(0x0241406C, value);
}

VERIFY(0x020A66F8, callIfNonZeroAndOdd_020A66F8);
