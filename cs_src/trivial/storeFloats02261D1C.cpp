#include "paintsplash.h"
#include "Class_02261D1C.h"

static void storeFloats02261D1C(Class_02261D1C* self, f32 floatF1, f32 floatF2, f32 floatF3)
{
    PAINTSPLASH_FUNC(0x02261D1C, void, self, floatF1, floatF2, floatF3);
    gabi::call<void>(0x0225CDF0, self, floatF1, floatF2, floatF3); gabi::call<void>(0x022609FC, self);
    self->field_0x27C = floatF1; self->field_0x284 = floatF3; self->field_0x280 = floatF2;
}

VERIFY(0x02261D1C, storeFloats02261D1C);
