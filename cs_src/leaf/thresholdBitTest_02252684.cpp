#include "paintsplash.h"

struct Mode02252684 {
    be<u32> mMode;
    u8 _pad0xC[0xC];
    be<u32> mField0x10;
    u8 _pad0x18[0x18];
    be<f32> mThreshold;
};

PAINTSPLASH_OFFSET(Mode02252684, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Mode02252684, mThreshold, 0x2C);

static u32 thresholdBitTest02252684(Mode02252684* self)
{
    PAINTSPLASH_FUNC(0x02252684, u32, self);
    if ((s32)self->mMode == 3) return (self->mField0x10 >> 8) & 1u;
    return (f64)self->mThreshold > (f64)gabi::load<f32>(0x10029F64u) ? 1u : 0u;
}

VERIFY(0x02252684, thresholdBitTest02252684);
