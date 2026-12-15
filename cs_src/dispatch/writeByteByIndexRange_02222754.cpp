#include "paintsplash.h"

static u32 writeByteByIndexRange_02222754(u32 argumentR3, s32 indexR4, u32 argumentR5)
{
    PAINTSPLASH_FUNC(0x02222754, u32, argumentR3, indexR4, argumentR5);
    if (indexR4 < 20000) return gabi::call<u32>(0x022210EC, argumentR3, indexR4, argumentR5);
    if (indexR4 < 40000) return gabi::call<u32>(0x02221BB0, argumentR3, indexR4, argumentR5);
    return gabi::call<u32>(0x02222180, argumentR3, indexR4, argumentR5);
}

VERIFY(0x02222754, writeByteByIndexRange_02222754);
