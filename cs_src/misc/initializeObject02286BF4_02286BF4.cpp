#include "paintsplash.h"

struct Self02286BF4 {
    be<u32> mField0x0;
    u8 _pad0x44[0x40];
    be<f32> mField0x44;
    be<f32> mField0x48;
    be<f32> mField0x4C;
    be<f32> mField0x50;
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(Self02286BF4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self02286BF4, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Self02286BF4, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Self02286BF4, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Self02286BF4, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Self02286BF4, mField0x54, 0x54);

static Self02286BF4* initializeObject02286BF4(Self02286BF4* self)
{
    PAINTSPLASH_FUNC(0x02286BF4, Self02286BF4*, self);
    if (self == nullptr) {
        self = gabi::call<Self02286BF4*>(0x02413DAC, 0x58u);
        if (self == nullptr) return self;
    }
    f32 first = gabi::load<f32>(0x1002AE38u), second = gabi::load<f32>(0x1002AE3Cu);
    self->mField0x0 = 0xFFFFFFFFu, self->mField0x54 = 0u, self->mField0x4C = first,
        self->mField0x50 = second, self->mField0x48 = first, self->mField0x44 = first;
    return self;
}

VERIFY(0x02286BF4, initializeObject02286BF4);
