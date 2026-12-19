#include "paintsplash.h"
#include "Class_0210FCB0.h"

static f32 lengthVec4_0210FCB0(Class_0210FCB0* self)
{
    PAINTSPLASH_FUNC(0x0210FCB0, f32, self);
    f32 squaredX = gabi::fmuls_ppc(self->field_0x0, self->field_0x0); f32 squaredY = gabi::fmuls_ppc(self->field_0x4, self->field_0x4);
    f32 squaredZX = gabi::fmadds(self->field_0x8, self->field_0x8, squaredX); f32 squaredWY = gabi::fmadds(self->field_0xC, self->field_0xC, squaredY);
    f32 lengthSquared = gabi::fadds_ppc(squaredZX, squaredWY);
    return gabi::call<f32>(0x0274C924, lengthSquared);
}

VERIFY(0x0210FCB0, lengthVec4_0210FCB0);
