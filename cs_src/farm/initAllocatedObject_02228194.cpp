#include "paintsplash.h"

struct Self02228194 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<u32> mField0x10;
    u8 _pad0x14[0xB0 - 0x14];
    be<u8> mField0xB0;
};

PAINTSPLASH_OFFSET(Self02228194, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self02228194, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self02228194, mField0xB0, 0xB0);

static Self02228194* initAllocatedObject_02228194(Self02228194* self)
{
    PAINTSPLASH_FUNC(0x02228194, Self02228194*, self);
    if (self == nullptr) {
        self = gabi::call<Self02228194*>(0x02413DAC, 0xB4u);
        if (self == nullptr) return self;
    }
    f32 first = *gabi::at<be<f32>>(0x10026000u); f32 second = *gabi::at<be<f32>>(0x10026004u); self->mField0xB0 = 0; self->mField0x10 = 0; self->mField0x8 = second; self->mField0xC = second; self->mField0x4 = first; self->mField0x0 = first;
    return self;
}

VERIFY(0x02228194, initAllocatedObject_02228194);
