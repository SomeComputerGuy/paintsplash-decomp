#include "paintsplash.h"

struct Vec02360E24 {
    u8 _pad0x2C[0x2C];
    be<f32> mValue0x2C;
    be<f32> mValue0x30;
    be<f32> mValue0x34;
    be<f32> mValue0x38;
    be<f32> mValue0x3C;
    be<f32> mValue0x40;
};

PAINTSPLASH_OFFSET(Vec02360E24, mValue0x2C, 0x2C);
PAINTSPLASH_OFFSET(Vec02360E24, mValue0x40, 0x40);

static u32 scaleVec_02360E24(Vec02360E24* self)
{
    PAINTSPLASH_FUNC(0x02360E24, u32, self);
    f32 scale = gabi::load<f32>(0x10039C48u);
    f32 first = gabi::fmuls_ppc(self->mValue0x2C, scale); f32 second = gabi::fmuls_ppc(self->mValue0x30, scale); f32 third = gabi::fmuls_ppc(self->mValue0x34, scale);
    self->mValue0x38 = first; self->mValue0x3C = second; self->mValue0x40 = third;
    return gabi::call<u32>(0x02360494, self);
}

VERIFY(0x02360E24, scaleVec_02360E24);
