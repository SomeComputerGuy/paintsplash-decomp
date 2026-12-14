#include "paintsplash.h"

struct Parts02346270 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Parts02346270, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Parts02346270, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Parts02346270, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Parts02346270, mField0x34, 0x34);

static Pair32 addIndexedPairFields_02346270(Parts02346270* self, u32 index, u32 addend)
{
    PAINTSPLASH_FUNC(0x02346270, Pair32, self, index, addend);
    u32 selector = *gabi::at<be<u32>>(self->mField0x30.get() + ((index << 2) & 0xFFFFFFFCu));
    u32 pairAddress = self->mField0x34.get() + (((selector + addend) << 3) & 0xFFFFFFF8u);
    u64 lowSum = static_cast<u64>(self->mField0x2C.get()) + *gabi::at<be<u32>>(pairAddress + 4u);
    Pair32 result;
    result.r4 = static_cast<u32>(lowSum);
    result.r3 = self->mField0x28.get() + *gabi::at<be<u32>>(pairAddress) + static_cast<u32>(lowSum >> 32);
    return result;
}

VERIFY(0x02346270, addIndexedPairFields_02346270);
