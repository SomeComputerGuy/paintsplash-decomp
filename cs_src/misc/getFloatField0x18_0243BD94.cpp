#include "paintsplash.h"

struct FloatGetter0243BD94 {
    u8 _pad0x18[0x18];
    be<f32> mField0x18;
    u8 _pad0x1C[0x1d];
    be<u8> mFlag0x39;
};

PAINTSPLASH_OFFSET(FloatGetter0243BD94, mField0x18, 0x18);
PAINTSPLASH_OFFSET(FloatGetter0243BD94, mFlag0x39, 0x39);

static f32 getFloatField0x18_0243BD94(FloatGetter0243BD94* self)
{
    PAINTSPLASH_FUNC(0x0243BD94, f32, self);
    if (self->mFlag0x39 == 0) {
        return self->mField0x18;
    }
    return *gabi::at<be<f32>>(0x100475D8u);
}

VERIFY(0x0243BD94, getFloatField0x18_0243BD94);
