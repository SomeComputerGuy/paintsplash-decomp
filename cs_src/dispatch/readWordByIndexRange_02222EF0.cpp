#include "paintsplash.h"

static u32 readWordByIndexRange_02222EF0(u32 argumentR3, s32 indexR4)
{
    PAINTSPLASH_FUNC(0x02222EF0, u32, argumentR3, indexR4);
    if (indexR4 < 20000) return gabi::call<u32>(0x02221800, argumentR3, indexR4);
    if (indexR4 < 40000) return gabi::call<u32>(0x02221D84, argumentR3, indexR4);
    return gabi::call<u32>(0x02222354, argumentR3, indexR4);
}

VERIFY(0x02222EF0, readWordByIndexRange_02222EF0);
