#include "paintsplash.h"

struct ClampedField0221101C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(ClampedField0221101C, mField0x8, 0x8);

static void clampField0x8_0221101C(ClampedField0221101C* self, s32 delta)
{
    PAINTSPLASH_FUNC(0x0221101C, void, self, delta);
    u32 sum = self->mField0x8 + (u32)delta;
    s32 value = (s32)sum;
    self->mField0x8 = value <= 0 ? 0u : (value >= 50000 ? 50000u : sum);
}

VERIFY(0x0221101C, clampField0x8_0221101C);
