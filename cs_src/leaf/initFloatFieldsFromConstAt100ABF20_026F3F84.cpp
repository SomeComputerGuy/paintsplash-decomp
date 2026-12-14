#include "paintsplash.h"

struct Object026F3F84 {
    be<u32> mField0x0;
    be<f32> mField0x4;
};

PAINTSPLASH_OFFSET(Object026F3F84, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object026F3F84, mField0x4, 0x4);

static void initFloatFieldsFromConstAt100ABF20_026F3F84(Object026F3F84* self, f64 value)
{
    PAINTSPLASH_FUNC(0x026F3F84, void, self, value);
    self->mField0x0 = 0; self->mField0x4 = gabi::fmuls_fpr(value, (f64)gabi::load<f32>(0x100ABF20u));
}

VERIFY(0x026F3F84, initFloatFieldsFromConstAt100ABF20_026F3F84);
