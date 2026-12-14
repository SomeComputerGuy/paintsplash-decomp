#include "paintsplash.h"

struct FloatGetter0243BDB4 {
    u8 _pad0x0C[0xc];
    be<f32> mField0x0C;
    u8 _pad0x10[0x29];
    be<u8> mFlag0x39;
};

PAINTSPLASH_OFFSET(FloatGetter0243BDB4, mField0x0C, 0xc);
PAINTSPLASH_OFFSET(FloatGetter0243BDB4, mFlag0x39, 0x39);

static f32 getFloatField0x0C_0243BDB4(FloatGetter0243BDB4* self)
{
    PAINTSPLASH_FUNC(0x0243BDB4, f32, self);
    if (self->mFlag0x39 == 0) {
        return self->mField0x0C;
    }
    return *gabi::at<be<f32>>(0x100475D8u);
}

VERIFY(0x0243BDB4, getFloatField0x0C_0243BDB4);
