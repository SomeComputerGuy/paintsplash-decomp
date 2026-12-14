#include "paintsplash.h"

static u32 call0241406CIfR3NonZeroAndR4Odd_02130E3C(u32 argumentR3, u32 argumentR4)
{
    PAINTSPLASH_FUNC(0x02130E3C, u32, argumentR3, argumentR4);
    if (argumentR3 == 0 || (argumentR4 & 1u) == 0) return argumentR3;
    return gabi::call<u32>(0x0241406C, argumentR3);
}

VERIFY(0x02130E3C, call0241406CIfR3NonZeroAndR4Odd_02130E3C);
