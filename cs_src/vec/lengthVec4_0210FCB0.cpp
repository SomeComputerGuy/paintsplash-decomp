#include "paintsplash.h"

struct Vec4_0210FCB0 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(Vec4_0210FCB0, mW, 0xC);

static f32 lengthVec4_0210FCB0(Vec4_0210FCB0* self)
{
    PAINTSPLASH_FUNC(0x0210FCB0, f32, self);
    f32 squaredX = gabi::fmuls_ppc(self->mX, self->mX); f32 squaredY = gabi::fmuls_ppc(self->mY, self->mY);
    f32 squaredZX = gabi::fmadds(self->mZ, self->mZ, squaredX); f32 squaredWY = gabi::fmadds(self->mW, self->mW, squaredY);
    f32 lengthSquared = gabi::fadds_ppc(squaredZX, squaredWY);
    return gabi::call<f32>(0x0274C924, lengthSquared);
}

VERIFY(0x0210FCB0, lengthVec4_0210FCB0);
