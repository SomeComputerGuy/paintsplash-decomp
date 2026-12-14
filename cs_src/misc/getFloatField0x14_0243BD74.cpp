#include "paintsplash.h"

struct FloatGetter0243BD74 {
    u8 _pad0x14[0x14];
    be<f32> mField0x14;
    u8 _pad0x18[0x21];
    be<u8> mFlag0x39;
};

PAINTSPLASH_OFFSET(FloatGetter0243BD74, mField0x14, 0x14);
PAINTSPLASH_OFFSET(FloatGetter0243BD74, mFlag0x39, 0x39);

static f32 getFloatField0x14_0243BD74(FloatGetter0243BD74* self)
{
    PAINTSPLASH_FUNC(0x0243BD74, f32, self);
    if (self->mFlag0x39 == 0) {
        return self->mField0x14;
    }
    return *gabi::at<be<f32>>(0x100475D8u);
}

VERIFY(0x0243BD74, getFloatField0x14_0243BD74);
