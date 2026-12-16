#include "paintsplash.h"

struct Range02733B58 {
    u8 _pad0x8[0x8];
    be<s32> mField0x08;
    be<u32> mField0x0C;
    u8 _pad0x10[0x18 - 0x10];
    be<s32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Range02733B58, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Range02733B58, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Range02733B58, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Range02733B58, mField0x1C, 0x1C);

static u32 checkRange_02733B58(u32 unused, u32 value, Range02733B58* range)
{
    PAINTSPLASH_FUNC(0x02733B58, u32, unused, value, range);
    if (range == nullptr)
        return 0;
    if (range->mField0x18 > range->mField0x08 || (range->mField0x18 == range->mField0x08 && range->mField0x1C > range->mField0x0C)) {
        gabi::call<u32>(0x02733984u, range, value, 2u);
        return value;
    }
    return 0;
}

VERIFY(0x02733B58, checkRange_02733B58);
