#include "paintsplash.h"

struct Vec3_0210F564 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Vec3_0210F564, mZ, 0x8);

static f32 lengthSquaredVec3_0210F564(Vec3_0210F564* self)
{
    PAINTSPLASH_FUNC(0x0210F564, f32, self);
    f32 squaredY = gabi::fmuls_ppc(self->mY, self->mY);
    f32 squaredXY = gabi::fmadds(self->mX, self->mX, squaredY);
    return gabi::fmadds(self->mZ, self->mZ, squaredXY);
}

VERIFY(0x0210F564, lengthSquaredVec3_0210F564);
