#include "paintsplash.h"

struct Object02360440 {
    u8 _pad0x24[0x24];
    be<f32> mField0x24;
    be<f32> mField0x28;
};

PAINTSPLASH_OFFSET(Object02360440, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object02360440, mField0x28, 0x28);

static void scaleField0x28IntoField0x24_02360440(Object02360440* self)
{
    PAINTSPLASH_FUNC(0x02360440, void, self);
    self->mField0x24 = gabi::fmuls_fpr((f64)self->mField0x28, (f64)gabi::load<f32>(0x10039C58u));
    gabi::call<void>(0x0235F7D8, self);
}

VERIFY(0x02360440, scaleField0x28IntoField0x24_02360440);
