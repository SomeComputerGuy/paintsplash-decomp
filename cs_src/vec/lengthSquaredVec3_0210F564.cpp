#include "paintsplash.h"
#include "Class_0210F564.h"

static f32 lengthSquaredVec3_0210F564(Class_0210F564* self)
{
    PAINTSPLASH_FUNC(0x0210F564, f32, self);
    f32 squaredY = gabi::fmuls_ppc(self->mY, self->mY);
    f32 squaredXY = gabi::fmadds(self->mX, self->mX, squaredY);
    return gabi::fmadds(self->mZ, self->mZ, squaredXY);
}

VERIFY(0x0210F564, lengthSquaredVec3_0210F564);
