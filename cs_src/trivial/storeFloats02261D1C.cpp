#include "paintsplash.h"

struct Object02261D1C {
    u8 _pad0x27C[0x27C];
    be<f32> mFloat0x27C;
    be<f32> mFloat0x280;
    be<f32> mFloat0x284;
};

PAINTSPLASH_OFFSET(Object02261D1C, mFloat0x27C, 0x27C);
PAINTSPLASH_OFFSET(Object02261D1C, mFloat0x280, 0x280);
PAINTSPLASH_OFFSET(Object02261D1C, mFloat0x284, 0x284);

static void storeFloats02261D1C(Object02261D1C* self, f32 floatF1, f32 floatF2, f32 floatF3)
{
    PAINTSPLASH_FUNC(0x02261D1C, void, self, floatF1, floatF2, floatF3);
    gabi::call<void>(0x0225CDF0, self, floatF1, floatF2, floatF3); gabi::call<void>(0x022609FC, self);
    self->mFloat0x27C = floatF1; self->mFloat0x284 = floatF3; self->mFloat0x280 = floatF2;
}

VERIFY(0x02261D1C, storeFloats02261D1C);
