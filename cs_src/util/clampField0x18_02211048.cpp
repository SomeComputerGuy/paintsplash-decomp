#include "paintsplash.h"

struct ClampedField02211048 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(ClampedField02211048, mField0x18, 0x18);

static void clampField0x18_02211048(ClampedField02211048* self, s32 delta)
{
    PAINTSPLASH_FUNC(0x02211048, void, self, delta);
    u32 sum = self->mField0x18 + (u32)delta;
    s32 value = (s32)sum;
    self->mField0x18 = value <= 0 ? 0u : (value >= 100000 ? 100000u : sum);
}

VERIFY(0x02211048, clampField0x18_02211048);
