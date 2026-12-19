#include "paintsplash.h"
#include "Class_0210F580.h"

static f32 lengthVec3_0210F580(Class_0210F580* self)
{
    PAINTSPLASH_FUNC(0x0210F580, f32, self);
    f32 squaredY = gabi::fmuls_ppc(self->field_0x4, self->field_0x4);
    f32 squaredXY = gabi::fmadds(self->field_0x0, self->field_0x0, squaredY);
    f32 lengthSquared = gabi::fmadds(self->field_0x8, self->field_0x8, squaredXY);
    return gabi::call<f32>(0x0274C924, lengthSquared);
}

VERIFY(0x0210F580, lengthVec3_0210F580);
