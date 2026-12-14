#include "paintsplash.h"

struct FloatGetter0243BDD4 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
    u8 _pad0x14[0x25];
    be<u8> mFlag0x39;
};

PAINTSPLASH_OFFSET(FloatGetter0243BDD4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(FloatGetter0243BDD4, mFlag0x39, 0x39);

static f32 getFloatField0x10_0243BDD4(FloatGetter0243BDD4* self)
{
    PAINTSPLASH_FUNC(0x0243BDD4, f32, self);
    if (self->mFlag0x39 == 0) {
        return self->mField0x10;
    }
    return *gabi::at<be<f32>>(0x100475D8u);
}

VERIFY(0x0243BDD4, getFloatField0x10_0243BDD4);
