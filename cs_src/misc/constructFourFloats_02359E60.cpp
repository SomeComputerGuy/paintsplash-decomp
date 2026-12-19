#include "paintsplash.h"
#include "g_globals.h"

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
    self->mField0x4 = g_1003965C.get(); self->mField0x8 = g_10039660.get(); f32 value = g_10039658.get(); self->mField0x0 = value; self->mField0xC = value;
    return self;
}

VERIFY(0x02359E60, constructFourFloats_02359E60);
