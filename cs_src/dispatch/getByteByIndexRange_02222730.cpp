#include "paintsplash.h"

static u32 getByteByIndexRange_02222730(u8* buffer, s32 index)
{
    PAINTSPLASH_FUNC(0x02222730, u32, buffer, index);
    if (index < 20000) {
        return gabi::call<u32>(0x02221674, buffer, index);
    }
    if (index < 40000) {
        return gabi::call<u32>(0x02221B90, buffer, index);
    }
    return gabi::call<u32>(0x02222160, buffer, index);
}

VERIFY(0x02222730, getByteByIndexRange_02222730);
