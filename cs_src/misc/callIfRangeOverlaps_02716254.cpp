#include "paintsplash.h"

struct Range02716254 {
    u8 _pad0x0[0x08];
    be<s32> mLow0x8;
    be<u32> mHigh0xC;
    u8 _pad0x10[0x08];
    be<s32> mLow0x18;
    be<u32> mHigh0x1C;
};

PAINTSPLASH_OFFSET(Range02716254, mLow0x8, 0x08);
PAINTSPLASH_OFFSET(Range02716254, mHigh0xC, 0x0C);
PAINTSPLASH_OFFSET(Range02716254, mLow0x18, 0x18);
PAINTSPLASH_OFFSET(Range02716254, mHigh0x1C, 0x1C);

static u32 callIfRangeOverlaps_02716254(u32 unused, u32 argument, Range02716254* range)
{
    PAINTSPLASH_FUNC(0x02716254, u32, unused, argument, range);
    if (gabi::ea(range) == 0) {
        return 0;
    }
    if (range->mLow0x18 < range->mLow0x8) {
        return 0;
    }
    if (range->mLow0x18 == range->mLow0x8 && range->mHigh0x1C <= range->mHigh0xC) {
        return 0;
    }
    gabi::call<u32>(0x02716080, gabi::ea(range), argument, 2u);
    return argument;
}

VERIFY(0x02716254, callIfRangeOverlaps_02716254);
