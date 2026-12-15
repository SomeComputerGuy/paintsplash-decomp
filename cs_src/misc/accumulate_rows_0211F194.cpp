#include "paintsplash.h"

struct AccumulateRows0211F194 {
    be<s32> mCount;
    be<u32> mField0x04;
    be<u32> mField0x08;
    gptr<u8> mField0x0C;
};

PAINTSPLASH_OFFSET(AccumulateRows0211F194, mCount, 0x00);
PAINTSPLASH_OFFSET(AccumulateRows0211F194, mField0x04, 0x04);
PAINTSPLASH_OFFSET(AccumulateRows0211F194, mField0x08, 0x08);
PAINTSPLASH_OFFSET(AccumulateRows0211F194, mField0x0C, 0x0C);
PAINTSPLASH_SIZE(AccumulateRows0211F194, 0x10);

static void accumulateRows0211F194(AccumulateRows0211F194* self)
{
    PAINTSPLASH_FUNC(0x0211F194, void, self);
    u32 remaining = (self->mField0x08 = 0, self->mField0x04 = 0, (u32)self->mCount), row = gabi::ea(self->mField0x0C) - 0x144u;
    while (remaining != 0) {
        self->mField0x08 = self->mField0x08 + *gabi::at<be<u32>>(row + 0x18Cu), self->mField0x04 = self->mField0x04 + 3u * (*gabi::at<be<u32>>(row + 0x198u)), row += 0x144u, remaining--;
    }
}

VERIFY(0x0211F194, accumulateRows0211F194);
