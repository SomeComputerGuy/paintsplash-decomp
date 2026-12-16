#include "paintsplash.h"

struct Self02212208 {
    u8 _pad0xFC[0xFC];
    be<s32> mField0xFC;
    be<s32> mField0x100;
};

PAINTSPLASH_OFFSET(Self02212208, mField0xFC, 0xFC);
PAINTSPLASH_OFFSET(Self02212208, mField0x100, 0x100);

static u32 adjustCounters_02212208(Self02212208* self, s32 delta)
{
    PAINTSPLASH_FUNC(0x02212208, u32, self, delta);
    s32 sum = self->mField0xFC + delta; s32 clamped = 0;
    if (sum > 0) clamped = sum > 9999 ? 9999 : sum;
    self->mField0xFC = clamped;
    if (delta > 0) return gabi::tail_ptr<u32>(0x02211124, gabi::ea(self) + 0x3E4u, (u32)delta);
    s32 diff = self->mField0x100 - delta; s32 second = 0;
    if (diff > 0) second = diff > 999999999 ? 999999999 : diff;
    self->mField0x100 = second;
    return gabi::ea(self);
}

VERIFY(0x02212208, adjustCounters_02212208);
