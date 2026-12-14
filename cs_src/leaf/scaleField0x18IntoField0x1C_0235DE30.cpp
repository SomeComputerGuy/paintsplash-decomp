#include "paintsplash.h"

struct Object0235DE30 {
    u8 _pad0x18[0x18];
    be<f32> mField0x18;
    be<f32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object0235DE30, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object0235DE30, mField0x1C, 0x1C);

static void scaleField0x18IntoField0x1C_0235DE30(Object0235DE30* self)
{
    PAINTSPLASH_FUNC(0x0235DE30, void, self);
    self->mField0x1C = gabi::fmuls_fpr((f64)self->mField0x18, (f64)gabi::load<f32>(0x10039BD4u));
    gabi::call<void>(0x0235DA20, self);
}

VERIFY(0x0235DE30, scaleField0x18IntoField0x1C_0235DE30);
