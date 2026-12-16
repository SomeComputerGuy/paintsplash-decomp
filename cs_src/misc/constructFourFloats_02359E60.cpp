#include "paintsplash.h"

struct Self02359E60 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

static Self02359E60* constructFourFloats_02359E60(Self02359E60* self)
{
    PAINTSPLASH_FUNC(0x02359E60, Self02359E60*, self);
    if (self == nullptr) {
        self = gabi::call<Self02359E60*>(0x02413DAC, 0x10u);
        if (self == nullptr) {
            return self;
        }
    }
    self->mField0x4 = gabi::load<f32>(0x1003965C); self->mField0x8 = gabi::load<f32>(0x10039660); f32 value = gabi::load<f32>(0x10039658); self->mField0x0 = value; self->mField0xC = value;
    return self;
}

VERIFY(0x02359E60, constructFourFloats_02359E60);
