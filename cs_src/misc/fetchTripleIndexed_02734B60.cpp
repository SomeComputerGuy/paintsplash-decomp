#include "paintsplash.h"

struct TripleTable02734B60 {
    u8 _pad0x40[0x40];
    be<u32> mCount0x40;
    u8 _pad0x44[0x4C - 0x44];
    be<u32> mValuesA0x4C;
    be<u32> mValuesB0x50;
    be<u32> mValuesC0x54;
};

PAINTSPLASH_OFFSET(TripleTable02734B60, mCount0x40, 0x40);
PAINTSPLASH_OFFSET(TripleTable02734B60, mValuesA0x4C, 0x4C);
PAINTSPLASH_OFFSET(TripleTable02734B60, mValuesB0x50, 0x50);
PAINTSPLASH_OFFSET(TripleTable02734B60, mValuesC0x54, 0x54);

static u32 fetchTripleIndexed_02734B60(TripleTable02734B60* self, u32 index, u32 outA, u32 outB, u32 outC)
{
    PAINTSPLASH_FUNC(0x02734B60, u32, self, index, outA, outB, outC);
    if (outA == 0 || outB == 0 || outC == 0)
        return 0xFFFFFFFFu;
    if (!(index < self->mCount0x40))
        return 0xFFFFFFFFu;
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    *gabi::at<be<u32>>(outA) = *gabi::at<be<u32>>(self->mValuesA0x4C + offset);
    *gabi::at<be<u32>>(outB) = *gabi::at<be<u32>>(self->mValuesB0x50 + offset);
    *gabi::at<be<u32>>(outC) = *gabi::at<be<u32>>(self->mValuesC0x54 + offset);
    return 0;
}

VERIFY(0x02734B60, fetchTripleIndexed_02734B60);
