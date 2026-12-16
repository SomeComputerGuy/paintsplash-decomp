#include "paintsplash.h"

static void cumulativeSumBytes_02694098(u32 value, u32 src, s32 count, u32 dst)
{
    PAINTSPLASH_FUNC(0x02694098, void, value, src, count, dst);
    gabi::store<u8>(dst, (u8)value);
    if (count < 1) {
        return;
    }
    for (s32 i = 1; i <= count; i++) {
        u8 prev = gabi::load<u8>(dst + (u32)i - 1u); u32 word = gabi::load<u32>(src + (u32)(i - 1) * 4u); gabi::store<u8>(dst + (u32)i, (u8)(prev + word));
    }
}

VERIFY(0x02694098, cumulativeSumBytes_02694098);
