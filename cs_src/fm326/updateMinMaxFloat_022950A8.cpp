#include "paintsplash.h"

struct FloatRange022950A8 {
    u8 _pad0x54[0x54];
    be<f32> mLow0x54;
    be<f32> mHigh0x58;
};

PAINTSPLASH_OFFSET(FloatRange022950A8, mLow0x54, 0x54);
PAINTSPLASH_OFFSET(FloatRange022950A8, mHigh0x58, 0x58);

static void updateMinMaxFloat022950A8(FloatRange022950A8* self, f32 low, f32 high)
{
    PAINTSPLASH_FUNC(0x022950A8, void, self, low, high);
    self->mHigh0x58 = high; self->mLow0x54 = low;
    if (low > high)
        self->mHigh0x58 = low;
}

VERIFY(0x022950A8, updateMinMaxFloat022950A8);
