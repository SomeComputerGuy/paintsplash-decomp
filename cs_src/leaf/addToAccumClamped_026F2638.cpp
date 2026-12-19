#include "paintsplash.h"
#include "Class_026F0D8C.h"

static void addToAccumClamped_026F2638(Class_026F0D8C* self, u32 delta)
{
    PAINTSPLASH_FUNC(0x026F2638, void, self, delta);
    u32 limit = self->mLimit0x1F8, sum = self->mAccum0x1F4 + delta;
    self->mAccum0x1F4 = sum;
    if ((s64)(s32)sum - (s64)(s32)limit - 1 >= 0) self->mAccum0x1F4 = limit;
}

VERIFY(0x026F2638, addToAccumClamped_026F2638);
