#include "paintsplash.h"

struct Self021EB9FC {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<u8> mFlag0x18;
};

PAINTSPLASH_OFFSET(Self021EB9FC, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self021EB9FC, mFlag0x18, 0x18);

static void clearFlagIfPairsDiffer_021EB9FC(Self021EB9FC* self)
{
    PAINTSPLASH_FUNC(0x021EB9FC, void, self);
    if (!(self->mField0x0.get() < self->mField0xC.get())) {
        self->mFlag0x18 = 0;
    }
    if (!(self->mField0x4.get() < self->mField0x10.get())) {
        self->mFlag0x18 = 0;
    }
    if (!(self->mField0x8.get() < self->mField0x14.get())) {
        self->mFlag0x18 = 0;
    }
}

VERIFY(0x021EB9FC, clearFlagIfPairsDiffer_021EB9FC);
