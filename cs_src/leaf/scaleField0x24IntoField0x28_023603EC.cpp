#include "paintsplash.h"

struct Object023603EC {
    u8 _pad0x24[0x24];
    be<f32> mField0x24;
    be<f32> mField0x28;
};

PAINTSPLASH_OFFSET(Object023603EC, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object023603EC, mField0x28, 0x28);

static void scaleField0x24IntoField0x28_023603EC(Object023603EC* self)
{
    PAINTSPLASH_FUNC(0x023603EC, void, self);
    self->mField0x28 = gabi::fmuls_fpr((f64)self->mField0x24, (f64)gabi::load<f32>(0x10039C48u));
    gabi::call<void>(0x0235F7D8, self);
}

VERIFY(0x023603EC, scaleField0x24IntoField0x28_023603EC);
