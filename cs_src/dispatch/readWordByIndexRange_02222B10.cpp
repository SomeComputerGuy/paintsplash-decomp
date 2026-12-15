#include "paintsplash.h"

static u32 readWordByIndexRange_02222B10(u32 argumentR3, s32 indexR4)
{
    PAINTSPLASH_FUNC(0x02222B10, u32, argumentR3, indexR4);
    if (indexR4 < 20000) return gabi::call<u32>(0x02221718, argumentR3, indexR4);
    if (indexR4 < 40000) return gabi::call<u32>(0x02221C6C, argumentR3, indexR4);
    return gabi::call<u32>(0x0222223C, argumentR3, indexR4);
}

VERIFY(0x02222B10, readWordByIndexRange_02222B10);
