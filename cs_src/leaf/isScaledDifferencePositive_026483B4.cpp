#include "paintsplash.h"

struct ScaledPair026483B4 {
    u8 _pad0x4[0x4];
    be<s32> mLow0x4;
    be<s32> mHigh0x8;
};

PAINTSPLASH_OFFSET(ScaledPair026483B4, mLow0x4, 0x4);
PAINTSPLASH_OFFSET(ScaledPair026483B4, mHigh0x8, 0x8);

static u32 isScaledDifferencePositive_026483B4(ScaledPair026483B4* self)
{
    PAINTSPLASH_FUNC(0x026483B4, u32, self);
    s32 value = self->mLow0x4;
    if (value != 0) {
        value = (s32)((u32)self->mHigh0x8 - (u32)value) >> 3;
    }
    return value > 0 ? 1u : 0u;
}

VERIFY(0x026483B4, isScaledDifferencePositive_026483B4);
