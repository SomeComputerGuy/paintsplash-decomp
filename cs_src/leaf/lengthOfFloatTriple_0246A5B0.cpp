#include "paintsplash.h"
#include "Class_0246A5B0.h"

static f32 lengthOfFloatTriple_0246A5B0(Class_0246A5B0* self)
{
    PAINTSPLASH_FUNC(0x0246A5B0, f32, self);
    f32 ySquared = gabi::fmuls_ppc(self->field_0x4, self->field_0x4);
    f32 xSquaredPlusYSquared = gabi::fmadds(self->field_0x0, self->field_0x0, ySquared);
    f32 lengthSquared = gabi::fmadds(self->field_0x8, self->field_0x8, xSquaredPlusYSquared);
    return gabi::call<f32>(0x0274C924, lengthSquared);
}

VERIFY(0x0246A5B0, lengthOfFloatTriple_0246A5B0);
