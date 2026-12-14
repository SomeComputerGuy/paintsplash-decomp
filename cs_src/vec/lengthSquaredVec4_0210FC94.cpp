#include "paintsplash.h"

struct Vec4_0210FC94 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(Vec4_0210FC94, mW, 0xC);

static f32 lengthSquaredVec4_0210FC94(Vec4_0210FC94* self)
{
    PAINTSPLASH_FUNC(0x0210FC94, f32, self);
    f32 squaredX = gabi::fmuls_ppc(self->mX, self->mX); f32 squaredY = gabi::fmuls_ppc(self->mY, self->mY);
    f32 squaredZX = gabi::fmadds(self->mZ, self->mZ, squaredX); f32 squaredWY = gabi::fmadds(self->mW, self->mW, squaredY);
    return gabi::fadds_ppc(squaredZX, squaredWY);
}

VERIFY(0x0210FC94, lengthSquaredVec4_0210FC94);
