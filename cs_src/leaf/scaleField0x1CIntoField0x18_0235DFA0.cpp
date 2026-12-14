#include "paintsplash.h"

struct Object0235DFA0 {
    u8 _pad0x18[0x18];
    be<f32> mField0x18;
    be<f32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object0235DFA0, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object0235DFA0, mField0x1C, 0x1C);

static void scaleField0x1CIntoField0x18_0235DFA0(Object0235DFA0* self)
{
    PAINTSPLASH_FUNC(0x0235DFA0, void, self);
    self->mField0x18 = gabi::fmuls_fpr((f64)self->mField0x1C, (f64)gabi::load<f32>(0x10039BF0u));
    gabi::call<void>(0x0235DA20, self);
}

VERIFY(0x0235DFA0, scaleField0x1CIntoField0x18_0235DFA0);
