#include "paintsplash.h"

struct Object026F2638 {
    u8 _pad0x1F4[0x1F4];
    be<u32> mAccum0x1F4;
    be<u32> mLimit0x1F8;
};

PAINTSPLASH_OFFSET(Object026F2638, mAccum0x1F4, 0x1F4);
PAINTSPLASH_OFFSET(Object026F2638, mLimit0x1F8, 0x1F8);

static void addToAccumClamped_026F2638(Object026F2638* self, u32 delta)
{
    PAINTSPLASH_FUNC(0x026F2638, void, self, delta);
    u32 limit = self->mLimit0x1F8, sum = self->mAccum0x1F4 + delta;
    self->mAccum0x1F4 = sum;
    if ((s64)(s32)sum - (s64)(s32)limit - 1 >= 0) self->mAccum0x1F4 = limit;
}

VERIFY(0x026F2638, addToAccumClamped_026F2638);
