#include "paintsplash.h"
#include "Class_0210F580.h"

static f32 lengthVec3_0210F580(Class_0210F580* self)
{
    PAINTSPLASH_FUNC(0x0210F580, f32, self);
    f32 squaredY = gabi::fmuls_ppc(self->mY, self->mY);
    f32 squaredXY = gabi::fmadds(self->mX, self->mX, squaredY);
    f32 lengthSquared = gabi::fmadds(self->mZ, self->mZ, squaredXY);
    return gabi::call<f32>(0x0274C924, lengthSquared);
}

VERIFY(0x0210F580, lengthVec3_0210F580);
