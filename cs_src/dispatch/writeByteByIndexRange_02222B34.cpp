#include "paintsplash.h"

static u32 writeByteByIndexRange_02222B34(u32 argumentR3, s32 indexR4, u32 argumentR5)
{
    PAINTSPLASH_FUNC(0x02222B34, u32, argumentR3, indexR4, argumentR5);
    if (indexR4 < 20000) return gabi::call<u32>(0x02221740, argumentR3, indexR4, argumentR5);
    if (indexR4 < 40000) return gabi::call<u32>(0x02221CAC, argumentR3, indexR4, argumentR5);
    return gabi::call<u32>(0x0222227C, argumentR3, indexR4, argumentR5);
}

VERIFY(0x02222B34, writeByteByIndexRange_02222B34);
